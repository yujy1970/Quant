
#include "stdafx.h"
#include "KlineData.h"
#include <iostream>
#include <ostream>
#include <string>
using namespace std;

IMPLEMENT_SERIAL(CKlineData, CObject, 1)

CKlineData::CKlineData(const CKlineData& data)
{
	date = data.date;
	record = data.record;
}

void 
CKlineData::Serialize(CArchive &ar)
{
	date.Serialize(ar);
	record.Serialize(ar);
}

#ifdef _DEBUG
void 
CKlineData::Dump(CDumpContext& dc) const
{
	CObject::Dump(dc);
//2024	dc << date << record << endl;
}
#endif
