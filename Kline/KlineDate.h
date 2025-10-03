#ifndef KLINE_DATE_H
#define KLINE_DATE_H


class CKlineDate : public CObject {
public:
	CKlineDate() { day = month = year = 0; }
	CKlineDate(unsigned int d, unsigned int m, unsigned int y);
	CKlineDate(unsigned int d, const CString& m, unsigned int y);
	CKlineDate(const CKlineDate& d) { day = d.day; month = d.month; year = d.year; }
	CKlineDate(const COleDateTime& t);

	CKlineDate& operator=(const CKlineDate& d) { day = d.day; month = d.month; year = d.year; return *this; }
	int operator-(const CKlineDate& d);

	bool operator<(const CKlineDate& d) { return year < d.year || 
		                                         (year == d.year && month < d.month) || 
												 (year == d.year && month == d.month && day < d.day); }
	bool operator==(const CKlineDate& d) { return day == d.day && month == d.month && year == d.year; }
	bool operator<=(const CKlineDate& d) { return *this < d || *this == d; } //利用上一个<的函数
	bool operator>(const CKlineDate& d) { return !(*this <= d); }//利用上一个<=的函数
	bool operator>=(const CKlineDate& d) { return !(*this < d); }//利用上一个<的函数
	bool operator!=(const CKlineDate& d) { return !(*this == d); }

	CKlineDate operator+(int days);
	CKlineDate operator-(int days);

	CString String() const;

	DECLARE_SERIAL(CKlineDate);

	virtual void Serialize(CArchive &ar);
#ifdef _DEBUG
	virtual void Dump(CDumpContext& dc) const;
#endif
	 
	unsigned int day;
	unsigned int month;
	unsigned int year;
private:
	int AdjustYear(int year);
};

#endif