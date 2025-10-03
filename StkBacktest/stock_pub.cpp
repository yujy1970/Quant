/*
#include "stdafx.h"
#include "comm.h"
#include "connectRemoteSock.h"
#include "readini.h"
#include "stockcode.h"

extern unsigned char g_sQueueBuf[8192][10];
extern int g_nQueueHead;
extern int g_nQueueRear;

//extern CConnectRemoteSock * g_pConnectRemote, * g_pConnectRemoteBak;


extern int g_nRecvRemoteNum;
extern int g_nRecvRemoteOrder;

extern unsigned char g_sRecvRemote[8192];
extern char g_sTmp[8192];
extern CRichEditCtrl * g_pDispMsg,*g_pDispResult;


extern short g_nPkgOrder;


extern float g_nMoneyUse,g_nMoneyLeft;
*/
#include "stdafx.h"
//#include "stockcode.h"
//#include "readini.h"
//#include "comm.h"
//#include "connectremotesock.h"
//#include "StockFormView.h"
//#include "stock_mfzq.h"
#include "stock_method.h"
#include "stock_pub.h"
//#include "stock_wsjy.h"
//#include "stock.h"
//#include "StockDzh.h"
//#include "StockThs.h"
//#include "..\\StockRes\\Stock.h"
//#include "..\\StockRes\\StockDzh.h"
//#include "..\\StockRes\\StockThs.h"
#include "sellrule.h"
#include "recordresult.h"

#include <io.h>  
//#include <bits/stdc++.h>  


//using namespace std;  

//#include <stdio.h>
#include <math.h>
#include <direct.h>
//#include "mainfrm.h"
//#include "MainView.h"
//#include "ControlView.h"

extern float g_nMoneyUse;

extern struct TAccountStock gAccountStock[64];
extern int g_nAccountStockNum;

extern int g_nFileStockNum;
//extern struct TAccountTrace gAccountTrace[GP_RESMAX];
extern int g_nAccountTraceNum;


extern CSplitterWnd m_wndSplitter;
//extern CString strShow;
extern float nSysTotalProfit;

//extern int nSysResultNum;
extern struct TStockOneDay gScene_SzzsIndex[GP_LONG];
extern int gScene_SzzsAver20[GP_LONG];
extern int gScene_SzzsAver60[GP_LONG];

extern struct TAccountTrace * gAccountTrace;
extern struct TAccountTrace * gAccountTrace_tmp;
extern struct TAccountTrace * gAccountTrace_new;

extern struct TStockOneDay gScene_ETFIndex[];
extern int gScene_nETFIndexTotal;
extern char gs_ctrl_ETF_INDEX[];
extern int gScene_ETFAver5[];
extern int gn_nCurETFDayOrder;



//extern struct TStockName gScene_StockName[GP_MAX];
//extern struct TStockName gScene_StockName[GP_MAX];

extern int gScene_nStockNameTotal;


//extern CConnectRemoteSock * g_pConnectRemote, * g_pConnectRemoteBak;
//extern unsigned char g_sRecvRemote[8192];
//extern unsigned char g_sRecvLocal[8192];





//extern unsigned char g_sBlockBuf[1024*1024];
//extern CString strShow;
//extern int g_RecvRemoteOrder;

//extern struct TStockName gScene_StockName[GP_MAX];
//extern struct TRecordStockDay SysResult[GP_RESMAX];
//extern int g_nStockAppNum;

//extern TStockOneDay EveryStock[GP_MAX][GP_SPAN];
//extern int g_nEveryStockNum;

//extern char g_sEveryCode[GP_MAX][7];
extern unsigned short g_nRemoteToday;

extern int g_nOrder;
extern struct TSellRule gSellRuleBase[RULE_MAX];
//,gSellRule_Ana[RULE_MAX],gSellRule_New[RULE_MAX],*g_pSellRule;
extern int gScene_nSzzsIndexTotal;
extern CStatusBar  m_wndStatusBar;
extern int g_nSzIndex,g_nSzVol,g_nSzMoney,g_nShIndex,g_nShVol,g_nShMoney;

extern int g_nWaitReadAccount;

extern int g_nRemoteDate;


extern char g_sStockSoftware[32];

extern int g_nCalcDate;

extern int g_nCurReadMonth,g_nCurReadDay;

extern CRichEditCtrl * g_pDispMsg,*g_pDispResult,*g_pDispResult_Vir;
extern CRichEditCtrl * g_pDispMainLine,*g_pDispBakLine;


extern int g_nCurUseAccount;
extern int g_nCurUseAccount_Vir;


extern CString g_LocalIp,g_RemoteIp,g_UserId,g_Passwd;



extern CString g_str;
//extern TBaseMsgType g_MsgItem1,g_MsgItem2,g_MsgItem3,g_MsgItem4;
//extern HWND gAppHandle;
extern int g_nProgFlag;
extern CCriticalSection critical_section;
extern bool g_bMethodFilt;
extern int g_nCurBuyNum,g_nMaxBuyNum;
extern int g_nCurBuyNum_Vir,g_nMaxBuyNum_Vir;


extern struct TAccountStock gAccountStock_Vir[64];
extern int g_nAccountStockNum_Vir;


extern float g_nMoneyUnit_Vir,g_nMoneyUse_Vir,g_nMoneyTotal_Vir,g_nStartMoney_Vir;

extern float g_nMinMoney_Vir,g_nMoneyUnit_Vir;

extern int g_nAnaPhrase;
extern float g_nRate;
extern bool g_bUseOpenPrice;
extern float g_nMoneyPutRatio;
extern int (*g_pGetDayDataFromLocal)(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay);
//extern CStock * gScene_pCurStock,* gScene_pBakStock;

extern int g_nMaxBuyNum;



extern int g_nMaxBuyNum_Vir;
extern float g_nMoneyUnit_Vir,g_nMoneyUse_Vir,g_nMoneyTotal_Vir,g_nStartMoney_Vir,g_nMinMoney_Vir;





extern float g_nRate;

extern TSceneExchange gScene_Exchange;

extern float gn_Value1,gn_Value2;



//extern char gs_ctrl_PubPath[128];
//extern char gScene_sStockSource[32];
extern struct TStockOneDay gScene_SzzsIndex[GP_LONG];
extern int gScene_SzzsAver20[GP_LONG];
extern struct TStockName gScene_StockName[GP_MAX];
extern int gScene_nSzzsIndexTotal;
extern int gScene_nStockNameTotal;
extern int gScene_nScanStartDate;
//extern int gScene_nPartScanStartDate;

//extern int gScene_nSellScanDateEnd;
//extern int gScene_nSellScanDateStart;
//extern int gScene_nSellScanWholeDateEnd;
//extern int gScene_nSellScanWholeDateStart;

//extern struct TSellRule gScene_gSellRuleBase[RULE_MAX];

/*extern float gScene_nRate;
extern float gScene_nStartMoney;

extern float gScene_nMoneyUnit;
extern float gScene_nMinMoney;
extern int gScene_nMaxBuyNum;
extern int gScene_nInvestType;
//extern CStock * gScene_pCurStock;
extern struct TSellRule gScene_SellRule[RULE_MAX];*/

//extern char gs_ctrl_PubPath[128];
extern int gScene_nExchangeStartDate;
extern char g_sMoneyGrowFile[256];
extern char g_sMoneyGrowPath[256];
extern char g_sWarning[2048];
extern char g_sRemind[8192];
extern int g_nSellGapPlus;

extern int gn_ctrl_MaxBuyNumber;
extern int gn_ctrl_TodaySameNumber;
extern int gn_ctrl_MaxOrder;
extern bool gb_ctrl_PreventSameToday;
extern bool gb_ctrl_MergeDayProfit;
extern bool gb_ctrl_HighPriceUse;
extern bool gb_ctrl_LowPriceUse;
extern bool gb_ctrl_FixedMoneyFloating;


//extern char gs_ctrl_StocksName[];
extern char gs_ctrl_IndexStocksName[];

extern char gs_ctrl_UseStocksName[];
extern char gs_ctrl_UseStocksName1[];
extern char gs_ctrl_PeriodsContain[];
extern int gn_ctrl_ScanGap;
extern int gn_ctrl_DownLoadBefore;
extern int gn_ctrl_StockMinLength;
extern int gScene_nExchangeLastDate;
extern int gScene_nMarketLastDate;
extern int gn_ctrl_MainStockGap;
extern float gn_ctrl_TransFee;
extern float gn_ctrl_LowPriceLimit;
extern int gn_ctrl_LowPriceLimit_int;
extern float gn_ctrl_HighPriceLimit;


extern int gn_ctrl_MinVolumeLimit;
extern float gn_ctrl_MinValueLimit;
extern float gn_ctrl_MaxValueLimit;
extern float gn_ctrl_RankingRate;

extern float gn_ctrl_MinVolumeTimesNeed;
extern float gn_ctrl_MinVolumeTimesNeed1;
extern int gn_ctrl_RandomChoose;
extern float gn_ctrl_SecondDayLowBuyLimit;
extern float gn_ctrl_SecondDayLowBuyLimit1;
extern float gn_ctrl_SecondDayLowerBuyGap;
extern float gn_ctrl_BuyBorrowLimit;
extern int gn_ctrl_BuyGrade;
extern bool gb_ctrl_SecondDayLowBuy;
extern bool gb_ctrl_TodayLowBuy;
extern bool gb_ctrl_SecondDayLowerBuy;
extern bool gb_ctrl_ThirdDayCloseSell;
extern bool gb_ctrl_UseGainSell;
extern int gn_ctrl_BuyTimes;
extern int gn_ctrl_DataUpdateFileSize;
extern float gn_ctrl_ProfitBaseLine;
extern float gn_ctrl_TodayProfitLimit;
extern bool gb_ctrl_LowSell;
extern float gn_ctrl_LowSellLoss;
extern float gn_ctrl_PrevDownLimit;
extern bool gb_ctrl_PrevSetOrder;

extern bool gb_ctrl_UseBuyGap;
extern float gn_ctrl_BuyGap;
extern bool gb_ctrl_UseStrictVolCtrl;
extern bool gb_ctrl_UseStrictVolCtrl1;
extern bool gb_ctrl_UseFixFee;
extern bool gb_ctrl_UseFixFee1;
extern bool gb_ctrl_UseSecondDaySell;
extern int gn_ctrl_MaxRankUse;
extern bool gb_ctrl_UseValueMainPara;
extern bool gb_ctrl_UseIndexAverPrice;
extern bool gb_ctrl_UseExtraBuy;
extern int gn_ctrl_SecondParaGap;

extern bool gb_ctrl_VerifyNewData;
extern float gn_ctrl_StopLimitSell;
extern char gs_ctrl_StockSource[];
extern char gs_ctrl_SourceType[];
extern bool gb_ctrl_CompareData;
extern float gn_ctrl_FirstBuyProportion;
extern bool gb_ctrl_DeleteBeforeDownload;
extern char gs_ctrl_ReadOnlyCode[];
extern char gs_ctrl_ETF_UP[];
extern char gs_ctrl_ETF_DOWN[];
extern int gn_ctrl_SecondBuyMinGap;
extern bool gb_ctrl_NeedTraceMethods;
extern int gb_ctrl_NeedTraceNewMethod;
extern bool gb_ctrl_FastScan;
extern bool gb_ctrl_OnlyCalcMinus;
extern bool gb_ctrl_OnlyCalc20Less;
extern bool gb_ctrl_UseETF;
extern bool gb_ctrl_UseSignalMode;
extern bool gb_ctrl_UseRankingMode;
extern int gn_ctrl_UseExclusionMode;
//extern struct TStockOneDay gIndexStock[];
extern int gn_TotalCodes;
extern bool gb_ctrl_OnlyMakeNewRanking;
extern bool gb_ctrl_UseDayMinusRanking;
extern bool gb_ctrl_UseDayExtMinusRanking;
extern bool gb_ctrl_UseDay6MinusRanking;
extern bool gb_ctrl_UseAver20MinusRanking;
extern bool gb_ctrl_UseAver20_3MinusRanking;
extern bool gb_ctrl_UseUpdownRanking;
extern bool gb_ctrl_UseTestRanking;
extern int gn_ctrl_TestRankingDate;

extern bool gb_ctrl_UseOppositePrice;
extern bool gb_ctrl_UseFloatingBuy;
extern bool gb_ctrl_UseSzzsGapBuy;
extern  char gs_ctrl_DefaultMarket[];
extern char gs_ctrl_StockPath[];
extern char gs_ctrl_PubPath[];
extern char gs_RecordPath[];
extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];

extern float gn_ctrl_DownValue,gn_ctrl_TodayProfitLimit,gn_ctrl_LowLimit;
extern char g_sSetupFile[];
extern struct TSellRule gScene_SellRule[RULE_MAX];
extern int gn_nCurSzzsDayOrder;
extern int gn_CodeBuff;
extern char gs_Filter[];
extern bool gb_ctrl_UseGapFactor;
extern char gs_ctrl_YloaderPath[];
extern struct TVibrationList  gVibrationList[];
extern int g_nVibrationTotal;
extern char gs_ctrl_SymbolsDownloadPath[];
extern bool gb_ctrl_UseOpenBuyFactor;
extern int gScene_SzzsAver10[GP_LONG];
extern int gScene_SzzsAver3[GP_LONG];
extern bool gb_ctrl_ScanAllDate;
extern bool gb_ctrl_AllowDataUpdate;
extern int gn_MaxDays;
extern bool gb_ctrl_UseShortAvailable;
extern int gn_ctrl_AnaStep;
//extern char gs_SymbolPath[];
//extern char gs_LocalSymbolPath[];
extern char gs_ctrl_CurMethod[];
extern char gs_ctrl_CurModes[];
extern char gs_ctrl_CurPriority[];
extern char gs_ctrl_CurPriorityLong[];
extern char gs_ctrl_CurPriorityShort[];
extern char gs_ctrl_CurExchange[];
extern bool gb_ctrl_PreStopLowPrice;
extern bool gb_ctrl_StudySzzsAffect;
extern char gs_ctrl_SymbolsDownloadPath[];
extern bool gb_ctrl_UseLastProfit;
extern bool gb_ctrl_UseSmartOrder;
extern bool gb_ctrl_UseLongShortBalance;
extern bool gb_ctrl_UseClosePrice;
extern bool gb_LockDownLoad;
extern bool gb_ctrl_UseSzzsDateRank;
extern struct TStockOneDay ** gDateAll;
extern CString gStrShow;
extern CSplitterWnd m_wndSplitter;
extern int gTimerCount;
extern float gn_ctrl_ValueFactor;
extern char gs_ctrl_DataInstallPath[];
extern struct TOptionList gOptionList[];
extern int gnBlackListTotal;
extern int gnOptionListTotal;
extern struct TBlacklist gBlackList1[];
extern bool g_bUseOpenPrice;
extern CallBack_Display* gpDisplayMsg, * gpDisplayResult;

