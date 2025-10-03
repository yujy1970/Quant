/*
	Cross Platform Core Code.

	Copyright(R) 2001-2002 Balang Software.
	All rights reserved.

	Using:
		Tongshi interface convertor functions;
*/

#include	"StdAfx.h"
#include	"Stockdrv.h"
#include	"Tongshi.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#ifdef	_DEBUG
#define	new	DEBUG_NEW
#endif

/////////////////////////////////////////////////////////////////////////////
// Convertor

// 股票市场
DWORD	TSMarket_to_Market( WORD wMarket )
{
	DWORD	dwMarket	=	CStock::marketCHNA;
	
	if( SH_MARKET_EX == wMarket )
		dwMarket	=	CStock::marketSHSE;
	else if( SZ_MARKET_EX == wMarket )
		dwMarket	=	CStock::marketSZSE;
	return dwMarket;
}

WORD	Market_to_TSMarket( DWORD dwMarket )
{
	WORD	wMarket	=	SH_MARKET_EX;
	
	if( CStock::marketSHSE == dwMarket )
		wMarket	=	SH_MARKET_EX;
	else if( CStock::marketSZSE == dwMarket )
		wMarket	=	SZ_MARKET_EX;
	return wMarket;
}

int		DataType_to_TSDataType( int nDataType )
{
	int nDataTypeTS = -1;
	switch( nDataType )
	{
	case CStock::dataInfo:
	case CStock::dataReport:
		nDataTypeTS = RCV_REPORT;
		break;
	case CStock::dataK:
		nDataTypeTS = FILE_HISTORY_EX;
		break;
	case CStock::dataDR:
		nDataTypeTS = FILE_POWER_EX;
		break;
	case CStock::dataBasetable:
		break;
	case CStock::dataBasetext:
		nDataTypeTS = FILE_BASE_EX;
		break;
	case CStock::dataNews:
		nDataTypeTS = FILE_NEWS_EX;
		break;
	case CStock::dataMinute:
		nDataTypeTS = FILE_MINUTE_EX;
		break;
	case CStock::dataOutline:
		break;
	case CStock::dataMultisort:
		nDataTypeTS = FILE_MULTISORT_EX;
		break;
	case CStock::dataDetail:
		nDataTypeTS = FILE_DETAIL_EX;
		break;
	default:;
	}
	return nDataTypeTS;
}

