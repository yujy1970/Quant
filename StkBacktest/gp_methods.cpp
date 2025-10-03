#include "stdafx.h"
//#include "stockcode.h"
//#include "readini.h"
//#include "comm.h"
//#include "connectremotesock.h"

//#include "MainView.h"
//#include "stock_mfzq.h"
#include "stock_method.h"
#include "stock_pub.h"
#include "stock_maths.h"
//#include "..\\StockRes\\Stock.h"
//#include "..\\StockRes\\StockDzh.h"
//#include "..\\StockRes\\StockThs.h"
#include "math.h"
#include "sellrule.h"

//#include "stock.h"

//#include <stdio.h>
//#include <math.h>

extern float g_nMoneyUse;

extern struct TAccountStock gAccountStock[];
extern int g_nAccountStockNum;
extern struct TFileStock gFileStock[64];

extern struct TAccountTrace * gAccountTrace;
extern struct TAccountTrace * gAccountTrace_tmp;
extern struct TAccountTrace * gAccountTrace_new;

extern int g_nAccountTraceNum;


extern CSplitterWnd m_wndSplitter;
//extern CString strShow;
extern float nSysTotalProfit;
//extern class TRecordStockDay SysResult[];
//extern int nSysResultNum;



//extern struct TStockAll gScene_StockName[GP_MAX];
//extern struct TStockAll gStockApp[GP_MAX];

//extern int g_nStockHistoryNum;




//extern unsigned char g_sRecvRemote[8192];
//extern unsigned char g_sRecvLocal[8192];



//extern unsigned char g_sBlockBuf[1024*1024];
//extern CString strShow;
//extern int g_RecvRemoteOrder;

//extern struct TStockAll gStockApp[GP_MAX];

//extern int g_nStockAppNum;

//extern TStockOneDay EveryStock[GP_MAX][GP_SPAN];
//extern int g_nEveryStockNum;

//extern char g_sEveryCode[GP_MAX][7];
//extern unsigned short g_nRemoteToday;

extern int g_nOrder;
//extern struct TSellRule gScene_SellRule[RULE_MAX];
//extern struct TSellRule gSellRule[RULE_MAX],gSellRule_Ana[RULE_MAX],gSellRule_New[RULE_MAX],*gScene_SellRule;

extern int gScene_nSzzsIndexTotal;
extern CStatusBar  m_wndStatusBar;
extern int g_nSzIndex,g_nSzVol,g_nSzMoney,g_nShIndex,g_nShVol,g_nShMoney;
extern int g_nMinute;


extern int g_nWaitReadAccount;

extern int g_nRemoteDate;

extern TSceneExchange gScene_Exchange;
extern int g_nGoodRuleDayNeed;
extern int g_nMoveTimes;
extern int gn_ctrl_BuyGrade;
extern int gn_ctrl_BuyTimes;
extern int gn_ctrl_DataUpdateFileSize;


extern float g_nMoneyLeft;
extern float g_nMoneyTotal_Vir,g_nMoneyUnit_Vir;
extern int g_nMaxBuyNum_Vir;


extern float g_nRate;


extern int g_nMaxBuyNum;



extern struct TAccount Accounts[];//nMaxPartNum];模拟
extern struct TSellRuleRecord gSellRuleRecord[8192];


extern float g_nMoneyUnit_Vir,g_nMoneyUse_Vir,g_nMoneyTotal_Vir,g_nStartMoney_Vir,g_nMinMoney_Vir;
extern int g_nCurUseAccount_Vir;
extern struct TAccountStock gAccountStock_Vir[];
extern int g_nCurBuyNum_Vir,g_nAccountStockNum_Vir;
extern bool g_bUseOpenPrice;
extern int g_Aver60_szzs[GP_LONG],g_Aver10_szzs[GP_LONG],g_Aver3_szzs[GP_LONG];

extern float g_nMoneyPutRatio;
extern float g_nMoneyRecord[];
extern float g_nDateRecord[];
//extern int (*g_pGetDayDataFromLocal)(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay);



extern TSceneExchange gScene_Exchange;



//extern char gs_ctrl_PubPath[128];
//extern char gScene_sStockSource[32];
extern struct TStockOneDay gScene_SzzsIndex[GP_LONG];
extern int gScene_SzzsAver20[GP_LONG];
extern int gScene_SzzsAver10[GP_LONG];
extern int gScene_SzzsAver3[GP_LONG];
extern struct TStockName gScene_StockName[GP_MAX];
extern int gScene_nSzzsIndexTotal;
extern int gScene_nStockNameTotal;
extern int gScene_nScanStartDate;
extern int gScene_nExchangeStartDate;

extern struct TStockOneDay gScene_ETFIndex[];
extern int gScene_nETFIndexTotal;
extern int gScene_ETFAver5[];
//extern int gScene_nPartScanStartDate;

//extern int gScene_nSellScanDateEnd;
//extern int gScene_nSellScanDateStart;
//extern int gScene_nSellScanWholeDateEnd;
//extern int gScene_nSellScanWholeDateStart;

//extern struct TSellRule gScene_gSellRule[RULE_MAX];

/*extern float gScene_nRate;
extern float gScene_nStartMoney;
//extern int gScene_nTradingDateStart;
extern float gScene_nMoneyUnit;
extern float gScene_nMinMoney;
extern int gScene_nMaxBuyNum;
extern int gScene_nInvestType;
*/

extern struct TSellRule gScene_SellRule[RULE_MAX];
extern CStock * gScene_pCurStock,* gScene_pBakStock;

extern int nSysResultNumTmp;
extern char gs_ctrl_PubPath[128];
extern char g_sMoneyGrowFile[256];
extern char g_sMoneyGrowPath[256];

extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];

extern char g_sWarning[2048];
extern char g_sRemind[8192];
extern char g_sMethodOrder[8192];
extern char g_sMethodOrder1[8192];
extern float g_nGoodRuleProfit,g_nGoodWinSzzsProfit,g_nGoodPlusPercent;
//extern TSceneDataPut gDataPut_Main,gDataPut_Bak,*g_pCurDataPut,*g_pBakDataPut;

extern float gn_Value1,gn_Value2;
//extern struct TAccountTrace gAccountTrace_tmp[GP_RESMAX];
extern int g_nAccountTraceNum_tmp;
extern int gn_ctrl_SecondParaGap;
extern int gScene_nExchangeLastDate;
extern int gScene_nMarketLastDate;
extern float gn_ctrl_MinValueLimit;
extern float gn_ctrl_ValueFactor;
//extern struct TSellRule gSellRule_New[RULE_MAX],*g_pCurMethod;
extern char gs_ctrl_ETF_UP[];
extern char gs_ctrl_ETF_DOWN[];
extern char gs_ctrl_ETF_INDEX[];
extern int gn_TotalCodes;
extern BACKTESTLIB_API char gs_ctrl_DefaultMarket[];
extern char gs_ctrl_StockPath[];
extern char gs_ctrl_PubPath[];
extern float gn_ctrl_DownValue,gn_ctrl_TodayProfitLimit,gn_ctrl_LowLimit;
extern char g_sSetupFile[];
extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];
extern float gn_ctrl_RankingRate;
extern int gn_nCurSzzsDayOrder;
extern int gn_nCurETFDayOrder;
extern char gs_ctrl_YloaderPath[];
extern char gs_ctrl_DataInstallPath[];
extern char gs_ctrl_SymbolsDownloadPath[];
extern int gn_ctrl_LowPriceLimit_int;

	//20->-0.35 Failed
	//18->-0.29,-0.305 Failed								||-0.33 19w 26.5yi
	//16->-0.28 1千万/11万 half failed /ok to use
	//15->	-0.3!!!   
									//-0.35							-> 4:0.045yi(0.047) 2:0.27yi(0.047)
									//-0.32 19w 16yi 0.17yi ;		->21.8w	 0.051	 4:0.17yi(0.038) 2:0.5yi(0.037) 6:0.05yi(0.038)					
									//-0.3 29w 3.2yi;14521yi		->27.3w 0.05 4:3.2yi(0.039) 2:375yi(0.045) 6:0.9yi(0.040)
									//-0.29 30w(22w) 32244yi(187yi) 3.3yi; ->22.5w 0.038 4:3.4yi(0.035) 2:343yi(0.041) 6:0.6yi(0.034)
									//-0.28 25.7w 352yi 6yi				->24.9w 0.038 4:6.6yi(0.032) 2:133yi(0.035) 6:2.0yi(0.033)
	//14->-0.25  0.1yi -0.26 0.13yi -0.24 0.1yi				||-0.26
	//13->-0.27!!!							-0.27||-0.25 BP -0.27 26w(26w) 647yi(7245yi) 29yi; -0.28 24w(27w) 191yi(20242yi) 1.2yi; -0.26 26w(24w) 475yi(1034yi) 31yi;
									//-0.26:4:31yi(0.033)
									//-0.27:4:27yi(0.037)
									//-0.28:4:1.1yi(0.034)
	//12->-0.25!!!   				//4:22yi(0.041/0.037)???
           // -0.26                     //4:10yi(0.43/0.34)	
	//11->0.23 1.2yi -0.22 6yi								||-0.22 BP
	//10->	-0.25!!! 
									//-0.24 26w 592yi
									//-0.25 27w 1677yi 0.044 4 :35yi 0.041
									//-0.26 25w 1035yi
	//9 -0.21!  1.4yi -0.205 2.1yi  -0.20 12.0yi -0.19 0.7yi||-0.20 BP 
	//8  -0.23!!!  1.4yi   -0.20 4.8yi -0.19 3.4yi		
			//	4:1.9yi (0.046/0.033)
	//7 ->-0.19 1.4yi -0.20!! 3.8yi -0.18 0.68yi -0.17 0.3yi||-0.20 BP!!
	//6 -0.18! 0.6 -0.17 1.6yi								||-0.18 BP!
	//5 ->0.2!!!
        
			//-0.2 4:-0.18yi(0.0037)
								
	//4->-0.145 0.0015yi 0.14 0.01yi -0.13 0.4yi			||-0.14ok?

//0.25->-0.15!
//0.30->0.14!
//0.35->0.13!  -0.15 15w 2yi
//0.40->0.12?
//0.45->0.11
//0.48

int Tactic308Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;
	float szzs_ret;


	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
//	if(szzs_ret<0.0)return 0;

	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	for(i=0;i<=6;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.08)nCount1++;
		if(ret<-0.08)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}

int Tactic303Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	for(i=0;i<=8;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.08)nCount1++;
		if(ret<-0.08)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

}

int Tactic301Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	
	for(i=0;i<=6;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.12)nCount1++;
		if(ret<-0.12)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

}


int Tactic302Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;


	for(i=0;i<=10;i++){ //10
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close; //3
		if(ret>0.15)nCount1++; //0.15
		if(ret<-0.15)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;//2
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}

int Tactic304Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;


	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close; 
	//if(ret<0.0)return 0;

	for(i=0;i<=15;i++){ //15
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close; //3
		if(ret>0.15)nCount1++; //0.15
		if(ret<-0.15)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;//2
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}
	


int Tactic305Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	for(i=0;i<=5;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.1)nCount1++;
		if(ret<-0.1)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

}

int Tactic306Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	for(i=0;i<=10;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret>0.15)nCount1++;
		if(ret<-0.15)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}



int Tactic307Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;


	for(i=0;i<=12;i++){ //10
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close); //3
		if(ret>0.16)nCount1++; //0.15
		if(ret<-0.16)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;//2
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

}


int Tactic29Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	nMax=(float)(OneStock[j].close-Aver3[j])/Aver3[j];
	nMin=(float)(OneStock[j].close-Aver3[j])/Aver3[j];
	for(i=0;i<=4;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		if(ret>nMax)nMax=ret;
		if(ret<nMin)nMin=ret;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nMax<0.1)return 0;
	
	if(nMin>-0.1)return 0;

	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	

}


int Tactic291Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	

FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;


	for(i=0;i<=15;i++){ //10
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-Aver3[j-i-1])/Aver3[j-i-1]; //3
		if(ret>0.15)nCount1++; //0.15
		if(ret<-0.15)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;//2
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}

int Tactic292Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	

FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==4&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;


	for(i=0;i<=15;i++){ //10
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i]; //3
		if(ret>0.15)nCount1++; //0.15
		if(ret<-0.15)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;//2
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}



int Tactic61Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<10;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			//if(ret>-0.15)return -1;
		if(ret<-0.18){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.15)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}


int Tactic610ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,10);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<5;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			//if(ret>-0.15)return -1;
		if(ret<-0.15){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>0.05)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}


