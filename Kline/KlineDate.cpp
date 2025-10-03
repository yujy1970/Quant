#include "stdafx.h"
#include "KlineDate.h"
#include <iostream>
#include <ostream>
#include <string>
using namespace std;

const CString Month_Name[] = { "JAN", 
                               "FEB", 
							   "MAR", 
                               "APR", 
                               "MAY", 
							   "JUN", 
							   "JUL", 
							   "AUG", 
							   "SEP", 
							   "OCT", 
							   "NOV", 
							   "DEC" };

IMPLEMENT_SERIAL(CKlineDate, CObject, 1)

CKlineDate::CKlineDate(unsigned int d, unsigned int m, unsigned int y) : day(d), month(m), year(y)
{
}

CKlineDate::CKlineDate(unsigned int d, const CString& m, unsigned int y)
{
	day = d;
	year = AdjustYear(y);
	CString mon = m.Left(3);
	mon.MakeUpper();
	for (int i = 0; i < 12; i++)
		if (mon == Month_Name[i]) {
			month = i + 1;
			return;
		}
	month = 1; // default to january
}

CKlineDate::CKlineDate(const COleDateTime& t) : day(t.GetDay()), month(t.GetMonth()), year(t.GetYear())
{
}

void 
CKlineDate::Serialize(CArchive &ar)
{
	if (ar.IsStoring())
	{
		ar << day << month << year;
	} 
	else
	{
		ar >> day >> month >> year;
	}
}

#ifdef _DEBUG
void 
CKlineDate::Dump(CDumpContext &dc) const
{
	CObject::Dump(dc);
//2024	dc << month << '/' << day << '/' << year << std::endl;//2024 endl;
}
#endif

CKlineDate
CKlineDate::operator+(int days)
{
	COleDateTime curDate(year, month, day, 0, 0, 0);
	COleDateTimeSpan span(days, 0, 0, 0);
	curDate = curDate + span;
	return CKlineDate(curDate);
}

CKlineDate
CKlineDate::operator-(int days)
{
	COleDateTime curDate(year, month, day, 0, 0, 0);
	COleDateTimeSpan span(days, 0, 0, 0);
	curDate = curDate - span;
	return CKlineDate(curDate);
}

int CKlineDate::AdjustYear(int year)
{
	if (year <= 99 && year >= 50)
		year += 1900;
	else
		year += 2000;
	return year;
}

int
CKlineDate::operator-(const CKlineDate& d)
{
	COleDateTime t1(year, month, day, 0, 0, 0);
	COleDateTime t2(d.year, d.month, d.day, 0, 0, 0);
	COleDateTimeSpan ts = t1 - t2;
	return ts.GetDays() + ((ts.GetHours() != 0)? 1 : 0);
}

CString
CKlineDate::String() const
{
	CString text;
	text.Format("%d/%d/%d", month, day, year % 100);
	return text;
}