// 通视RCV_REPORT_STRUCTEx 转换为 标准 REPORT //yjyyjyyjyyjy Report先转本地Report, 本地Report再转Info
BOOL convert_TSREPORT_to_REPORT( RCV_REPORT_STRUCTEx *pTSReport, REPORT * pReport )
{
	SP_ASSERT( pTSReport && pReport );
	if( NULL == pTSReport || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(REPORT) );

	// 股票市场
	pReport->m_dwMarket	=	TSMarket_to_Market( pTSReport->m_wMarket );

	strncpy( pReport->m_szCode, pTSReport->m_szLabel, min(sizeof(pReport->m_szCode)-1,sizeof(pTSReport->m_szLabel)) );
	strncpy( pReport->m_szName, pTSReport->m_szName, min(sizeof(pReport->m_szName)-1,sizeof(pTSReport->m_szName)) );

	pReport->m_time		=	pTSReport->m_time;
	pReport->m_SecondsGap=	pTSReport->m_SecondsGap;
	pReport->m_fLast	=	pTSReport->m_fLastClose;
	pReport->m_fOpen	=	pTSReport->m_fOpen;
	pReport->m_fHigh	=	pTSReport->m_fHigh;
	pReport->m_fLow		=	pTSReport->m_fLow;
	pReport->m_fNew = 77.0+rand()/ double(RAND_MAX);//数据通道->行情显示：5.1调试点
	//pReport->m_fNew =  pTSReport->m_fNewPrice;
	pReport->m_fVolume	=	pTSReport->m_fVolume * 100;
	pReport->m_fAmount	=	pTSReport->m_fAmount;

	pReport->m_fBuyPrice[0]		=	pTSReport->m_fBuyPrice[0];
	pReport->m_fBuyPrice[1]		=	pTSReport->m_fBuyPrice[1];
	pReport->m_fBuyPrice[2]		=	pTSReport->m_fBuyPrice[2];
	
	pReport->m_fBuyVolume[0]	=	pTSReport->m_fBuyVolume[0] * 100;
	pReport->m_fBuyVolume[1]	=	pTSReport->m_fBuyVolume[1] * 100;
	pReport->m_fBuyVolume[2]	=	pTSReport->m_fBuyVolume[2] * 100;
	
	pReport->m_fSellPrice[0]	=	pTSReport->m_fSellPrice[0];
	pReport->m_fSellPrice[1]	=	pTSReport->m_fSellPrice[1];
	pReport->m_fSellPrice[2]	=	pTSReport->m_fSellPrice[2];

	pReport->m_fSellVolume[0]	=	pTSReport->m_fSellVolume[0] * 100;
	pReport->m_fSellVolume[1]	=	pTSReport->m_fSellVolume[1] * 100;
	pReport->m_fSellVolume[2]	=	pTSReport->m_fSellVolume[2] * 100;

	if( pTSReport->m_cbSize >= sizeof(RCV_REPORT_STRUCTEx) )
	{
		pReport->m_fBuyPrice[3]		=	pTSReport->m_fBuyPrice4;
		pReport->m_fBuyVolume[3]	=	pTSReport->m_fBuyVolume4 * 100;
		pReport->m_fSellPrice[3]	=	pTSReport->m_fSellPrice4;
		pReport->m_fSellVolume[3]	=	pTSReport->m_fSellVolume4 * 100;

		pReport->m_fBuyPrice[4]		=	pTSReport->m_fBuyPrice5;
		pReport->m_fBuyVolume[4]	=	pTSReport->m_fBuyVolume5 * 100;
		pReport->m_fSellPrice[4]	=	pTSReport->m_fSellPrice5;
		pReport->m_fSellVolume[4]	=	pTSReport->m_fSellVolume5 * 100;
	}

	return TRUE;
}

BOOL convert_TSHISTORY_to_KDATA( DWORD dwMarket, LPCTSTR lpszCode, RCV_HISTORY_STRUCTEx * pHistory, KDATA * pkd )
{
	SP_ASSERT( pHistory && pkd );
	if( NULL == pHistory || NULL == pkd )
		return FALSE;

	memset( pkd, 0, sizeof(KDATA) );

	pkd->m_dwMarket	=	dwMarket;
	if( NULL != lpszCode )
		strncpy( pkd->m_szCode, lpszCode, min(sizeof(pkd->m_szCode)-1,strlen(lpszCode)) );

	pkd->m_time			=	pHistory->m_time;
	CSPTime	sptime(pkd->m_time);
	if( 0 != pkd->m_time && -1 != pkd->m_time )
		pkd->m_date			=	sptime.ToStockTimeDay();
	pkd->m_fOpen		=	pHistory->m_fOpen;
	pkd->m_fHigh		=	pHistory->m_fHigh;
	pkd->m_fLow			=	pHistory->m_fLow;
	pkd->m_fClose		=	pHistory->m_fClose;
	pkd->m_fVolume		=	pHistory->m_fVolume * 100;
	pkd->m_fAmount		=	pHistory->m_fAmount;
	pkd->m_dwAdvance	=	pHistory->m_wAdvance;
	pkd->m_dwDecline	=	pHistory->m_wDecline;
	return TRUE;
}

BOOL convert_TSMINUTE_to_MINUTE( DWORD dwMarket, LPCTSTR lpszCode, RCV_MINUTE_STRUCTEx * pTSMinute, MINUTE * pMinute )
{
	SP_ASSERT( pTSMinute && pMinute );
	if( NULL == pTSMinute || NULL == pMinute )
		return FALSE;

	memset( pMinute, 0, sizeof(MINUTE) );

	pMinute->m_dwType	=	1;	// 1 min

	pMinute->m_dwMarket	=	dwMarket;
	if( NULL != lpszCode )
		strncpy( pMinute->m_szCode, lpszCode, min(sizeof(pMinute->m_szCode)-1,strlen(lpszCode)) ); //yjyyjyyjyyjyyjy 赋值m_szCode关键点

	pMinute->m_time		=	pTSMinute->m_time;
	pMinute->m_SecondsGap		=	pTSMinute->m_SecondsGap;
	pMinute->m_fNew		=	pTSMinute->m_fPrice;
	pMinute->m_fHigh	=	pTSMinute->m_fPrice;
	pMinute->m_fLow		=	pTSMinute->m_fPrice;
	pMinute->m_fVolume	=	pTSMinute->m_fVolume * 100;
	pMinute->m_fAmount	=	pTSMinute->m_fAmount;
	return TRUE;
}


