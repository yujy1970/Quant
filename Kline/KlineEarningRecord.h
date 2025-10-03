#ifndef KLINE_RECORD_H
#define KLINE_RECORD_H

#include "FLOAT.H"

#define HAS_NO_EARNING FLT_MIN
#define HAS_NO_BOOK    FLT_MIN

#define GP_LONG 8192	//最大股票天数,主要影响 struct TStockOneDay OneStock
#define GP_RULE_MAX 32 
class CKlineRecord : public CObject {
public:
	CKlineRecord(float o, float h, float l, float c, float earing,float c3,float c10,float c60,int v, char (* r)[5],char (* ru)[5],char * pa);
	
	//CKlineRecord() { open = high = low = close = earning = HAS_NO_EARNING; book = HAS_NO_BOOK; volume = 0;
	CKlineRecord() { open = high = low = close = earning = HAS_NO_EARNING; book = HAS_NO_BOOK; volume = 0;strcpy(aux,"");
	int i;
	//for(i=0;i<GP_RULE_MAX;i++){
	//		rules[i]=0;
	//	}
	}
	CKlineRecord(float o, float h, float l, float c, int v, float e = HAS_NO_EARNING, float b = HAS_NO_BOOK) 
	{
		int i;
		open = o; 
		high = h; 
		low = l; close = c; volume = v; earning = e; book = b;
		for(i=0;i<GP_RULE_MAX;i++){
			strcpy(rules[i],"");
			strcpy(use_rules[i],"");
		}
		strcpy(aux,"");
	}
	void operator=(const CKlineRecord& r) 
	{ open = r.open; high = r.high; low = r.low; close = r.close; volume = r.volume;  book = r.book; 
		int i;
		for(i=0;i<GP_RULE_MAX;i++){
			strcpy(rules[i],r.rules[i]);
			strcpy(use_rules[i],r.use_rules[i]);
		}
		aver3=r.aver3;
		aver10=r.aver10;
		aver60=r.aver60;
		earning=r.earning;
		strcpy(aux,r.aux);

	}

	bool HasEarning() const { return earning != HAS_NO_EARNING; }
	bool HasBook() const { return book != HAS_NO_BOOK; }

	DECLARE_SERIAL(CKlineRecord)

	virtual void Serialize(CArchive &ar);
#ifdef _DEBUG
	virtual void Dump(CDumpContext& dc) const;
#endif

	float open;
	float high;
	float low;
	float close;
	unsigned int volume;

	float earning;
	float book;
	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	char aux[16];

	float aver3;
	float aver10;
	float aver60;
};

#endif