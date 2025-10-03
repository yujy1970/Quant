// StockDzh.h: interface for the CStockDzh class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_STOCKDZH_H__B69CA6D2_1815_426B_B24A_0B0095375A98__INCLUDED_)
#define AFX_STOCKDZH_H__B69CA6D2_1815_426B_B24A_0B0095375A98__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "Stock.h"

/*#ifdef AFXDLL

class _declspec(dllexport) CStockDzh : public CStock  

#else


class _declspec(dllexport) CStockDzh : public CStock  

#endif
//class CStockDzh : public CStock  */

class _declspec(dllexport)  CStockDzh : public CStock  
//class AFX_EXT_CLASS CStockDzh : public CStock   
{
public:
	CStockDzh();
	virtual ~CStockDzh();
	int GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex);
	void InitialStock(char * pSourceName);
	void ReadStockNow();
	void SortStockNow();
	void WriteLocalDayData(char * pCode,char * pFile,struct TStockOneDay OneStock1);
};

#endif // !defined(AFX_STOCKDZH_H__B69CA6D2_1815_426B_B24A_0B0095375A98__INCLUDED_)