BOOL convert_TSMINUTE_to_REPORT( DWORD dwMarket, LPCTSTR lpszCode, RCV_MINUTE_STRUCTEx * pTSMinute, REPORT * pReport )
{
	SP_ASSERT( pTSMinute && pReport );
	if( NULL == pTSMinute || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(REPORT) );

//	pReport->m_dwType	=	1;	// 1 min

	pReport->m_dwMarket	=	dwMarket;
	if( NULL != lpszCode )
		strncpy( pReport->m_szCode, lpszCode, min(sizeof(pReport->m_szCode)-1,strlen(lpszCode)) ); //yjyyjyyjyyjyyjy 赋值m_szCode关键点

	
	if(strlen(lpszCode)==6){
		pReport->m_time		=	pTSMinute->m_time;
		pReport->m_SecondsGap=	pTSMinute->m_SecondsGap;
		pReport->m_fNew		=	pTSMinute->m_fPrice;
		pReport->m_fHigh	=	pTSMinute->m_fPrice;
		pReport->m_fLow		=	pTSMinute->m_fPrice;
		pReport->m_fVolume	=	pTSMinute->m_fVolume * 100;
		pReport->m_fAmount	=	pTSMinute->m_fAmount;
	}
	else{
		pReport->m_time		=	pTSMinute->m_time;
		pReport->m_SecondsGap=	pTSMinute->m_SecondsGap;
		pReport->m_fNew		=	pTSMinute->m_fPrice;
		pReport->m_fHigh	=	pTSMinute->m_fPrice;
		pReport->m_fLow		=	pTSMinute->m_fPrice;
		pReport->m_fVolume	=	pTSMinute->m_fVolume * 100;
		pReport->m_fAmount	=	pTSMinute->m_fAmount;


	}

	//pReport->m_fBuyVolume=pTSMinute->m_fVolume * 100;
	//pReport->m_fSellVolume=pTSMinute->m_fVolume * 100;

	return TRUE;
}
/*
BOOL convert_MINUTE_NEW_to_REPORT( RCV_ETFGREEK_STRUCTEx * pTSMinute, REPORT * pReport )
{
	SP_ASSERT( pTSMinute && pReport );
	if( NULL == pTSMinute || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(REPORT) );

//	pReport->m_dwType	=	1;	// 1 min

	pReport->m_dwMarket	=	dwMarket;
	if( NULL != lpszCode )
		strncpy( pReport->m_szCode, lpszCode, min(sizeof(pReport->m_szCode)-1,strlen(lpszCode)) ); //yjyyjyyjyyjyyjy 赋值m_szCode关键点

	
	if(strlen(lpszCode)==6){
		pReport->m_time		=	pTSMinute->m_time;
		pReport->m_fNew		=	pTSMinute->m_fPrice;
		pReport->m_fHigh	=	pTSMinute->m_fPrice;
		pReport->m_fLow		=	pTSMinute->m_fPrice;
		pReport->m_fVolume	=	pTSMinute->m_fVolume * 100;
		pReport->m_fAmount	=	pTSMinute->m_fAmount;
	}
	else{
		pReport->m_time		=	pTSMinute->m_time;
		pReport->m_fNew		=	pTSMinute->m_fPrice;
		pReport->m_fHigh	=	pTSMinute->m_fPrice;
		pReport->m_fLow		=	pTSMinute->m_fPrice;
		pReport->m_fVolume	=	pTSMinute->m_fVolume * 100;
		pReport->m_fAmount	=	pTSMinute->m_fAmount;


	}

	//pReport->m_fBuyVolume=pTSMinute->m_fVolume * 100;
	//pReport->m_fSellVolume=pTSMinute->m_fVolume * 100;

	return TRUE;
}
*/


