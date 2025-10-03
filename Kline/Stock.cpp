// Stock.cpp: implementation of the CStock class.
//
//////////////////////////////////////////////////////////////////////

//#include "stdafx.h"
//#include "gpmonitor.h"
//#include "Stock_Resource.h"
//#include "..\pub\pub.h"
#include "Stock.h"


#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif




//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////
BOOL APIENTRY DllMain(HANDLE hModule,DWORD ul_reason_for_call,LPVOID lpReserved)
{
/*
switch( ul_reason_for_call )
　{
　　case DLL_PROCESS_ATTACH:
　　　.......
　　case DLL_THREAD_ATTACH:
　　　.......
　　case DLL_THREAD_DETACH:
　　　.......
　　case DLL_PROCESS_DETACH:
　　　.......
　}*/
return TRUE;
}
CStock::CStock()
{
	m_nStockNameTotal=0;
	m_nSzzsIndexTotal=0;
	
	strcpy(m_sStockShPath,"");
	strcpy(m_sStockSzPath,"");
	strcpy(m_sStockShNowFile,"");
	strcpy(m_sStockSzNowFile,"");
	

	bInitialAlready=false;
}

CStock::~CStock()
{

}

void CStock::ReadStockNow()
{

}
void CStock::SortStockNow()
{

}

int CStock::GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex)
{
	return 1;
}

void CStock::InitialStock(char * pSourceName)
{
	
		
}

void CStock:: WriteLocalDayData(char * pCode,char * pFile,struct TStockOneDay OneStock1)
{	
	return;
}