int Tactic40Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum,num1,num2;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	num1=0;
	num2=0;
	for(i=1;i<=5;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.09)num1++;
		if(ret<-0.09)num2++;
		/*bFind1=true;
		if(i>=2&&ret>0.08)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	if(num1<1)return 0;
	if(num2<1)return 0;

	//if(bFind1==false)return 0;
	//if(bFind2==false)return 0;
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

}

int Tactic405Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	for(i=0;i<=4;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret>0.1)bFind1=true;
		if(ret<-0.1)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;
	}
	if(bFind1==false)return 0;
	if(bFind2==false)return 0;
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	

}
int Tactic401Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	int nCount1,nCount2;
	//GetAver(OneStock,Aver3,j,5);
	nCount1=0;
	nCount2=0;
	for(i=1;i<=5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j].close)/OneStock[j].close;
		if(i>=2&&ret<-0.08)nCount1++;
		if(i>=2&&ret>0.08)nCount2++;
		
		//if(i>=2&&ret<-0.12)nCount1++;
		//if(i>=2&&ret>0.08)nCount2++;
	
	}
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	
}
int Tactic406Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	int nCount1,nCount2;
	//GetAver(OneStock,Aver3,j,5);
	nCount1=0;
	nCount2=0;
	for(i=1;i<=5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j].close)/OneStock[j].close;
		if(i>=2&&ret<-0.1)nCount1++;
		if(i>=2&&ret>0.1)nCount2++;
		
		//if(i>=2&&ret<-0.12)nCount1++;
		//if(i>=2&&ret>0.08)nCount2++;
	
	}
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	
}
int Tactic35Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;
	int nRankBaseline;

//	if(strncmp(code,"TSX",3)==0)nRankBaseline=30;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=35;
//	else nRankBaseline=100;

	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	for(i=0;i<=5;i++){
		if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount1++;
		//if(OneStock[j-i].day_minus_rank_opp<gn_TotalCodes-nRankBaseline)nCount2++;
		if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}


int Tactic355Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=30;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=35;
//	else nRankBaseline=100;
	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	for(i=0;i<=5;i++){
		//if(OneStock[j-i].day_minus_rank<100)nCount1++;
	//	if(OneStock[j-i].day_minus_rank>gn_TotalCodes-nRankBaseline)nCount1++;
		if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount1++;

		//if(OneStock[j-i].day_minus_rank>gn_TotalCodes-100)nCount2++;
		if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}
int Tactic32Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,2);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	
	float nMoney1;
	for(i=0;i<=3;i++){
		
		
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//nMoney1=((float)(OneStock[j-i].close-OneStock[j-i-1].close)/1000)*OneStock[j].volume;
		//if(nMoney1>10000000.00)nCount1++;
		//if(nMoney1<-10000000.00)nCount2++;

		if(ret>0.025)nCount1++;
		if(ret<-0.025)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	

}


int Tactic325Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,2);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	
	float nMoney1;
	for(i=0;i<=3;i++){
		
		
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//nMoney1=((float)(OneStock[j-i].close-OneStock[j-i-1].close)/1000)*OneStock[j].volume;
		//if(nMoney1>10000000.00)nCount1++;
		//if(nMoney1<-10000000.00)nCount2++;

		if(ret>0.025)nCount1++;
		if(ret<-0.025)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<2)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	

}


int Tactic69Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<5;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			
		if(ret<-0.15){bFind=true;break;}
		/*if(OneStock[j-m].aver20_minus_rank<100&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}*/
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.08)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}


int Tactic691Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<10;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			
		if(ret<-0.15){bFind=true;break;}
		/*if(OneStock[j-m].aver20_minus_rank<100&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}*/
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.0)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}

int Tactic692ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<5;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			
		if(ret<-0.15){bFind=true;break;}
		/*if(OneStock[j-m].aver20_minus_rank<100&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}*/
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.03)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
	
}

int Tactic695Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=MyAbs((float)OneStock[nOrder].close)/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<5;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			
		if(ret<-0.15){bFind=true;break;}
		/*if(OneStock[j-m].aver20_minus_rank<100&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}*/
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.08)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
	
	
	
}


int Tactic696Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	/*
	for(m=5;m<10;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			
		if(ret<-0.15){bFind=true;break;}
		
		
		
	}
	if(bFind==true)return -1;
*/
	bFind=false;
	for(m=1;m<2;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			
		if(ret<-0.2){bFind=true;break;}
		/*if(OneStock[j-m].aver20_minus_rank<100&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}*/
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.08)return 0;
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}



int Tactic42Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	GetAver(OneStock,Aver10,j,1);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


	bFind=false;
	ret1=0.0;
	ret2=0.0;
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<0.1)return 0;
	*/
	int nCount1;
	nCount1=0;
	for(i=0;i<=6;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		//ret=(float)(OneStock[j].close-Aver10[j-i])/Aver10[j-i];
		//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		//if(ret>0.2)bFind=true;
		if(ret>0.12)nCount1++;
	//	if(i>3&&ret<-0.1)bFind=true;
	//	if(ret>0.0)ret1+=ret;
	//	else ret2+=ret;
	}
	//if(ret1<0.2)return 0;
	//if(ret2>-0.2)return 0;*/
	//if(bFind==false)return 0;
	if(nCount1<3)return 0;
	//ret=ret1+ret2;
	//if(ret>0.025||ret<-0.025)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//if(ret<-0.05)return 0;

/*	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	ret1=0.0;
	ret2=0.0;
	for(i=0;i<=6;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret<-0.08)bFind=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;
	}
	if(bFind==false)return 0;
	ret=ret1+ret2;
	if(ret>0.05||ret<-0.05)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	

	
}

int Tactic425Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	GetAver(OneStock,Aver10,j,1);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


	bFind=false;
	ret1=0.0;
	ret2=0.0;
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<0.1)return 0;
	*/
	int nCount1;
	nCount1=0;
	for(i=0;i<=6;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		//ret=(float)(OneStock[j].close-Aver10[j-i])/Aver10[j-i];
		//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		//if(ret>0.2)bFind=true;
		if(ret>0.12)nCount1++;
	//	if(i>3&&ret<-0.1)bFind=true;
	//	if(ret>0.0)ret1+=ret;
	//	else ret2+=ret;
	}
	//if(ret1<0.2)return 0;
	//if(ret2>-0.2)return 0;*/
	//if(bFind==false)return 0;
	if(nCount1<3)return 0;
	//ret=ret1+ret2;
	//if(ret>0.025||ret<-0.025)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//if(ret<-0.05)return 0;

/*	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	ret1=0.0;
	ret2=0.0;
	for(i=0;i<=6;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret<-0.08)bFind=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;
	}
	if(bFind==false)return 0;
	ret=ret1+ret2;
	if(ret>0.05||ret<-0.05)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	

	
}

int Tactic54Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	//GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<6;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-5].close)/OneStock[j-i-5].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>0.01){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

}
	int Tactic545Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,30);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	//if(OneStock[j].close>-35000)return 0;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0005)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
		
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//if(ret>-0.06)return 0;// 有良好效果!!!
	
	//f(OneStock[j].aver20_3_minus_rank_opp>300)return 0;
	//if(OneStock[j].day6_minus_rank_opp>300)return 0;
		//if(OneStock[j-20].aver20_3_minus_rank_opp>300)return 0;
		//if(OneStock[j-45].aver20_3_minus_rank_opp>300)return 0;
	//return 1;

	//if(OneStock[j].aver20_3_minus_rank_opp>500||OneStock[j-1].aver20_3_minus_rank_opp<300)return 0;

	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //!!!
		
	if(ret>-0.2)return 0;

	//if(OneStock[j-1].aver20_3_minus_rank_opp>500)return 0;
	//if(OneStock[j-5].aver20_3_minus_rank_opp>500)return 0;
	//if(OneStock[j-10].aver20_3_minus_rank_opp>500)return 0;

	//if(OneStock[j].day6_minus_rank_opp>300){return 0;}
//	if(OneStock[j-45].day6_minus_rank_opp>300){return 0;}
	//if(OneStock[j-10].day6_minus_rank_opp>300){return 0;}
	//if(OneStock[j-20].day6_minus_rank_opp>300){return 0;}
	//if(OneStock[j].day6_minus_rank>1000){return 0;}
	
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	
	//if(ret>-0.0)return 0;
	
	return 1;
	
	}

	



int Tactic541ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	float szzs_ret;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	if(szzs_ret<0.005)return 0;

	GetAver(OneStock,Aver3,j,20);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;	
	}



int Tactic542ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	float szzs_ret;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.015)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;

	GetAver(OneStock,Aver3,j,20);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-10].close)/OneStock[j-i-10].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;	
	}



	int Tactic58Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==12&&day==11) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	float nMoney1,nMoney2;

	//GetAver(OneStock,Aver3,j,4);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		//ret1=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret1>-0.02)return 0;
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret2>-0.02)return 0;

		nMoney1=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
		nMoney2=((float)(OneStock[j-i-1].close)/1000)*OneStock[j-i-1].volume;
		
		if(nMoney1<nMoney2){
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;



}


	int Tactic581Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==12&&day==11) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	float nMoney1,nMoney2;

	//GetAver(OneStock,Aver3,j,4);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		//ret1=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret1>-0.01)return 0;
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret2>-0.01)return 0;

		nMoney1=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
		nMoney2=((float)(OneStock[j-i-1].close)/1000)*OneStock[j-i-1].volume;
		
		if(nMoney1<nMoney2){
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;



}




	int Tactic585ConditionBakk(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==12&&day==11) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	float nMoney1,nMoney2;

	//GetAver(OneStock,Aver3,j,4);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		//ret1=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret1>-0.02)return 0;
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret2>-0.02)return 0;

		nMoney1=MyAbs(((float)(OneStock[j-i].close)/1000))*OneStock[j-i].volume;
		nMoney2=MyAbs(((float)(OneStock[j-i-1].close)/1000))*OneStock[j-i-1].volume;
		
		if(nMoney1<nMoney2){
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;



}


int Tactic59Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	float nTodayMoney;
//	nTodayMoney=((float)OneStock[j].close/1000)*OneStock[j].volume;
//	if(nTodayMoney<50000000.0)return -1;

	
	//GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	//if(ret<0.15||ret>0.2)return 0;


	GetAver(OneStock,Aver10,j,20);
	
	
	float nMoney1;
	//nMoney1=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<50000000.00)return 0;
	

	for(i=0;i<2;i++){//2
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret1=(float)(OneStock[j-i-1].close-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret>-0.18)return 0;	//-0.18
		//if(ret>ret1)return 0;
		ret=(float)OneStock[j-i].volume/OneStock[j-i-1].volume;
		if(ret<1.25)return 0;//1.3
		//if(OneStock[j-i].volume<OneStock[j-i-1].volume)return 0;
	}
	return 1;
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
//	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	}



	
int Tactic591Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	
		if(ret>-0.1)return 0;
		
		ret=(float)OneStock[j-i].volume/OneStock[j-i-1].volume;
		if(ret<1.5)return 0;//1.3
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	
	
	}

int Tactic593Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;

	float szzs_ret;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.005)return 0;

	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	
		if(ret>-0.06)return 0;
		
		ret=(float)OneStock[j-i].volume/OneStock[j-i-1].volume;
		if(ret<1.5)return 0;//1.3
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	
	
	}

int Tactic594Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	float nTodayMoney;
//	nTodayMoney=((float)OneStock[j].close/1000)*OneStock[j].volume;
//	if(nTodayMoney<50000000.0)return -1;

	
	//GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	//if(ret<0.15||ret>0.2)return 0;


	GetAver(OneStock,Aver10,j,20);
	
	
	float nMoney1;
	//nMoney1=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<50000000.00)return 0;
	

	for(i=0;i<1;i++){//2
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-10].close)/OneStock[j-i-10].close;
		//ret1=(float)(OneStock[j-i-1].close-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret>-0.22)return 0;	//-0.18
		//if(ret>ret1)return 0;
		ret=(float)OneStock[j-i].volume/OneStock[j-i-1].volume;
		if(ret<1.25)return 0;//1.3
		//if(OneStock[j-i].volume<OneStock[j-i-1].volume)return 0;
	}
	return 1;
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
//	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	}




int Tactic595Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==11&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>0.013)return 0;//-0.005
	
	int nTotalStocks;

	
	GetAver(OneStock,Aver20,nOrder,20);
	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	//if(ret<-0.015)return -1;// 条件3 //应该是<-0.0012!!!


	/*for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.02)return 0;
		
	
	}*/
	for(m=0;m<3;m++){ //3,-0.02 //2,-0.04
		for(i=1;i<60;i++){
		//if(OneStock[j-m].close>OneStock[j-m-i].close)return 0;
		ret=(float)(OneStock[j-m].close-OneStock[j-m-i].close)/MyAbs(OneStock[j-m-i].close);
		if(ret>-0.02)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret>-0.02)return 0;
		}
		
	
	}

	
	return 1;

	}






int Tactic592Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	
		if(ret>-0.1)return 0;
		
		ret=(float)OneStock[j-i].volume/OneStock[j-i-1].volume;
		if(ret<1.2)return 0;//1.3
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	
	
	}



int Tactic43Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	int nCount1,nCount2;
	float nMax,nMin;
	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	//nMax=(float)(OneStock[j].close-Aver3[j])/Aver3[j];
	//nMin=(float)(OneStock[j].close-Aver3[j])/Aver3[j];
	bFind=false;
	nCount1=0;
	nCount2=0;
	for(i=0;i<5;i++){//5 standard
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		if(ret>0.07)nCount1++;//{bFind=true;break;}
		if(ret<-0.07)nCount2++;
		//if(ret>nMax)nMax=ret;
		//if(ret<nMin)nMin=ret;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	//if(bFind==false)return 0;
	if(nCount1<2)return 0;
	if(nCount2<1)return 0;
	//if(nMax<0.1)return 0;
	
	//if(nMin>-0.1||nMin<-0.15)return 0;

	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}