BOOL convert_TSMINUTE_NEW_to_ETFOPTION( RCV_ETFOPTION_STRUCTEx * pTSMinute, ETFOPTION * pReport )
{
	SP_ASSERT( pTSMinute && pReport );
	if( NULL == pTSMinute || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(REPORT) );
	//memcpy(pReport,pTSMinute,sizeof(RCV_ETFOPTION_STRUCTEx));
	
	
	pReport->m_cbSize=pTSMinute->m_cbSize;
	
	pReport->m_wMarket=pTSMinute->m_wMarket;
	strcpy(pReport->m_szLabel,pTSMinute->m_szLabel);
	strcpy(pReport->m_szName,pTSMinute->m_szName);
	
	pReport->m_fBuy_Volume=pTSMinute->m_fBuy_Volume;
	pReport->m_fBuy_Price=pTSMinute->m_fBuy_Price;
	//pReport->m_fNew_Price=pTSMinute->m_fNew_Price;
	pReport->m_fNew_Price = 0.8 + rand() / (double(RAND_MAX)*10);//数据通道->行情显示：5.1调试点
	pReport->m_fSell_Price=pTSMinute->m_fSell_Price;
	pReport->m_fSell_Volume=pTSMinute->m_fSell_Volume;
	pReport->m_fPosition=pTSMinute->m_fPosition;
	pReport->m_fDiff_Percent=pTSMinute->m_fDiff_Percent;
	pReport->m_fExec_Price=pTSMinute->m_fExec_Price;
	pReport->m_fLastClose=pTSMinute->m_fLastClose;
	pReport->m_fOpen=pTSMinute->m_fOpen;
	
	pReport->m_fUpLimit=pTSMinute->m_fUpLimit;
	pReport->m_fDownLimit=pTSMinute->m_fDownLimit;
	for(int i=0;i<5;i++){
		pReport->m_fBuyPrice[i]=pTSMinute->m_fBuyPrice[i];
		//pReport->m_fBuyPrice[i] =rand() / double(RAND_MAX);
		pReport->m_fBuyVolume[i]=pTSMinute->m_fBuyVolume[i];
		pReport->m_fSellPrice[i]=pTSMinute->m_fSellPrice[i];
		pReport->m_fSellVolume[i]=pTSMinute->m_fSellVolume[i];
	}

	pReport->m_time=pTSMinute->m_time;
	pReport->m_fFlag=pTSMinute->m_fFlag;
	strcpy(pReport->m_fStateCode,pTSMinute->m_fStateCode);
	strcpy(pReport->m_fSubjectType,pTSMinute->m_fSubjectType);
	strcpy(pReport->m_fSubjectCode,pTSMinute->m_fSubjectCode);
	strcpy(pReport->m_fSubjectName,pTSMinute->m_fSubjectName);
	pReport->m_fAmp=pTSMinute->m_fAmp;


	pReport->m_fHigh=pTSMinute->m_fHigh;
	pReport->m_fLow=pTSMinute->m_fLow;
	
	pReport->m_fVolume=pTSMinute->m_fVolume;
	pReport->m_fAmount=pTSMinute->m_fAmount;

	char * p; 
	p=pTSMinute->m_fSubjectName;
	p=pTSMinute->m_szName;
	p=pTSMinute->m_szLabel;

	p=pReport->m_fSubjectName;
	p=pReport->m_szName;
	p=pReport->m_szLabel;

	//pReport->m_dwCStock::dataReport

	return TRUE;
}