static UINT SendMsgThread(LPVOID lpParam)
{
/*	CString StrBuf;
	LPTSTR StrSend;


	StrBuf=gStrShow;
	StrSend=(char*)LPCTSTR(StrBuf);
	//CControlView *pView1=(CControlView *)lpParam;
	CMainView *pView=(CMainView *)lpParam;
//	SendMessage(pView->m_ResultEdit.m_hWnd,WM_SETTEXT,0,(LPARAM)StrSend);
//	pView->m_ResultEdit.Invalidate();

//	SendMessage(pView->m_hWnd,WM_SETTEXT,0,(LPARAM)StrSend);
        //SendMessageTimeout(dlg->m_hWnd, WM_UPDATEDATA, FALSE,NULL, SMTO_BLOCK, 1000, NULL);
	//	SendMessageTimeout(pView1->m_hWnd, WM_UPDATEWINDOW, FALSE,NULL, SMTO_BLOCK, 1000, NULL
	//CRichEditCtrl	* p1 =	(CRichEditCtrl *)lpParam;
	//CEditTestDlg *dlg = (CEditTestDlg*) lpParam;

	//StrBuf=gStrShow;
//StrBuf="123";
//p1->SetWindowText(StrBuf);


//pView->m_ResultEdit.SetWindowText(StrBuf);
//pView->m_ResultEdit.UpdateWindow();
//pView->m_ResultEdit.UpdateData(TRUE);

	return 0;

	//CEditTestDlg *dlg = (CEditTestDlg*) lpParam;
	
    int i = 0;
    while (i < 100)
    {
        Sleep(20);
        i += 1;
		//StrBuf=StrResult;
		g_pDispMsg->SetWindowText(gStrShow);	
		g_pDispMsg->UpdateWindow();

        //dlg->m_value2.Format(_T("%d"), i);
        //PostMessage(dlg->m_hWnd,WM_UPDATEDATA,FALSE,NULL);
        //SendMessage(dlg->m_hWnd,WM_UPDATEDATA,FALSE,NULL);
        //SendMessageTimeout(dlg->m_hWnd, WM_UPDATEDATA, FALSE,NULL, SMTO_BLOCK, 1000, NULL);
	//	SendMessageTimeout(pView1->m_hWnd, WM_UPDATEWINDOW, FALSE,NULL, SMTO_BLOCK, 1000, NULL);
    }
    return 0;*/
}
void SysDisplayMsg(CString& StrShow, bool flag)
{
	const char* p;
	p = (LPCTSTR)StrShow;
	(*gpDisplayMsg)((char*)p, flag);
}
void SysDisplayMsg1(CString& StrShow,bool flag)
//void SysDisplayMsg(char *StrShow)
{	
	//gpDisplayResult（StrShow, flag);
		/*FILE * fp;

	
	CString StrBuf;
	CMainView *pView;
	CControlView *pView1;


	//StrBuf=StrResult;
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
		
	//pView=(CControlView *)m_wndSplitter.GetPane(0,1);
	gStrShow=StrShow;
	StrBuf=StrShow;


	//pView->GetDlgItem(IDC_MainShow)->SetWindowText("这里写你要显示的文字");
	
	//return ;
	if (flag){
		//g_pDispMsg->GetWindowText(StrBuf);
		pView->GetDlgItem(IDC_MainShow)->GetWindowText(StrBuf);
		//if(StrBuf!="")
		StrBuf=StrBuf+"\n";
		StrBuf=StrBuf+StrShow;

		//StrBuf.Format(StrBuf+"\n"+StrResult);
		//else StrBuf=StrResult;
		//g_pDispMsg->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_MainShow)->SetWindowText(StrBuf);
		//if (g_pDispMsg->GetLineCount()%9==8)
		//	g_pDispMsg->LineScroll(8,0);
		
	}
	else {
		StrBuf=StrShow;
		//g_pDispMsg->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_MainShow)->SetWindowText(StrBuf);
	}

	//Sleep(1000);
	//g_pDispMsg->UpdateWindow();

	//pView->GetDlgItem(IDC_MainShow)->UpdateWindow(); //2019

	//g_pDispMsg->UpdateData(FALSE);
	//pView->m_ResultEdit.UpdateWindow();
	//m_wndSplitter.RecalcLayout();
	
	//g_pDispMsg->RedrawWindow();
	*/
}
void SysDisplayResult(CString& StrShow, bool flag)
{
	const char* p;
	p = (LPCTSTR)StrShow;
	(*gpDisplayResult)((char*)p, flag);

}
void SysDisplayResult1(CString& StrShow,bool flag)
//void SysDisplayResult(char *StrShow)
{	
	FILE * fp;

//	gpDisplayResult(strShow,flag)

//	CallBack_DisplayResult(strShow, flag);
	/*
	CString StrBuf;
	CMainView *pView;
	CControlView *pView1;


	
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
		
	//pView=(CControlView *)m_wndSplitter.GetPane(0,1);
	gStrShow=StrShow;
	StrBuf=StrShow;

	
	if (flag){
		//g_pDispResult->GetWindowText(StrBuf);
		pView->GetDlgItem(IDC_RESULT)->GetWindowText(StrBuf);
		//if(StrBuf!="")
		StrBuf=StrBuf+"\r\n";
		StrBuf=StrBuf+StrShow;

		//StrBuf.Format(StrBuf+"\r\n"+StrResult);
		//else StrBuf=StrResult;
		//g_pDispResult->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_RESULT)->SetWindowText(StrBuf);
		//if (g_pDispResult->GetLineCount()%9==8)
		//	g_pDispResult->LineScroll(8,0);
		
	}
	else {
		StrBuf=StrShow;
		//g_pDispResult->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_RESULT)->SetWindowText(StrBuf);
	}

	//g_pDispResult->UpdateWindow();
	pView->GetDlgItem(IDC_RESULT)->UpdateWindow();
	//g_pDispResult->RedrawWindow();

	//pView->m_Result.UpdateWindow();
	//m_wndSplitter.RecalcLayout();*/
}

void SysDisplayResult_Vir(CString& StrShow,bool flag)
{	
	/*FILE * fp;

	
	CString StrBuf;
	CMainView *pView;
	CControlView *pView1;


	
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
		
	//pView=(CControlView *)m_wndSplitter.GetPane(0,1);
	gStrShow=StrShow;
	StrBuf=StrShow;

	
	if (flag){
		g_pDispResult->GetWindowText(StrBuf);
		//if(StrBuf!="")
		StrBuf=StrBuf+"\r\n";
		StrBuf=StrBuf+StrShow;

		//StrBuf.Format(StrBuf+"\r\n"+StrResult);
		//else StrBuf=StrResult;
		//g_pDispResult->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_RESULT)->SetWindowText(StrBuf);
		if (g_pDispResult->GetLineCount()%9==8)
			g_pDispResult->LineScroll(8,0);
		
	}
	else {
		StrBuf=StrShow;
		//g_pDispResult->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_RESULT)->SetWindowText(StrBuf);
	}

	//g_pDispResult->UpdateWindow();
	pView->GetDlgItem(IDC_RESULT)->UpdateWindow();
	//g_pDispResult->RedrawWindow();

	//pView->m_Result.UpdateWindow();
	//m_wndSplitter.RecalcLayout();
	*/
}




void WriteLogFile(char * pname,char * buf)
{
	FILE * fp;
	if((fp=fopen(pname,"a"))==NULL)return;
	fprintf(fp,"%s",buf);
	fclose(fp);

}
void ClearLogFile(char * pname)
{
	FILE * fp;
	if((fp=fopen(pname,"w"))==NULL)return;
	fclose(fp);
}






/*unsigned short ConvertDayNew2Old(int nNewDate)
{

return 0;
}*/


int GetDayFromCalc(int year,int month,int day)
{
	if (year<1999)return 0;
	return (year-1999)*10000+(15+month)*100+20+day;
	
}

void GetDayPartFromCalc(int& year,int& month,int& day,int total)
{
	//year=total/10000+1999;
	//month=total/100%100-15;
	//day=total%100-20;	

	year=total/10000;
	month=total/100%100;
	day=total%100;	

}


bool GetThenSzzsProfit(char code[],int nDay,float& nProfit)
{
	int i;
	
	for(i=0;i<gScene_nSzzsIndexTotal;i++)
	{
		if (gScene_SzzsIndex[i].day==nDay)
		{
			if (i>0){
				nProfit=(float)(gScene_SzzsIndex[i].close-gScene_SzzsIndex[i-1].close)/gScene_SzzsIndex[i-1].close;
				return true;
			}
		}
		
	}
	return false;	
}

/************************
	防止股票重名
  ********************/

/***********************
功能:从代码获得股票名称
检查日期:2006年3月19日
*************************/

/*unsigned char * GetNameFromCode(char * code)
{
	int i;
	for(i=0;nStockNum;i++)
	{
		if (memcmp(gScene_StockName[i].code,code,6)==0)
		{
			return gScene_StockName[i].name;
		}
	}
}
*/

/*****************************************
	实时工作时，需要用到昨日收盘数据
**************************************/
unsigned int GetClosePriceFromCode(char * code)
{
/*	int i;
	int * pint;
	char *p;

	for(i=0;g_nCurStockNum;i++)
	{
		if (memcmp(gScene_StockName[i].code,code,6)==0)
		{
			//p=(char*)&gScene_StockName[i];
			//p+=15;
			//pint=(int *)p;

			return gScene_StockName[i].closeprice;
		}
	}*/
	return 0;
}

/*****************
  得到股票的顺序
******************/
int GetOrderFromStockMsg(char * code)
{
	int i;
	int * pint;
	
/*
	for(i=0;g_nCurStockNum;i++)
	{
		if (memcmp(gScene_StockName[i].code,code,6)==0)
		{
			//p=(char*)&gScene_StockName[i];
			//p+=15;
			//pint=(int *)p;

			return i;
		}
	}*/
	return -1;
}
/*

char * GetNameByCode(char * code)
{
	int i;
	for(i=0;gScene_nStockNameTotal;i++)
	{
		if (memcmp(gScene_StockName[i].code,code,6)==0)
		{
			return gScene_StockName[i].name;
		}
	}
}*/

char * GetNameByCode(char * code)
{
	int i;

	for(i=0;gScene_nStockNameTotal;i++)
	{
		if (memcmp(gScene_StockName[i].code,code,6)==0)
		{
			return gScene_StockName[i].name;
		}
	}
}
char * GetNameByCurStockCode(char * code)
{
	int i;
	int * pint;
	char *p;

	/*for(i=0;g_nCurStockNum;i++)
	{
		if (memcmp(gScene_StockName[i].code,code,6)==0)
		{
			//p=(char*)&gScene_StockName[i];
			//p+=15;
			//pint=(int *)p;

			return gScene_StockName[i].name;
		}
	}*/
	return NULL;
}

/**********************************

  从交易软件和本地获得帐户综合信息

*******************************/






/*****************************

 计算股票交易目前的时钟

*************************/

void CalcCurTime()
{
	

}

/************************

  从文件中读取帐户信息

*************************/

int ReadAccountFromFile(struct TAccountStock rAccountStock[])
{
	FILE * fp;
	char buf[1024],filename[128];
	int nOrder;
	int num;
	int i;
	//buf1[1024],
	// TODO: Add extra initialization here
		// TODO: Add your control notification handler code here


	

	//开始分析文件	
	strcpy(filename,"comm\\account_buy.txt");
	if((fp=fopen(filename,"r"))==NULL)
	{	//AfxMessageBox("account.txt not exist!  333");
		return 0;
	}
	
	num=0;
	
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);

		if(strlen(buf)<=8)break;
//		for(i=0;i<strlen(buf);i++)if(buf[i]==' ')buf[i]='_';
		
		
		
		sscanf(buf,"%32|%32s|%6d|%6d|%8d|%3d|%1d",
			rAccountStock[num].code,
			rAccountStock[num].name,
			&rAccountStock[num].buyprice,
			&rAccountStock[num].count,
			&rAccountStock[num].buyday,
			&rAccountStock[num].mode,
			&rAccountStock[num].ifuse);
			
			
			
			for(nOrder=0;nOrder<RULE_MAX;nOrder++)
			{
				if(gScene_SellRule[nOrder].mode==rAccountStock[num].mode)break;
			}
			if(nOrder==RULE_MAX){//这种情况其实不允许发生
				rAccountStock[num].sellgap=10000;
				rAccountStock[num].profitprice=rAccountStock[num].buyprice*(1+0.5);
				rAccountStock[num].escprice=rAccountStock[num].buyprice*(1-0.5);
			}
			else {rAccountStock[num].sellgap=gScene_SellRule[nOrder].sellgap;
				rAccountStock[num].profitprice=rAccountStock[num].buyprice*(1+gScene_SellRule[nOrder].profit);
				rAccountStock[num].escprice=rAccountStock[num].buyprice*(1-gScene_SellRule[nOrder].escprofit);
			}
			
			
		num++;
		if(feof(fp))break;
	}





	//g_nAccountStockNum=num;

	
	fclose(fp);
	return num;
}

/***************************

    帐户信息存入文件
  
***************************/

/*void WriteAccount()
{
	FILE * fp;
	char filename[128];
	int i,m;
	char sName[64];
	char cmd[128];
	bool bFlag;


			
	//if(g_bReadZjgf==false)return;
	
	if(g_nAccountStockNum==0)return; //双保险

	bFlag=false;
	for(i=0;i<g_nAccountStockNum;i++)
	{
		if(gAccountStock[i].mode==99){bFlag=true;break;}
	}
	if(bFlag==false)return ;



	CopyFile("comm\\account_buy.txt","comm\\account_buy_bak.txt",0);
	
	

	strcpy(filename,"comm\\account_buy.txt");
	if((fp=fopen(filename,"w"))==NULL)return;
	for(i=0;i<g_nAccountStockNum;i++)
	{
		
			strcpy(sName,gAccountStock[i].name);
			for(m=0;m<strlen(sName);m++){
				if(sName[m]==' ')sName[m]='_';
			}
			
			fprintf(fp,"%32s|%32s|%06d|%12I64d|%8d|%03d|%1d\n",
			gAccountStock[i].code,
			sName,
			gAccountStock[i].buyprice,
			gAccountStock[i].count,
			gAccountStock[i].buyday,
			gAccountStock[i].mode,
			gAccountStock[i].ifuse);
	}
	
	fclose(fp);
	//sprintf(cmd,"copy comm\\account_buy.txt comm\\account_buy_bak.txt");
	//system(cmd);
	WritePrivateProfileString("System_Buffer", "StockPath",gs_ctrl_StockPath, g_sSetupFile); 

	
}
*/


void ResetTraceRecord_SysResult()
{
	int i;
	CString StrBuf;

	g_nAccountTraceNum=0;
	//StrBuf="";
	//SysDisplayResult(StrBuf,false);
	memset(gAccountTrace,0,GP_RESMAX*sizeof(struct TAccountTrace));

	//nSysResultNum=0;

	
	
}




void ClearResultScreen()
{
	int i;
	CString StrBuf;


	StrBuf="";
	SysDisplayResult(StrBuf,false);
	
}


void ClearResultScreen_Vir()
{
	int i;
	CString StrBuf;


	StrBuf="";
//	SysDisplayResult_Vir(StrBuf,false);
	
}


		


int UnifyVerifyToday_old(char * code,TStockOneDay OneStock[],int nOrder,char * pErrBuf)
{
	char *pname;
	//return 1;
	int j;
	
	if(strcmp(code,"000904")==0){
		j=1;
	}
	if(OneStock[nOrder].close>100000){
		return -1;
	}
	if(OneStock[nOrder].volume<5000){
		return -1;
	}
	return 1;
	
	pname=(char *)GetNameByCode(code);
	if(pname[0]=='S')return -1;

	
	return 1;
}

int UnifyVerifyToday(char * code,TStockOneDay OneStock[],int nOrder,char * pErrBuf)
{
	char *pname;
	float ret;
	
	

	int j;
	
	if(nOrder!=0){
		//ret=(float)(OneStock[nOrder].max-OneStock[nOrder-1].min)/OneStock[nOrder-1].min;
		//if(ret<-0.05)return -1;
		//ret=(float)(OneStock[nOrder].min-OneStock[nOrder-1].max)/OneStock[nOrder-1].max;
		//if(ret>0.05)return -1;

		/*if(OneStock[nOrder].max<OneStock[nOrder-1].min){
			return -1; 
		}
		if(OneStock[nOrder].min>OneStock[nOrder-1].max){
			return -1; 
		}*/
	}


	if(OneStock[nOrder].close>1000000)return -1; //最高不超过1000.00元，否则是数据出错
	
	//做初步分析时对成交量的最低要求不低于5000股。具体限制另外再设置。
	
	if(OneStock[nOrder].volume<5000){
	
		return -1;
	}
	/*int nHigh,nLow;
	
	High=(int)(gn_ctrl_HighPriceLimit*1000);
	nLow=(int)(gn_ctrl_LowPriceLimit*1000);
	if(gb_ctrl_HighPriceUse==false){
		if(OneStock[nOrder].close>nHigh){
			return -1;
		}
	}
	if(gb_ctrl_LowPriceUse==false){
		if(OneStock[nOrder].close<nLow){
			return -1;
		}
	}*/

	return 1;
	
	
}