int Tactic15Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	if(ret<0.18)return 0; //0.2

	//ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	//if(ret<0.15)return 0; //0.2


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

int Tactic151Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.18)return 0; //0.2

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	if(ret<0.15)return 0; //0.2


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}

int Tactic155Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	//if(ret<0.22||ret>0.35)return 0; //0.2-0.25 ;0.25-0.35
	if(ret<0.2)return 0; //0.2-0.25 ;0.25-0.35


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

	int Tactic64Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.0||ret<-0.09)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	if(strcmp(code,"NASDAQ\\TQQQ.csv")!=0)return 0;
//	return 1;

	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.3)return 0;
	bFind=false;
	nFindDay=0;
	/*for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>0.15){
			return 0;
			
		}
	}*/
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	

	
	}
int Tactic645Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==11&&day==10) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	//GetAver(OneStock,Aver10,j,10);
	
	bFind=false;

	ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(ret>0.0015)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.06)return 0; //关键
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close); //重要筛选条件
	//if(ret>-0.1)return 0; //关键

	//if(OneStock[j].aver20_3_minus_rank_opp>200)return 0; //95000
	//ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	//if(ret>-0.015)return 0;

	for(i=0;i<4;i++){
		//if(OneStock[j-i].day6_minus_rank_opp>300)return 0;
		//if(OneStock[j-i].day6_profit<0.15)return 0;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-5].close)/MyAbs(OneStock[j-i-5].close);
		if(ret>-0.15)return 0; //4 0.15

	}
	//if(OneStock[j].aver20_3_minus_rank_opp>50)return 0;
	///if(OneStock[j-20].aver20_3_minus_rank_opp>100)return 0;
	
	//ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	//if(ret>-0.015)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret>1.5)return 0;
	//if(OneStock[j-3].aver20_3_minus_rank_opp>1000)return 0;
	return 1;



	ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	if(ret>-0.025)return 0;//-0.02

	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.01)return 0; //-0.01

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	



	
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j-6].close-OneStock[j-7].close)/MyAbs(OneStock[j-7].close);
//	if(ret>-0.14)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;

//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.0025)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	

	nGap1=-0.06; //-0.06关键

	//ret=(float)(OneStock[j-3].min-OneStock[j-4].close)/MyAbs(OneStock[j-4].close); //!!!
		
	//if(ret>-0.028)return 0;

	//ret=(float)(OneStock[j].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	//	if(ret>-0.2)return 0;
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//	if(ret>-0.2)return 0;
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret>-0.2)return 0;
	//if(OneStock[j-3].day_minus_rank>300){return 0;}
	//float szzs_ret;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0015)return 0;

	//if(OneStock[j].aver20_minus_rank>100){return 0;}
	//ret=(float)(OneStock[j].close-OneStock[j-20].close)/MyAbs(OneStock[j-20].close); //!!!
	//if(ret>-0.25)return 0;

	//if(OneStock[j-2].day_minus_rank_opp>600){return 0;}
	
	//if(OneStock[j-4].day_minus_rank_opp>600){return 0;}



	//if(OneStock[j].aver20_minus_rank_opp>300){return 0;}
	//	if(OneStock[j-20].aver20_3_minus_rank>200){return 0;}
	/*bFind=false;
	nGap=5;
	for(i=0;i<nGap;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close);
		if(szzs_ret>0.01){
			ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
			if(ret<-0.12){
				bFind=true;
				break;
			}
		}
	}*/


	//if(bFind==false)return 0;

	return 1;

	
	}

	int Tactic616Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,15);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,11);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.03)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005
	for(i=0;i<4;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.038)return 0;
		
	
	}

	


	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;



	}

int Tactic616ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
			FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,13);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,8);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.04)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005
	for(i=0;i<3;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.03)return 0;
		
	
	}

	


	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;



	}

	

int Tactic617Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,11);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,8);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005
	for(i=0;i<3;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.018)return 0;
		
	
	}

	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;





	}



	


int Tactic608ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,12);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,10);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.05)return 0;

//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005
	for(i=0;i<6;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.015)return 0;
		
	
	}

	


	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;



	}

int Tactic609Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==11&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>0.013)return 0;//-0.005
	/*bFind=false;
	for(i=0;i<4;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.02){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;
	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;

	/*szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret>0.0012)return 0;
//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}*/

	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.03)return 0;
		if(OneStock[j-i].aver20_3_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		
	
	}
	/*bFind=false;
	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<-0.04)bFind=true;;
		
	}
	if(bFind==false)return 0;*/

	


	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;



	}

int Tactic618Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	int nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=2;
			break;
		case 2://0.8
			nPara1=3;
			break;
		case 3://0.9
			nPara1=4;
			break;
		default:
			return 0;
	}


	

	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,15);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,11);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret<0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005
	for(i=0;i<nPara1;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.03)return 0;
		
	
	}

	


	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;





	}

int Tactic641Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==11&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,1);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>0.013)return 0;//-0.005
	/*bFind=false;
	for(i=0;i<4;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.02){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;
	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;

	/*szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret>0.0012)return 0;
//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}*/

	//GetAver(OneStock,Aver3,nOrder,20);
	//ret=(float)(Aver3[j]-Aver3[j-1])/MyAbs(Aver3[j-1]);
	GetAver(OneStock,Aver20,nOrder,20);
//	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
//	if(ret<-0.015)return -1;// 条件3 //应该是<-0.0012!!!

	bFind=false;
	for(i=3;i<7;i++){
		
		ret=(float)(OneStock[j-i].max-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
	//	if(ret>0.05)bFind=true;
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver3[j-i-9])/MyAbs(Aver3[j-i-9]);
		if(ret>-0.09)return 0;
		
	
	}
//	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>-0.03)return 0;
	/*bFind=false;
	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<-0.04)bFind=true;;
		
	}
	if(bFind==false)return 0;*/


	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;
	}

int Tactic642Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret<0.02)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



//	if(OneStock[j-20].aver20_3_minus_rank<2000)return 0;
//	if(OneStock[j-20].aver20_3_minus_rank_opp<2000)return 0;

//	if(OneStock[j].aver20_3_minus_rank<1000)return 0;
//	if(OneStock[j].aver20_3_minus_rank_opp<1000)return 0;

	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret<0.02)return 0;// 有良好效果!!!

	for(i=0;i<4;i++){//3,6

		if(OneStock[j-i].day_minus_rank>500){return 0;}
	}
	return 1;

	if(OneStock[j].aver20_3_minus_rank_opp>500||OneStock[j].aver20_3_minus_rank_opp<300){return 0;}
	return 1;

	}



int Tactic643Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
			FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==1&&day==3) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	
	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.01;
			break;
		case 2://0.8
			nPara1=-0.015;
			break;
		case 3://0.9
			nPara1=-0.02;//1.5
			break;
		default:
			return 0;
	}
	
	nRanks=0;
	nGap=1;




	GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	//if(szzs_ret<0.001)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!

	//if(OneStock[j].aver20_3_minus_rank_opp>5000||OneStock[j].aver20_3_minus_rank_opp<3500){return 0;}
//return 1;
//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;
	float nMoney,nMoney1;
	nMoney1=MyAbs(((float)(OneStock[j].close)/1000)*OneStock[j].volume);
	if(nMoney1<100000000.00)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=0;i<4;i++){//3,6

		//nGap=OneStock[j-i].aver20_3_minus_rank-OneStock[j-i-1].aver20_3_minus_rank;
		//if(nGap<150)return 0;
		if(OneStock[j-i].aver20_3_minus_rank>500)return 0;
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		//ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
	//	if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}
	return 1;

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
//	if(ret>-0.0)return 0;
	
	
	
		
	return 1;


	}



int Tactic646Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==7) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;

	//ret=(float)(OneStock[j-1].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>0.1)return 0;

	//ret=(float)(OneStock[j-10].close-Aver3[j-10])/MyAbs(Aver3[j-10]);
	//if(ret>-0.3)return 0;

	for(i=0;i<3;i++){
	//	ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
	//	if(ret>-0.15)return 0;

		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.07){
			
			return 0;
		}
		
	}
	
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	}


	
	
int Tactic55Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	float nTodayMoney;
//	nTodayMoney=((float)OneStock[j].close/1000)*OneStock[j].volume;
//	if(nTodayMoney<50000000.0)return -1;

	
	//GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	//if(ret<0.15||ret>0.2)return 0;


	/*GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.2)return 0;//-0.12 -0.16 -0.25 100% -0.12 most
	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	if(ret>-0.2)return 0;//-0.25 100%*/

	//ret=(float)(OneStock[j-2].close-Aver10[j-2])/Aver10[j-2];
	//if(ret>-0.10)return 0;//-0.25 100%
	float nMoney1;
	//nMoney1=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<50000000.00)return 0;

	float nMoneyLoss;
	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.28)return 0;
	nMoneyLoss=nMoney1*ret;
	//if(nMoneyLoss>-10000000.00)return 0;
	//gn_Value1=nMoneyLoss;
	return 1;

	for(i=0;i<3;i++){
			
		if(OneStock[j-i].volume<OneStock[j-i-1].volume)return 0;
	}
	return 10000;
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
//	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	}


int Tactic27Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	bFind=false;
	ret1=0.0;
	ret2=0.0;
	for(i=1;i<=6;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret<-0.08)bFind=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;
	}
	if(bFind==false)return 0;
	ret=ret1+ret2;
	if(ret<-0.05)return 0;


	*/
/*	bFind=false;
	ret=0.0;
	
	for(i=1;i<=6;i++){
		ret1=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret1<-0.08)bFind=true;
		ret+=ret1;
	
	}
	if(bFind==false)return 0;

	if(ret<-0.05)return 0;
	*/
	
	bFind=false;
	ret=0.0;
	
	for(i=1;i<=6;i++){
		ret1=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret1<-0.08)bFind=true;
		ret+=ret1;
	
	}
	if(bFind==false)return 0;

	if(ret<-0.05||ret>0.05)return 0;//key!

	

	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	

}


/*

int Tactic275Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	bFind=false;
	ret=0.0;
	
	for(i=1;i<=6;i++){
		ret1=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret1<-0.08)bFind=true;
		ret+=ret1;
	
	}
	if(bFind==false)return 0;

	if(ret>0.05||ret<-0.05	)return 0;
	
	float nMoney,nMoney1;

	return 1;
	
}*/

int Tactic16Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	
	bFind=false;
//	ret=(float)(OneStock[j-2].close-Aver10[j-2])/Aver10[j-2];
//	if(ret>-0.05)return 0;

	GetAver(OneStock,Aver10,j,5);
	for(i=1;i<2;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		//if(ret<0.03)return 0;
		//if(ret>0.15)return 0;

		if(ret<0.08)return 0;
		if(ret>0.15)return 0;
		//if(ret>0.2){bFind=true;break;}

	}
	//if(bFind==false)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}
int Tactic161Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	
	bFind=false;
	GetAver(OneStock,Aver10,j,5);
	for(i=1;i<4;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		//if(ret<0.03)return 0;
		//if(ret>0.15)return 0;

		if(ret<0.08)return 0;
		if(ret>0.15)return 0;
		//if(ret>0.2){bFind=true;break;}

	}
	//if(bFind==false)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

int Tactic162Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2017&&month==5&&day==2) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	GetAver(OneStock,Aver10,j,5);
	bFind=false;
	for(i=4;i<8;i++){
		ret=(float)(OneStock[j].close-Aver10[j-i])/Aver10[j-i];
		if(ret<0.12)return 0;
	}
	


	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}
	
int Tactic163Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2017&&month==5&&day==2) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	GetAver(OneStock,Aver10,j,5);
	bFind=false;
	for(i=3;i<5;i++){
		ret=(float)(OneStock[j].close-Aver10[j-i])/Aver10[j-i];
		if(ret>0.1){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;
	


	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}
	


	int Tactic165Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	
	bFind=false;
	GetAver(OneStock,Aver10,j,5);
	for(i=1;i<4;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret<0.03)return 0;
		//if(ret>0.15)return 0;

		if(ret<0.08)return 0;
		//if(ret>0.15)return 0;
		//if(ret>0.2){bFind=true;break;}

	}
	//if(bFind==false)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

int Tactic36Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;
	//3,500
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=100;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=160;
//	else nRankBaseline=500;

	nRankBaseline=500;
	nRankBaseline*=gn_ctrl_RankingRate;

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<0.03)return 0;
	for(i=2;i<=3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.04)nCount1++;
		if(ret<-0.04)nCount2++;
		//if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount1++;

		//if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}

int Tactic361Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;
	//3,500
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=100;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=160;
//	else nRankBaseline=500;

	nRankBaseline=500;
	nRankBaseline*=gn_ctrl_RankingRate;

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<0.03)return 0;
	for(i=2;i<=8;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.09)nCount1++;
		if(ret<-0.09)nCount2++;
		//if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount1++;

		//if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}
	
int Tactic362Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;
	//3,500
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=100;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=160;
//	else nRankBaseline=500;

	nRankBaseline=500;
	nRankBaseline*=gn_ctrl_RankingRate;

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<0.03)return 0;
	for(i=2;i<=3;i++){
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.045)nCount1++;
		//if(ret<-0.045)nCount2++;
		if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount1++;

		if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}