BOOL convert_TSMINUTE_NEW_to_ETFGREEK(  RCV_ETFGREEK_STRUCTEx * pTSMinute, ETFGREEK * pReport )
{
	SP_ASSERT( pTSMinute && pReport );
	if( NULL == pTSMinute || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(ETFGREEK) );

//	pReport->m_dwType	=	1;	// 1 min

	
	pReport->m_time=pTSMinute->m_time;
	pReport->m_SecondsGap=pTSMinute->m_SecondsGap;
	strcpy(pReport->m_Code,pTSMinute->m_Code);
	strcpy(pReport->m_Name,pTSMinute->m_Name);
	pReport->m_fVolume=	pTSMinute->m_fVolume;
	pReport->m_fDelta=	pTSMinute->m_fDelta;
	pReport->m_fGamma=	pTSMinute->m_fGamma;
	pReport->m_fTheta=	pTSMinute->m_fTheta;
	pReport->m_fVega=	pTSMinute->m_fVega;
	pReport->m_fIV=	pTSMinute->m_fIV;
	pReport->m_fHigh=	pTSMinute->m_fHigh;
	pReport->m_fLow=	pTSMinute->	m_fLow;
	strcpy(pReport->m_LongCode,pTSMinute->m_LongCode);
	pReport->m_fTargetPrice=	pTSMinute->m_fTargetPrice;
	pReport->m_fNewPrice=	pTSMinute->	m_fNewPrice;
	pReport->m_fTheoreticalPrice=	pTSMinute->	m_fTheoreticalPrice;

	

	
	return TRUE;
}

BOOL convert_TSMINUTE_NEW_to_REPORT(  RCV_ETFGREEK_STRUCTEx * pTSMinute, REPORT * pReport )
{
	SP_ASSERT( pTSMinute && pReport );
	if( NULL == pTSMinute || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(REPORT) );

//	pReport->m_dwType	=	1;	// 1 min

	SP_ASSERT( pTSMinute && pReport );
	if( NULL == pTSMinute || NULL == pReport )
		return FALSE;

	memset( pReport, 0, sizeof(REPORT) );

		pReport->m_dwMarket	=CStock::marketSHSE;
	
		//strncpy( pReport->m_szCode, lpszCode, min(sizeof(pReport->m_szCode)-1,strlen(lpszCode)) ); //yjyyjyyjyyjyyjy 赋值m_szCode关键点
		strcpy( pReport->m_szCode, pTSMinute->m_Code); 
		strcpy(pReport->m_szName,pTSMinute->m_Name);
	
		pReport->m_time		=	pTSMinute->m_time;
		pReport->m_SecondsGap		=	pTSMinute->m_SecondsGap;
		pReport->m_fNew		=	pTSMinute->m_fNewPrice;
		pReport->m_fHigh	=	pTSMinute->m_fNewPrice;
		pReport->m_fLow		=	pTSMinute->m_fNewPrice;
		pReport->m_fVolume	=	pTSMinute->m_fVolume;
		pReport->m_fAmount	=	0;//pTSMinute->m_fAmount;

		pReport->m_fIV=	pTSMinute->m_fIV;

		
	return TRUE;
}



BOOL convert_TSMULTISORT_to_MULTISORT( RCV_MULTISORT_STRUCTEx * pTSMultisort, MULTISORT * pMultisort )
{
	SP_ASSERT( pTSMultisort && pMultisort );
	if( NULL == pTSMultisort || NULL == pMultisort )
		return FALSE;

	SP_ASSERT( sizeof(RCV_MULTISORT_STRUCTEx) == sizeof(MULTISORT) );
	memcpy( pMultisort, pTSMultisort, sizeof(MULTISORT) );
	return TRUE;
}

BOOL convert_TSPOWER_to_DRDATA( DWORD dwMarket, LPCTSTR lpszCode, RCV_POWER_STRUCTEx * pTSPower, DRDATA * pdr )
{
	SP_ASSERT( pTSPower && pdr );
	if( NULL == pTSPower || NULL == pdr )
		return FALSE;

	memset( pdr, 0, sizeof(DRDATA) );
	
	pdr->m_dwMarket	=	dwMarket;
	if( NULL != lpszCode )
		strncpy( pdr->m_szCode, lpszCode, min(sizeof(pdr->m_szCode)-1,strlen(lpszCode)) );

	pdr->m_time			=	pTSPower->m_time;
	CSPTime	sptime(pdr->m_time);
	if( 0 != pdr->m_time && -1 != pdr->m_time )
		pdr->m_date			=	sptime.ToStockTimeDay();

	pdr->m_fGive		=	pTSPower->m_fGive;
	pdr->m_fPei			=	pTSPower->m_fPei;
	pdr->m_fPeiPrice	=	pTSPower->m_fPeiPrice;
	pdr->m_fProfit		=	pTSPower->m_fProfit;
	return TRUE;
}