int UnifyVerifyHistory_old(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen,char * pErrBuf,TStockOneDay gScene_SzzsIndex_tmp[],int nTotalIndexDay,int nMode)
{
	int i,j;
	bool bFlag;
	CString str1;
	int nRecentDay,nRecentSpan,nTotalRecent;
	int nSzzsDayOrder;
	int nSzzsLastDayOrder;
	int gap;
	int nLength;
	float ret;
	
//return 1;
	
	//if(nOrder<GP_SPAN-1){
	//	return -1;
	//}
	//if(nStockLen<=1)return -1;
	if(nStockLen<GP_MINSPAN)return -1; //20061101newput
	if(strlen(code)>6){
	//	sprintf(pErrBuf,"%s...Code>6\n",code);
	//	return -1;
	}

	nLength=nStockLen;
	if(nLength>GP_SPAN)nLength=GP_SPAN;
	
	//判断中间是否停牌过长	
	nSzzsDayOrder=10000;
	nSzzsLastDayOrder=10000;

	/*for(j=0;j<nLength-1;j++){
		nSzzsDayOrder=10000;
		nSzzsLastDayOrder=10000;
		for(i=0;i<nTotalIndexDay;i++){
			if(gScene_SzzsIndex_tmp[i].day==OneStock[nOrder-j].day){
				nSzzsDayOrder=i;
			}
			if(gScene_SzzsIndex_tmp[i].day==OneStock[nOrder-j-1].day){
				nSzzsLastDayOrder=i;
			}
			if(nSzzsLastDayOrder!=10000&nSzzsDayOrder!=10000)break;
		}
		if(nSzzsDayOrder==10000){
			return -1;
		}
		if(nSzzsLastDayOrder==10000){
			return -1;
		}
		gap=nSzzsDayOrder-nSzzsLastDayOrder;
		if(gap>15){
			//return -1;
		}
	}
	*/

	
	
	
		
	
	

		
	/****每日数据校验*****/
		
	
	nRecentSpan=GP_SPAN/8;
	nRecentDay=gScene_SzzsIndex_tmp[nSzzsDayOrder-nRecentSpan].day;
		
	bFlag=true;
	nTotalRecent=0;
	int m;



	for(i=nOrder,m=0;i>=nOrder-nStockLen+2&&m<=GP_SPAN-1;i--,m++)	{
		
		if(OneStock[i].day>nRecentDay)nTotalRecent++;
		if(OneStock[i].day>OneStock[i-1].day){}
		else{
			sprintf(pErrBuf,"%s 当日%d 昨日:%d 本地日期数据错\n",code,OneStock[i].day,OneStock[i-1].day);
			bFlag=false;
			return -1;
		}
		if(OneStock[i].close>=OneStock[i].min*0.9&&
			OneStock[i].close<=OneStock[i].max*1.1){}
		else {
			sprintf(pErrBuf,"%s %d本地当日股票数据错 昨日为:%d\n",code,OneStock[i].day,OneStock[i-1].day);
			return -1;
			
		}
	}
		

	//判断近期股票是否停牌过长
	if(nTotalRecent<nRecentSpan-4){
//		sprintf(pErrBuf,"%s 近期停牌%d天 停牌过长\n",code,nTotalRecent);
		//return -1;
	}


	//是否除权校验

	bFlag=true;
	
	for(i=nOrder,m=0;i>nOrder-30+1;i--,m++)	{//10 before
		if(m>nStockLen-2)break;
		if(OneStock[i].max==OneStock[i].min){
			bFlag=false;break;
		} //还是打开该项
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/OneStock[i-1].close;
		if (ret<-0.12){ //-0.12;-0.2
			bFlag=false;break;
		}
	}
	if (bFlag==false)return -1;


/*	bFlag=true;
	
	//for(i=nOrder,m=0;i>nOrder-50+1;i--,m++)	{
	for(i=nOrder,m=0;i>nOrder-10+1;i--,m++)	{
		if(m>nStockLen-2)break;
		//if(OneStock[i].max==OneStock[i].min){
		//	bFlag=false;break;
	//	} //还是打开该项
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/OneStock[i-1].close;
		if (ret<-0.3){
			bFlag=false;break;
		}
	}
	if (bFlag==false)return 1;
	else return -1;*/

	return 1;

}
int afx_AverVol[GP_LONG];
int UnifyVerifyHistory(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen,char * pErrBuf,TStockOneDay gScene_SzzsIndex_tmp[],int nTotalIndexDay,int nSellGap,int nMode,const char sCurSource[])
{
	int i,j;
	bool bFlag,bFlag1;
	CString str1;
	int nRecentDay,nRecentSpan,nTotalRecent;
	int nSzzsDayOrder;
	int nSzzsLastDayOrder;
	int nGap;
	int nLength;
	float ret,ret1;
	float nTodayProfitLimit;
	float nPrice,nPrice1;
	float nLowLimit;
	float nTodayMoney;
	
	int nStartOrder;
	float gap;






	if(nStockLen<gn_ctrl_StockMinLength)return -1; //这句必须放最前面,无论如何不能被屏蔽!!!，否则影响前置的stock0 的计算和所有的存盘读盘操作!!!2020,2022
	
	
	//return 1;


//	if(nMode>=900)return 1;//20202020
/*	if(OneStock[nOrder].day==20190506&&strstr(code,"600235")!=NULL){ //600235
		
		i=0;
		//}
		//}
	}*/
	
	
	nGap=20; //原本是16 后20
	nStartOrder=nOrder;
	bool bFind1,bFind2;
	bFind2=false;
	for(i=nStartOrder;i>nOrder-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好
	
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
	
		//if(ret>0.25||ret<-0.25){

		if(ret>0.22||ret<-0.22){//2022 针对国内A股的数据，yahoo财经经常数据出错，通常是漏输了一段时间的数据，所以必须予以验证
			bFind1=true;
			//break;
			
	
			return -1;
		}

		if(ret>0.055||ret<-0.055){
			bFind2=true;
			
			
		}

		nTodayMoney=  MyAbs(((float)OneStock[i].close/1000))*OneStock[i].volume;
		if(nTodayMoney<250000.00){
		//	return -1; //2020
		}
		//if(nTodayMoney<100000.00)return -1;
		
	}
	if(bFind2==false){
	//	return -1;
	}
	return 1;

	//20210624屏蔽
	//if(strstr(code,"CVAC")!=NULL){
	//	i=0;
	//}

//	if(OneStock[nOrder].day6_profit<-0.12)return 0;

	ret=(float)OneStock[nOrder].day6_minus_rank/(OneStock[nOrder].day6_minus_rank+OneStock[nOrder].day6_minus_rank_opp);
//	if(ret>0.08)return 0;

	nGap=30;
		nStartOrder=nOrder;
		for(i=nStartOrder;i>=nOrder-nGap;i--){
			//ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
			ret=MyAbs((float)(OneStock[i].close)/OneStock[i-1].close);
			//if(ret>3.0||ret<0.33){
			if(ret>5.0||ret<0.2){
				
				return 0;
			}
		}

	return 1;//20210624




	//nTodayMoney=  ((float)OneStock[nOrder].close/1000)*OneStock[nOrder].volume;
	//if(nTodayMoney<100000000.00)return -1;
	//if(OneStock[nOrder].close>50000)return -1;


    float gap_need;
	gap_need=0.0;
	//if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int*4)return -1;
	if(OneStock[nOrder].close>=gn_ctrl_LowPriceLimit_int*4)gap_need=0.1;
	else if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int*4&&OneStock[nOrder].close>=gn_ctrl_LowPriceLimit_int)gap_need=0.12;
	else gap_need=0.15;


	gap=0.0;
	for(i=0;i<2;i++){
		ret=MyAbs((float)(OneStock[nOrder-i].max-OneStock[nOrder-i].min)/OneStock[nOrder-i].min);
		gap+=ret;
	}
	gap=gap/2;
//	if(gap<gap_need)return -1;

	//if(bFind1==true)return -1;
//	return 1; //20202020 取消UnifyVerifyHistory的限制
	

	

	nTodayProfitLimit=0.2;
	//if(nSellGap==1){//||nMode==80){//||nSellGap==2){
	if(nSellGap==1
		||nMode==86
		||nMode==85
		||nMode==84
		||nMode==83
		||nMode==82
		||nMode==81
		||nMode==80){
		//||nMode==1){//||nSellGap==2){
		nGap=30;
		//nTodayProfitLimit=0.025;
		nTodayProfitLimit=-0.05;//0.08;
		nLowLimit=-0.12;

	}

	else {
		nGap=30;
		nTodayProfitLimit=-0.05;
		nLowLimit=-0.12;
	}



//	if(nStockLen<50)return -1;
	

	
	

		
	/****每日数据校验*****/
		
	
	//是否除权校验

	int num;

	

	
	float nTodayProfit;

	//return 1;
	//if(nMode==32||nMode==96||nMode==38||nMode==34||nMode==35||nMode==33)return 1;//nStartOrder=nOrder-1;
//	if(nMode==32||nMode==96||nMode==38||nMode==34||nMode==35||nMode==33)nStartOrder=nOrder-1;
	//if(nMode==32||nMode==38||nMode==34||nMode==35||nMode==33||nMode==99||nMode==97||nMode==96)return 1;//nStartOrder=nOrder-1;
//	else nStartOrder=nOrder;
	
	nStartOrder=nOrder;

	num=0;
	bool bHighFind;
	float nMinRet;

	bHighFind=false;
	//bFlag=false;
	bFlag=true;
	bFlag1=true;
	nMinRet=0.0;


	//本日的-0.18非常关键！
	nTodayProfit=(float)(OneStock[nOrder].close-OneStock[nOrder-1].close)/MyAbs(OneStock[nOrder-1].close);	
	//if(nTodayProfit>-0.03)return -1;
	
	nGap=30;

	//nLowLimit=-0.07; //-0.07!!!//-0.18仍不能控制股票消失的风险，-0.12相对比较安全，也不影响收益程度; 

	nLowLimit=gn_ctrl_LowLimit;

	

	//nTodayProfitLimit=-0.06;
	
	//nTodayProfitLimit=-0.11;//-0.11 for LSE 
	nTodayProfitLimit=gn_ctrl_TodayProfitLimit;

	

	if(nMode==99){
		//nTodayProfitLimit=-0.04;
		//return 1;
		i=0;
	}

//	11,10,12,15,16,17
	if(nMode==11
		||nMode==10
		||nMode==12
		||nMode==15
		||nMode==16
		||nMode==17){
	//	nLowLimit=-0.18;x
//nTodayProfitLimit=-0.03;
	}

	
	if(nMode==50){
	//方法Tactic50Condition打开这个开关,可置为0.3
		nTodayProfitLimit=0.3;
	}

	if(nMode==49){
		nLowLimit=-0.9;
		nTodayProfitLimit=0.3;
	}



	/*int nFloatNum;
	nFloatNum=0;
	for(i=nStartOrder;i>=nOrder-20;i--){
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
		if(ret>0.08||ret<-0.08){
			nFloatNum++;
			
		}
	}
	if(nFloatNum<2)return -1;*/
//如果合股或拆股，下降或上升过猛，提前退出 //其实，不用屏蔽，本身就有填权趋势
/*	for(i=nStartOrder;i>=nOrder-20;i--){
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
		if(ret>0.8||ret<-0.8){
			return -1;
		}
	}*/


	int nMethodType,nDirectionType;
	//int nVibrationType;

	char sSource[32];
	
	nMethodType=0;
	nDirectionType=0;
	for(i=0;i<RULE_MAX;i++){
		if(gScene_SellRule[i].mode==nMode){
			nMethodType=gScene_SellRule[i].method_type;
			nDirectionType=gScene_SellRule[i].direction_type;
		//	nVibrationType=gScene_SellRule[i].vibration_type;
			strcpy(sSource,gScene_SellRule[i].source);
			if(strstr(gScene_SellRule[i].comments,"期权")!=NULL){//20202020  如果是期权，就提前结束判断
				return 1;
			}
			break;

		}
	}

	if(strcmp(sCurSource,sSource)!=0){
		return -1;
	}
	/*if(strstr(code,"Test")!=NULL){
		if(nMethodType!=2){
			i=0;
			return -1;
		}
	}
	else {
		if(nMethodType==2){
			i=0;
			return -1;
		}
	
	}*/

	if(nMethodType==2){
		nTodayProfitLimit=0.05;
		nLowLimit=-0.5;
			//break;
		
	}
	
	float szzs_ret;	
	float ret2;
	bool bFind;
	bool bPass;
	
	bPass=false;

	if(nTodayProfit<nTodayProfitLimit)bPass=true;

	//if(nMethodType==99)nMethodType=10;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	
	if(nDirectionType==0){
	//	if(szzs_ret<-0.015)return -1;
	}
	else{
	//if(szzs_ret>0.015)return -1;
	
	}

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret>0.013)return 0;





	/*if(OneStock[nOrder].close>-25000){// 条件1
				//just return -1;
		}
		bFind=false;// 条件2
		for(i=0;i<4;i++){
		
			ret=(float)(OneStock[nOrder-i].close-OneStock[nOrder-i-1].close)/MyAbs(OneStock[nOrder-i-1].close);
			//if(ret>0.02&&ret<0.06){
			if(ret>0.02){
				bFind=true;
				break;
			}
		}
*/

//ret=(float)OneStock[nStartOrder].volume/OneStock[nStartOrder-1].volume;
		//if(ret<0.8)return -1;
//if(ret<1.5)return -1;


if(nDirectionType==1)nMethodType=10;

//if(nDirectionType==0)nMethodType=10;
if(nMethodType!=99){
	//左侧买入
	if(nDirectionType==0){
		bPass=true;

				
		//if(OneStock[nOrder].aver20_minus_rank_opp<150)return -1;
		//if(OneStock[nOrder].day6_minus_rank_opp>100)return -1;

	
		//just if(bFind==false)return -1;
		szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
		if(szzs_ret<-0.0012)return -1;// 条件3 //应该是<-0.0012!!!
	//	if(szzs_ret<-0.0012||szzs_ret>0.002)return -1;// 条件3 //应该是<-0.0012!!!

		/*bFind=false;
		for(i=0;i<5;i++){
			ret=(float)(OneStock[nOrder-i].close-OneStock[nOrder-i-1].close)/MyAbs(OneStock[nOrder-i-1].close);
			//if(ret>0.02&&ret<0.06){
			if(ret>0.06){
				bFind=true;
				break;
			}
		}
		if(bFind==false)return -1;

*/
	//	ret=(float)(OneStock[nOrder].close-OneStock[nOrder-7].close)/MyAbs(OneStock[nOrder-7].close);
	//	if(ret>-0.0)return -1;
	//	ret=(float)(OneStock[nOrder-7].close-OneStock[nOrder-14].close)/MyAbs(OneStock[nOrder-14].close);
	//	if(ret>-0.0)return -1;
	//	ret=(float)(OneStock[nOrder-14].close-OneStock[nOrder-21].close)/MyAbs(OneStock[nOrder-21].close);
	//	if(ret>-0.0)return -1;
		//ret=(float)(OneStock[nOrder-15].close-OneStock[nOrder-20].close)/MyAbs(OneStock[nOrder-20].close);
		//if(ret>-0.0)return -1;



		int nTotalStocks;
		for(i=0;i<3;i++){// 条件4
			if(OneStock[nOrder-i].aver20_3_minus_rank<=0){return -1;}
			nTotalStocks=OneStock[nOrder-i].aver20_3_minus_rank+OneStock[nOrder-i].aver20_3_minus_rank_opp;
			ret=(float)OneStock[nOrder-i].aver20_3_minus_rank/nTotalStocks;
			
			if(ret<0.006)return -1;
		}
	}
	else {
		
		bPass=true;

		/*bFind=false;
		for(i=0;i<20;i++){
			ret=(float)(OneStock[nOrder-i].max-OneStock[nOrder-i-1].close)/MyAbs(OneStock[nOrder-i-1].close);
			if(ret>0.09){bFind=true;break;}
		}
		if(bFind==false)return -1;*/

		/*bFind=false;// 条件2
		for(i=0;i<4;i++){
		
			ret=(float)(OneStock[nOrder-i].close-OneStock[nOrder-i-1].close)/MyAbs(OneStock[nOrder-i-1].close);
			//if(ret>0.02&&ret<0.06){
			if(ret>0.02){
				bFind=true;
				break;
			}
		}
		if(bFind==false)return -1;
*/
		bFind=false;// 条件2
		for(i=0;i<5;i++){
		
			ret=(float)(OneStock[nOrder-i].max-OneStock[nOrder-i].close)/MyAbs(OneStock[nOrder-i].close);
			//if(ret>0.02&&ret<0.06){
			if(ret>0.04){
				bFind=true;
				break;
			}
		}
		if(bFind==false)return -1;

	
		float  szzs_ret1;
	
	//	ret=OneStock[nOrder].aver20_3_profit-OneStock[nOrder-4].aver20_3_profit;
		//if(ret>0.0){
		//	return -1;
		//}

		//szzs_ret1=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
		//ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);
		//if(ret<-0.04){
			//return -1;
		//}


		szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
		if(szzs_ret>0.002){//0.0015是657所用
			return -1;
		}// 条件3
		int nTotalStocks;
		for(i=0;i<3;i++){//3
			if(OneStock[nOrder-i].aver20_3_minus_rank_opp<=0){return -1;}
			nTotalStocks=OneStock[nOrder-i].aver20_3_minus_rank+OneStock[nOrder-i].aver20_3_minus_rank_opp;
			ret=(float)OneStock[nOrder-i].aver20_3_minus_rank_opp/nTotalStocks;
	
			if(ret<0.006)return -1;// 条件4  //0.006 20090507将其关闭
		}



		int Aver3[GP_LONG];
		//GetAver(OneStock,Aver3,nOrder,20);
		//ret=(float)(Aver3[nOrder]-Aver3[nOrder-1])/MyAbs(Aver3[nOrder-1]);
		//if(ret>0.0)return -1;// 条件3 //应该是<-0.0012!!!


	}
}
else{
	if(OneStock[nOrder].day_minus_rank_opp<=0){return -1;}
	bPass=true;
	
}
	/*bFind=false;
	for(i=3;i<6;i++){
		
		ret=(float)(OneStock[nOrder-i].max-OneStock[nOrder-i-1].close)/MyAbs(OneStock[nOrder-i-1].close);
		//if(ret>0.02&&ret<0.06){
		if(ret>0.02){
			bFind=true;
			break;
				
				
		}
	}
	if(bFind==false)return -1;*/



	if(nMethodType==9){
		//bPass=true;//???
		if(nTodayProfit>-nTodayProfitLimit)bPass=true;
		if(nTodayProfit<nTodayProfitLimit)bPass=false;
	}
	if(nMethodType==0){
		//bPass=true;//???
		
		if(nTodayProfit>nTodayProfitLimit)bPass=false;
	}
	if(nMethodType==10){
		//bPass=true;//???
		
		//if(nTodayProfit>-0.03)bPass=false;
	}

	//当日下降不可太猛!!!! 	
	/*if(nMethodType==0){
		if(nDirectionType==0){
			if(OneStock[nOrder].day_minus_rank<100&&OneStock[nOrder].day_minus_rank>-1)bPass=true; //<100 
			if(OneStock[nOrder].day_ext_minus_rank<15&&OneStock[nOrder].day_ext_minus_rank>-1)bPass=true;
		}
		else{
			//if(OneStock[nOrder].day_ext_minus_rank_opp<15&&OneStock[nOrder].day_ext_minus_rank_opp>-1)bPass=true;
		//	if(OneStock[nOrder].day_minus_rank_opp<100&&OneStock[nOrder].day_minus_rank_opp>-1)bPass=true; //<100 
		}
		
		//if(OneStock[nOrder].aver20_3_minus_rank<200&&OneStock[nOrder].aver20_3_minus_rank>-1)bPass=true;
		//if(OneStock[nOrder].day6_minus_rank<50&&OneStock[nOrder].day6_minus_rank>-1)bPass=false;
		
	}*/

	//暂时屏蔽
	//if(OneStock[nOrder].day_minus_rank<200&&OneStock[nOrder].day_minus_rank>-1){
		//	bPass=true;
	//	}

	/*if(OneStock[nOrder].day_ext_minus_rank<50&&OneStock[nOrder].day_ext_minus_rank>-1){
        bPass=true;
	}

	if(OneStock[nOrder].aver20_3_minus_rank<50&&OneStock[nOrder].aver20_3_minus_rank>-1){
        bPass=true;
	}
	if(gb_ctrl_UseRankingMode==false){
		if(ret<nTodayProfitLimit)bPass=true;
		else bPass=false;
	}
	*/




	
	/*if(gb_ctrl_TodayLowBuy){//&&nMode!=90){
		ret=(float)(OneStock[nOrder].close-OneStock[nOrder-1].close)/OneStock[nOrder-1].close;
		if(ret>nTodayProfitLimit
			&&(OneStock[nOrder].day_ext_minus_rank>50||OneStock[nOrder].day_ext_minus_rank<-1))return -1;
			
		if(gb_ctrl_UseRankingMode==false){
			if(ret>nTodayProfitLimit)return -1;
		}
			

	}*/

	
	/*if(ret>-0.06){
		i=0;
	}*/

	//if(gb_ctrl_UseOppositePrice==true)return 1;