int Tactic363Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;
	//3,500
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=100;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=160;
//	else nRankBaseline=500;

	nRankBaseline=300;
	nRankBaseline*=gn_ctrl_RankingRate;

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<	0.07||ret>	0.11)return 0;
	//ret=(float)(OneStock[j-2].close-OneStock[j-3].close)/OneStock[j-3].close;
	//if(ret<	0.06||ret>	0.11)return 0;
	//if(ret<	-0.11||ret>0.06)return 0;
/*	for(i=1;i<=3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.09)nCount1++;
		if(ret<-0.09)nCount2++;
		//if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount1++;

		//if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;*/
	
	return 1;
	
}
int Tactic364Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;
	//3,500
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=100;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=160;
//	else nRankBaseline=500;

	nRankBaseline=300;
	nRankBaseline*=gn_ctrl_RankingRate;
	float szzs_ret;	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;


	//ret1=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;

	//ret=ret1+szzs_ret;
//	if(ret<	0.05||ret>	0.11)return 0;
	
	GetAver(OneStock,Aver10,j,4);

	//ret=(float)(OneStock[j-2].close-OneStock[j-3].close)/OneStock[j-3].close;
	//if(ret<	0.06||ret>	0.11)return 0;
	//if(ret<	-0.11||ret>0.06)return 0;
	for(i=1;i<=3;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		
		if(ret>0.05)nCount1++;
		if(ret<-0.05)nCount2++;
		//if(ret<-0.05)return 0;
		//if(OneStock[j-i].day_minus_rank<nRankBaseline)nCount1++;

		//if(OneStock[j-i].day_minus_rank_opp<nRankBaseline)nCount2++;

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret>0.1)nCount1++;
		//if(ret<-0.1)nCount2++;

		
	}
	
	if(nCount1<1)return 0;
	if(nCount2<1)return 0;
	
	return 1;
	
}	
int Tactic365Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	//GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;
	//3,500
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=100;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=160;
//	else nRankBaseline=500;

	nRankBaseline=500;
	nRankBaseline*=gn_ctrl_RankingRate;

	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//if(ret<0.03)return 0;
	for(i=0;i<=4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret-ret1>-0.01)return 0;
		
	}
	

	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}


int Tactic19Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	float nTodayMoney;
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret>1.0)return 0;

//	nTodayMoney=((float)OneStock[j].close/1000)*OneStock[j].volume;
//	if(nTodayMoney<50000000.0)return -1;
	
	bFind=false;
	
	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-5].close)/OneStock[j-5].close;
		if(ret<-0.05)break;
		if(ret>0.25)bFind=true;
	}
	if(bFind==false)return 0;
	

	
	/*
	if(bFind==true)return 1;
	  for(i=0;i<6;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<-0.05)return 0;
		if(ret>0.3)bFind=true;
	}
	if(bFind==false)return 0;*这段是加强版/

	

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

int Tactic191Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	float nTodayMoney;
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret>1.0)return 0;

//	nTodayMoney=((float)OneStock[j].close/1000)*OneStock[j].volume;
//	if(nTodayMoney<50000000.0)return -1;
	
	bFind=false;
	
	GetAver(OneStock,Aver10,j,5);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	for(i=0;i<5;i++){
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-5].close)/OneStock[j-i-5].close;
		ret=(float)(Aver10[j-i]-Aver10[j-i-3])/Aver10[j-i-3];
		if(ret<0.04)return 0;
		
	}
	
	

	
	/*
	if(bFind==true)return 1;
	  for(i=0;i<6;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<-0.05)return 0;
		if(ret>0.3)bFind=true;
	}
	if(bFind==false)return 0;*这段是加强版/

	

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;


/*
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}
	


int Tactic192Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2017&&month==5&&day==2) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	float szzs_ret;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.005)return 0;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	GetAver(OneStock,Aver10,j,20);
	/*bFind=false;
	for(i=1;i<8;i++){
		ret=(float)(OneStock[j].close-Aver10[j-i])/Aver10[j-i];
		if(ret>0.17){bFind=true;break;}
	}
	if(bFind==true)return 0;*/


	bFind=false;
	


	for(i=3;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-5].close)/OneStock[j-5].close;
		if(ret>0.1)bFind=true;
		
	}
	if(bFind==false)return 0;
/*	for(i=2;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-4].close)/OneStock[j-4].close;
		if(ret>0.1)bFind=true;
	}
	if(bFind==false)return 0;*/

/*
	for(i=1;i<4;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		//if(ret<-0.05)break;
		if(ret>0.05)bFind=true;
	}
	if(bFind==false)return 0;
	
*/

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;	}



int Tactic195Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	float nTodayMoney;
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret>1.0)return 0;

//	nTodayMoney=((float)OneStock[j].close/1000)*OneStock[j].volume;
//	if(nTodayMoney<50000000.0)return -1;
	
	bFind=false;
	
	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-5].close)/MyAbs(OneStock[j-5].close);
		if(ret<-0.05)break;
		if(ret>0.25)bFind=true;
	}
	if(bFind==false)return 0;

	/*
	if(bFind==true)return 1;
	  for(i=0;i<6;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<-0.05)return 0;
		if(ret>0.3)bFind=true;
	}
	if(bFind==false)return 0;*这段是加强版/

	

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;


	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

	int Tactic37Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	
	int nRanks;
	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=50;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=70;
	//else nRankBaseline=200;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;
	
	int nRankTotal;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(OneStock[j].day6_minus_rank<gn_TotalCodes-nRankBaseline)return 0;
	//if(OneStock[j].day_minus_rank<nRankBaseline)return 0;
	if(OneStock[j].day6_minus_rank_opp>nRankBaseline)return 0;
	//nRankTotal=OneStock[j].day6_minus_rank_opp+OneStock[j].day_minus_rank;
	//if(nRankTotal>500)return 0;

	/*nRanks=0;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day6_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].day6_minus_rank;
		//if(nRanks>300)return -1;
	
	}
	//if(bFind==false)return -1;
	nRanks/=nGap;
	
	if(nRanks<gn_TotalCodes-300)return 0;
	//if(nRanks<100||nRanks>300)return -1;*/
	return 1;
}
	


	int Tactic375Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	
	int nRanks;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=50;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=70;
//	else nRankBaseline=200;
	
	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;
	
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	if(OneStock[j].day6_minus_rank>nRankBaseline)return 0;

	/*nRanks=0;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day6_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].day6_minus_rank;
		//if(nRanks>300)return -1;
	
	}
	//if(bFind==false)return -1;
	nRanks/=nGap;
	
	if(nRanks<gn_TotalCodes-300)return 0;
	//if(nRanks<100||nRanks>300)return -1;*/
	return 1;
}
	

int Tactic20Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum,num1,num2;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	//GetAver(OneStock,Aver10,j,10);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret<0.05)return 0;
	bFind=false;
	/*for(i=1;i<=12;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.2){
			ret1=(float)(OneStock[j].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
			if(MyAbs(ret-ret1)<0.05){
				bFind=true;
				break;
			}

		}
		
	}*/
	for(i=1;i<=8;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.2){
			ret1=(float)(OneStock[j].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
			if(MyAbs(ret-ret1)<0.05){
				bFind=true;
				break;
			}

		}
		
	}
	if(bFind==false)return 0;
	return 1;

/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	num1=0;
	num2=0;
	for(i=1;i<=5;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.09)num1++;
		if(ret<-0.09)num2++;
		/*bFind1=true;
		if(i>=2&&ret>0.08)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	if(num1<1)return 0;
	if(num2<1)return 0;

	//if(bFind1==false)return 0;
	//if(bFind2==false)return 0;
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	
}
	





int Tactic217Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(ret-szzs_ret>-0.25)return 0;
//	return 1;

	/*
		GetAver(OneStock,Aver10,j,20);
	nGap=2;
	for(i=0;i<nGap;i++){
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		if(szzs_ret<0.025)return 0;

		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		ret1=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=ret1-szzs_ret;
		if(ret>-0.18)return 0;


	
	}*/
//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.01)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>150)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}
	return 1;
	//if(bFind==false)return -1;
	//nRanks/=nGap;
	//if(nRanks>300)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	}



int Tactic33Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==7&&day==9) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;


/*
	GetAver(OneStock,Aver3,j,5);
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret<0.12)return 0;
	ret=(float)(Aver3[j]-Aver3[j-5])/Aver3[j-5];
	if(ret<0.2)return 0;

*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/
	bool bFind1,bFind2;
	float nMax,nMin;
	int nCount1,nCount2;

	
	GetAver(OneStock,Aver3,j,3);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;

	
	nCount1=0;
	nCount2=0;

	nMax=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	nMin=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	for(i=0;i<=2;i++){
		//if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		//if(OneStock[j-i].close<nMin)nMin=OneStock[j-i].close;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.05)nCount1++;
		if(ret<-0.05)nCount2++;

		/*if(i>=2&&ret>0.12)bFind1=true;
		if(i>=2&&ret<-0.08)bFind2=true;
		if(ret>0.0)ret1+=ret;
		else ret2+=ret;*/
	}
	
	if(nCount1<2)return 0;
	if(nCount2<1)return 0;
	
	
	//ret=ret1+ret2;
	//if(ret<-0.05)return 0;
	//if(ret>0.05||ret<-0.05)return 0;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	
}

int Tactic53Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	int nFindDay;
	float ret2;


	
	bFind=false;
	nFindDay=0;
	for(i=3;i<6;i++){
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		//if(ret1+ret2<-0.18){bFind=true;nFindDay=i;break;}
		ret=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		
		if(ret<-0.2){bFind=true;nFindDay=i;break;}
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/OneStock[j-nFindDay].close;
	//if(ret<-0.2)return 0;
	if(ret>-0.03)return 0;
	/*ret1=0.0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.07)return 0;
		ret1+=ret;
	}
	//if(ret1>-0.2)return 0;*/
	//GetAver(OneStock,Aver10,j,20);

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(ret>nDownRate)return 0; //-0.27 
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;///*/
	return 1;

		
	
}

int Tactic535ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	int nFindDay;
	float ret2;


	
	bFind=false;
	nFindDay=0;
	for(i=3;i<6;i++){
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		//if(ret1+ret2<-0.18){bFind=true;nFindDay=i;break;}
		ret=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/MyAbs(OneStock[j-i-6].close);
		
		if(ret<-0.25){bFind=true;nFindDay=i;break;}
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
	//if(ret<-0.2)return 0;
	if(ret<-0.1||ret>-0.03)return 0;
	/*ret1=0.0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.07)return 0;
		ret1+=ret;
	}
	//if(ret1>-0.2)return 0;*/
	//GetAver(OneStock,Aver10,j,20);

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(ret>nDownRate)return 0; //-0.27 
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;///*/
	return 1;

		
	
}


int Tactic68Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	ret1=0.0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-8].close)/OneStock[j-i-8].close;//8
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.2){//-0.16
			return 0;
			
		}
		//ret1+=ret*(1-0.2*i);
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	
	}

int Tactic685Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	ret1=0.0;
	for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-8].close)/MyAbs(OneStock[j-i-8].close);//8
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.2){//-0.16
			return 0;
			
		}
		//ret1+=ret*(1-0.2*i);
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	
	}
	int Tactic65Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.075)return 0;

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	for(i=4;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
	
		if(ret>-0.1)return 0; //4 0.15

		
	}
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
}

int Tactic655Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==1&&day==3) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	
	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.01;
			break;
		case 2://0.8
			nPara1=-0.015;
			break;
		case 3://0.9
			nPara1=-0.02;//1.5
			break;
		default:
			return 0;
	}
	
	nRanks=0;
	nGap=1;




	GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret<0.0005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.06)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<4;i++){
		//if(OneStock[j-i].day_minus_rank>100||OneStock[j-i].day_minus_rank<=0){return 0;}
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	//	ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);

		
		if(ret>-0.03)return 0;

		//if(OneStock[j-i].aver20_3_minus_rank>100||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	/*	ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;
	
	
}



int Tactic656Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==1&&day==3) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	
	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.01;
			break;
		case 2://0.8
			nPara1=-0.015;
			break;
		case 3://0.9
			nPara1=-0.02;//1.5
			break;
		default:
			return 0;
	}
	
	nRanks=0;
	nGap=1;




//	GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret<0.0005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.06)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<4;i++){
		//if(OneStock[j-i].day_minus_rank>100||OneStock[j-i].day_minus_rank<=0){return 0;}
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	//	ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);

		
		if(ret>-0.03)return 0;

		//if(OneStock[j-i].aver20_3_minus_rank>100||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	/*	ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;
	
	}


int Tactic651Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.075)return 0;

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	for(i=6;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-4].close)/MyAbs(OneStock[j-i-4].close);
	
		if(ret>-0.08)return 0; //6 0.05

		
	}
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}




int Tactic652Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键
//if(OneStock[j-1].aver20_3_minus_rank_opp>3000){return 0;}
//if(OneStock[j-20].aver20_3_minus_rank_opp<3000 ){return 0;}
//if(OneStock[j-20].aver20_3_minus_rank_opp<3000){return 0;}
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.038)return 0;
	//	if(OneStock[j-1].aver20_3_minus_rank_opp>3000){return 0;}
		//if(OneStock[j-10].aver20_3_minus_rank_opp>3000 ){return 0;}
		
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
}



