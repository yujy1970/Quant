#ifndef CKLINE_LIST_H
#define CKLINE_LIST_H

#include "KlineData.h"

class CKlineList : public CList<CKlineData, CKlineData&> {
public:
	enum { DAILY, WEEKLY, MONTHLY, YEARLY };
	CKlineList(int type = DAILY);

	virtual void Serialize(CArchive &ar);
	void Merge(const CKlineList& list);

	// make sure data is inserted in the proper location
	bool Add(CKlineData& data, bool replace = false);

#ifdef _DEBUG
	virtual void Dump(CDumpContext& dc) const;
#endif

	void Trace(int first = 0, int last = INT_MAX) const;

	float GetMinPrice() const { return m_min_price; }
	float GetMaxPrice() const { return m_max_price; }

	unsigned int GetMaxVolume() const { return m_max_volume; }

	int GetType() const { return m_type; }
	void SetType(int t) { m_type = t; }

	void Update(const CKlineList& daily_list);

	const COleDateTime& GetLastMod() const { return m_last_mod; }

	DECLARE_SERIAL(CKlineList);
private:
	void UpdateMinMax(const CKlineRecord& record);
	void InitMinMax();
	
	float m_min_price;
	float m_max_price;

	


	unsigned int m_max_volume;

	int m_type;

	COleDateTime m_last_mod;

public:
	void UpdateMinMax();

	POSITION InsertBefore(POSITION pos, const CKlineData& data);
	POSITION InsertAfter(POSITION pos, const CKlineData& data);

	POSITION AddHead(const CKlineData& data);
	POSITION AddTail(const CKlineData& data);

	void RemoveAll();
};

#endif