//	if(OneStock[nOrder].close<0)return 1;

	char namebuf[128];
	float nDownValue;
	/*if(strcmp(GetStockSymbolName(code,namebuf),"TSX")==0){
		nDownValue=-1500000.0;
	}
	else {
		nDownValue=-2500000;//-2500000.0;
	}*/
	//nDownValue=-3250000!!!
	
	//nDownValue=-3250000;
	nDownValue=gn_ctrl_DownValue;


	/*float nTotalMoney11;
	float ret11;
	for(i=nStartOrder;i>=nOrder-nGap;i--){
		ret11=(float)(OneStock[i].close-OneStock[i-7].close)/OneStock[i-7].close;
			//nTotalMoney=((float)OneStock[i].close/1000)*(OneStock[i].volume+OneStock[i-6].volume)/2*ret1;
		nTotalMoney11=((float)OneStock[i].close/1000)*OneStock[i].volume*ret11;
		if (nTotalMoney11<nDownValue){//-2500000.00
			return 1;
			
		}
	}*/



	
	if(bPass==false){
		return -1;
	}
	
	
	int Aver10[GP_LONG];
	GetAver(OneStock,Aver10,nOrder,20);
	
	//if(ret1<nTodayProfitLimit)bPass=false;
	//ret=(float)(OneStock[nOrder].close-Aver10[nOrder])/MyAbs(Aver10[nOrder]);
	//if(ret<-0.2)bPass=true;	 //2017

	

	

	if(nMode==49)return 1;
	
	//条件0: 对于调整类型的方法，防止本日成交量过小，效果很好	
	/*if(nMethodType==0){ 
		ret=(float)OneStock[nStartOrder].volume/OneStock[nStartOrder-1].volume;
		//if(ret<0.8)return -1;
		if(ret<0.8){
			return -1;
		}
	}*/

	

	//条件1:处理日升值过大,防止合股或其他突升情况，因为升值过快导致下跌时卖盘积累不足和近期不再上涨 
	//该条件已经移到前面了
	//if(nMethodType==0){ //222
		for(i=nStartOrder;i>=nOrder-nGap;i--){
			ret=(float)(OneStock[i].close-OneStock[i-2].close)/MyAbs(OneStock[i-2].close);
			if(ret>0.5||ret<-0.5){
				return -1;
			}
		}
	//}

		
	//条件2：处理日降值过小,对调整、震荡类型也都有效
	//nTodayMoney=  ((float)OneStock[nStartOrder].close/1000)*OneStock[nStartOrder].volume;
	//if(nTodayMoney<2500000.00)return -1;//!!!20160522

	//if(nMode<20&&nMode>=10){
	//		if(nTodayMoney<2500000.00)return -1;
	//}
	
////	return 1;		//影响到：54900


//	return 1;
	//条件3:对20线过低时，前面若已出现一次小反弹，表明多方已努力过但失败，则此时不应买入
	
	int nUp; //影响到：159000
	//if(nMethodType==0){ //111
		nUp=0;
		for(i=nStartOrder;i>=nOrder-3;i--){ //-3!!!
			ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
			if(ret>0.0)nUp++;
		}
		ret=(float)(OneStock[nStartOrder].close-Aver10[nStartOrder])/MyAbs(Aver10[nStartOrder]);
		if(ret<-0.3&&nUp==1){
			return -1;
		}
	
		if(ret>0.22){
			return -1;//条件4:对20线过高，会触发反方向调整，也不可以买
		}
//	}


	

	//if(ret>0.18)return -1;//条件4:对20线过高，会触发反方向调整，也不可以买


	//if(OneStock[nStartOrder].volume<OneStock[nStartOrder-1].volume)return -1;
	//if(OneStock[nStartOrder-1].volume<OneStock[nStartOrder-2].volume)return -1;

	//补充的测试条件
	
	/*int nGap1;
	float ret1;
	nGap1=3;
	//ret=(float)(OneStock[j-nGap].close-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>-0.04)return 0;
	ret=0.0;
	for(i=0;i<=nGap1;i++){
	//for(i=nStartOrder;i>=nStartOrder-nGap1;i--)
		ret1=(float)(OneStock[nStartOrder-i].close-Aver10[nStartOrder-i])/Aver10[nStartOrder-i];
		ret+=ret1;
	}
	ret=ret/nGap1;
	if(ret<-0.18)return -1;*/

	/*if(nMethodType==0&&nMode!=565){
		for(i=nStartOrder-1;i>nOrder-3;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好
	
			ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
	
			if(ret>0.0)return -1;
		
		}
	}*/
	/*条件5
	bool bFind;
	if(nMethodType==1){ 
		bFind=false;
		for(i=1;i<8;i++){
			ret=(float)(OneStock[nStartOrder].close-Aver10[nStartOrder-i])/Aver10[nStartOrder-i];
			if(ret>0.17){bFind=true;break;}
		}
		if(bFind==true)return -1;
	}
*/

		//if(OneStock[nOrder].aver20_3_minus_rank<550||OneStock[nOrder].aver20_3_minus_rank_opp<550){//1200,550
	/*//	if(OneStock[nOrder].aver20_3_minus_rank<550||OneStock[nOrder].aver20_3_minus_rank_opp<550){//1200,550
		
	//if(OneStock[nOrder].aver20_3_minus_rank<25||OneStock[nOrder].aver20_3_minus_rank_opp<25){//1200,550

		//if(OneStock[nOrder].aver20_3_minus_rank<600||OneStock[nOrder].aver20_3_minus_rank_opp<600){//1200,550
//		if(OneStock[nOrder].test_rank<550||OneStock[nOrder].test_rank_opp<550){//1200
			//if((OneStock[nOrder].aver20_3_minus_rank<550&&OneStock[nOrder].aver20_3_minus_rank>30)||
			//	(OneStock[nOrder].aver20_3_minus_rank_opp<550&&OneStock[nOrder].aver20_3_minus_rank_opp>30)){//1200,550
			i=0;
		}
		else {
			if(nMode!=266||
				nMode!=261||
				nMode!=264||
				nMode!=269||
				nMode!=990
				)return -1;
		}*/




	//条件4:正常条件的过滤与适当放宽

	//gn_ctrl_MinValueLimit

	//	return 1;


	/*	bFind=false;
	if(OneStock[nOrder].close<0){
		for(i=nStartOrder;i>nOrder-8;i--){
			ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
			if(ret>0.1){bFind=true;break;}
		}
		if (bFind==false)return -1;


	}*/

	/*nGap=20; //原本是16 后20
	for(i=nStartOrder;i>nOrder-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好
	
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
	
		//if(ret>0.25||ret<-0.25){

		if(ret>0.25||ret<-0.25){
			return -1;
		}

		nTodayMoney=  MyAbs(((float)OneStock[i].close/1000))*OneStock[i].volume;
		if(nTodayMoney<250000.00){
			return -1;
		}
		//if(nTodayMoney<100000.00)return -1;
		
	}*/
	
	//	影响到:195000
	bFlag=true;		
	int n;


	//	if(nMethodType==99){
	//		return 1;

	//	}
//ret=MyAbs(((float)OneStock[i].close/1000))*OneStock[i].volume;
		//if(gb_ctrl_UseOppsitePrice==false){
		
		//if (ret<20000000.00)return -1;

	//return 1;
	
	for(i=nStartOrder;i>nOrder-nGap;i--){//5->-0.12 //3->-0.15
	//for(i=nOrder;i>=nOrder-20;i--){//5->-0.12 //3->-0.15
		if(OneStock[i].close<OneStock[i].min||
			OneStock[i].close>OneStock[i].max){
			return -1;
		}
		


		if(OneStock[i].close>1000)bHighFind=true; //不买1.0元以下股票
		
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);
		if(ret<nMinRet)nMinRet=ret;
				
		

		//ret>0.25 非常关键！原因是若已经大涨发力过，再大涨很难了//另外,本日的-0.18非常关键！
		/*if(ret>0.25){
			return -1;
		}
		if(ret<-0.25){  
	
			bFlag=false;
			break;
			
		}*/
		float nTotalMoney,nMoneyLoss,nTotalMoney1;
		float ret_a,ret2;
		/*ret1=(float)(OneStock[i].volume)/OneStock[i-1].volume;
		if(ret1>3.0){
			break;
		}*/

		/*nTotalMoney=0.0;
		for(n=0;i<7;n++){
			ret1=(float)(OneStock[i-n].close-OneStock[i-7].close)/OneStock[i-7].close;
			nTotalMoney+=((float)OneStock[i-n].close/1000)*OneStock[i-n].volume*ret1;
		}
		if (nTotalMoney<-2500000.00){
				break;
			
		}*/

		
		/*nTodayMoney=  ((float)OneStock[i].close/1000)*OneStock[i].volume;
		ret=(float)(OneStock[i].close-Aver10[i])/Aver10[i];
		if(ret>0.03&&nTodayMoney>20000000.00)break;*/
		

		//需考察前几天单日成交额价值过低的情形
		//原则是，这几天价格跌多少百分比，要求当天成交总价需符合：（当今后跌同样比例时，今天买盘的损失值需大于一定的数值），使得有力量反扑
		
		

		ret_a=(float)(OneStock[i].close-OneStock[i-7].close)/MyAbs(OneStock[i-7].close);//7
		nTotalMoney=MyAbs(((float)OneStock[i].close/1000))*OneStock[i].volume*ret_a;

		//if(gb_ctrl_UseOppsitePrice==false){
		
		if (nTotalMoney<nDownValue)	break; //提前锁定，本次符合条件
		 
			

	

		nTotalMoney=MyAbs(((float)OneStock[i].close/1000))*OneStock[i].volume;
		//if(gb_ctrl_UseOppsitePrice==false){
		
		if (nTotalMoney>20000000.00)break;
		
	
		
		//if(nMode==2&&nTotalMoney>3000000.00){
		//	break;
		//}
		
		//ret1=(float)OneStock[i].volume/OneStock[i-1].volume;
		//if(ret1>10.0)break;

		/*nTotalMoney=(((float)OneStock[i].close/1000)*OneStock[i].volume)/1000000;
		ret2=ret1/nTotalMoney;
		if (ret1<-0.15&&ret2>-0.05){//-2500000.00
			break;
		}*/

		//ret2=(float)(OneStock[i-1].close-OneStock[i-7-1].close)/OneStock[i-7-1].close;
		//if(ret1+ret2>0.02)break;
		//-0.18/0.25 直接找		
	/*	if (ret<nLowLimit){  
				bFlag=false;
				break;
		}*/
		if(OneStock[i].close>0){
			if (ret<nLowLimit){  
				bFlag=false;
				break;
			}
		}
		else {
			if (ret<nLowLimit){  //-0.3
				bFlag=false;
				break;
			}
		}
	
		
	}

	
	gn_Value2=nMinRet; //最终排序用，非常关键

	//ret=(float)(OneStock[nOrder].close-OneStock[nOrder-10].close)/OneStock[nOrder-10].close;
	//gn_Value2=ret;
	//if (bFlag==false&&bFlag1==false)return -1; //调试点
	if (bFlag==false)return -1; //调试点

	if(bHighFind==false){
		//return -1;
	}
	

//2.  相反校验
/*	int num;
	num=0;
	for(i=nOrder;i>nOrder-30+1;i--){
			if(OneStock[i].close<OneStock[i].min||
			OneStock[i].close>OneStock[i].max)return -1;

		
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/OneStock[i-1].close;
		//if (ret<-0.22)return -1;
		if (ret<-0.25){  //-0.18
			num++;
			if(num>=1)return -1;
		}
	}*/
	//if (bFlag==false)return -1;
/*
	for(i=nOrder;i>nOrder-30+1;i--){
		if(OneStock[i].close<OneStock[i].min||
			OneStock[i].close>OneStock[i].max)return -1;

		
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/OneStock[i-1].close;
	//	if (ret<-0.3||ret>-0.18){ //20130516
		if (ret<-0.3){  //-0.18
			bFlag=false;break;
		}
	}
	if (bFlag==false)return -1;



	bFlag=true;
	
	for(i=nOrder;i>nOrder-30+1;i--){
		if(OneStock[i].close<OneStock[i].min||
			OneStock[i].close>OneStock[i].max)return -1;

		
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/OneStock[i-1].close;
		if (ret<-0.18){ //20130516
		//if (ret<-0.2){
			bFlag=false;return -1;
		}
	}
	if (bFlag==true)return 1;*/

//实验
	/*for(i=nOrder;i>nOrder-10+1;i--){
		if(OneStock[i].close<OneStock[i].min||
			OneStock[i].close>OneStock[i].max)return -1;

		
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/OneStock[i-1].close;
	//	if (ret<-0.3||ret>-0.18){ //20130516
		if (ret<-0.18){  //-0.18
			bFlag=false;break;
		}
	}
	if (bFlag==false)return -1;
*/

	return 1;

}

/* 改进：可向前追溯250天
时间:2006年4月2日
   */
void GetAver_old(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	for(m=0;m<GP_LONG;m++)Aver[m]=0;
	for(m=j-250;m<=j;m++) //改进
	{
		if(m==j-23){
			m=m;
		}
		if(m<0)continue;//改进
		if(m-(nDay-1)<0)continue; //改进
		
		for(i=m-(nDay-1);i<=m;i++)
		{
		
			Aver[m]+=OneStock[i].close;
		}
		Aver[m]=Aver[m]/nDay;
	}
}



void GetAver(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	memset(Aver,0,GP_LONG*sizeof(int));
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;

	for(m=j;m>=nDay-1;m--) 
	
	//for(m=j;m>=GP_LONG-nDay;m--) 
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=OneStock[m-i].close;
		}
		Aver[m]=Aver[m]/nDay;
	}
}

void GetAver_Float(float Org[],float Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	
	
	
	for(m=0;m<GP_LONG;m++)Aver[m]=0.0;

	for(m=j;m>=nDay-1;m--) 
	
	//for(m=j;m>=GP_LONG-nDay;m--) 
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=Org[m-i];
		}
		Aver[m]=Aver[m]/nDay;
	}
}

void GetAverMax(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	memset(Aver,0,GP_LONG*sizeof(int));
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;

	for(m=j;m>=nDay-1;m--) 
	
	//for(m=j;m>=GP_LONG-nDay;m--) 
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=OneStock[m-i].max;
		}
		Aver[m]=Aver[m]/nDay;
	}
}




void GetDiff(TStockOneDay OneStock[],float Diff[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	memset(Diff,0,GP_LONG*sizeof(float));
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;

	for(m=j;m>=nDay-1;m--) 
	
	//for(m=j;m>=GP_LONG-nDay;m--) 
	{
		
		Diff[m]=(float)(OneStock[m].close-OneStock[m-nDay].close)/MyAbs(OneStock[m-nDay].close);
	}
}

void GetAverMin(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	memset(Aver,0,GP_LONG*sizeof(int));
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;
	for(m=j;m>=nDay-1;m--) //改进
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=OneStock[m-i].min;
		}
		Aver[m]=Aver[m]/nDay;
	}
}

int GetAverOneDay(TStockOneDay OneStock[],int j,int nDay)
{
	int i,m;
	int nAver;

	if(j<nDay-1)return 0;
	nAver=0;
	for(i=0;i<=nDay-1;i++)
	{
		nAver+=OneStock[j-i].close;
	}
	nAver=nAver/nDay;

	return nAver;
	
}

void GetAverVol(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)Aver[m]=0;
	
	for(m=j;m>=nDay-1;m--) //改进
	{
		if(m==j-23){
			m=m;
		}
		
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=OneStock[m-i].volume/10000;
		}
		Aver[m]=Aver[m]/nDay;
	}
}

void GetAverTotal(TStockOneDay OneStock[],float Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	memset(Aver,0,GP_LONG*sizeof(float));
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;
	for(m=j;m>=nDay-1;m--) //改进
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=((float)(OneStock[m-i].close)/1000)*OneStock[m-i].volume;
		}
		Aver[m]=Aver[m]/nDay;
	}
}