int Tactic650Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.075)return 0;

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	for(i=5;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
	
		if(ret>-0.045)return 0; //4 0.15

		
	}
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}



int Tactic649Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.075)return 0;

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	for(i=4;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
	
		if(ret>-0.05)return 0; //4 0.15

		
	}
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;


	
}


int Tactic631Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==11&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>0.013)return 0;//-0.005
	/*bFind=false;
	for(i=0;i<4;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.02){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret-0.02)return 0;

	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.015)return 0;// 有良好效果!!!
	if(ret>-0.06)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=2;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret<0.02)return 0;

		ret=(float)(Aver3[j-i]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
		if(ret>-0.04)return 0;
		ret=(float)(Aver3[j-i-1]-Aver10[j-i-2])/MyAbs(Aver10[j-i-2]);
		if(ret>-0.04)return 0;
	
	
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	
	
		
	return 1;

}






int Tactic647Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(ret-szzs_ret>-0.25)return 0;
//	return 1;

	
	GetAver(OneStock,Aver10,j,20);
	nGap=1;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;
	float nMoney,nMoney1;

	//if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;
	//GetAver(OneStock,Aver3,j,10);

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
//	if(ret>0.1)return 0;// 有良好效果!!!

	
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret>-0.00)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/gScene_SzzsAver20[gn_nCurSzzsDayOrder];
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	
	//if(szzs_ret>-0.01)return 0;
	//return 1;
	
	/*bFind=false;
	
	for(i=0;i<3;i++){

		ret=(float)(OneStock[j-i].close-OneStock[j-i-4].close)/MyAbs(OneStock[j-i-4].close);
		if(ret<-0.25){//-0.08 //-0.18 Original
		     bFind=true;
			 break;
		}
	}
	if(bFind==false)return 0;*/


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.12)return 0;


//	return 1;
	for(i=2;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
	
		if(ret>-0.15)return 0; //4 0.15

		
	}
	/*for(i=0;i<nGap;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		if(szzs_ret<0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		
		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(OneStock[j-i].max!=OneStock[j-i].close)return 0;
		//ret=ret1-szzs_ret;
		//if(ret>-0.1)return 0;

	//	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;

	//	if(nMoney1<50000000.00)return 0;;


	
	}*/
//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;
	//if(bFind==false)return -1;
	//nRanks/=nGap;
	//if(nRanks>300)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	
}


int Tactic648Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.075)return 0;

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	for(i=6;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
	
		if(ret>-0.04)return 0; //4 0.15

		
	}
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;

}




int Tactic654Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.0)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.08)return 0;
		if(OneStock[j-1].aver20_3_minus_rank_opp>3000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank_opp>3000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank_opp>3000 ){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;

}



int Tactic659Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,15);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.03; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
		if(OneStock[j-1].aver20_minus_rank>200){return 0;}
		//if(OneStock[j-2].aver20_3_minus_rank>400){return 0;}
		//if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
/*	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		if(ret>nGap1)return 0;
		
	
*/	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	return 1;
	
	
	

}

int Tactic660Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,15);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.03; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
		if(OneStock[j-1].day6_minus_rank>120){return 0;}
		//if(OneStock[j-2].aver20_3_minus_rank>400){return 0;}
		//if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
/*	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		if(ret>nGap1)return 0;
		
	
*/	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	return 1;
}


int Tactic661Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,15);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.08)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.03; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
		if(OneStock[j-1].day6_minus_rank>500){return 0;}
		//if(OneStock[j-2].aver20_3_minus_rank>400){return 0;}
		//if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
/*	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		if(ret>nGap1)return 0;
		
	
*/	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	

	
}

int Tactic666Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==12&&day==17) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver10,j,3);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	nGap=0;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret>0.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		
	ret=(float)(OneStock[j-3-nGap].close-OneStock[j-8-nGap].close)/MyAbs(OneStock[j-8-nGap].close);
	if(ret>-0.12)return 0;// 第1套

	//	ret=(float)(OneStock[j-3].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.15)return 0;// 第2套

	//ret=(float)(Aver10[j-3]-Aver10[j-8])/MyAbs(Aver10[j-8]);
	//if(ret>-0.12)return 0;//第3套
		
	
	//if(OneStock[j-3].day6_minus_rank>300)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	//if(ret>0.0)return 0;
	

	return 1;
	

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=6;i<8;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		//if(OneStock[j-i].day_minus_rank>50){return 0;}

		if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		
		if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		
		if(OneStock[j-20].aver20_3_minus_rank>3000){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	
}


int Tactic667Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//GetAver(OneStock,Aver10,j,20);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver10,j,3); //5
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	nGap=-1;
//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	if(ret>8.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.03)return 0;// 有良好效果!!!
		
	//ret=(float)(OneStock[j-3-nGap].close-OneStock[j-8-nGap].close)/MyAbs(OneStock[j-8-nGap].close);
	//if(ret>-0.08)return 0;// 第1套

	//	ret=(float)(OneStock[j-3].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.15)return 0;// 第2套

	
	//ret=(float)(Aver10[j-3]-Aver10[j-8])/MyAbs(Aver10[j-8]); //5天平均
	//if(ret>-0.02)return 0;//第3套
		
	ret=(float)(Aver10[j-3]-Aver10[j-8])/MyAbs(Aver10[j-8]); //5天平均
	if(ret>-0.02)return 0;//第3套
	
	//if(OneStock[j-3].day6_minus_rank>300)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	//if(ret>0.0)return 0;
	

	return 1;
	

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=6;i<8;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		//if(OneStock[j-i].day_minus_rank>50){return 0;}

		if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		
		if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		
		if(OneStock[j-20].aver20_3_minus_rank>3000){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	


}


int Tactic667ConditionGood(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver10,j,3);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	nGap=0;
//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		
	ret=(float)(OneStock[j-3-nGap].close-OneStock[j-8-nGap].close)/MyAbs(OneStock[j-8-nGap].close);
	if(ret>-0.12)return 0;// 第1套

	//	ret=(float)(OneStock[j-3].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.15)return 0;// 第2套

	//ret=(float)(Aver10[j-3]-Aver10[j-8])/MyAbs(Aver10[j-8]);
	//if(ret>-0.12)return 0;//第3套
		
	
	//if(OneStock[j-3].day6_minus_rank>300)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	//if(ret>0.0)return 0;
	

	return 1;
	

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=6;i<8;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		//if(OneStock[j-i].day_minus_rank>50){return 0;}

		if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		
		if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		
		if(OneStock[j-20].aver20_3_minus_rank>3000){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	


}
int Tactic166Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	//GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	bFind=false;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.03)return 0; //关键1！


	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	//ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //重要筛选条件
	//	if(ret<-0.25)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0012)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>0.01)return 0;
//	if(OneStock[j].aver20_3_minus_rank<=0)return -1;
//	if(OneStock[j].aver20_3_minus_rank_opp<300)return -1;

	for(i=0;i<2;i++){
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

	//	
		ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		
		if(ret>-0.2)return 0; //关键2！
		//if(ret>-0.4)return 0; //关键2！
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>0.02)return 0;
		
	
	}

	
	return 1;
	}

	

int Tactic668Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	
//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-1].aver20_3_profit>-0.01){return 0;}
		if(OneStock[j-10].aver20_3_profit>-0.01){return 0;}
		if(OneStock[j-20].aver20_3_profit>-0.01){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
}

int Tactic669Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,8);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,1);//10,-0.2,0.0
	bFind=false;
	
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.001)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>0.01)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;


	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	

	for(i=3;i<5;i++){
		
		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret<0.015)return 0;

	//	
		ret=(float)(Aver3[j-i]-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		
		if(ret>-0.2||ret<-0.3)return 0;
	//	if(ret>-0.15||ret<-0.25)return 0;

		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret>-0.05)return 0;
	
		
	
	}
	ret=(float)(OneStock[j].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
		//if(ret<0.0)return 0;

	
	return 1;
	}



int Tactic662Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,15);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.08)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.03; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>2500){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>2500 ){return 0;}
		//if(OneStock[j-2].aver20_3_minus_rank>400){return 0;}
		//if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
/*	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		if(ret>nGap1)return 0;
		
	
*/	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;

}

int Tactic663Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
	
	
	ret=nGetTotalSzzsMinusByDate(OneStock[j].day);
	if(ret<0.7)return 0;

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.04)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank>3000 ){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	

}


int Tactic621Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==1&&day==3) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	
	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.01;
			break;
		case 2://0.8
			nPara1=-0.015;
			break;
		case 3://0.9
			nPara1=-0.02;//1.5
			break;
		default:
			return 0;
	}
	
	nRanks=0;
	nGap=1;




	GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret<0.0005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.06)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=1;i<2;i++){

		if(OneStock[j-i].aver20_3_minus_rank>600||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	/*	ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;
}

int Tactic626Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2017&&month==11&&day==14) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>0.013)return 0;//-0.005
	/*bFind=false;
	for(i=0;i<4;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.02){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;
	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;

	/*szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret>0.0012)return 0;
//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}*/

	//GetAver(OneStock,Aver3,nOrder,20);
	//ret=(float)(Aver3[j]-Aver3[j-1])/MyAbs(Aver3[j-1]);
	GetAver(OneStock,Aver20,nOrder,20);
	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret<0.0)return -1;// 条件3 //应该是<-0.0012!!!
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.1)return 0;
	}

/*
	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.015)return 0;
		
	
	}*/
	/*bFind=false;
	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<-0.04)bFind=true;;
		
	}
	if(bFind==false)return 0;*/


	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;


//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;

}

int Tactic57Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.08){
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	

	
	}


	

int Tactic80Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	
	bFind=false;
	int nRankGap;
	int nRanks;
	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=40;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=50;
	//else nRankBaseline=150;

	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;

	nRanks=0;
	nGap=4;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].day_minus_rank;
	
	}
	//if(bFind==false)return -1;
	nRanks/=nGap;
	//if(nRanks>nRankBaseline)return -1;
	if(nRanks>200||nRanks<100)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}

int Tactic805Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	
	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==10&&day==10) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;

	float nMinusRatio;

	GetAver(OneStock,Aver10,j,20);//10,-0.2,0.0
	
	


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.1)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!

	for(i=0;i<5;i++){	
		nMinusRatio=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
		
		//if(nMinusRatio<0.0)return 0;
		if(nMinusRatio<0.5){
			return 0;
		}
	}
	return 1;

}

int Tactic60Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=1;m<10;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			//if(ret>-0.15)return -1;
		if(ret<-0.18){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.03)return 0;
	
	




	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;
		
//	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}



int Tactic62Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)//new
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2019&&month==1&&day==30) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	
	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.01;
			break;
		case 2://0.8
			nPara1=-0.015;
			break;
		case 3://0.9
			nPara1=-0.02;//1.5
			break;
		default:
			return 0;
	}
	
	nRanks=0;
	nGap=1;




	GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret<0.0005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.06)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=1;i<2;i++){

		if(OneStock[j-i].aver20_3_minus_rank>150||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	/*	ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;
	
}


int Tactic625ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)//new
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/
	

	bFind=false;
	for(m=3;m<7;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			//if(ret>-0.15)return -1;
		if(ret<-0.18){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.06)return 0;
	
	




	//ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}

int Tactic87Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	

	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



	int nCount;
	//int nGap;

	


	bFind=false;
	int nRankGap;
//	int nCount;
	
	
//	int nRankGap;
	int nRank1,nRank2,nRank3;
	//nRanks=0;
	bool bFind1,bFind2,bFind3;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=40;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=50;
//	else nRankBaseline=150;

	nRankBaseline=150;
	nRankBaseline*=gn_ctrl_RankingRate;


	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];

	ret=0.0;
	for(i=0;i<3;i++){
		
		
		ret+=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		
	}
	ret=ret/3;

	if(OneStock[j].aver20_3_minus_rank<0)return -1;
	if(OneStock[j].aver20_3_minus_rank>nRankBaseline)return -1;//30,150
//	if(OneStock[j].aver20_3_profit>-10.0)return -1;
	//if(OneStock[j].day_minus_rank>300)return -1;
	//if(OneStock[j].aver20_3_minus_rank>-0.1)return -1;

	/*nGap=3;
	bFind1=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>600){
			bFind1=true;
			break;
		}
	}

	if(bFind1==true)return -1;*/
	/*nGap=4;
	bFind2=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1000){
			bFind2=true;
			break;
		}
	}
	nGap=5;
	bFind3=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1500){
			bFind3=true;
			break;
		}
	}
	if(bFind1==true||bFind2==true||bFind3==true)return -1;*/
	//gn_Value1=nRanks2/1000;
	//gn_Value2=nRanks2/1000;
//	gn_Value1=OneStock[j].aver20_3_profit/10;
	//gn_Value2=OneStock[j].aver20_3_profit/10;
	return 1;
}


int Tactic875Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	

	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



	int nCount;
	//int nGap;

	


	bFind=false;
	int nRankGap;
//	int nCount;
	
	
//	int nRankGap;
	int nRank1,nRank2,nRank3;
	//nRanks=0;
	bool bFind1,bFind2,bFind3;
	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=40;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=50;
	//else nRankBaseline=150;

	nRankBaseline=150;
	nRankBaseline*=gn_ctrl_RankingRate;


	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];

	ret=0.0;
	for(i=0;i<3;i++){
		
		
		ret+=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		
	}
	ret=ret/3;

	if(OneStock[j].aver20_3_minus_rank<0)return -1;
