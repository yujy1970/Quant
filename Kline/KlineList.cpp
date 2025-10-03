#include "stdafx.h"
#include "KlineList.h"
#include <iostream>
#include <ostream>
using namespace std;

IMPLEMENT_SERIAL(CKlineList, CObject, 1);

CKlineList::CKlineList(int type) : m_type(type)
{
	InitMinMax();
	m_last_mod = COleDateTime::GetCurrentTime();
}

void 
CKlineList::Serialize(CArchive &ar)
{
	if (ar.IsStoring())
	{
		POSITION pos;
		ar << m_type;
		ar << GetCount();
		for (pos = GetHeadPosition(); pos; GetNext(pos)) {
			CKlineData data = GetAt(pos);
			data.Serialize(ar);
		}
	}
	else
	{
		InitMinMax();
		int count;
		ar >> m_type;
		ar >> count;
		if (count > 0) {
			for (int i = 0; i < count; i++) {
				CKlineData data;
				data.Serialize(ar);
				AddTail(data);
			}
		}
		m_last_mod = COleDateTime::GetCurrentTime();
	}
}
	
#ifdef _DEBUG
void 
CKlineList::Dump(CDumpContext& dc) const
{
	CObject::Dump(dc);

	for (POSITION pos = GetHeadPosition(); pos; GetNext(pos)) {
		CKlineData data = GetAt(pos);
		//2024 dc << data << endl;
	}
}
#endif

void
CKlineList::Merge(const CKlineList &list)
{
	POSITION curpos = GetHeadPosition();
	POSITION newpos = list.GetHeadPosition();

	while (curpos && newpos) {
		CKlineData curdata = GetAt(curpos);
		CKlineData newdata = list.GetAt(newpos);
		// if first item of current list is greater
		// than first item of new list, add everything
		// from new list to cur list
		if (curdata.date > newdata.date) {
			InsertBefore(curpos, newdata);
			newdata = list.GetNext(newpos);
		} 
		else if (curdata.date == newdata.date) {
			curdata = GetNext(curpos);
			newdata = list.GetNext(newpos);
		} 
		else { // cur list date < new list date
			curdata = GetNext(curpos);
		}
	}
	// any left over new list should be added to end of cur list
	for (; newpos; list.GetNext(newpos))
		AddTail(list.GetAt(newpos));
}

bool
CKlineList::Add(CKlineData& data, bool replace /* = false */)
{
	if (GetCount() == 0)
		AddTail(data);
	else {
		if (data.date < GetHead().date)
			AddHead(data);
		else if (data.date > GetTail().date)
			AddTail(data);
		else {
			for (POSITION pos = GetHeadPosition(); pos; GetNext(pos)) {
				CKlineData cur = GetAt(pos);
				if (cur.date == data.date) {
					if (replace) {
						cur.record = data.record;
						SetAt(pos, cur);
						// need to go through each element to get min/max.
						// build a tree to reduce running time from O(n) to O(log n)
						UpdateMinMax();
						return true;
					} else
						return false;
				}
				if (cur.date > data.date) {
					InsertBefore(pos, data);
					break;
				}
			}
		}
	}
	return true;
}

void
CKlineList::Trace(int first, int last) const
{
	TRACE("Number Items = %d\n", GetCount());
	int i = 0;
	POSITION pos;
	for (pos = GetHeadPosition(), i = 0; pos; GetNext(pos), i++) {
		if (i >= first && i <= last) {
			CKlineData data = GetAt(pos);
			TRACE("%d/%d/%d - %f %f %f %f (%d)\n", data.date.month, data.date.day, data.date.year,
			   data.record.open, data.record.high, data.record.low, data.record.close, data.record.volume);
		}
	}
}

void CKlineList::InitMinMax()
{
   m_min_price = FLT_MAX;
   m_max_price = FLT_MIN;
   m_max_volume = 0;
}

void CKlineList::UpdateMinMax(const CKlineRecord &record)
{
	if (m_min_price > record.low)
		m_min_price = record.low;
	if (m_max_price < record.high)
		m_max_price = record.high;
	if (m_max_volume < record.volume)
		m_max_volume = record.volume;
	m_last_mod = COleDateTime::GetCurrentTime();
}