float GetAverTotalOneDay(TStockOneDay OneStock[],int j,int nDay)
{
	int i,m;
	float nAver;

	if(j<nDay-1)return 0;
	nAver=0.0;
	for(i=0;i<=nDay-1;i++)
	{
		nAver+=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
		//nAver+=OneStock[j-i].close;
	}
	nAver=nAver/nDay;

	return nAver;
	
}


void GetHistoryVolatility(TStockOneDay OneStock[],float nVolatility[],int j,int nDay)
{
	int i,m;

	float ret;
	float nAver,nHV;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)nVolatility[m]=0.0;

	//nHV_Gap=10;
	for(m=j;m>=nDay-1;m--){ //改进
		nAver=0.0;
		for(i=0;i<nDay;i++){
			ret=log((float)(OneStock[m-i].close)/(float)(OneStock[m-i-1].close));
			
			
			nAver+=ret;	
		}
		nAver/=nDay;

		nHV=0.0;
		for(i=0;i<nDay;i++){
			ret=log((float)(OneStock[m-i].close)/(float)(OneStock[m-i-1].close));
			
			ret=(ret-nAver)*(ret-nAver);
			nHV+=ret;
			
		}
		nHV/=nDay;

		nVolatility[m]=sqrt(nHV);
	}
}
	
void GetCorrectedVolatility(TStockOneDay OneStock[],float nVolatility[],int j,int nDay)
{
	int i,m;

	float ret,ret1;
	float nAver,nHV;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)nVolatility[m]=0.0;

	//nHV_Gap=10;
	for(m=j;m>=nDay-1;m--){ //改进
		nAver=0.0;
		for(i=0;i<nDay;i++){
			ret=(float)(OneStock[m-i].close)/(OneStock[m-i-1].close);
			//if(ret1>1.1)ret1=1.1;
			//if(ret1<0.9)ret1=0.9;
			if(ret>1.04)ret=1.04;
			if(ret<0.96)ret=0.96;
			ret=log(ret);
			
			
			nAver+=ret;	
		}
		nAver/=nDay;

		nHV=0.0;
		for(i=0;i<nDay;i++){
			//ret=log((float)(OneStock[m-i].close)/(float)(OneStock[m-i-1].close));
			//if(ret>log(1.1))ret=log(1.1);
			//if(ret<log(0.9))ret=log(0.9);
			
			ret=(float)(OneStock[m-i].close)/(OneStock[m-i-1].close);
			if(ret>1.04)ret=1.04;
			if(ret<0.96)ret=0.96;
			ret=log(ret);
			
			ret=(ret-nAver)*(ret-nAver);
			nHV+=ret;
			
		}
		nHV/=nDay;

		nVolatility[m]=sqrt(nHV);
	}
}
	


/*
bool SellCheckAndRecord_old(char * code,int nCurPrice,int nCurBuyVolume,int nCurSellVolume)
{
	
	int i,j,num;
	float realprice;
	int nDayGap;
	char buf[16];
	int year,month,day,buyday;
	CSellType selltype;

	
	for(j=0;j<g_nAccountStockNum;j++)
	{
		if(strcmp(gAccountStock[j].code,code)==0)break;
	}
	if(j==g_nAccountStockNum)return false;

	gAccountStock[j].curprice=nCurPrice;
	gAccountStock[j].curbuyvolume=nCurBuyVolume;
	gAccountStock[j].cursellvolume=nCurSellVolume;


	if(gAccountStock[j].usecount==0)return false;
	if(strcmp(gAccountStock[j].name,"********")==0)return false;
	//剩下的应为可卖情况

	sscanf(gAccountStock[j].buyday,"%4d%2d%2d",&year,&month,&day);
	buyday=GetDayFromCalc(year,month,day);


	for(i=0;i<gScene_nSzzsIndexTotal;i++)
	{
		if(gScene_SzzsIndex[i].day==buyday)
		{
			nDayGap=gScene_nSzzsIndexTotal-1-i;
		}
	}
	
	//确定该股规则
	for(num=0;num<RULE_MAX;num++)
	{
		if(gScene_SellRule[num].mode==gAccountStock[j].mode)break;
	}
	int nProfitPrice,nEscPrice;
	nProfitPrice=gAccountStock[j].sellprice;//gAccountStock[j].buyprice*(1+gScene_SellRule[num].profit);
	nEscPrice=gAccountStock[j].escprice;//gAccountStock[j].buyprice*(1-gScene_SellRule[num].escprofit);

	switch(gAccountStock[j].flag)
	{
		case 2:
		case 3:
		case -2:
		case -3:
			return false;
			break;
		case 0:
			
			if(nCurPrice<nEscPrice)//逃逸时不分任何时间、不必跟踪
			{
				//gAccountStock[j].selltype=SELL_ESC;
				gAccountStock[j].flag=-2;
				return true;
			}
			//gAccountStock[j].selltype=NO_SELL;
			selltype=NO_SELL;
			if(nCurPrice>=nProfitPrice)selltype=SELL_PROFIT;
			if(nDayGap>=gScene_SellRule[num].sellgap)selltype=SELL_END;
			if(selltype!=NO_SELL)
			{
				//if(g_nMinute>232){
				if(g_nMinute>185){
					gAccountStock[j].flag=-2;
//					WriteAccount();
					return true;//最后8分钟不必跟踪,直接卖出
				}
				else {
					gAccountStock[j].flag=-1;//启动跟踪
					gAccountStock[j].curmaxprice=nCurPrice;
//					WriteAccount();
				}
				return false;
			}
			break;
		case -1:
			if(g_nMinute>185)//232){
			{
				gAccountStock[j].flag=-2;
//				WriteAccount();
				return true;//最后8分钟不必跟踪,直接卖出
			}
			if(nCurPrice<gAccountStock[j].curmaxprice*0.996&&
				nCurBuyVolume<nCurSellVolume*1.1)
			{
				gAccountStock[j].flag=-2;
//				WriteAccount();
				return true;
			}
			if(gAccountStock[j].curmaxprice<nCurPrice)
				gAccountStock[j].curmaxprice=nCurPrice;
			return false;
			break;
			//if(strcmp(gAccountStock[j].checkday,"********")==0)return NO_SELL;
	}
	
}

*/




int CheckdAllStock(struct TStockName * pStock,int nTotalStock,int nEndDay,bool bToEnd)
{
	int nNum=0;
	/*int nTotal;
	char filebuf[128];
	int i,j,nOrder;
	struct TStockOneDay OneStock[GP_LONG];
	int nStartDay;
	int nRecentSpan=GP_SPAN/8;
	int nRecentDay;
	bool bFlag;
	int nTotalRecent;
	char sErrBuf[128];
	int nNum;
	FILE * fp;
	char code[33];
	int m1=0,m2=0,m3=0,m4=0;
	
	int m;
	int len;
	int nEnd;
	int nCurDayOrder;

	
	
	struct TStockName * pStockOrg;
	
		
	pStockOrg=pStock;

	//找到上证该天对应点，并往前多读32日
	


	nNum=0;
	m1=0,m2=0;
	for(j=0;j<nTotalStock;j++){
		//pStock->useflag=true;
		//pStock++;
		//nNum++;
		//continue;

		memcpy(code,pStock->code,6);
		code[6]='\0';
		if(strcmp(code,"600806")==0)	{
			j=0;
		}
		if(strcmp(code,"003351")==0)	{
			j=0;
		}
		
		if(code[0]!='0'&&code[0]!='6'){
			//fprintf(fp,"%s...not 0/6\n",code);
			pStock++;
			m1++;
			continue;
		}

		//全部读入
		//nTotal=GetDayDataFromLocal(code,OneStock,nStartDay,nEndDay);
		//nTotal=GetDayDataFromLocalFast(code,OneStock,nStartDay,nEndDay);
		//nTotal=GetDayDataFromLocalFast(code,OneStock,nStartDay,nMonthEnd);

		//先拷贝
		

		if(bToEnd==true)nEnd=GP_SPAN-1;
		else nEnd=GP_SPAN-2;

		if(pStock->onestock[nEnd].day!=nEndDay){
			//pStock->useflag=false;
			//fprintf(fp,"%s...今日停盘\n",code);
			pStock++;
			m2++;
			continue;
		}
		if(UnifyVerifyHistory(code,pStock->onestock,nEnd,pStock->stocklen,sErrBuf,gScene_SzzsIndex,gScene_nSzzsIndexTotal)<0){
			//fprintf(fp,"%s %s\n",code,sErrBuf);
			//pStock->useflag=false;
			pStock++;
			m3++;
			continue;
		}
		if(UnifyVerifyToday(code,pStock->onestock,nEnd,sErrBuf)<0){
//			fprintf(fp,"%s 今日校验不通过\n",code,sErrBuf);
			//pStock->useflag=false;
			pStock++;
			m4++;
			continue;
		}
//		if(pStock->order<50)continue;//!!!yjy
		
		//置标志
		pStock->bz='x';

		nNum++;
		pStock++;
	}
//	fclose(fp);*/
	
	return nNum;
}




//冒泡法排序
int OrganizeStockAll(struct TStockName * pStock,int nTotalStock)
{
	
	return 1;

}


void AnalyzeAll_Each_ChangeSellGap(int nStartDay,int nEndDay,char * pFile)
{

	
}



void AnalyzeAll_Each_ChangeProfit(int nStartDay,int nEndDay)
{


	
}




void AnalyzeAll_Each_ChangeEscProfit(int nStartDay,int nEndDay)
{
	
	
}



float MyAbs(float a)
{
	if(a>0)return a;
	else return -a;

}


/***********
功能:股票价格排序
检查日期:2006年3月19日
改进：TStockOneDay改为TOrgStockOneDay


/***********
功能:读入股票排序
检查日期:2006年3月19日
******/

void ReadDayOrder()
{

}





/***********
功能:得到当日上证指数增幅
检查日期:2006年3月19日
******/




/***********
功能:得到当日上证指数60日增幅
检查日期:2006年3月19日
******/


int CalcOrderPrice(float nPrice,int nCount)
{
	float nEmp;
	int nMoney;
	
	//印花税、佣金按0.002,委托1元
	nPrice-=1;

	nEmp=nPrice*nCount*0.0035;
	if (nEmp<10.0){
		nPrice=(nPrice*nCount-10)/nCount;
		nPrice/=1.002;
	}
	else nPrice/=1.004;

	nMoney=nPrice*1000;
	return nMoney;
}


float CalcRealPrice(int nPrice,int nCount)
{
	float nMoney,nEmp;
	float nPrice1;
	
	//印花税、佣金按0.002,委托1元
	nPrice1=(float)nPrice/1000;
	nMoney=1;
	
	nEmp=nPrice1*nCount*0.002;
	if (nEmp<10.0){
		nMoney+=10;
		nMoney+=nPrice1*nCount*1.002;
	}
	else nMoney*=nPrice1*1.004;

	nMoney/=nCount;
	return nMoney;
}

int GetBuyGrade(int nMode)
{
	int i;
	for(i=0;i<RULE_MAX;i++){
		if(gScene_SellRule[i].mode==nMode)return gScene_SellRule[i].buygrade;
	}
	return 10000;
}

int FindTotalSign(char * pSrc,const char * pSign)
{
	
	char * pStart,* pEnd;
	int num;
	int nTotal;

	
	num=0;
	nTotal=0;
	if(strlen(pSrc)==0){return 0;}
	
	//for(num=0;num<strlen(pSrc);num++){
	while(1){
		pEnd=strstr(pSrc,pSign);
		nTotal++;
		if(pEnd==NULL)break;
		pSrc=pEnd+1;
		
	}
	return nTotal;

}

char * FindStringBySignOrder(const char * pSrc,const char * pSign,int nOrder,char * pRes)
{
	
	const char* pStart;
	const char * pEnd;
	int num;
	
	pEnd = NULL;
	if(strlen(pSrc)==0){pRes=NULL;return NULL;}
	pStart=pSrc;
	for(num=0;num<=nOrder;num++){
		pEnd=strstr(pSrc,pSign);
		pStart=pSrc;	
		if(pEnd==NULL)break;
		
		
		pSrc=pEnd+1;
		
	}

	if(pEnd==NULL){
		if(num==nOrder){
			pRes=strcpy(pRes,pStart);
			return pRes;
		}
		else {strcpy(pRes,"");return NULL;}
	}
	pRes=strncpy(pRes,pStart,pEnd-pStart);
	pRes[pEnd-pStart]='\0';
	return pRes;
}

int FindStringOrder(char * pSrc,char * pSign,char * pSub)
{
	
	//char * pStart;
	int num;
	int i;
	char p[32];


	num=FindTotalSign(pSrc,pSign);
	
	for(i=0;i<num;i++){
		FindStringBySignOrder(pSrc,pSign,i,p);
		if(strcmp(pSub,p)==0)return i;

	}
	return -1;
}

void InsertStringByString(char * pSrc,char cSign,char * pSub,char * pBeat,char * pRes)
{
	
	char * pStart,* pEnd;
	int num;
	int i;
	char * p;
	char sSrcBak[1024],sSrc1[1024];

	char sBeatBak[64];
	char sSubBak[64];
	

	strcpy(sSrcBak,pSrc);

	sprintf(sBeatBak,"%s%c",pBeat,cSign);
	sprintf(sSubBak,"%s%c",pSub,cSign);

	int len1;
	int len2;
	

	len1=strlen(sSrcBak);

	if(sSrcBak[len1-1]!=cSign){ //0.将最后补上标志
		sprintf(sSrc1,"%c",cSign);
		strcat(sSrcBak,sSrc1);
	}

	if((p=strstr(sSrcBak,sSubBak))!=NULL){ //如果已经有了，就不再追加
		strcpy(pRes,pSrc);
		return ;
	}

	strcpy(pRes,"");
	if(pBeat==NULL){
		strcpy(pRes,sSrcBak);
		sprintf(sSrc1,"%s",pSub);
		strcat(pRes,sSrc1);
		return;
	}
	if((p=strstr(sSrcBak,sBeatBak))!=NULL){
		if(p==sSrcBak){//1.开始加入
			sprintf(pRes,"%s%c%s",pSub,cSign,pSrc);
		}
		else{//2.中间插入
			len2=p-sSrcBak;
			strncpy(pRes,pSrc,len2);
			pRes[len2]='\0';
			sprintf(sSrc1,"%s%c",pSub,cSign);
			strcat(pRes,sSrc1);
			strcat(pRes,p);
		}
	}
	else{ //3.最后追加
		strcpy(pRes,sSrcBak);
		sprintf(sSrc1,"%s",pSub);
		strcat(pRes,sSrc1);
		
	}

}


void MakeSysResultInOrder()
{
	
}

void MakeAccountTraceInOrder()
{
	int i,j;
	char buff1[128],buff2[128];
	long b1,b2;
	//struct TRecordStockDay tmp;

	//排序
	struct TAccountTrace tmp1;

	for(j=0;j<g_nAccountTraceNum;j++){
		for(i=j+1;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[j].code[0]=='6')sprintf(buff1,"6%s",gAccountTrace[j].code);
			else sprintf(buff1,"9%s",gAccountTrace[j].code);
			if(gAccountTrace[i].code[0]=='6')sprintf(buff2,"6%s",gAccountTrace[i].code);
			else sprintf(buff2,"9%s",gAccountTrace[i].code);

			b1=atoi(buff1);
			b2=atoi(buff2);
			if(gAccountTrace[i].day<gAccountTrace[j].day
				||(gAccountTrace[i].day==gAccountTrace[j].day&&atoi(buff2)<atoi(buff1))){
				tmp1=gAccountTrace[j];
				gAccountTrace[j]=gAccountTrace[i];
				gAccountTrace[i]=tmp1;
			}
		}
	}
}