//	if(OneStock[j].aver20_3_minus_rank<gn_TotalCodes-nRankBaseline)return -1;//30,150
	if(OneStock[j].aver20_3_minus_rank>nRankBaseline)return -1;//30,150
//	if(OneStock[j].aver20_3_profit>-10.0)return -1;
	//if(OneStock[j].day_minus_rank>300)return -1;
	//if(OneStock[j].aver20_3_minus_rank>-0.1)return -1;

	/*nGap=3;
	bFind1=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>600){
			bFind1=true;
			break;
		}
	}

	if(bFind1==true)return -1;*/
	/*nGap=4;
	bFind2=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1000){
			bFind2=true;
			break;
		}
	}
	nGap=5;
	bFind3=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1500){
			bFind3=true;
			break;
		}
	}
	if(bFind1==true||bFind2==true||bFind3==true)return -1;*/
	//gn_Value1=nRanks2/1000;
	//gn_Value2=nRanks2/1000;
//	gn_Value1=OneStock[j].aver20_3_profit/10;
	//gn_Value2=OneStock[j].aver20_3_profit/10;
	return 1;
}
int Tactic17Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
	
	


	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	nFindDay=0;
	ret1=0.0;
	bFind=false;
	int nDay;
	
	//ret=(float)(OneStock[j].close-Aver3[j-5])/Aver3[j-5];
	//if(ret<0.08||ret>0.15)return 0;//.12 .25

	ret=(float)(OneStock[j].close-Aver3[j-4])/Aver3[j-4];
	if(ret<0.12)return 0;//.12 .25
//	ret=(float)(OneStock[j].close-Aver3[j-4])/Aver3[j-4];
//	if(ret<0.1||ret>0.15)return 0;//.12 .25



	/*for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		if(ret<0.01)return 0;
		ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.0)return 0;
		//ret1+=ret*(1-0.2*i);
	}
	*/
//	if(bFind==false)return 0;
//	ret=(float)(OneStock[j].close-OneStock[j-nDay-1].close)/OneStock[j-nDay-1].close;
	//if(ret>-0.06)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	

	}


int Tactic171Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	
	bFind=false;
//	ret=(float)(OneStock[j-2].close-Aver10[j-2])/Aver10[j-2];
//	if(ret>-0.05)return 0;

	GetAver(OneStock,Aver10,j,10);
	for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i-1])/Aver10[j-i-1];
	//	ret=(float)(OneStock[j-i].close-Aver10[j-i-1])/Aver10[j-i-1];
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-4].close)/OneStock[j-i-4].close;
		//if(ret<0.03)return 0;
		//if(ret>0.15)return 0;

		if(ret<0.05)return 0;
		//if(ret>0.15)return 0;
		//if(ret>0.2){bFind=true;break;}

	}
		return 1;
	
}
	


int Tactic172Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=1;i<3;i++){
		ret=(float)(Aver10[j]-Aver10[j-i])/Aver10[j-i];
		if(ret<0.02)return 0;
	}
	//if(bFind==false)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}
	



int Tactic173Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=1;i<2;i++){
		ret=(float)(OneStock[j].close-Aver10[j-i])/Aver10[j-i];
		if(ret<0.06||ret>0.2)return 0;
	}
	//if(bFind==false)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
}


int Tactic174Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
			FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	GetAver(OneStock,Aver10,j,6);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=0;i<1;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.025)return 0;
	}
	//if(bFind==false)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	}



int Tactic175Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
	
	


	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	nFindDay=0;
	ret1=0.0;
	bFind=false;
	int nDay;
	
	//ret=(float)(OneStock[j].close-Aver3[j-5])/Aver3[j-5];
	//if(ret<0.08||ret>0.15)return 0;//.12 .25

	ret=(float)(OneStock[j].close-Aver3[j-5])/MyAbs(Aver3[j-5]);
	if(ret<0.1||ret>0.15)return 0;//.12 .25
	ret=(float)(OneStock[j].close-Aver3[j-4])/MyAbs(Aver3[j-4]);
	if(ret<0.1||ret>0.15)return 0;//.12 .25



	/*for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		if(ret<0.01)return 0;
		ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.0)return 0;
		//ret1+=ret*(1-0.2*i);
	}
	*/
//	if(bFind==false)return 0;
//	ret=(float)(OneStock[j].close-OneStock[j-nDay-1].close)/OneStock[j-nDay-1].close;
	//if(ret>-0.06)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	

	}


int Tactic81Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	
	bFind=false;
	int nRankGap;
	int nRanks;
	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=40;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=50;
	//else nRankBaseline=150;

	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;

	nRanks=0;
	nGap=4;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].aver20_3_minus_rank;
	
	}
	//if(bFind==false)return -1;
	nRanks/=nGap;
	//if(nRanks>nRankBaseline)return -1;
	if(nRanks>300||nRanks<150)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}


int Tactic815Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	
	bFind=false;
	int nRankGap;
	int nRanks;
	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=40;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=50;
	//else nRankBaseline=150;

	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;

	nRanks=0;
	nGap=4;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<0)return -1;
		nRanks+=OneStock[j-i].aver20_3_minus_rank_opp;
	
	}
	//if(bFind==false)return -1;
	nRanks/=nGap;
	//if(nRanks>nRankBaseline)return -1;
	if(nRanks>300||nRanks<150)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}


int Tactic82Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;
	
	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	

	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



	int nCount;
	//int nGap;

	


	bFind=false;
	int nRankGap;
//	int nCount;
	
	bFind=false;
//	int nRankGap;
	int nRanks;
	int nRankBaseline1,nRankBaseline2;
	/*if(strncmp(code,"TSX",3)==0){
		nRankBaseline1=25;
		nRankBaseline2=75;
	}
	else if(strncmp(code,"LSE",3)==0){
		nRankBaseline1=35;
		nRankBaseline2=100;
	}
	else {
		nRankBaseline1=100;
		nRankBaseline2=300;
	}
*/
	nRankBaseline1=100;
	nRankBaseline1*=gn_ctrl_RankingRate;

	nRankBaseline2=200;
	nRankBaseline2*=gn_ctrl_RankingRate;

	nRanks=0;
	nGap=3;

	nRanks=0;
	nGap=4;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day6_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].day6_minus_rank;
	
	}
	//if(bFind==false)return -1;
	/*nRanks/=nGap;
	//if(nRanks>nRankBaseline)return -1;
	if(nRanks>300||nRanks<150)return -1;
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;

	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day6_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].day6_minus_rank;
		//if(nRanks>300)return -1;
	
	}
	//if(bFind==false)return -1;*/
	nRanks/=nGap;

	//if(nRanks<100||nRanks>300)return -1;
	if(nRanks<nRankBaseline1||nRanks>nRankBaseline2)return -1;
	
	
	return 1;
}

int Tactic825Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	

	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



	int nCount;
	//int nGap;

	


	bFind=false;
	int nRankGap;
//	int nCount;
	
	bFind=false;
//	int nRankGap;
	int nRanks;
	int nRankBaseline1,nRankBaseline2;
	/*if(strncmp(code,"TSX",3)==0){
		nRankBaseline1=25;
		nRankBaseline2=75;
	}
	else if(strncmp(code,"LSE",3)==0){
		nRankBaseline1=35;
		nRankBaseline2=100;
	}
	else {
		nRankBaseline1=100;
		nRankBaseline2=300;
	}*/

	nRankBaseline1=100;
	nRankBaseline1*=gn_ctrl_RankingRate;

	nRankBaseline2=300;
	nRankBaseline2*=gn_ctrl_RankingRate;

	nRanks=0;
	nGap=3;
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;

	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day6_minus_rank<0)return -1;
		nRanks+=OneStock[j-i].day6_minus_rank;
		//if(nRanks>300)return -1;
	
	}
	//if(bFind==false)return -1;
	nRanks/=nGap;
	//if(nRanks<100||nRanks>300)return -1;
	
	//if(nRanks>gn_TotalCodes-100||nRanks<gn_TotalCodes-300)return -1;
//	if(nRanks>gn_TotalCodes-nRankBaseline1||nRanks<gn_TotalCodes-nRankBaseline2)return -1;
	if(nRanks<nRankBaseline1||nRanks>nRankBaseline2)return -1;

	//gn_Value1=nRanks2/1000;
	//gn_Value2=nRanks2/1000;
	
	return 1;
}

int Tactic88Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;

		if(strstr(code,"FM.to")!=0&&OneStock[j].day==20150716)
		{
	//		i=0;
		}

	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==7&&day==16) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	

	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



	int nCount;
	//int nGap;

	


	bFind=false;
	int nRankGap;
//	int nCount;
	
	
//	int nRankGap;
	int nRank1,nRank2,nRank3;
	//nRanks=0;
	bool bFind1,bFind2,bFind3;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=50;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=70;
//	else nRankBaseline=200;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;	

	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];

	ret=0.0;
	for(i=0;i<3;i++){
		
		
		ret+=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		
	}
	ret=ret/3;

	if(OneStock[j].aver20_3_minus_rank<0)return -1;
	if(OneStock[j].aver20_3_minus_rank>nRankBaseline)return -1;//600



//	if(OneStock[j].aver20_3_profit>-10.0)return -1;
	//if(OneStock[j].day_minus_rank>300)return -1;
	//if(OneStock[j].aver20_3_minus_rank>-0.1)return -1;

	/*nGap=3;
	bFind1=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>600){
			bFind1=true;
			break;
		}
	}

	if(bFind1==true)return -1;*/
	/*nGap=4;
	bFind2=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1000){
			bFind2=true;
			break;
		}
	}
	nGap=5;
	bFind3=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1500){
			bFind3=true;
			break;
		}
	}
	if(bFind1==true||bFind2==true||bFind3==true)return -1;*/
	//gn_Value1=nRanks2/1000;
	//gn_Value2=nRanks2/1000;
//	gn_Value1=OneStock[j].aver20_3_profit/10;
	//gn_Value2=OneStock[j].aver20_3_profit/10;
	return 1;
}
int Tactic49Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float nDown;;
	
	//if(OneStock[j].close<gn_ctrl_LowPriceLimit_int||OneStock[j].close>100000)return 0;
	
	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int||OneStock[j].close>100000)return 0;
	
	nDown=-0.06;
	/*ret=(float)(OneStock[j].szzs_close-OneStock[j-1].szzs_close)/OneStock[j-1].szzs_close;
	if(ret>0.0){
		nDown=nDown+ret*2;
		if(nDown>-0.04)nDown=-0.04;
	}*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.06)return 0;
	ret=(float)(OneStock[j+1].close-OneStock[j].close)/OneStock[j].close;
	if(ret>-0.03)return 0;


	/*float nUp;
	nUp=0.06;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	
	if(ret>0.04||ret<0.035)return 0;*/


	/*if(OneStock[j].day<20160401){
		if(ret>-0.06)return 0;
	}
	else {
		if(ret>-0.04)return 0;
	}*/

	if(OneStock[j+4].close==0)return 0;
	//ret=(float)(OneStock[j+4].close-OneStock[j].close)/OneStock[j].close;
	//if(ret<0.0)return 0;
	
	return 1;
	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.15)return 0;

	/*ret=(float)(OneStock[j].min-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.09)return 0;

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret>-0.06)return 0;*/

	/*GetAver(OneStock,Aver10,j,20);

	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.18)return 0;
//	if(ret>nDownRate)return 0; //-0.27 */

	return 1;
}


int Tactic495Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float nDown;;
	
	//if(OneStock[j].close<gn_ctrl_LowPriceLimit_int||OneStock[j].close>100000)return 0;
	
	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int||OneStock[j].close>100000)return 0;
	
	nDown=-0.06;
	/*ret=(float)(OneStock[j].szzs_close-OneStock[j-1].szzs_close)/OneStock[j-1].szzs_close;
	if(ret>0.0){
		nDown=nDown+ret*2;
		if(nDown>-0.04)nDown=-0.04;
	}*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;
	ret=(float)(OneStock[j+1].close-OneStock[j].close)/MyAbs(OneStock[j].close);
	if(ret>-0.015)return 0;


	/*float nUp;
	nUp=0.06;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	
	if(ret>0.04||ret<0.035)return 0;*/


	/*if(OneStock[j].day<20160401){
		if(ret>-0.06)return 0;
	}
	else {
		if(ret>-0.04)return 0;
	}*/

	if(OneStock[j+4].close==0)return 0;
	//ret=(float)(OneStock[j+4].close-OneStock[j].close)/OneStock[j].close;
	//if(ret<0.0)return 0;
	
	return 1;
	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.15)return 0;

	/*ret=(float)(OneStock[j].min-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.09)return 0;

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret>-0.06)return 0;*/

	/*GetAver(OneStock,Aver10,j,20);

	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.18)return 0;
//	if(ret>nDownRate)return 0; //-0.27 */

	return 1;
}

