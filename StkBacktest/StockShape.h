// StockShape.h: interface for the CStockShape class.
//
//////////////////////////////////////////////////////////////////////

//#if !defined(AFX_STOCKSHAPE_H__C70B1E60_03C7_4374_9DFC_D3116FB59D56__INCLUDED_)
//#define AFX_STOCKSHAPE_H__C70B1E60_03C7_4374_9DFC_D3116FB59D56__INCLUDED_

//#if _MSC_VER > 1000
//#pragma once
//#endif // _MSC_VER > 1000
#include "stock_pub.h"
#include "pub.h"
//#define SELLGAP 32
#pragma once
class CStockShape  
{
public:
	int mode;
	//char filename[32];
	struct TRecordEachDay previousday[MAX_SELLGAP];
	struct TRecordEachDay followingday[MAX_SELLGAP];

	
	float close;
	float max;
	float min;
	float open;

	int total;
	
public:
	void Reset();
	CStockShape();
	CStockShape operator+(const CStockShape& A);
	CStockShape& operator=(const CStockShape& A);
//	CStockShape GetAverOutput(int nTotal);
	
	virtual ~CStockShape();

};

//#endif // !defined(AFX_STOCKSHAPE_H__C70B1E60_03C7_4374_9DFC_D3116FB59D56__INCLUDED_)
