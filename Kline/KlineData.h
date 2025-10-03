#ifndef CKLINE_DATA_H
#define CKLINE_DATA_H

#include "KlineDate.h"
#include "KlineRecord.h"

class CKlineData : public CObject {
public:
	CKlineData() { }
	CKlineData(const CKlineDate& d, const CKlineRecord& r) { date = d; record = r; }
    CKlineData(const CKlineData& data);

	virtual void Serialize(CArchive &ar);
#ifdef _DEBUG
	virtual void Dump(CDumpContext &dc) const;
#endif

	const CKlineData& operator=(const CKlineData& d) { date = d.date; record = d.record; return *this; }

	DECLARE_SERIAL(CKlineData);

	CKlineDate date; 
	CKlineRecord record;

//	CKlineRecord record1;
//	CKlineRecord record2;
	int method[16];

};

#endif