int Tactic50Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	int nFindDay;
	float ret2;
	float nValue;
	
	
	nFindDay=0;
	if(j!=nStockLen)return 0;//最重要的条件
	
	if(OneStock[j].day>=gScene_nExchangeLastDate)return 0;
	//if(OneStock[j].day>=20150925)return 0;
	
	float  nPrice;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.06)return 0;

	nPrice=(float)OneStock[j].close/1000;
	if(nPrice<15.00)return 0;
	//if(strcmp(code,"AMEX\\CTP.csv")!=0)return 0;
	nValue=((float)OneStock[j].close/1000)*OneStock[j].volume;
	if(nValue<gn_ctrl_MinValueLimit)return 0;
	if(nValue<5000000.00)return 0;
	return 1;


	/*ret1=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret1>-0.15)return 0;
	GetAver(OneStock,Aver10,j,20);
	ret2=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret2<0.1)return 0;
	if(ret1>0.15||ret2>0.1){}
	else return 0;*/
	//bFind1=false;
	/*for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.15){bFind=true;break;}
		
	}*/
//	if(bFind==false)return 0;
	GetAver(OneStock,Aver3,j,3);
	GetAver(OneStock,Aver5,j,10);
	//GetAver(OneStock,Aver10,j,20);

/*	ret1=(float)(Aver5[j]-Aver5[j-8])/Aver5[j-8];
	//if(ret1<0.30)return 0;
	ret2=(float)(Aver5[j]-Aver5[j-9])/Aver5[j-9];
	//if(ret2<0.32)return 0;
	
	if(ret1<0.3&&ret2<0.32)return 0;*/


	ret1=(float)(Aver3[j]-OneStock[j].close)/OneStock[j].close;
	ret2=(float)(Aver5[j]-OneStock[j].close)/OneStock[j].close;
	
	if(ret1<0.0||ret1>0.08)return 0;
	if(ret2<0.0||ret2>0.08)return 0;	
	/*m=0;
	ret1=0.0;
	ret2=0.0;*/
	bFind=false;
	for(i=0;i<10;i++){
		ret=(float)(Aver5[j]-Aver5[j-i])/Aver5[j-i];
		if(ret<(-0.15-i*0.008)){bFind=true;break;}
		
	}
	if(bFind==false)return 0;

	GetAver(OneStock,Aver10,j,20);

	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>nDownRate)return 0; //-0.27 
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;
	return 1;

	
	
}

int Tactic98Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	float nMoney1;

	/*GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.1){
			return 0;
			
		}
		nMoney1=((float)(OneStock[j-i].close)/1000)*OneStock[j-i].volume;
		if(nMoney1<50000000.00)return 0;
	}*/
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
//	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	for(i=1;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.08){
			return 0;
			
		}
		
	}
	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.25||ret<-0.4)return 0; //-0.22
	//gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	//gn_Value2=ret;
	return 1;

	

	
}


int Tactic985Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=5)return 0;

	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=6;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	
//if(OneStock[j].close>15000)return 0;
	float nTotalMoney;
	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<100000000.0)return 0;
	if(OneStock[j].updown_profit<0.05)return 0;
	return 1;

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<0.08){
			return 0;
			
		}
		
	return 1;


	
}


int Tactic986Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=4)return 0;

	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=6;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	
//if(OneStock[j].close>15000)return 0;
	float nTotalMoney;
	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<100000000.0)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<0.1){
			return 0;
			
		}
		
	return 1;

}
/*int Tactic89Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==5&&day==1) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	

	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



	int nCount;
	//int nGap;

	


	bFind=false;
	int nRankGap;
//	int nCount;
	
	
//	int nRankGap;
	int nRank1,nRank2,nRank3;
	//nRanks=0;
	bool bFind1,bFind2,bFind3;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>-0.0)return -1;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j].close;
//	if(ret>-0.06)return -1;

	//ret=0.0;
	//for(i=0;i<3;i++){
	//	ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	//	if(ret>-0.06)return -1;
	//	if(OneStock[j-i].test_rank<gn_TotalCodes-1000)return -1;
	
	//}
	//ret=ret/3;

	if(OneStock[j].test_rank<0)return -1;
//	if(OneStock[j].test_rank<gn_TotalCodes-2500)return -1;//30,150
	ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(OneStock[j].test_rank<gn_TotalCodes-200||ret<0.04)return -1;
	if(ret<0.1)return -1;

	
	/*nGap=4;
	bFind2=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1000){
			bFind2=true;
			break;
		}
	}
	nGap=5;
	bFind3=false;
	for(i=0;i<nGap;i++){//3,600!! //4,1000//5,1500
		if(OneStock[j-i].aver20_minus_rank>1500){
			bFind3=true;
			break;
		}
	}

	//gn_Value1=nRanks2/1000;
	//gn_Value2=nRanks2/1000;
//	gn_Value1=OneStock[j].aver20_3_profit/10;
	//gn_Value2=OneSto
	return 1;
}*/

int Tactic6Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.0||ret<-0.09)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	//if(strcmp(code,"NASDAQ\\TQQQ.csv")!=0)return 0;
	if(strstr(code,gs_ctrl_ETF_UP)==NULL)return 0;
	return 1;

	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.18){
			return 0;
			
		}
	}
	//if(bFind==false)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.2)return 0;
	

	//ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret1-ret2<0.1)return 0;*/
	
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.25)return 0;
/*	ret1=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	ret2=(float)(OneStock[j-5].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret1-ret2>0.05||ret1-ret2<-0.05)return 0;
*/
	
//	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.25)return 0;
//	/if(ret>nDownRate)return 0; //-0.27 
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;

	

	
	}

int Tactic110Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=3;i<5;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret>0.08){bFind=true;break;}
	}
	if(bFind==false)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}


int Tactic101Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;

	return 0;

	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(ret-szzs_ret>-0.25)return 0;
//	return 1;

	
	//GetAver(OneStock,Aver10,j,20);
	nGap=1;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;
	float nMoney,nMoney1;

	//if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;
	//GetAver(OneStock,Aver3,j,10);
	
	
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
	if(szzs_ret<0.01)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/gScene_SzzsAver20[gn_nCurSzzsDayOrder];
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	
	//if(szzs_ret>-0.01)return 0;
	//return 1;
	bFind=false;
	
	for(i=3;i<8;i++){
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		//if(szzs_ret<0.015)return 0;
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j].close)/OneStock[j].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<-0.05){//-0.08 //-0.18 Original
			
			ret=(float)(OneStock[j-i].close-OneStock[j-i-4].close)/OneStock[j-i-4].close;
		
			if(ret<-0.05){//-0.08 //-0.18 Original
			     bFind=true;
				 break;
			}
			
		}
		
		


	}
	if(bFind==false)return 0;
	/*for(i=0;i<nGap;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		if(szzs_ret<0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		
		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(OneStock[j-i].max!=OneStock[j-i].close)return 0;
		//ret=ret1-szzs_ret;
		//if(ret>-0.1)return 0;

	//	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;

	//	if(nMoney1<50000000.00)return 0;;


	
	}*/
//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;
	//if(bFind==false)return -1;
	//nRanks/=nGap;
	//if(nRanks>300)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	}



	
int Tactic102Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
//	if(ret-szzs_ret>-0.25)return 0;
//	return 1;

	
	GetAver(OneStock,Aver10,j,2);
	nGap=1;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;
	float nMoney,nMoney1;

	//if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;
	//GetAver(OneStock,Aver3,j,10);

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
//	if(ret>0.1)return 0;// 有良好效果!!!

	
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
	if(szzs_ret<0.01)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/gScene_SzzsAver20[gn_nCurSzzsDayOrder];
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	
	//if(szzs_ret>-0.01)return 0;
	//return 1;
	bFind=false;
	
	for(i=2;i<7;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		if(ret<-0.06){//-0.08 //-0.18 Original
		//     bFind=true;
		//	 break;
		}

		ret=(float)(OneStock[j-i].close-OneStock[j-i-4].close)/OneStock[j-i-4].close;
		if(ret<-0.2){//-0.08 //-0.18 Original
		     bFind=true;
			 break;
		}
/*
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		//if(szzs_ret<0.015)return 0;
		ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
		//ret=(float)(OneStock[j-i].close-OneStock[j].close)/OneStock[j].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>0.0){//-0.08 //-0.18 Original
			
			ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		
			if(ret<-0.05){//-0.08 //-0.18 Original
			     bFind=true;
				 break;
			}
			
		}
		
*/		


	}
	if(bFind==false)return 0;
	/*for(i=0;i<nGap;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		if(szzs_ret<0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		
		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(OneStock[j-i].max!=OneStock[j-i].close)return 0;
		//ret=ret1-szzs_ret;
		//if(ret>-0.1)return 0;

	//	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;

	//	if(nMoney1<50000000.00)return 0;;


	
	}*/
//	if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

/*	nGap=2;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-6].close;
		if(szzs_ret<0.02)return 0;

		if(OneStock[j-i].aver20_3_minus_rank>500)return -1;
		//ret1=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		//ret=ret1;//-szzs_ret;
		//if(ret>-0.1)return 0;


	
	}*/
	return 1;
	//if(bFind==false)return -1;
	//nRanks/=nGap;
	//if(nRanks>300)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	}

int Tactic91Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=3;i<4;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.3){bFind=true;break;}
	}
	if(bFind==false)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
}

/*int Tactic910Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=3;i<4;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret>0.15){bFind=true;break;}
	}
	if(bFind==false)return 0;
	


	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	return 1;
	
}
*/

int Tactic115Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=4;i<8;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret>0.15){bFind=true;break;}
	}
	if(bFind==false)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
/*	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	}

int Tactic67Condition_bak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/

	//GetAver(OneStock,Aver10,j,20);


	

	bFind=false;
	for(m=4;m<8;m++){
	//for(m=7;m>=4;m--){
		
		
		//ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			
		//if(ret<-0.15){bFind=true;break;}
		if(OneStock[j-m].aver20_minus_rank<300&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.15)return 0; //-0.12
	
	

	return 1;
	
	
}

int Tactic67Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2013&&month==8&&day==5) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
//	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;
	//if(ret>-0.0)return 0;

	/*ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<-0.075)return 0;*/



	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	
	/*bFind=false;
	for(m=1;m<4;m++){
		
		for(i=2;i>=0;i--){
		
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			if(ret<-0.15)bFind=true;
			else {bFind=false;
				//break;
			}
		}
		if(bFind==true)break;

		
	}
	if(bFind==false)return -1;
	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	
	//正确模式
	/*for(m=1;m<4;m++){
		bFind=true;
		for(i=2;i>=0;i--){
			ret=(float)(OneStock[j-m-i].close-Aver10[j-m-i])/Aver10[j-m-i];
			//if(ret>-0.15)return -1;
			if(ret>-0.15){bFind=false;break;}
		}
		if(bFind==true)break;
		
	}
	if(bFind==false)return -1;

	if(m!=0){
		ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
		if(ret>-0.03)return 0;
	}*/

	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=75;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=100;
	//else nRankBaseline=300;

	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;

	GetAver(OneStock,Aver10,j,20);

	bFind=false;
	//for(m=1;m<8;m++){
	for(m=5;m>=2;m--){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			
		//if(ret<-0.12){bFind=true;break;}
		if(OneStock[j-m].aver20_minus_rank<nRankBaseline&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.08)return 0; //-0.12
	
	



	
	
//	ret=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret)/100000000;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*float nTotalMoney;
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
	nTotalMoney=((float)OneStock[j].close/1000)*OneStock[j].volume*ret;
		//if (nTotalMoney>-2500000.00)return 0;
	ret=nTotalMoney/100000000;
	 //mainpara_mainpara*/

	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	
	
}

int Tactic675Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-1].aver20_3_minus_rank_opp>3000){return 0;}
		if(OneStock[j-8].aver20_3_minus_rank_opp>3000 ){return 0;}
		if(OneStock[j-16].aver20_3_minus_rank_opp>3000 ){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	
}

int Tactic83Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	nRanks=0;
	nGap=3;
	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day_minus_rank<0)return -1;
		if(OneStock[j-i].day_minus_rank>nRankBaseline)return -1;
		//nRanks+=OneStock[j-i].day_minus_rank;
	
	}
	//if(bFind==false)return -1;
	//nRanks/=nGap;
	//if(nRanks>150)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}

int Tactic835Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==6&&day==26) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	
	bFind=false;
	int nRankGap;
	int nRanks;
	nRanks=0;
	nGap=6;
	int nRankBaseline;
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=700;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
	//else nRankBaseline=3000;

	nRankBaseline=3000;
	nRankBaseline*=gn_ctrl_RankingRate;

	for(i=0;i<nGap;i++){
		if(OneStock[j-i].day_minus_rank<0)return -1;
//		if(OneStock[j-i].day_minus_rank<gn_TotalCodes-nRankBaseline)return -1;
		if(OneStock[j-i].day_minus_rank_opp>nRankBaseline)return -1;
		//nRanks+=OneStock[j-i].day_minus_rank;
	
	}
	//if(bFind==false)return -1;
	//nRanks/=nGap;
	//if(nRanks>150)return -1;

	
//	gn_Value1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
//	gn_Value2=ret;

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}

