// Stock.h: interface for the CStock class.
//
//////////////////////////////////////////////////////////////////////

#include "stdio.h"
#include "string.h"
#include "malloc.h"
#include "..\\StkBacktest\\pub.h"
#include <windows.h>


//#include "stock_mfzq.h"



#if !defined(AFX_STOCK_H__B5936DFC_02E0_4146_AFAF_49223FAD6496__INCLUDED_)
#define AFX_STOCK_H__B5936DFC_02E0_4146_AFAF_49223FAD6496__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/*//尝试AFX_EXT_CLASS
#ifdef AFXDLL

class _declspec(dllexport) CStock //导出类

#else

//class _declspec(dllimport) CStock //导入类
class _declspec(dllexport) CStock //导出类

#endif*/

//class CStock 
class _declspec(dllexport) CStock 
//class AFX_EXT_CLASS CStock 
{
public:
	
	bool bInitialAlready;
	char m_sStockName[32];
	//char m_sDataPutPath[128];
	char m_sStockShPath[128];
	char m_sStockSzPath[128];
	char m_sStockShNowFile[128];
	char m_sStockSzNowFile[128];

	struct TStockOneDay m_SzzsIndex[GP_LONG];
	int m_nSzzsIndexTotal;
	struct TStockName m_StockName[GP_MAX];
	int m_nStockNameTotal;
	
	
	virtual int GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex);
	virtual void ReadStockNow();
	virtual void SortStockNow();
	virtual void WriteLocalDayData(char * pCode,char * pFile,struct TStockOneDay OneStock1);
	//void ReadSzzsIndex();
	CStock();
	virtual ~CStock();
	virtual void InitialStock(char * pSourceName);
	

	

};

#endif // !defined(AFX_STOCK_H__B5936DFC_02E0_4146_AFAF_49223FAD6496__INCLUDED_)