void ShowAccountToFile_Vir(char * pFile,char * pFlag,int nEndDate)
{
	int i;
	char buf[4096];
	CString strShow;
	FILE *fp;
	char sRemind[128];


	fp=fopen(pFile,pFlag);
	
	
	/*if(strlen(g_sRemind)>0){
		fprintf(fp,"%s\n\n",g_sRemind);
	}
	if(strlen(g_sWarning)>0){
		fprintf(fp,"%s\n\n",g_sWarning);
	}*/
	//显示可买入
	
	g_nMoneyTotal_Vir=g_nMoneyUse_Vir;
	for(i=0;i<g_nAccountStockNum_Vir;i++)
	{
		if(MyAbs(gAccountStock_Vir[i].curprice)<0.01){
			//g_nMoneyTotal_Vir+=MyAbs(((float)(gAccountStock_Vir[i].buyprice)/1000))*gAccountStock_Vir[i].count;
			g_nMoneyTotal_Vir+=((float)(gAccountStock_Vir[i].curprice)/1000)*gAccountStock_Vir[i].count;
		}
		else{
			//g_nMoneyTotal_Vir+=MyAbs(((float)(gAccountStock_Vir[i].curprice)/1000))*gAccountStock_Vir[i].count;
			g_nMoneyTotal_Vir+=((float)(gAccountStock_Vir[i].curprice)/1000)*gAccountStock_Vir[i].count;
		}
	}
	g_nMoneyUnit_Vir=g_nMoneyTotal_Vir/g_nMaxBuyNum_Vir; 
	

	char sControl[9];
	//if(g_nMoneyPutRatio<1.0)strcpy(sControl,"减仓状态");
	//else strcpy(sControl,"正常状态");
	fprintf(fp,"\n当前日期：%d %s\n",nEndDate,sControl);
	
	
	fprintf(fp,"可用:%.2f 总资产:%.2f 可用股数:%d 资金单元:%.2f 今日限买:%d 已买:%d\n",
		g_nMoneyUse_Vir,g_nMoneyTotal_Vir,g_nCurUseAccount_Vir,
		gScene_Exchange.nMoneyUnit,gScene_Exchange.nMaxBuyNum,g_nCurBuyNum_Vir);
	
	
	

	fprintf(fp,"当前股份:\n");
	

	
	int n;
	for(i=0;i<g_nAccountStockNum_Vir;i++)
	{
		strcpy(sRemind,"");
		for(n=0;n<RULE_MAX;n++)	{
			if(gScene_SellRule[n].mode==gAccountStock_Vir[i].mode){
				strcpy(sRemind,gScene_SellRule[n].comments);
				break;
			}
		}

		sprintf(buf,"%s %d %03d 买入%6.3f (当前:%6.3f) 手数%3d 期限%1d 天数%d 当前%5.2f 顺序%d %s\n",
				
				gAccountStock_Vir[i].code,
			
				gAccountStock_Vir[i].buyday,
				gAccountStock_Vir[i].mode,
				(float)gAccountStock_Vir[i].buyprice/1000, 
				(float)(gAccountStock_Vir[i].curprice/1000), 
				gAccountStock_Vir[i].count/100,
			
				gAccountStock_Vir[i].sellgap,
				gAccountStock_Vir[i].curgap,
				(float)gAccountStock_Vir[i].curprice/1000,
				gAccountStock_Vir[i].order,
				sRemind
				);
		
		
		fprintf(fp,"%s\n",buf);
		/*fprintf(fp,"%d: %s %8s %d %03d 买入%5.2f 手数%3d 期望%5.2f 报警%5.2f 期限%1d 天数%d 当前%5.2f 顺序%d %s\n",
				gAccountStock_Vir[i].ifuse,
				gAccountStock_Vir[i].code,
				gAccountStock_Vir[i].name,
				gAccountStock_Vir[i].buyday,
				gAccountStock_Vir[i].mode,
				(float)gAccountStock_Vir[i].buyprice/1000, 
				gAccountStock_Vir[i].count/100,
				(float)gAccountStock_Vir[i].profitprice/1000,
				(float)gAccountStock_Vir[i].escprice/1000,
				gAccountStock_Vir[i].sellgap,
				gAccountStock_Vir[i].curgap,
				(float)gAccountStock_Vir[i].curprice/1000,
				gAccountStock_Vir[i].order,
				sRemind
				);
			*/
		
	}

	fclose(fp);
}


void OpenFileByNotepad(const char * pFile)
{
	
	char sResFileName[64];
	char buf1[128];
	CString strShow;
	HWND hwnd;
	FILE * fp;
		
	//strShow.Format("Open %s",pFile);
	//SysDisplayMsg(strShow,true);
	
	//sprintf(buf1,"notepad comm\\%d_Post_AddBuyTraceByCode.txt",g_nAnaPhrase);
	sprintf(buf1,"notepad %s\\%s.txt",gs_RecordPath,pFile);
	WinExec(buf1, SW_SHOWNORMAL); 
	sprintf(buf1,"%s - 记事本",pFile);
	hwnd=::FindWindow(NULL,buf1);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);


	
	//AfxMessageBox("Process ok");	
	
	/*ExchangeFromDayEndFile("comm\\buy_trace_dayend2.txt","comm\\ex4.txt",nStartDay,nEndDay);


	
	//以下读入模拟帐户信息
	//ReadAccount();
	
	strShow="Read Trace History...";
	SysDisplayMsg(strShow,true);
	ReadTraceHistory(pReadFileName,true);//"comm\\buy_trace_dayend.txt");
	*/
}

int GetPrevDayFromIndex(int nDay,int nPrevGap)
{
	
	int i;
	int nDay1;
	//nStartDay=nDay-nPrevGap;
	//return nStartDay; //yjyyjy

	nDay1=2000102;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		if(gScene_SzzsIndex[i+nPrevGap].day==nDay){
			nDay1=gScene_SzzsIndex[i+1].day;
			break;
		}
	}
	return nDay1;
}
int GetNextDayFromIndex(int nDay,int nNextGap)
{
	
	int i;
	int nDay1;
	//nStartDay=nDay-nPrevGap;
	//return nStartDay; //yjyyjy

	nDay1=0;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		if(gScene_SzzsIndex[i-nNextGap].day==nDay){
			nDay1=gScene_SzzsIndex[i+1].day;
			break;
		}
	}
	return nDay1;
}

void GetSecondLastStockName(char * pCode,char * pStockName)
{
	
	int nLen,i,n1,n2;
	nLen=strlen(pCode);
	n1=0;
	n2=0;
	for (i=0;i<nLen;i++){
		if(pCode[i]=='_'&&n1==0){n1=i;continue;}
		if(pCode[i]=='_'&&n1!=0){n2=i;break;}
	}
	if(n1!=0&&n2!=0){
		strncpy(pStockName,pCode+n1+1,n2-n1-1);
		pStockName[n2-n1-1]='\0';
	}
	else {

		pStockName[0]='\0';
		//strcpy(pStockName,NULL);
	}

	
}

void GetLastStockName(char * pCode,char * pStockName)
{
	
	int nLen,i,n1,n2;
	nLen=strlen(pCode);
	n1=0;
	n2=0;
	for (i=nLen;i>0;i--){
		if(pCode[i]=='_'&&n1==0){n1=i;continue;}
		//if(pCode[i]=='.'&&n2==0){n2=i;continue;}
		
	}
	if(n1!=0){
		strncpy(pStockName,pCode+n1+1,nLen-n1-1);
		pStockName[nLen-n1-1]='\0';
	}
	else {

		pStockName[0]='\0';
		//strcpy(pStockName,NULL);
	}

	
}

int GetOrderFromIndex(int nDay)
{
	int i;

	for(i=0;i<gScene_nSzzsIndexTotal;i++)
	{	
		if(gScene_SzzsIndex[i].day==nDay){
			//if(gScene_SzzsIndex[i].day==20000217){
			//	nSzzsOrder=nSzzsOrder;
			//}
			return i;
		}
	}
	
	return -1;
	
}

void InitSysAll()
{


	int i;
	char sBuf[128];
	char * pbuf;


	struct TAccountTrace * gTest1;


	gAccountTrace=new struct TAccountTrace [GP_RESMAX];
	gAccountTrace_tmp=new struct TAccountTrace [GP_RESMAX];
	gAccountTrace_new=new struct TAccountTrace [GP_RESMAX];

	

	/*char buf[80];
    getcwd(buf, sizeof(buf));

	TCHAR szFilePath[MAX_PATH + 1]={0};
	GetModuleFileName(NULL, szFilePath, MAX_PATH);
	(_tcsrchr(szFilePath, _T('\\')))[1] = 0; // 删除文件名，只获得路径字串
	CString str_url = szFilePath;  // 例如str_url==e:\program\Debug
*/
	for(i=0;i<GP_LONG;i++){
		
		gDateAll[i]=NULL;
	}
	
	strcpy(g_sSetupFile,"d:\\Quant_2019_Cur\\Bin\\setup.ini");
	

	
	GetPrivateProfileString ("Stock_Control", "DefaultMarket", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DefaultMarket,pbuf);
	


char showbuf[128];


	AfterChangeMarket();
	

	//ReadCompanyList_GetStockName(); 20231126  这是针对以前美股的 


	GetCtrlPara(); //Control Point


}