POSITION CKlineList::AddTail(const CKlineData &data)
{
	POSITION pos = CList<CKlineData, CKlineData&>::AddTail(CKlineData(data));
	UpdateMinMax(data.record);
	return pos;
}

POSITION CKlineList::AddHead(const CKlineData &data)
{
	POSITION pos = CList<CKlineData, CKlineData&>::AddHead(CKlineData(data));
	UpdateMinMax(data.record);
	return pos;
}

POSITION CKlineList::InsertBefore(POSITION pos, const CKlineData &data)
{
	POSITION p = CList<CKlineData, CKlineData&>::InsertBefore(pos, CKlineData(data));
	UpdateMinMax(data.record);
	return p;
}

POSITION CKlineList::InsertAfter(POSITION pos, const CKlineData &data)
{
	POSITION p = CList<CKlineData, CKlineData&>::InsertAfter(pos, CKlineData(data));
	UpdateMinMax(data.record);
	return p;
}

void CKlineList::UpdateMinMax()
{
	InitMinMax();
	for (POSITION pos = GetHeadPosition(); pos; GetNext(pos))
		UpdateMinMax(GetAt(pos).record);
}

void CKlineList::RemoveAll()
{
	CList<CKlineData, CKlineData&>::RemoveAll();
	InitMinMax();
}

void CKlineList::Update(const CKlineList& daily_list)
{
	ASSERT(m_type == MONTHLY || m_type == WEEKLY || m_type == YEARLY);
	RemoveAll();

	POSITION pos = daily_list.GetHeadPosition();
	CKlineData curData;
	if (pos)
		curData = GetAt(pos);

	curData.record.high = FLT_MIN;
	curData.record.low = FLT_MAX;
	curData.record.volume = 0;
//	curData.record.earning = HAS_NO_EARNING;
	curData.record.book = HAS_NO_BOOK;

	while (pos) {
		CKlineData data = GetAt(pos);
		if (m_type == YEARLY) {
			if (data.date.year != curData.date.year) {
				AddTail(curData);

				curData = data;
				curData.record.high = FLT_MIN;
				curData.record.low = FLT_MAX;
				curData.record.volume = 0;
//				curData.record.earning = HAS_NO_EARNING;
				curData.record.book = HAS_NO_BOOK;
			}
		} else if (m_type == MONTHLY) {
			if (data.date.month != curData.date.month ||
				data.date.year != curData.date.year) {
				AddTail(curData);

				curData = data;
				curData.record.high = FLT_MIN;
				curData.record.low = FLT_MAX;
				curData.record.volume = 0;
//				curData.record.earning = HAS_NO_EARNING;
				curData.record.book = HAS_NO_BOOK;
			}
		} else if (m_type == WEEKLY) {
			if (data.date - curData.date > 2) {
				AddTail(curData);

				curData = data;
				curData.record.high = FLT_MIN;
				curData.record.low = FLT_MAX;
				curData.record.volume = 0;
//				curData.record.earning = HAS_NO_EARNING;
				curData.record.book = HAS_NO_BOOK;
			}
		}
		curData.date = data.date;
		if (data.record.high != FLT_MIN && curData.record.high < data.record.high)
			curData.record.high = data.record.high;
		if (data.record.close != FLT_MIN && curData.record.high < data.record.close)
			curData.record.high = data.record.close;
		if (data.record.low != FLT_MIN && curData.record.low > data.record.low)
			curData.record.low = data.record.low;
		if (data.record.close != FLT_MIN && curData.record.low > data.record.close)
			curData.record.low = data.record.close;
		curData.record.close = data.record.close;
		// TODO: Need to fix earning and book for more than one value in any period 
		if (data.record.HasEarning())
			curData.record.earning = data.record.earning;
		if (data.record.HasBook())
			curData.record.book = data.record.book;
		curData.record.volume += data.record.volume;

		GetNext(pos);
	}

	if (curData.record.high != FLT_MIN)
		AddTail(curData);

	m_last_mod = COleDateTime::GetCurrentTime();
}