int Tactic24Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	/*GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.05)return 0;*/
//	GetAver(OneStock,Aver3,j,10);
	ret1=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret1-ret2<0.0){
		return 0;
			
	}

	/*
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2<0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
/*	for(i=1;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2>0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.1)return 0;*/
	

	return 1;

}
	

int Tactic241Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;

	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	/*GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.05)return 0;*/
	bFlag=false;
	
	/*GetAver(OneStock,Aver3,j,4);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	if(ret<0.025){}
	//if(ret<0.04||ret>0.1){}
	else bFlag=true;*/
	
	/*GetAver(OneStock,Aver3,j,3);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	//if(ret<0.04||ret>0.07){}
	if(ret<0.04||ret>0.07){}
	else bFlag=true;*/

	GetAver(OneStock,Aver3,j,5);
	/*
	ret=(float)(Aver3[j]-Aver3[j-4])/Aver3[j-4];
	if(ret<0.18){}*/

	ret=(float)(Aver3[j]-Aver3[j-4])/Aver3[j-4];
	if(ret<0.18){}

	else bFlag=true;

/*	GetAver(OneStock,Aver3,j,10);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	if(ret<0.02||ret>0.08){}
	else bFlag=true;
*/

	if(bFlag==false)return 0;

	/*
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2<0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
/*	for(i=1;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2>0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.1)return 0;*/
	

	return 1;

}

int Tactic243Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;

	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	/*GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.05)return 0;*/
	bFlag=false;
	
	/*GetAver(OneStock,Aver3,j,4);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	if(ret<0.025){}
	//if(ret<0.04||ret>0.1){}
	else bFlag=true;*/
	
	/*GetAver(OneStock,Aver3,j,3);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	//if(ret<0.04||ret>0.07){}
	if(ret<0.04||ret>0.07){}
	else bFlag=true;*/

	GetAver(OneStock,Aver3,j,5);
	/*
	ret=(float)(Aver3[j]-Aver3[j-4])/Aver3[j-4];
	if(ret<0.18){}*/

	ret=(float)(Aver3[j]-Aver3[j-4])/Aver3[j-4];
	if(ret<0.12){}

	else bFlag=true;

/*	GetAver(OneStock,Aver3,j,10);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	if(ret<0.02||ret>0.08){}
	else bFlag=true;
*/

	if(bFlag==false)return 0;

	/*
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2<0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
/*	for(i=1;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2>0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.1)return 0*/
	return 1;
	
}


int Tactic242Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==1&&day==19) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;

	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	/*GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.05)return 0;*/
	bFlag=false;
	
	/*GetAver(OneStock,Aver3,j,4);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	if(ret<0.025){}
	//if(ret<0.04||ret>0.1){}
	else bFlag=true;*/
	
	/*GetAver(OneStock,Aver3,j,3);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	//if(ret<0.04||ret>0.07){}
	if(ret<0.04||ret>0.07){}
	else bFlag=true;*/

	GetAver(OneStock,Aver3,j,3);
	/*
	ret=(float)(Aver3[j]-Aver3[j-4])/Aver3[j-4];
	if(ret<0.18){}*/

	ret=(float)(Aver3[j]-Aver3[j-4])/Aver3[j-4];
	if(ret<0.15){}

	else bFlag=true;

/*	GetAver(OneStock,Aver3,j,10);
	ret=(float)(Aver3[j]-Aver3[j-1])/Aver3[j-1];
	if(ret<0.02||ret>0.08){}
	else bFlag=true;
*/

	if(bFlag==false)return 0;

	/*
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2<0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
/*	for(i=1;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret2=(float)(OneStock[j-i-1].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret1-ret2>0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.1)return 0;*/
	

	return 1;

}

int Tactic18Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret,ret1;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	if(year==2010&&month==11&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	bool bFind;
	float ret2;
	int nFindDay;
	int nNum;
	nNum=0;
	//float ret2;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=12;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=18;
//	else nRankBaseline=50;

	nRankBaseline=50;
	nRankBaseline*=gn_ctrl_RankingRate;
	
	if(OneStock[j].updown_rank<0)return -1;
	if(OneStock[j].updown_profit>-0.01)return -1;
	if(OneStock[j].updown_rank>nRankBaseline)return -1;

	
	/*
	if(OneStock[j].updown_rank<0)return -1;
	if(OneStock[j].updown_rank<50)return -1;*/
	/*
	GetAver(OneStock,Aver10,j,5);
	for(i=1;i<2;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
	

		if(ret<0.08)return 0; //0.08
		if(ret>0.2)return 0;
		

	}
	//if(bFind==false)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.1||ret>0.35)return 0;
*/

	/*
	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.05)return 0;
	
	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.05)return 0;
*/
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;
	/*bFind=false;
	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.2){bFind=true;break;}

	}*/
	//if(bFind==false)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	for(i=0;i<5;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/Aver10[j-i-1];
		if(ret<0.03)return 0;
	}*/
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	ret1=-ret*2;
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/OneStock[j-5].close;
	if(ret<ret1)return 0;*/

	/*bFind=false;
	for(nGap=2;nGap<=12;nGap++){
		ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
		if(ret>0.04*nGap){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-10])/Aver10[j-10];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,5);
	//ret=(float)(Aver10[j]-Aver10[j-8])/Aver10[j-8];
//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret<0.1)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j-5])/Aver10[j-5];
	//if(ret>-0.15)return 0; //0.12
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>0.0||ret<-0.1)return 0;
	/*for(i=10;i<30;i++){
			//ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
			if(OneStock[j].close<OneStock[j-i].close)return 0;
	}*/
	

	
	float nMoney,nMoney1;
	//nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;
	//if(nMoney1<200000000.00)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.1)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret>-0.2)return 0;
	//ret=ret+ret1;
	gn_Value1=ret; 
	//ret=(float)(OneStock[j].close-OneStock[j-gn_ctrl_SecondParaGap].close)/OneStock[j-gn_ctrl_SecondParaGap].close;
	gn_Value2=ret;*/
	return 1;
	
	

}

int Tactic664Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2019&&month==11&&day==8) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank>3000 ){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	}

int Tactic764Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank>3000 ){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	}

int Tactic803Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	
	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==7&&day==27) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;

	float nMinusRatio;

	GetAver(OneStock,Aver10,j,5);//10,-0.2,0.0
	
	


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.04)return 0;

	
	for(i=0;i<3;i++){	
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close);
		if(szzs_ret<0.005)return 0;
	}

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;// 有良好效果!!!

	return 1;
	

	for(i=0;i<1;i++){	
		nMinusRatio=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
		
		if(nMinusRatio<0.0)return 0;
		if(nMinusRatio>0.28){
			return 0;
		}
	}
	return 1;

	
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	
	if(strstr(code,"SQQQ")==0)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<0.02)return 0;
	return 1;

	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret1=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.06)return 0; //关键
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//ret=nTotalMoney*ret1;

	//if(ret>-1000000.0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.1)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,5);
	
	




	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	


	

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<0.02)return 0;
	
	nMinusRatio=nGetTotalSzzsMinusByDate(OneStock[j].day);
	//if(nMinusRatio>0.3)return 0;

	//if(OneStock[j].aver20_3_minus_rank_opp>500){return 0;}
	return 1;

	bFind=false;
	
	for(i=6;i<8;i++){
	//nMinusRatio=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
	//if(nMinusRatio<0.75)return 0;
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.06)return 0;
	//nTotalMinus=nGetTotalSzzsMinusByDate(OneStock[j-1].day);
	//if(nTotalMinus<5000)return 0;
	}

	return 1;

	


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=0.0; //-0.06关键
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		//if(ret>-0.02)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>500){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>500 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank>500 ){return 0;}
	}

	return 1;
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		//if(ret>-0.02)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>5000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>5000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank>5000 ){return 0;}
		
	
		/*ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret<nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret<nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret<nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>-0.1)return 0;
	
	return 1;

	}




int Tactic657Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==4&&day==13) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.06)return 0;

	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	/*for(i=0;i<3;i++){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-10].close)/MyAbs(OneStock[j-i-10].close);
	
		if(ret>-0.25)return 0; //4 0.15

		
	}*/
	/*for(i=0;i<1;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>500){return 0;}
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	}
	for(i=3;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
	
		if(ret>-0.06)return 0; //4 0.15

		
	}*/

	float szzs_ret;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret>0.0015)return 0;
	
	GetAver(OneStock,Aver10,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.06)return 0;


	for(i=0;i<3;i++){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
		if(ret>-0.05)return 0; //4 0.15
	
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret<0.1)return 0; //4 0.15

		
	}
	
		
	
	 
	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
}
int Tactic611Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

		FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==4&&day==13) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	bFind=false;

	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	float nDownRate;
	switch(gn_ctrl_BuyGrade){
		case 1:
			nDownRate=-0.23;
			break;
		case 2:
			nDownRate=-0.25;
			break;
		case 3:
			nDownRate=-0.27;
			break;
		case 4:
			nDownRate=-0.29;
			break;
		case 5:
			nDownRate=-0.31;
			break;
	}

	float nPrice;
	
	nPrice=(float)OneStock[nOrder].close/1000;
	//if(nPrice*OneStock[nOrder].volume<800000.0)return 0;//条件2nPrice=(float)OneStock[nOrder].close/1000;
//	if(nPrice*OneStock[nOrder].volume<2000000.0)return 0;//条件2



//	GetAver(OneStock,Aver10,j,20);

	
	/*for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j])/Aver10[j];
		if(ret<-0.5){
			gn_Value1=-ret;
			return 1;
		}
	}*/

//	GetEMANew(OneStock,Aver10,j-30,j,20,false);
//	ret=(float)(OneStock[j-1].close-Aver10[j-1])/Aver10[j-1];
	
	//if(ret>-0.25)return 0;  //-0.22 适合排序
	/*for(i=0;i<3;i++){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-10].close)/MyAbs(OneStock[j-i-10].close);
	
		if(ret>-0.25)return 0; //4 0.15

		
	}*/
	/*for(i=0;i<1;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>500){return 0;}
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	}
	for(i=3;i>=0;i--){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
	
		if(ret>-0.06)return 0; //4 0.15

		
	}*/

	float szzs_ret;
	nGap=8;
	
	GetAver(OneStock,Aver10,j,20);
	
	
//	ret=(float)(OneStock[j].close-OneStock[j-nGap-1].close)/MyAbs(OneStock[j-nGap-1].close); //重要筛选条件
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.04)return 0;


	/*for(i=0;i<3;i++){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
		if(ret>-0.05)return 0; //4 0.15
	
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret<0.1)return 0; //4 0.15

		
	}*/
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0

	bFind=false;
	for(i=8;i<15;i++){
		szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i-1]);
		//if(szzs_ret>0.0015)return 0;
	
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<-0.025&&szzs_ret>0.0015){//-0.03?
			bFind=true;
			break;
		}
	
	}
	if(bFind==false)return 0;
	return 1;

		for(i=nGap;i<nGap+1;i++){
		
	//	ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.03)return 0;
		
	
		}
	/*	for(i=0;i<3;i++){
		//if(OneStock[j-i].close>OneStock[j-i-1].close)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//if(ret<-0.09)return 0;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
	
		if(ret>-0.05)return 0; //4 0.15
		}*/

	/*bFind=false;
	for(i=0;i<10;i++){
		if(OneStock[j-i].close>Aver10[j-i]){bFind=true;break;}
		
	}
	if(bFind==false)return 0;*/
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.02)return 0;


	//gn_Value1=ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;


	//if(ret>-0.15)return 0;
		
	//ret=(float)(Aver10[j]-Aver10[j-nGap])/Aver10[j-nGap];
	//if(ret>0.0)return 0;


	//if(bFind==false)return 0;
	return 1;
	}

int Tactic676Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{

	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	
	
	CString StrBuf,StrResult;


	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString str;

	
	j=nOrder;
	year=OneStock[j].day/10000;
	month=OneStock[j].day/100%100;
	day=OneStock[j].day%100;	

	int m,nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!
	
	bool bFind;
	float nDown,nGap10;
	
	
	bFind=false;
	
	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万
	
	int nCount;
	int nRankBaseline;
//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
//	else nRankBaseline=3000;

	nRankBaseline=200;
	nRankBaseline*=gn_ctrl_RankingRate;

	
	bFind=false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.015;
			break;
		case 2://0.8
			nPara1=0.01;
			break;
		case 3://0.9
			nPara1=0.005;//1.5
			break;
		default:
			return 0;
	}
	nRanks=0;
	nGap=1;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	
	//if(szzs_ret<-0.0)return 0;

	//if(szzs_ret>0.0)nGap1=-0.06;
	//else nGap1=-0.15;
	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-1].aver20_minus_rank>3000){return 0;}
		if(OneStock[j-10].aver20_minus_rank>3000 ){return 0;}
		if(OneStock[j-20].aver20_minus_rank>3000 ){return 0;}
		
	
	/*	ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-10].close-Aver20[j-i-10])/MyAbs(Aver20[j-i-10]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-20].close-Aver20[j-i-20])/MyAbs(Aver20[j-i-20]);
		if(ret>nGap1)return 0;
		*/
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		bFind=true;
		nFindDay=i;
		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	
	return 1;
	

	}