void ReadSceneExchange(TSceneExchange *rExchange1,const char * pScene)
{
	char sBuf[128];

	GetPrivateProfileString (pScene, "Rate", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nRate=atof(sBuf);
	
	GetPrivateProfileString (pScene, "StartMoney", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nStartMoney=atof(sBuf);

	//GetPrivateProfileString (pScene, "Exchange_Date_Start", "", sBuf, 128, g_sSetupFile); 
	//rExchange1->nExchangeDateStart=atoi(sBuf);

	GetPrivateProfileString (pScene, "MoneyUnit", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nMoneyUnit=atof(sBuf);
	
	GetPrivateProfileString (pScene, "MinMoney", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nMinMoney=atof(sBuf);
	
	GetPrivateProfileString (pScene, "MaxBuyNum", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nMaxBuyNum=atoi(sBuf);
	
	GetPrivateProfileString (pScene, "TodaySameNumber", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nTodaySameNumber=atoi(sBuf);
	gn_ctrl_TodaySameNumber=rExchange1->nTodaySameNumber;

	GetPrivateProfileString (pScene, "TodayMaxBuyNumber", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nTodaySameNumber=atoi(sBuf);
	gn_ctrl_MaxBuyNumber=rExchange1->nTodaySameNumber;



	
	
		GetPrivateProfileString (pScene, "InvestType", "", sBuf, 128, g_sSetupFile); 
	rExchange1->nInvestType=atoi(sBuf);


//	gScene_nStartMoney=rExchange1->nStartMoney;
	/*gScene_nRate=rExchange1->nRate;
	gScene_nStartMoney=rExchange1->nStartMoney;
	gScene_nExchangeDateStart=rExchange1->nExchangeDateStart;
	gScene_nMoneyUnit=rExchange1->nMoneyUnit;
	gScene_nMinMoney=rExchange1->nMinMoney;
	gScene_nMaxBuyNum=rExchange1->nMaxBuyNum;
	gScene_nInvestType=rExchange1->nInvestType;*/

}
	 

void ReadSceneMethodDirect(struct TSellRule rSellRule[],char * pBuf)
{
	char sBuf[512],* pbuf,sTmp[8];
	int i,num,nMethod;
	int nCurGrade;
	//GetPrivateProfileString (pScene, "Priority", "", sBuf, 512, g_sSetupFile); 
	for(i=0;i<RULE_MAX;i++){
		rSellRule[i]=gSellRuleBase[i];
		rSellRule[i].buygrade=10000;
		//rSellRule[i].sellgap+=g_nSellGapPlus;//!!! yjy verynew
		//rSellRule[i].method_shape=new class CStockShape();

	}
	i=0;
	nCurGrade=0;
	while(1){
		FindStringBySignOrder(pBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		if(nMethod==82){
			i=0;
		}
		for(num=0;num<RULE_MAX;num++){
			if(rSellRule[num].mode==nMethod){
				rSellRule[num].buygrade=nCurGrade;
				break;
			}
		}
		nCurGrade++;
		i++;
	}
	
	
}
bool ReadSceneMethod(struct TSellRule rSellRule[],char * pScene,char * pPriority)
{
	char sBuf[4096],* pbuf,sTmp[8];
	int i,num,nMethod;
	int nCurGrade;
	GetPrivateProfileString (pScene, pPriority, "", sBuf, 4096, g_sSetupFile); 
	if(strlen(sBuf)==0)return false;

	for(i=0;i<RULE_MAX;i++){//改变前期sellgap
		rSellRule[i]=gSellRuleBase[i];
		rSellRule[i].buygrade=10000;
		rSellRule[i].sellgap+=g_nSellGapPlus;//!!! yjy verynew
		rSellRule[i].method_shape=new class CStockShape();
		//if(rSellRule[i].mode>=30)rSellRule[i].buy_limit=-0.12;
		//if(MyAbs(rSellRule[i].buy_limit-(-0.04))<0.001){
		    //	rSellRule[i].buy_limit=-0.045;//buy_limit
		//}
	}
	i=0;
	nCurGrade=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		if(nMethod==98){
			i=0;
		}
		for(num=0;num<RULE_MAX;num++){
			if(rSellRule[num].mode==nMethod){
				
				rSellRule[num].buygrade=nCurGrade;
				rSellRule[num].prev_profit=1.0-0.01*i; //prev_profit -0.02
				//if(gn_ctrl_MainStockGap!=0){
				//	rSellRule[num].sellgap=gn_ctrl_MainStockGap;
				//}
				//if(rSellRule[num].mode==89)rSellRule[num].sellgap=1;

			//	if(rSellRule[num].mode==88)rSellRule[num].prev_profit=0.01;
			//	if(rSellRule[num].mode==80)rSellRule[num].prev_profit=0.01;
				break;
			}
		}
		nCurGrade++;
		i++;
	}
	return true;
}


void ReadAndChangeSceneMethod(struct TSellRule rSellRule[],const char * pScene)
{
	char sBuf[4096],* pbuf,sTmp[8];
	int i,num,nMethod;
	int nCurGrade;
	GetPrivateProfileString (pScene, "Priority", "", sBuf, 4096, g_sSetupFile);
	
	/*for(i=0;i<RULE_MAX;i++){
		gScene_SellRule[i].buygrade=10000;
	
	}*/

	for(i=0;i<RULE_MAX;i++){
		rSellRule[i]=gSellRuleBase[i];
		rSellRule[i].buygrade=10000;
		
	
	}
	i=0;
	nCurGrade=1;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		if(nMethod==82){
			i=0;
		}
		for(num=0;num<RULE_MAX;num++){
			if(rSellRule[num].mode==nMethod){
				rSellRule[num].buygrade=nCurGrade;
				
				break;
			}
		}
		nCurGrade++;
		i++;
	}
	
}

void AddSceneMethod(struct TSellRule rSellRule1[],struct TSellRule rSellRule2[])
{
	
	int i,j;
	
	for(j=0;j<RULE_MAX;j++){
		for(i=0;i<RULE_MAX;i++){
			if(rSellRule2[i].buygrade!=10000&&rSellRule2[i].mode==rSellRule1[j].mode){
					rSellRule1[j].buygrade=rSellRule2[i].buygrade; //buygrade不能是100+=rSellRule2[i].buygrade yjyvery new
					break;
			}
		}
	}
	
	
}


//总调度点

void SetScene(TSceneDataPut * rDataPut1,TSceneDataPut * rDataPut2,TSceneExchange * rExchange1,struct TSellRule rSellRule1[])
{	int i;
	

/*	g_pCurDataPut=rDataPut1;
	g_pBakDataPut=rDataPut2;

	g_pCurExchange=rExchange1;
	g_pCurMethod=rSellRule1;

	//strcpy(gs_ctrl_PubPath,rDataPut1->sDataPutDir);
	sprintf(gs_ctrl_PubPath,"%s\\Record",gs_ctrl_StockPath);
	gScene_pCurStock=rDataPut1->pCurStock;
//	gScene_pBakStock=rDataPut2->pCurStock;

	//strcpy(gScene_sStockSource,rDataPut1.sStockSource);

	
	//memcpy(gScene_SzzsIndex,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	//gScene_nSzzsIndexTotal=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引

	//在这里对大盘指数是否用open数据 进行赋值

	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		if(g_bUseOpenPrice==true){
			if(i!=gScene_nSzzsIndexTotal-1)gScene_SzzsIndex[i].close_use=gScene_SzzsIndex[i+1].open;	
			else gScene_SzzsIndex[i].close_use=gScene_SzzsIndex[i].close;
		}
		else {
			gScene_SzzsIndex[i].close_use=gScene_SzzsIndex[i].close;	
		}
	}



	gScene_nRate=rExchange1->nRate;
	gScene_nStartMoney=rExchange1->nStartMoney;
	gScene_nExchangeDateStart=rExchange1->nExchangeDateStart;
	gScene_nMoneyUnit=rExchange1->nMoneyUnit;
	gScene_nMinMoney=rExchange1->nMinMoney;
	gScene_nMaxBuyNum=rExchange1->nMaxBuyNum;
	gScene_nInvestType=rExchange1->nInvestType;

	memcpy(gScene_SellRule,rSellRule1,sizeof(struct TSellRule)*RULE_MAX);
	*/
}



int GetAverVolOneDay(TStockOneDay OneStock[],int j,int nDay)
{
	int i,m;
	int nAver;

	if(j<nDay-1)return 0;
	nAver=0;
	for(i=0;i<=nDay-1;i++)
	{
		nAver+=OneStock[j-i].volume;
	}
	nAver=nAver/nDay;

	return nAver;
	
}
float GetAverMoneyOneDay(TStockOneDay OneStock[],int j,int nDay)
{
	int i,m;
	int nAver;
	float nMoney;

	if(j<nDay-1)return 0;
	nMoney=0.0;
	for(i=0;i<=nDay-1;i++)
	{
		nMoney+=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
	}
	nMoney=nMoney/nDay;


	return nMoney;
	
}
//nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;

void PutMsg2DispBuf(char * pDispBuf,char * pMsg,int nPos,int nMaxNum)
{
	int i,j;
	//1.如果没有初始化要进行初始化
	
	if(pDispBuf[nMaxNum]!='\0')pDispBuf[nMaxNum]='\0';
	if(strlen(pDispBuf)<nMaxNum)for(i=0;i<nMaxNum;i++)pDispBuf[i]=' ';
	for(i=0;i<strlen(pMsg);i++){
		if(nPos+i<0||nPos+i>=nMaxNum){
			return;
		}
		pDispBuf[nPos+i]=pMsg[i];
	}
}




void TAddrIniFile::aaa()
{
int i;
i=5;

}
    char * trim(char * src)
    {
             int i = 0;
             char *begin = src;
             while(src[i] != '\0'){
                    if(src[i] != ' '){
                          break;
                    }else{
                          begin++;
                    }
                   i++;
             }
              for(i = strlen(src)-1; i >= 0;  i--){
                            if(src[i] != ' '){
                          break;
                    }else{
                          src[i] = '\0';
                    }
             }
             return begin;
    }

void AfterChangeMarket()
{
	char sBuf[2048];
	char * pbuf;
	int nRes;
	int nGap;
	//int nStartDownloadDate;
	int nScanStartDate;

//	MakeNewSellRuleFromDll();


	GetPrivateProfileString ("Stock_Control", "DataInstallPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "SourceType", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_SourceType,pbuf);

	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "UseStocksName", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_UseStocksName,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "PeriodsContain", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_PeriodsContain,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "StockPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_StockPath,pbuf);
	sprintf(gs_ctrl_StockPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "PubPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_PubPath,pbuf);
	sprintf(gs_ctrl_PubPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "IndexStocksName", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_IndexStocksName,pbuf);
	//sprintf(gs_ctrl_IndexStocksName,"%s.csv",pbuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "TodayProfitLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	gn_ctrl_TodayProfitLimit=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "LowLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	gn_ctrl_LowLimit=atof(sBuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "HighPriceLimit", "0", sBuf, 80, 
                          g_sSetupFile); 
	gn_ctrl_HighPriceLimit=atof(sBuf);
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "LowPriceLimit", "0", sBuf, 80, 
                          g_sSetupFile); 
	gn_ctrl_LowPriceLimit=atof(sBuf);
//	gn_ctrl_LowPriceLimit_int=gn_ctrl_LowPriceLimit*1000; //20202020
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "DownValue", "0", sBuf, 80, 
                          g_sSetupFile); 
	gn_ctrl_DownValue=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MinVolumeLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MinVolumeLimit=atoi(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MinValueLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MinValueLimit=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MaxValueLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MaxValueLimit=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "RankingRate", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_RankingRate=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_ScanAllDate", "0", sBuf, 256, 
                        g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_ScanAllDate=true;
	else gb_ctrl_ScanAllDate=false;

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "AllowDataUpdate", "0", sBuf, 256, 
                        g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_AllowDataUpdate=true;
	else gb_ctrl_AllowDataUpdate=false;


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_DataUpdateFileSize", "2", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_DataUpdateFileSize=atoi(sBuf);



	GetPrivateProfileString ("Control_Para", "Ctrl_ValueFactor", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_ValueFactor=atof(sBuf);
	
	//下面的日期必须要先读进来，才能对大盘日期进行缩减
	//char sCurPriority[32];
	char sAnaStep[32];
	//char sCurMethod[2048];
	
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurMethod", "", gs_ctrl_CurMethod, 256, g_sSetupFile); 
	

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurPriority", "", gs_ctrl_CurPriority, 32, g_sSetupFile); 
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurPriorityLong", "", gs_ctrl_CurPriorityLong, 32, g_sSetupFile); 
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurPriorityShort", "", gs_ctrl_CurPriorityShort, 32, g_sSetupFile); 

	GetPrivateProfileString (gs_ctrl_CurMethod, gs_ctrl_CurPriority, "", gs_ctrl_CurModes, 512, g_sSetupFile); 
	//ReadSceneMethod(gScene_SellRule,sCurMethod,sCurPriority); //"Scene_Method1"
	

	GetPrivateProfileString (gs_ctrl_CurMethod, "AnaStep", "", sAnaStep, 256, g_sSetupFile); 
	gn_ctrl_AnaStep=atoi(sAnaStep);
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurExchange", "", gs_ctrl_CurExchange, 128, g_sSetupFile); 
	//ReadSceneExchange(&gScene_Exchange,sBuf);



	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_ExchangeStartDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gScene_nExchangeStartDate=atoi(sBuf);
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gScene_nExchangeLastDate=atoi(sBuf);
	
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_DownloadGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	nGap=atoi(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_BuyTimes", "2", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_BuyTimes=atoi(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MoneyGrowPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(g_sMoneyGrowPath,pbuf);
	sprintf(g_sMoneyGrowPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);
	
	sprintf(g_sMoneyGrowFile,"%s\\MoneyGrow.txt",g_sMoneyGrowPath);
	


//	GetPrivateProfileString (gs_ctrl_DefaultMarket, "LocalSymbolPath", "0", sBuf, 256, 
//                          g_sSetupFile); 
//	pbuf=(char*)LPCTSTR(sBuf);
//	strcpy(gs_LocalSymbolPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "LockDownLoad", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gb_LockDownLoad=atoi(pbuf);

	

	
	gScene_nMarketLastDate=InitIndexDateAndGetLastDate(false);
	


	if(gb_ctrl_ScanAllDate==true){
		gScene_nScanStartDate=GetCalendarDateBefore(gScene_nExchangeStartDate,nGap); //20190101
	}
	else gScene_nScanStartDate=GetCalendarDateBefore(gScene_nMarketLastDate,5);
	
//	sprintf(sBuf,"%d",gScene_nExchangeLastDate);
//	WritePrivateProfileString("Stock_Control", "CurMarketLastDate",sBuf, g_sSetupFile);

	char sCodeName[33];

	/*GetPrivateProfileString ("Control_Para", "Ctrl_UseStocksName", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_UseStocksName,pbuf);

  */
	int nTotalCode;
	char rootDir[128];
	sprintf(rootDir,"%s",gs_ctrl_StockPath);
	
	gn_TotalCodes=FindAllDirectoryCodes(rootDir,"Data");//gs_ctrl_UseStocksName); //"c:\\yloader\\data"
	
	gn_CodeBuff=0;
	strcpy(gs_Filter,"");

	sprintf(gs_RecordPath,"%s\\record",gs_ctrl_StockPath);
//	sprintf(gs_SymbolPath,"%s\\symbols",gs_ctrl_StockPath);
	
	char filename[128];
	sprintf(filename,"%s\\Symbols\\vibration_list.txt",gs_ctrl_StockPath);//gs_LocalSymbolPath);
	
	
	g_nVibrationTotal=0;
	
	char datetmp[12];
	char buf[256];
	FILE * fp;
	if((fp=fopen(filename,"r"))!=NULL){
		
		while(!feof(fp))
		{	
			strcpy(buf,"");
			fgets(buf,2048,fp);
			
			FindStringBySignOrder(buf,",",0, gVibrationList[g_nVibrationTotal].code);
			FindStringBySignOrder(buf,",",1, datetmp);
			gVibrationList[g_nVibrationTotal].date=atoi(datetmp);
			FindStringBySignOrder(buf,",",2, gVibrationList[g_nVibrationTotal].reason);

			//sscanf(buf,"%s,%d,%s",
			//gBlackList1[nBlackListNum].code,
			//&gBlackList1[nBlackListNum].date,
			//gBlackList1[nBlackListNum].reason);
			g_nVibrationTotal++;
			if(g_nVibrationTotal==2048)break;
		}
		fclose(fp);
	}
	

	//sprintf(filename,"%s\\..\\BackTest\\OptionEveryWeek.csv",gs_ctrl_StockPath);//gs_SymbolPath);
	//strcpy(filename,"..\\BackTest\\OptionEveryWeek.csv");//gs_SymbolPath);
	
	sprintf(filename,"%s\\Symbols\\Original\\options_st.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	int nOptionListNum;
	int nOptionBadNum;
	
	nOptionListNum=0;
	nOptionBadNum=0;
//	char tmp[12];
	if((fp=fopen(filename,"r"))!=NULL){
		fgets(buf,2048,fp);
		while(!feof(fp))
		{	
			strcpy(buf,"");
			fgets(buf,2048,fp);
			if(strlen(buf)<=1)continue;

			char code[33];
			char buf11[512];

			//sscanf(buf,"%s %s",gOptionList[nOptionListNum].code,gOptionList[nOptionListNum].name);
		//	sscanf(buf,"%s,%s",gOptionList[nOptionListNum].code,buf11);
			FindStringBySignOrder(buf,",",0, gOptionList[nOptionListNum].code);
			int len;
			len=strlen(gOptionList[nOptionListNum].code);
			if(gOptionList[nOptionListNum].code[len-1]==10){
				gOptionList[nOptionListNum].code[len-1]='\0';
			}
	
		
			nOptionListNum++;
			//if(nShortListNum==1024)break;
		}
		fclose(fp);
	}
	gnOptionListTotal=nOptionListNum;
	

	sprintf(filename,"%s\\Symbols\\blacklist.txt",gs_ctrl_StockPath);//gs_LocalSymbolPath);
//	sprintf(filename,"%s\\..\\BackTest\\BioTechStocks.csv",gs_ctrl_StockPath);//gs_SymbolPath);
	int nBlackListNum;
	
	nBlackListNum=0;
//	char datetmp[12];
	if((fp=fopen(filename,"r"))!=NULL){
		
		while(!feof(fp))
		{	
			strcpy(buf,"");
			fgets(buf,2048,fp);
			
			FindStringBySignOrder(buf,",",0, gBlackList1[nBlackListNum].code);
			FindStringBySignOrder(buf,",",1, datetmp);
			gBlackList1[nBlackListNum].start_date=atoi(datetmp);
			FindStringBySignOrder(buf,",",2, datetmp);
			gBlackList1[nBlackListNum].end_date=atoi(datetmp);
			FindStringBySignOrder(buf,",",3, gBlackList1[nBlackListNum].reason);

			//sscanf(buf,"%s,%d,%s",
			//gBlackList1[nBlackListNum].code,
			//&gBlackList1[nBlackListNum].date,
			//gBlackList1[nBlackListNum].reason);
			nBlackListNum++;
			if(nBlackListNum==1024)break;
		}
		fclose(fp);
	}
	gnBlackListTotal=nBlackListNum;
}

void GetCtrlPara()
{
	char sBuf[256];
	char * pbuf;
	int nRes;
	int nGap;
	//int nStartDownloadDate;
	int nScanStartDate;

//	MakeNewSellRuleFromDll();

	GetPrivateProfileString ("Stock_Control", "YLoaderPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_YloaderPath,pbuf);
	

	GetPrivateProfileString ("Stock_Control", "DataInstallPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DataInstallPath,pbuf);

	


	//有些参数放在GetCtrlData里多读一次
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "RankingRate", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_RankingRate=atof(sBuf); 

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_StockSource", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_StockSource,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "SourceType", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_SourceType,pbuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "UseStocksName", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_UseStocksName,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "PeriodsContain", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_PeriodsContain,pbuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "StockPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_StockPath,pbuf);
	sprintf(gs_ctrl_StockPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "PubPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_PubPath,pbuf);
	sprintf(gs_ctrl_PubPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "RecordCopyPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_RecordCopyPath,pbuf);
	if(strcmp(pbuf,"NULL")==0)strcpy(gs_ctrl_RecordCopyPath,"NULL");
	else sprintf(gs_ctrl_RecordCopyPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "IndexCopyPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_RecordCopyPath,pbuf);
	sprintf(gs_ctrl_IndexCopyPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "IndexStocksName", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_IndexStocksName,pbuf);
	//sprintf(gs_ctrl_IndexStocksName,"%s.csv",pbuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "TodayProfitLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	gn_ctrl_TodayProfitLimit=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "LowLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	gn_ctrl_LowLimit=atof(sBuf);


	GetPrivateProfileString (gs_ctrl_DefaultMarket, "HighPriceLimit", "0", sBuf, 80, 
                          g_sSetupFile); 
	gn_ctrl_HighPriceLimit=atof(sBuf);
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "LowPriceLimit", "0", sBuf, 80, 
                          g_sSetupFile); 
	gn_ctrl_LowPriceLimit=atof(sBuf);
//	gn_ctrl_LowPriceLimit_int=gn_ctrl_LowPriceLimit*1000; //20202020
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "DownValue", "0", sBuf, 80, 
                          g_sSetupFile); 
	gn_ctrl_DownValue=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MinVolumeLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MinVolumeLimit=atoi(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MinValueLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MinValueLimit=atof(sBuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MaxValueLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MaxValueLimit=atof(sBuf);

	/*GetPrivateProfileString (gs_ctrl_DefaultMarket, "LocalSymbolPath", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_LocalSymbolPath,pbuf);*/

	


/*	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_ExchangeStartDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gScene_nExchangeStartDate=atoi(sBuf);
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gScene_nExchangeLastDate=atoi(sBuf);


	//nScanStartDate=atoi(sBuf);

	
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_DownloadGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	nGap=atoi(sBuf);

	gScene_nScanStartDate=GetCalendarDateBefore(gScene_nExchangeStartDate,nGap); //gn_ctrl_StockMinLength
*/

	GetPrivateProfileString ("Control_Para", "Ctrl_ReadOnlyCode", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_ReadOnlyCode,pbuf);
	
	GetPrivateProfileString ("Control_Para", "Ctrl_PreventSameToday", "0", sBuf, 80, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_PreventSameToday=true;
	else gb_ctrl_PreventSameToday=false;

/*	GetPrivateProfileString ("Control_Para", "Ctrl_TodaySameNumber", "1", sBuf, 80, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_TodaySameNumber=atoi(sBuf);
	//if(gn_ctrl_TodaySameNumber>2)gn_ctrl_TodaySameNumber=2;*/
	

	GetPrivateProfileString ("Control_Para", "Ctrl_MergeDayProfit", "0", sBuf, 80, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_MergeDayProfit=true;
	else gb_ctrl_MergeDayProfit=false;


	
	GetPrivateProfileString ("Control_Para", "Ctrl_FixedMoneyFloating", "0", sBuf, 80, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_FixedMoneyFloating=true;
	else gb_ctrl_FixedMoneyFloating=false;

	
	
	
	//GetPrivateProfileString ("Control_Para", "Ctrl_UseStocksName", "0", sBuf, 256, 
     //                     g_sSetupFile); 
	//pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_UseStocksName,pbuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_UseStocksName1", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_UseStocksName1,pbuf);



	GetPrivateProfileString ("Control_Para", "Ctrl_ScanGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_ScanGap=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_DownLoadBefore", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_DownLoadBefore=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_StockMinLength", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_StockMinLength=atoi(sBuf);
	
	GetPrivateProfileString ("Control_Para", "Ctrl_MainStockGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MainStockGap=atoi(sBuf);
	
	GetPrivateProfileString ("Control_Para", "Ctrl_TransFee", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_TransFee=atof(sBuf);

	/*GetPrivateProfileString ("Control_Para", "Ctrl_LowPriceLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_LowPriceLimit=atof(sBuf);
	gn_ctrl_LowPriceLimit_int=gn_ctrl_LowPriceLimit*1000;

	GetPrivateProfileString ("Control_Para", "Ctrl_HighPriceLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_HighPriceLimit=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_LowPriceLimit_Middle", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_LowPriceLimit_Middle=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_HighPriceLimit_Middle", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_HighPriceLimit_Middle=atof(sBuf);
*/


	GetPrivateProfileString ("Control_Para", "Ctrl_MinVolumeTimesNeed", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MinVolumeTimesNeed=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_MinVolumeTimesNeed1", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MinVolumeTimesNeed1=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_RandomChoose", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_RandomChoose=atoi(sBuf);


	GetPrivateProfileString ("Control_Para", "Ctrl_SecondDayLowBuyLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_SecondDayLowBuyLimit=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_SecondDayLowBuyLimit1", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_SecondDayLowBuyLimit1=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_SecondDayLowerBuyGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_SecondDayLowerBuyGap=atof(sBuf);

	
	
	GetPrivateProfileString ("Control_Para", "Ctrl_BuyGrade", "1", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_BuyGrade=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_SecondDayLowBuy", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_SecondDayLowBuy=true;
	else gb_ctrl_SecondDayLowBuy=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_SecondDayLowerBuy", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_SecondDayLowerBuy=true;
	else gb_ctrl_SecondDayLowerBuy=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_ThirdDayCloseSell", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_ThirdDayCloseSell=true;
	else gb_ctrl_ThirdDayCloseSell=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_BuyBorrowLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_BuyBorrowLimit=atof(sBuf);

	


	GetPrivateProfileString ("Control_Para", "Ctrl_ProfitBaseLine", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_ProfitBaseLine=atof(sBuf);
	
	GetPrivateProfileString ("Control_Para", "Ctrl_MaxOrder", "1", sBuf, 80, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MaxOrder=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_TodayLowBuy", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_TodayLowBuy=true;
	else gb_ctrl_TodayLowBuy=false;

/*	GetPrivateProfileString ("Control_Para", "Ctrl_TodayProfitLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_TodayProfitLimit=atof(sBuf);*/

	GetPrivateProfileString ("Control_Para", "Ctrl_LowSell", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_LowSell=true;
	else gb_ctrl_LowSell=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_LowSellLoss", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_LowSellLoss=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_PreSetOrder", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_PrevSetOrder=true;
	else gb_ctrl_PrevSetOrder=false;
	//gb_ctrl_PrevSetOrder=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_UseBuyGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseBuyGap=true;
	else gb_ctrl_UseBuyGap=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_BuyGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_BuyGap=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_UseStrictVolCtrl", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseStrictVolCtrl=true;
	else gb_ctrl_UseStrictVolCtrl=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseStrictVolCtrl1", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseStrictVolCtrl1=true;
	else gb_ctrl_UseStrictVolCtrl1=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseFixFee", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseFixFee=true;
	else gb_ctrl_UseFixFee=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseFixFee1", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseFixFee1=true;
	else gb_ctrl_UseFixFee1=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseSecondDaySell", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseSecondDaySell=true;
	else gb_ctrl_UseSecondDaySell=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseGainSell", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseGainSell=true;
	else gb_ctrl_UseGainSell=false;

	GetPrivateProfileString ("Control_Para", "Ctr_MaxRankUse", "15", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_MaxRankUse=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_UseValueMainPara", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseValueMainPara=true;
	else gb_ctrl_UseValueMainPara=false;

	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseIndexAverPrice", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseIndexAverPrice=true;
	else gb_ctrl_UseIndexAverPrice=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseExtraBuy", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseExtraBuy=true;
	else gb_ctrl_UseExtraBuy=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_SecondParaGap", "2", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_SecondParaGap=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_PrevDownLimit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_PrevDownLimit=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_VerifyNewData", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_VerifyNewData=true;
	else gb_ctrl_VerifyNewData=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_StopLimitSell", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_StopLimitSell=atof(sBuf);

	

	GetPrivateProfileString ("Control_Para", "Ctrl_CompareData", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_CompareData=true;
	else gb_ctrl_CompareData=false;

	
	GetPrivateProfileString ("Control_Para", "Ctrl_FirstBuyProportion", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_FirstBuyProportion=atof(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_DeleteBeforeDownload", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_DeleteBeforeDownload=true;
	else gb_ctrl_DeleteBeforeDownload=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_SecondBuyMinGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_SecondBuyMinGap=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_NeedTraceMethods", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_NeedTraceMethods=true;
	else gb_ctrl_NeedTraceMethods=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_NeedTraceNewMethod", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	gb_ctrl_NeedTraceNewMethod=nRes;
//	if(nRes==1)gb_ctrl_NeedTraceNewMethod=true;
	//else gb_ctrl_NeedTraceNewMethod=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_FastScan", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_FastScan=true;
	else gb_ctrl_FastScan=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_OnlyCalcMinus", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_OnlyCalcMinus=true;
	else gb_ctrl_OnlyCalcMinus=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_OnlyCalc20Less", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_OnlyCalc20Less=true;
	else gb_ctrl_OnlyCalc20Less=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_ETF_UP", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_ETF_UP,pbuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_ETF_DOWN", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_ETF_DOWN,pbuf);


	GetPrivateProfileString ("Control_Para", "Ctrl_UseETF", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseETF=true;
	else gb_ctrl_UseETF=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_ETF_INDEX", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_ETF_INDEX,pbuf);

	

	GetPrivateProfileString ("Control_Para", "Ctrl_UseDayMinusRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseDayMinusRanking=true;
	else gb_ctrl_UseDayMinusRanking=false;

	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseDayExtMinusRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseDayExtMinusRanking=true;
	else gb_ctrl_UseDayExtMinusRanking=false;

	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseDay6MinusRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseDay6MinusRanking=true;
	else gb_ctrl_UseDay6MinusRanking=false;

	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseAver20MinusRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseAver20MinusRanking=true;
	else gb_ctrl_UseAver20MinusRanking=false;

	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseAver20_3MinusRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseAver20_3MinusRanking=true;
	else gb_ctrl_UseAver20_3MinusRanking=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseUpdownRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseUpdownRanking=true;
	else gb_ctrl_UseUpdownRanking=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseTestRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseTestRanking=true;
	else gb_ctrl_UseTestRanking=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_TestRankingDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gn_ctrl_TestRankingDate=atoi(sBuf);
	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseOppositePrice", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseOppositePrice=true;
	else gb_ctrl_UseOppositePrice=false;


	
	GetPrivateProfileString ("Control_Para", "Ctrl_UseFloatingBuy", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseFloatingBuy=true;
	else gb_ctrl_UseFloatingBuy=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseSzzsGapBuy", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseSzzsGapBuy=true;
	else gb_ctrl_UseSzzsGapBuy=false;


	/*GetPrivateProfileString ("Control_Para", "Ctrl_OnlyMakeNewRanking", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_OnlyMakeNewRanking=true;
	else gb_ctrl_OnlyMakeNewRanking=false;*/

	GetPrivateProfileString ("Control_Para", "Ctrl_UseGapFactor", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseGapFactor=true;
	else gb_ctrl_UseGapFactor=false;


	

//	GetPrivateProfileString ("Stock_Control", "SymbolsDownloadPath", "0", sBuf, 256, 
   //                       g_sSetupFile); 
//	pbuf=(char*)LPCTSTR(sBuf);
//	strcpy(gs_ctrl_SymbolsDownloadPath,pbuf);


	GetPrivateProfileString ("Control_Para", "Ctrl_UseOpenBuyFactor", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseOpenBuyFactor=true;
	else gb_ctrl_UseOpenBuyFactor=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseOpenPrice", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)g_bUseOpenPrice=true;
	else g_bUseOpenPrice=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_UseShortAvailable", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseShortAvailable=true;
	else gb_ctrl_UseShortAvailable=false;





	GetPrivateProfileString ("Control_Para", "Ctrl_PreStopLowPrice", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_PreStopLowPrice=true;
	else gb_ctrl_PreStopLowPrice=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_StudySzzsAffect", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_StudySzzsAffect=true;
	else gb_ctrl_StudySzzsAffect=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseLastProfit", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseLastProfit=true;
	else gb_ctrl_UseLastProfit=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseSmartOrder", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseSmartOrder=true;
	else gb_ctrl_UseSmartOrder=false;


	GetPrivateProfileString ("Control_Para", "Ctrl_UseLongShortBalance", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseLongShortBalance=true;
	else gb_ctrl_UseLongShortBalance=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseClosePrice", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseClosePrice=true;
	else gb_ctrl_UseClosePrice=false;

	GetPrivateProfileString ("Control_Para", "Ctrl_UseSzzsDateRank", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);


	GetPrivateProfileString ("Control_Para", "Ctrl_ValueFactor", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_ValueFactor=atof(sBuf);

	//if(nRes==1)gb_ctrl_UseSzzsDateRank=true;
	//else gb_ctrl_UseSzzsDateRank=false;

	gb_ctrl_UseSignalMode=false;
//	gb_ctrl_UseRankingMode=true; 20221211屏蔽
	
	int i;
	
		/*for(i=0;i<RULE_MAX;i++){
			
			if(gSellRuleBase[i].buygrade!=10000&&gSellRuleBase[i].direction_type==0){
			//if(gSellRuleBase[i].buygrade!=10000){
					gSellRuleBase[i].buy_limit=-0.08;
			}
				
		}
		
		
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].buygrade!=10000&&gSellRuleBase[i].direction_type==0){
			//if(gScene_SellRule[i].buygrade!=10000){
					gScene_SellRule[i].buy_limit=-0.08;
				
			}
		
		}*/

	

	if(gn_ctrl_MainStockGap!=10000){
		for(i=0;i<RULE_MAX;i++){
			
			if(gSellRuleBase[i].buygrade!=10000){
				gSellRuleBase[i].sellgap=gn_ctrl_MainStockGap;//20202020
			//	if(gSellRuleBase[i].sellgap>gn_ctrl_MainStockGap){
			//		gSellRuleBase[i].sellgap=gn_ctrl_MainStockGap;
			//		gSellRuleBase[i].buy_limit=-0.03;
			//	}
				
			}
		
		}
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].buygrade!=10000){
				gScene_SellRule[i].sellgap=gn_ctrl_MainStockGap; //20202020
			//	if(gScene_SellRule[i].sellgap>gn_ctrl_MainStockGap){
			//		gScene_SellRule[i].sellgap=gn_ctrl_MainStockGap;
			//		gScene_SellRule[i].buy_limit=-0.03;
			//	}
			}
		
		}
	}
}
	
int GetCalendarDateBefore(int nCurDay, int nDays)
{
	
	char timebuf[128];
	struct tm t1,* t2;
	time_t t_of_day1,t_of_day2, t_gap;
	int year,month,day;

	year=nCurDay/10000;
	month=nCurDay/100%100;
	day=nCurDay%100;

	t1.tm_year=year-1900;
	t1.tm_mon=month-1;
	t1.tm_mday=day;
	t1.tm_hour=0;
	t1.tm_min=0;
	t1.tm_sec=1;
	t1.tm_isdst=0;
	
	



	t_of_day1=mktime(&t1);
	
	t_of_day2=t_of_day1-3600*24*nDays;

	sprintf(timebuf,"%s",ctime(&t_of_day1));
	//sprintf(timebuf,"%s",ctime(&t_of_day2));
	//t_gap=t_of_day2-t_of_day1;


	t2=localtime(&t_of_day2);
	int nNewDate;
	nNewDate=(t2->tm_year+1900)*10000+(t2->tm_mon+1)*100+t2->tm_mday;

	/*t_of_day+=3600*24*365;
	sprintf(timebuf,"%s",ctime(&t_of_day));
	struct tm *local;
	local=localtime(&t_of_day);
	int nNewDate;
	nNewDate=(local->tm_year+1900)*10000+(local->tm_mon+1)*100+local->tm_mday;

	*/
	return nNewDate;
}
int GetCalendarDateGap(int nStartDate,int nEndDate)
{
	struct tm t1,t2;
	time_t t_of_day1,t_of_day2;
	int nGap;

	t1.tm_year=nStartDate/10000-1900;
	t1.tm_mon=nStartDate/100%100;
	t1.tm_mday=nStartDate%100;
	t1.tm_hour=0;
	t1.tm_min=0;
	t1.tm_sec=1;
	t1.tm_isdst=0;
	t_of_day1=mktime(&t1);

	t2.tm_year=nEndDate/10000-1900;
	t2.tm_mon=nEndDate/100%100;
	t2.tm_mday=nEndDate%100;
	t2.tm_hour=0;
	t2.tm_min=0;
	t2.tm_sec=1;
	t2.tm_isdst=0;
	t_of_day2=mktime(&t2);

	nGap=(t_of_day2-t_of_day1)/(60*60*24);

	return nGap;

	//	year=OneStock[j].day/10000;
	//month=OneStock[j].day/100%100;
	//day=OneStock[j].day%100;	


}

time_t GetTimeByDate(int nDay)
{
	struct tm t1;
	time_t t_of_day;
	t1.tm_year=nDay/10000-1900;
	t1.tm_mon=nDay/100%100-1;
	t1.tm_mday=nDay%100;
	t1.tm_hour=0;
	t1.tm_min=0;
	t1.tm_sec=1;
	t1.tm_isdst=0;
	
	
	t_of_day=mktime(&t1);
	return t_of_day;

	//	year=OneStock[j].day/10000;
	//month=OneStock[j].day/100%100;
	//day=OneStock[j].day%100;	
}

 

void MakeHKSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","HKEX.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","HKEX_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.hk ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
	
}


void MakeOtcbbSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","OTCBB.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","OTCBB_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.hk ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
	
}


void MakeAmexSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","AMEX.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","AMEX_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
	
}
void MakeTsxSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","TSX.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","TSX_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		//fprintf(fp1,"%s.to ",code); //for yahoo
		fprintf(fp1,"TSE:%s ",code); //for google

		
	}
	
	fclose(fp1);
	fclose(fp);
	
}

void MakeLseSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","LSE.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","LSE_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.L ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
	
}

void MakeNasdaqSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","NASDAQ.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","NASDAQ_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}

void MakeNyseSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","NYSE.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","NYSE_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}

void MakeParSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	



	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","PAR.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","PAR_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	





	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.PA ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}


void MakeCbotSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","CBOT.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","CBOT_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.CBT ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}



void MakeJpySymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","JPY.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","JPY_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.T ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}


void MakeSgdSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","SGD.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","SGD_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.SI ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}

void MakeAxSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","ASX.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","ASX_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.AX ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}


void MakeMxSymbols()
{
// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	
	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","MX.txt");
	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s","C:\\YLoader\\Test","MX_symbols.txt");
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		fprintf(fp1,"%s.MX ",code);

		
	}
	
	fclose(fp1);
	fclose(fp);
}

void MakeSymbols(char * pName,char * pAffix)
{// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	/*sprintf(filename,"%s\\ALL_index_symbols.txt","C:\\YLoader\\Symbols");//NASDAQ
	if((fp1=fopen(filename,"w"))==NULL)return ;
	fprintf(fp1,"%s","^IXIC ^DJI IJR ^GSPTSE ^FTSE");
	fclose(fp1);
*/
	

	
	//sprintf(filename,"%s\\%s.txt",gs_ctrl_SymbolsDownloadPath,pName);
	sprintf(filename,"%s\\symbols\\Original\\%s.txt",gs_ctrl_StockPath,pName);

	if((fp=fopen(filename,"r"))==NULL)return ;



/*

	int nTotal1=0;
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		nTotal1++;
		
	}
	rewind(fp);
	int nTotalFile,nRest;

	nRest=nTotal1%gn_ctrl_DataUpdateFileSize;
	nTotalFile=nTotal1/gn_ctrl_DataUpdateFileSize;
	if(nRest!=0)nTotalFile++;


*/
	sprintf(filename,"%s\\symbols\\%s_symbols.txt",gs_ctrl_StockPath,pName);
	if((fp1=fopen(filename,"w"))==NULL)return ;
	

	
	char buf[1024];
	char code[128],name[256];

	int len;
	//bool bBadStock;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);


		//添加optionList的控制
/*		bBadStock=true;
		int i;
		for(i=0;i<gnOptionListTotal;i++){
			if(strlen(gOptionList[i].code)==0)continue;
			if(strcmp(code,gOptionList[i].code)==0){
				
				bBadStock=false;
				break;
				
			}

		}
		if(gnOptionListTotal==0)bBadStock=false;
		if(bBadStock==true){
			continue; //20211218
		}
*/


		if(strncmp(code,"PRN",3)==0){
			continue;
		}
		if(strncmp(code,"LPT",3)==0){
			continue;
		}

		if(strncmp(code,"CON",3)==0){
			continue;
		}
		
		if(strcmp(pAffix,"NULL")==0)
				fprintf(fp1,"%s\n",code);
		else {
				//if(strcmp(pAffix,"to")==0)fprintf(fp1,"TSE:%s ",code); //for google
			fprintf(fp1,"%s.%s\n",code,pAffix); //for yahoo

		}
		

		
	}
	
	fclose(fp1);
	fclose(fp);
}

void MakeSymbols_Google(char * pName,char * pAffix)
{// TODO: Add your control notification handler code here
		char filename[128];
	FILE * fp,* fp1;
	
	
	
	//sprintf(filename,"%s\\%s.txt",gs_ctrl_SymbolsDownloadPath,pName);
	sprintf(filename,"%s\\symbols\\Original\\%s.txt",gs_ctrl_StockPath,pName);

	if((fp=fopen(filename,"r"))==NULL)return ;

	sprintf(filename,"%s\\%s_symbols_google.txt","C:\\YLoader\\Symbols",pName);
	if((fp1=fopen(filename,"w"))==NULL)return ;
	
	
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);


	
	char buf[1024];
	char code[128],name[256];

	int len;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)break;
		sscanf(buf,"%s %s",code,name);
		if(strncmp(code,"PRN",3)==0){
			continue;
		}
		if(strcmp(pName,"AMEX")==0){
			fprintf(fp1,"NYSEMKT:%s NYSEARCA:%s ",code,code);
		}
		else if(strcmp(pName,"NYSE")==0){
			fprintf(fp1,"NYSE:%s ",code);
		}
		else if(strcmp(pName,"NASDAQ")==0){
			fprintf(fp1,"NASDAQ:%s ",code);
		}
		else{
			
		
			if(strcmp(pAffix,"NULL")==0)
				fprintf(fp1,"%s ",code);
			else {
				if(strcmp(pAffix,"to")==0)fprintf(fp1,"TSE:%s ",code); //for google
				else fprintf(fp1,"%s.%s ",code,pAffix); //for yahoo

			}
		}

		
	}
	
	fclose(fp1);
	fclose(fp);
}
/*
void getFiles( string path, vector<string>& files ){  
    //文件句柄  
    long   hFile   =   0;  
    //文件信息  
    struct _finddata_t fileinfo;  
    string p;  
    if((hFile = _findfirst(p.assign(path).append("\\*").c_str(),&fileinfo)) !=  -1){  
        do{  
            //如果是目录,迭代之  
            //如果不是,加入列表  
            if((fileinfo.attrib &  _A_SUBDIR)){  
                if(strcmp(fileinfo.name,".") != 0  &&  strcmp(fileinfo.name,"..") != 0)  
                    getFiles( p.assign(path).append("\\").append(fileinfo.name), files );  
            }else{  
                files.push_back(p.assign(path).append("\\").append(fileinfo.name) );  
            }  
        }while(_findnext(hFile, &fileinfo)  == 0);  
        _findclose(hFile);  
    }  
}  
*/

	//const char * 
int getWeekdayByYearday(int iY, int iM, int iD) 
{
    int iWeekDay = -1; 
    if (1 == iM || 2 == iM) 
    {   
        iM += 12; 
        iY--;
    }   
    iWeekDay = (iD + 1 + 2 * iM + 3 * (iM + 1) / 5 + iY + iY / 4 - iY / 100 + iY / 400) % 7;
	return iWeekDay;
    /*switch(iWeekDay)
    {   
        case 0 : return "Sunday"; break;
        case 1 : return "Monday"; break;
        case 2 : return "Tuesday"; break;
        case 3 : return "Wednesday"; break;
        case 4 : return "Thursday"; break;
        case 5 : return "Friday"; break;                                                             
        case 6 : return "Saturday"; break;
        default : return NULL; break;
    }   

    return NULL;*/
}
