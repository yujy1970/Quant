// KlineEditRecord.cpp: implementation of the CKlineEditRecord class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include <assert.h>
#include "Kline.h"
#include "KlineEditRecord.h"
#include "KlineEditView.h"
#include "KlineDoc.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

CKlineEditRecord::CKlineEditRecord()
{
	m_pView = NULL;
}

CKlineEditRecord::~CKlineEditRecord()
{

}

void CKlineEditRecord::Create(CKlineEditView *pView)
{
	if (!m_pView) {
		m_pView = pView;
		m_date.Create(WS_CHILD | WS_TABSTOP, CRect(0, cRowHeight, cColumnWidth, 2 * cRowHeight),
				      pView, ID_EDITVIEW_DATE);
		for (int i = 0; i < cMaxNumColumns; i++) {
			//m_editbox[i].CreateEx(WS_EX_CLIENTEDGE, "EDIT", NULL, WS_CHILD | WS_BORDER | WS_TABSTOP, 0, 0, 0, 0,
			//				  m_hWnd, (HMENU) ID_EDITVIEW_OPEN + i);
			m_editbox[i].Create(WS_CHILD | WS_BORDER | WS_TABSTOP, CRect(0, 0, 0, 0), pView, ID_EDITVIEW_OPEN + i);
			m_editbox[i].ModifyStyleEx(0, WS_EX_CLIENTEDGE, 0);
		}
	}
}

void CKlineEditRecord::Move(int line)
{
	if (!m_pView) return;

	if (line >= 0) {
		m_date.SetWindowPos(NULL, 0, line * cRowHeight, cColumnWidth, cRowHeight, 0);
		m_date.ModifyStyle(0, WS_VISIBLE, 0);

		for (int i = 0; i < cMaxNumColumns; i++) {
			m_editbox[i].SetWindowPos(NULL, (i + 1) * cColumnWidth + 1, 
			                          line * cRowHeight + 1,
									  cColumnWidth - 2, cRowHeight - 1, 0);
			m_editbox[i].ModifyStyle(0, WS_VISIBLE, 0);
		}

	} else {
		// make ctrl invisible
		if (IsWindow(m_date.m_hWnd)) {
			m_date.ModifyStyle(WS_VISIBLE, 0, 0);
			for (int i = 0; i < cMaxNumColumns; i++) {
				m_editbox[i].ModifyStyle(WS_VISIBLE, 0, 0);
			}
		}
	}
}

void CKlineEditRecord::ClearData()
{
	if (!m_pView) return;

	CTime t = CTime::GetCurrentTime();
	m_date.SetTime(&t);
	for (int i = 0; i < cMaxNumColumns; i++)
		m_editbox[i].ClearValue();

	SetModify(false);
}

void CKlineEditRecord::PutData(const CKlineData& data)
{
	if (!m_pView) return;
	assert(cMaxNumColumns == 7);
	if (cMaxNumColumns != 7) return;

	CTime t(data.date.year, data.date.month, data.date.day, 0, 0, 0);
	m_date.SetTime(&t);

	m_editbox[0].SetValue(data.record.open);
	m_editbox[1].SetValue(data.record.high);
	m_editbox[2].SetValue(data.record.low);
	m_editbox[3].SetValue(data.record.close);
	m_editbox[4].SetValue(data.record.volume);
	m_editbox[5].SetValue(data.record.earning);
	m_editbox[6].SetValue(data.record.book);

	SetModify(false);
}

bool CKlineEditRecord::IsModified() const
{
	if (!m_pView) return false;

	for (int i = 0; i < cMaxNumColumns; i++) {
		if (m_editbox[i].GetModify()) return true;
	}
	return false;
}

void CKlineEditRecord::SetModify(bool flag)
{
	if (!m_pView) return;

	for (int i = 0; i < cMaxNumColumns; i++) {
		m_editbox[i].SetModify(flag);
	}
}

void CKlineEditRecord::GetData(CKlineData& data)
{
	if (!m_pView) return;
	assert(cMaxNumColumns == 7);
	if (cMaxNumColumns != 7) return;

	COleDateTime t;
	m_date.GetTime(t);
	data.date = CKlineDate(t);
	data.record.open = m_editbox[0].GetFloatValue();
	data.record.high = m_editbox[1].GetFloatValue();
	data.record.low = m_editbox[2].GetFloatValue();
	data.record.close = m_editbox[3].GetFloatValue();
	data.record.volume = m_editbox[4].GetIntValue();
//	data.record.earning = m_editbox[5].GetFloatValue();
	data.record.book = m_editbox[6].GetFloatValue();

	SetModify(false);
}

int CKlineEditRecord::GetFocus()
{
	if (!m_pView) return -1;

	CWnd *pWnd = m_pView->GetFocus();
	if (pWnd == &m_date)
		return 0;
	for (int i = 0; i < cMaxNumColumns; i++) {
		if (pWnd == &(m_editbox[i]))
			return i+1;
	}
	return -1;
}

void CKlineEditRecord::SetFocus(int index)
{
	if (!m_pView) return;

	if (index <= 0)
		m_date.SetFocus();
	else {
		index--;
		if (index > cMaxNumColumns) index = cMaxNumColumns - 1;
		m_editbox[index].SetFocus();
		m_editbox[index].SetSel(0, -1);
	}
}

void CKlineEditRecord::NextFocus()
{
	if (!m_pView) return;

	CWnd *pWnd = m_pView->GetFocus();
	if (pWnd == &m_date) {
		m_editbox[0].SetFocus();
		m_editbox[0].SetSel(0, -1);
		return;
	}
	for (int i = 0; i < cMaxNumColumns; i++) {
		if (pWnd == &(m_editbox[i])) {
			if (i < cMaxNumColumns - 1) {
				m_editbox[i+1].SetFocus();
				m_editbox[i+1].SetSel(0, -1);
			} else
				m_date.SetFocus();
		}
	}
}

bool CKlineEditRecord::IsLastFocus()
{
	return GetFocus() == cMaxNumColumns;
}