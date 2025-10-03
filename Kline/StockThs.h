// StockThs.h: interface for the CStockThs class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_STOCKTHS_H__05891776_8121_43D3_8123_23A48E92EBDA__INCLUDED_)
#define AFX_STOCKTHS_H__05891776_8121_43D3_8123_23A48E92EBDA__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "Stock.h"

//#include "stock_mfzq.h"
/*#ifdef AFXDLL
class _declspec(dllexport) CStockThs : public CStock  

#else


class _declspec(dllexport) CStockThs : public CStock  

#endif
*/
//class CStockThs : public CStock  
//class _declspec(dllexport)  CStockThs : public CStock  
//class AFX_EXT_CLASS CStockThs : public CStock  
class _declspec(dllexport)  CStockThs : public CStock  
{
public:
	char m_sStockShNowIndexFile[128];
	char m_sStockSzNowIndexFile[128];
	CStockThs();
	virtual ~CStockThs();
	int GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex);
	
	void InitialStock(char * pSourceName);
	void ReadStockNow();
	void SortStockNow();
	void WriteLocalDayData(char * pCode,char * pFile,struct TStockOneDay OneStock1);
};

#endif // !defined(AFX_STOCKTHS_H__05891776_8121_43D3_8123_23A48E92EBDA__INCLUDED_)
