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
extern int gScene_SzzsAver60[GP_LONG];
extern int gScene_SzzsAver3[GP_LONG];
extern struct TStockName gScene_StockName[GP_MAX];
extern int gScene_nSzzsIndexTotal;
extern int gScene_nStockNameTotal;
extern int gScene_nScanStartDate;
extern int gScene_nExchangeStartDate;
//extern int gScene_nPartScanStartDate;

extern struct TStockOneDay gScene_ETFIndex[];
extern int gScene_nETFIndexTotal;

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
BACKTESTLIB_API char gs_ctrl_DefaultMarket[];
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
extern int gScene_ETFAver5[];
extern int gn_nCurETFDayOrder;

int Tactic564Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	/*GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>-0.1)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.05)return 0;*/
	GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.1)return 0;
	
	for(i=1;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.0){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}
	/*ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.1)return 0;*/
	

	return 1;




	
}


int Tactic565Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	
	
//if(OneStock[j-1].day_minus_rank_opp>250)return 0;
//	ret=(float)(OneStock[j].max-OneStock[j].close)/MyAbs(OneStock[j].close); //重要筛选条件
	//if(ret<0.04)return 0; //关键
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret<0.0)return 0; //关键


	GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.5)return 0; //关键

	//ret1=(float)(OneStock[j].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close); //重要筛选条件
	//if(ret1>-0.8)return 0; //关键

	/*ret=(float)(OneStock[j].close-OneStock[j-15].close)/MyAbs(OneStock[j-15].close); //重要筛选条件
	if(ret>-0.2)return 0; //关键c
	ret=(float)(OneStock[j-15].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close); //重要筛选条件
	if(ret>-0.2)return 0; //关键
*/
	//if(OneStock[j].day_minus_rank_opp>250)return 0;
	return 1;

	


}

//565改进

int Tactic561ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;

	
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.0)return 0;

	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>0.05)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>0.02)return 0;
	
	//GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		/*if(ret>-0.0){//-0.08 //-0.18 Original
			return 0;
			
		}*/
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.1){//-0.08 //-0.18 Original 
			return 0;
			
		}
	//if(ret>-0.2)return 0;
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




int Tactic563Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		
//	if(ret>-0.06)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<2;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		
		if(ret>-0.06)return 0;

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


int Tactic572Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	
	bFind=false;
	nFindDay=0;

	GetAver(OneStock,Aver3,j,20);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>0.05)return 0;

	GetAver(OneStock,Aver3,j,10);
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.1)return 0;

/*

	//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.106){
			
			return 0;
		}
		if(ret>0.2){
			nNum++;
		}
	}
	if(nNum==2){
		//return 0;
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

int Tactic570Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	float szzs_ret;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.06)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.013)return 0;//-0.005
//	if(szzs_ret<0.01)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	if(ret>0.1)return 0;

	/*//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.08){
			
			return 0;
		}
		if(ret>0.2){
			nNum++;
		}
	}
	if(nNum==2){
		//return 0;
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

int Tactic573Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;

	ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	if(ret>0.1)return 0;

/*	for(i=1;i<10;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>0.01){
			
			return 0;
		}
		
	}*/
	//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.22){
			
			return 0;
		}
		if(ret>0.2){
			nNum++;
		}
	}
	if(nNum==2){
		//return 0;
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

int Tactic575Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
	if(szzs_ret<0.0)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	if(ret>0.05)return 0;

/*	for(i=1;i<10;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>0.01){
			
			return 0;
		}
		
	}*/
	//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
	for(i=0;i<1;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.1){
			
			return 0;
		}
		if(ret>0.2){
			nNum++;
		}
	}
	if(nNum==2){
		//return 0;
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




int Tactic576Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<0.005)return 0;

	GetAver(OneStock,Aver3,j,20);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.11){//-0.08 //-0.18 Original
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


int Tactic577Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<0.005)return 0;


	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	for(m=1;m<18;m++){
		bFind=true;
		for(i=0;i<3;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/Aver3[j-m-i];
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.09){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.05)return 0;

	
	return 1;

}



int Tactic578Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=25;
			break;
		case 2://0.8
			nPara1=20;
			break;
		case 3://0.9
			nPara1=12;
			break;
		default:
			return 0;
	}

	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.0)return 0;


	GetAver(OneStock,Aver3,j,nPara1);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.09){//-0.08 //-0.18 Original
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




int Tactic579Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//if(szzs_ret<-0.0)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.013)return 0;

	GetAver(OneStock,Aver3,j,20);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.15){//-0.08 //-0.18 Original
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

int Tactic678Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
//	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
//	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
//	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.015)return 0;
	if(OneStock[j].day_minus_rank_opp>500)return 0;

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
	//if(ret>-0.03)return 0;
	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;

//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret>0.0012)return 0;
/*//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}*/

/*	GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	if(ret>-0.25)return 0;
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.15)return 0;
	return 1;
*/

	for(i=0;i<2;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>150){return 0;}
	
	}
	return 1;




	}


int Tactic679Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret>0.0012)return 0;
/*//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}*/

	for(i=0;i<1;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>500){return 0;}
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	}
	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.03)return 0;
		
	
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


int Tactic689Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret>0.0012)return 0;
/*//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}*/

	for(i=0;i<1;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>1000){return 0;}
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	}
	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.025)return 0;
		
	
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

int Tactic580Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.0)return 0;


	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	for(m=1;m<5;m++){
		bFind=true;
		for(i=0;i<3;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.09){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.05)return 0;

	
	return 1;

}

int Tactic582Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	//if(szzs_ret>0.013)return 0;
	if(szzs_ret>0.013)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret>0.013)return 0;

	GetAver(OneStock,Aver3,j,10);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/MyAbs(OneStock[j-i-3].close);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.07){//-0.08 //-0.18 Original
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

	int Tactic583Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=0.06;
			break;
		case 2://0.8
			nPara1=0.06;
			break;
		case 3://0.9
			nPara1=-0.0;//1.5
			break;
		default:
			return 0;
	}

	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>0.005)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>-0.01)return 0;



	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	//GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	for(i=0;i<4;i++){
			//ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			ret=(float)(Aver3[j-i]-Aver3[j-i-1])/MyAbs(Aver3[j-i-1]);
			if(ret>-0.05){//-0.08 //-0.18 Original
				return 0;
				break;
			
			}
		 
	}
	return 1;
	

	for(m=1;m<10;m++){
		bFind=true;
		for(i=0;i<2;i++){
			//ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(OneStock[j-m-i].close-OneStock[j-m-i-1].close)/MyAbs(OneStock[j-m-i-1].close);
			//if(ret>0.0)return 0;
			ret=(float)(Aver3[j-m-i]-Aver10[j-m-i])/MyAbs(Aver10[j-m-i]);
			if(ret>-0.02){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(Aver3[j]-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.02)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	//if(ret>-0.03)return 0;

	
	return 1;

	}

int Tactic584Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	if(szzs_ret>0.013)return 0;



	GetAver(OneStock,Aver3,j,10);
	
	nFindDay=0;
	
	
	for(m=1;m<10;m++){
		bFind=true;
		for(i=0;i<4;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.08){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.0)return 0;

	
	return 1;

	}

int Tactic585Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;
	nNum=0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.08)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	if(szzs_ret>0.013)return 0;



	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	for(m=1;m<5;m++){
		bFind=true;
		for(i=0;i<3;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.1){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>0.05)return 0;

	
	return 1;

	}


int Tactic586Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.08)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	if(szzs_ret>0.013)return 0;



	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	for(m=1;m<5;m++){
		bFind=true;
		for(i=0;i<3;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.12){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.1)return 0;

	
	return 1;

	}

	

int Tactic587Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	if(szzs_ret>0.013)return 0;



	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	for(m=1;m<5;m++){
		bFind=true;
		for(i=0;i<3;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.1){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.1)return 0;

	
	return 1;

	}




int Tactic566Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	
	
//if(OneStock[j-1].day_minus_rank_opp>250)return 0;
//	ret=(float)(OneStock[j].max-OneStock[j].close)/MyAbs(OneStock[j].close); //重要筛选条件
	//if(ret<0.04)return 0; //关键
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret<0.0)return 0; //关键


	//GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.5)return 0; //关键

	ret1=(float)(OneStock[j].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close); //重要筛选条件
	if(ret1>-0.8)return 0; //关键

	/*ret=(float)(OneStock[j].close-OneStock[j-15].close)/MyAbs(OneStock[j-15].close); //重要筛选条件
	if(ret>-0.2)return 0; //关键c
	ret=(float)(OneStock[j-15].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close); //重要筛选条件
	if(ret>-0.2)return 0; //关键
*/
	//if(OneStock[j].day_minus_rank_opp>250)return 0;
	return 1;

	
}

int Tactic567Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	GetAver(OneStock,Aver10,j,7);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
//	if(szzs_ret>0.0)return 0; //szzs_ret>0.0014疯狂时刻

	if(OneStock[j].close>-25000){
		return 0;
	}
	//if(OneStock[j].day_minus_rank>400){return 0;}
	//if(OneStock[j].aver20_3_minus_rank_opp>250){return 0;}

	//if(OneStock[j].aver20_3_minus_rank>400){return 0;}

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.1)return 0;// 有良好效果!!!
/*	if(OneStock[j-20].aver20_3_minus_rank>400){return 0;}
	if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	if(OneStock[j].day_minus_rank>400){return 0;}*/

	//if(OneStock[j].aver20_minus_rank_opp>500){return 0;}
	
	//ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	//if(ret<0.0)return 0;
	//return 1;


	nGap=8;
	for(i=0;i<1;i++){//3,6

		//if(OneStock[j-i].day_minus_rank_opp>1000){return 0;}
		if(OneStock[j-nGap-i].aver20_3_minus_rank_opp>400){return 0;}
	}
	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	if(ret>-0.1)return 0;	

	return 1;

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=0;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	//	ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
	//	if(ret<0.03)return 0;
	

		if(OneStock[j-i-1].aver20_3_minus_rank_opp>600){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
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

//	if(bFind==false)return 0;

//	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
//	if(ret>-0.0)return 0;
	
	
	
		
	return 1;
}



int Tactic568Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>0.05)return 0;
	/*GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<0.1)return 0;*/
	GetAver(OneStock,Aver10,j,5);
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<0.12)return 0;

/*	bFind=false;
	for(i=1;i<3;i++){
		//ret=(float)(Aver10[j-i]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
		ret=(float)(OneStock[j].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.15){bFind=true;break;}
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
	return 1;
	
}




int Tactic71Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	if(year==2015&&month==7&&day==8) //600105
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


	
	GetEMA(OneStock,Aver3,j,5);
	GetEMA(OneStock,Aver10,j,35);
	ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}



int Tactic715Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	if(year==2015&&month==7&&day==8) //600105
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


	
	GetEMA(OneStock,Aver3,j,5);
	GetEMA(OneStock,Aver10,j,35);
	ret=(float)(Aver3[j]-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
}

int Tactic72Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float KK[GP_LONG],DD[GP_LONG],JJ[GP_LONG];

	int nSzzsOrder;


	if(year==2015&&month==9&&day==28) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetKDJ(OneStock,KK,DD,JJ,j,9,3,3);
	for(i=0;i<1;i++){
		if(KK[j-i]>15.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}


int Tactic721Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float KK[GP_LONG],DD[GP_LONG],JJ[GP_LONG];

	int nSzzsOrder;


	if(year==2015&&month==9&&day==28) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetKDJ(OneStock,KK,DD,JJ,j,9,3,3);
	for(i=0;i<2;i++){
		if(JJ[j-i]<-10.0||JJ[j-i]>0.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}

int Tactic725Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float KK[GP_LONG],DD[GP_LONG],JJ[GP_LONG];

	int nSzzsOrder;


	if(year==2015&&month==9&&day==28) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetKDJ(OneStock,KK,DD,JJ,j,9,3,3);
	for(i=0;i<1;i++){
		if(KK[j-i]>15.0||KK[j-i]<10.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	if(KK[j-1]<15.0)return 0;
	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}


int Tactic73Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int AverFast[GP_LONG],AverSlow[GP_LONG];
	int AverDif[GP_LONG],AverMacd[GP_LONG],AverDiv[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==8&&day==25) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetMACD(OneStock,AverFast,AverSlow,AverDif,AverMacd,AverDiv,j); 
	for(i=0;i<1;i++){
		ret=(float)(AverDiv[j-i])/OneStock[j-i].close;
		if(ret>-0.05)return 0;
		//if(KK[j-i]>15.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}

int Tactic731Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int AverFast[GP_LONG],AverSlow[GP_LONG];
	int AverDif[GP_LONG],AverMacd[GP_LONG],AverDiv[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==8&&day==25) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetMACD(OneStock,AverFast,AverSlow,AverDif,AverMacd,AverDiv,j); 
	for(i=0;i<1;i++){
		ret=(float)(AverDiv[j-i])/OneStock[j-i].close;
		if(ret>-0.04)return 0;
		//if(KK[j-i]>15.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}

int Tactic732Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int AverFast[GP_LONG],AverSlow[GP_LONG];
	int AverDif[GP_LONG],AverMacd[GP_LONG],AverDiv[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==8&&day==25) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetMACD(OneStock,AverFast,AverSlow,AverDif,AverMacd,AverDiv,j); 
	for(i=0;i<4;i++){//5 -0.02
		ret=(float)(AverDiv[j-i])/OneStock[j-i].close;
		if(ret>-0.02)return 0;
		//if(KK[j-i]>15.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}
	





int Tactic735Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int AverFast[GP_LONG],AverSlow[GP_LONG];
	int AverDif[GP_LONG],AverMacd[GP_LONG],AverDiv[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==8&&day==25) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetMACD(OneStock,AverFast,AverSlow,AverDif,AverMacd,AverDiv,j); 
	for(i=0;i<1;i++){
	//	ret=(float)(AverMacd[j-i])/MyAbs(OneStock[j-i].close);
	//	if(ret>-0.1)return 0;

		ret=(float)(AverDiv[j-i])/MyAbs(OneStock[j-i].close);
		if(ret>-0.035)return 0;
	
		//if(KK[j-i]>15.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
	
}


int Tactic74Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//int AverFast[GP_LONG],AverSlow[GP_LONG];
	//int AverDif[GP_LONG],AverMacd[GP_LONG],AverDiv[GP_LONG];
	float AverW_M[GP_LONG];


	int nSzzsOrder;


	if(year==2016&&month==6&&day==27) //600105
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


	
	//GetKDJ(OneStock,KK,DD,JJ,j,9);
	GetW_M(OneStock,AverW_M,j,30);//14/30 default 
	for(i=0;i<3;i++){
		//ret=(float)(AverDiv[j-i])/OneStock[j-i].close;
		if(AverW_M[j-i]>-90.0)return 0;
		//if(KK[j-i]>15.0)return 0;
		//if(DD[j-i]>30.0)return 0;
	}

	//GetEMA(OneStock,Aver10,j,35);
	//ret=(float)(Aver3[j]-Aver10[j])/Aver10[j];
	//if(ret>-0.25)return 0;

	/*bFind=false;
	nFindDay=0;
	GetEMA(OneStock,Aver3,j,20);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.1){
			return 0;
			
		}
	}*/
	return 1;
	
}

int Tactic75Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	
	//GetAver(OneStock,Aver10,j,20);
	nGap=1;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;
	float nMoney,nMoney1;
	for(i=0;i<nGap;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		if(szzs_ret<0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		
		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=ret1-szzs_ret;
		//if(ret>-0.1)return 0;

	//	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;

//		if(nMoney1<100000000.00)return 0;;


	
	}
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

int Tactic751Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	
	//GetAver(OneStock,Aver10,j,20);
	nGap=2;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;
	float nMoney,nMoney1;
	for(i=1;i<nGap;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		if(szzs_ret<0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		
		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=ret1-szzs_ret;
		//if(ret>-0.1)return 0;

	//	nMoney1=((float)(OneStock[j].close)/1000)*OneStock[j].volume;

//		if(nMoney1<100000000.00)return 0;;


	
	}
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



int Tactic692Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	float szzs_ret;
	bFind=false;
	for(m=1;m<10;m++){
		
		
		ret1=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-m])/gScene_SzzsAver20[gn_nCurSzzsDayOrder-m];
		ret=ret1-szzs_ret;
		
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

int Tactic697Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	float szzs_ret;
	bFind=false;
	for(m=1;m<3;m++){ //10
		
		
		ret1=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-m])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-m]);
		ret=ret1-szzs_ret;
		
		if(ret<-0.2){bFind=true;break;}
		/*if(OneStock[j-m].aver20_minus_rank<100&&OneStock[j-m].aver20_minus_rank>0){
			bFind=true;
			break;
		}*/
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.1)return 0;
	
	



	
	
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


int Tactic698Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	

	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	
	int nTotalStocks;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.001)return 0;
	

	for(i=0;i<8;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.008)return 0;
		
	
	}
	
	/*
	int nFindDay;
	bFind=false;
	for(i=1;i<6;i++){//3,6

		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.035)return 0;
		ret=(float)(Aver3[j-i-1]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
		if(ret>-0.035)return 0;
	
		bFind=true;
		nFindDay=i;
		break;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>-0.02)return 0;*/
	

	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;



	return 1;
	
}
int Tactic601Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	

	float szzs_ret;
	bFind=false;
	for(m=1;m<10;m++){
		
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-m])/gScene_SzzsAver20[gn_nCurSzzsDayOrder-m];
		ret1=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
			//if(ret>-0.15)return -1;
		ret=ret1-szzs_ret;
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


int Tactic606Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	

	float szzs_ret;
	bFind=false;
	for(m=1;m<3;m++){
		
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-m])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-m]);
		ret1=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			//if(ret>-0.15)return -1;
		ret=ret1-szzs_ret;
		if(ret<-0.25){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.08)return 0;
	
	




	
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

int Tactic79Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<2;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.15){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.0){//-0.08 //-0.18 Original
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


		
int Tactic791Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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
	float szzs_ret;
	nNum=0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<-0.013)return 0;


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.09){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.0){//-0.08 //-0.18 Original
		//	return 0;
			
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

int Tactic521Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//if(ret>-0.04)return 0;
//	if(OneStock[j].aver20_3_minus_rank<300)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>0.013)return 0;//-0.005
	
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
	/*for(m=0;m<2;m++){ //3,-0.02 //2,-0.04
		//ret1=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/MyAbs(OneStock[j-m-1].close);
		ret1=(float)(OneStock[j-m].close-Aver20[j-m])/MyAbs(Aver20[j-m]);
		for(i=1;i<40;i++){
		//if(OneStock[j-m].close>OneStock[j-m-i].close)return 0;
		//ret=(float)(OneStock[j-m-i].close-OneStock[j-m-i-1].close)/MyAbs(OneStock[j-m-i-1].close);
			ret=(float)(OneStock[j-m-i].close-Aver20[j-m-i])/MyAbs(Aver20[j-m-i]);
		if(ret<ret1)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret>-0.02)return 0;
		}
		
	
	}
*/
	for(m=3;m<6;m++){ //3,-0.02 //2,-0.04
		//ret1=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/MyAbs(OneStock[j-m-1].close);
		ret=(float)(OneStock[j-m].close-Aver20[j-m])/MyAbs(Aver20[j-m]);
		//ret=(float)(OneStock[j-m-1].close-Aver20[j-m-1])/MyAbs(Aver20[j-m-1]);
		
		//if(ret1>ret)return 0;
		if(ret>-0.15)return 0;
	
	
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.0)return 0;

	return 1;
	}



int Tactic608Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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
	if(year==2015&&month==9&&day==9) //600105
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
	GetAver(OneStock,Aver10,j,18);//13 16
	GetAver(OneStock,Aver3,j,12);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.013)return 0;//-0.005


	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<-0.013)return 0;

	/*szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
//	if(szzs_ret>-0.008)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.03)return 0;

	for(i=0;i<5;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.05)return 0;
		
	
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





int Tactic607Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2015&&month==9&&day==9) //600105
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
	int  nPara1;
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=1;
			break;
		case 2://0.8
			nPara1=2;
			break;
		case 3://0.9
			nPara1=3;
			break;
		default:
			return 0;
	}
	
	
	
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
	GetAver(OneStock,Aver10,j,18);//13 16
	GetAver(OneStock,Aver3,j,16);//11 14
	bFind=false;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<-0.013)return 0;

	/*szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
//	if(szzs_ret>-0.008)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.06)return 0;

	for(i=0;i<nPara1;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.01)return 0;
		
	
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

int Tactic603Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{			FILE * fp;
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
		if(year==2018&&month==2&&day==16) //600105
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




	GetAver(OneStock,Aver10,j,7);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
//	if(szzs_ret>0.0)return 0; //szzs_ret>0.0014疯狂时刻

	if(OneStock[j].close>-25000){
		//return 0;
	}
	//if(OneStock[j].day_minus_rank>400){return 0;}
	//if(OneStock[j-1].aver20_3_minus_rank_opp-OneStock[j].aver20_3_minus_rank_opp<5000){return 0;}

	//if(OneStock[j].aver20_3_minus_rank_opp>300){return 0;}
	
	//return 1;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
/*	if(OneStock[j-20].aver20_3_minus_rank>400){return 0;}
	if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	if(OneStock[j].day_minus_rank>400){return 0;}*/

	//if(OneStock[j].aver20_minus_rank_opp>500){return 0;}
	
	//ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	//if(ret<0.0)return 0;
	//return 1;


	nGap=8;
	for(i=0;i<4;i++){//3,6

		//if(OneStock[j-i].day_minus_rank_opp>1000){return 0;}
		if(OneStock[j-i].day_minus_rank>1000){return 0;}
//		if(OneStock[j-i].aver20_3_minus_rank_opp<50){return 0;}
	}
	return 1;

	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	if(ret>-0.1)return 0;	

	return 1;



	}



int Tactic610Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAverMin(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAverMin(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	//if(ret>-0.04)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>0.013)return 0;//-0.005
	for(i=0;i<2;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret>nPara1)return 0; //若去掉此约束，为最大回报
		//if(ret>0.005)return 0;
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



	int Tactic519Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	GetAver(OneStock,Aver10,j,15);//13 16
	GetAver(OneStock,Aver3,j,10);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.005)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.04)return 0;

	for(i=0;i<4;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.05)return 0;
		
	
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



int Tactic522ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver10,j,20);//10,-0.2,0.0 20
	GetAver(OneStock,Aver3,j,15);//10,-0.2,0.0 15
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
		
	if(ret>-0.04)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret>-0.008)return 0;//-0.005
//	if(szzs_ret>-0.008||szzs_ret<-0.03)return 0;//-0.005
//	if(szzs_ret>-0.03)return 0;//-0.005
	for(i=0;i<1;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.02)return 0;
		
	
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
	
int Tactic623Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;

	
	float nPara1;
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.03;
			break;
		case 2://0.8
			nPara1=-0.035;
			break;
		case 3://0.9
			nPara1=-0.045;
			break;
		default:
			return 0;
	}
	nNum=0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
//	if(szzs_ret>0.013)return 0;
/*	GetAver(OneStock,Aver10,j,11);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,8);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.03)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005



	//GetAver(OneStock,Aver3,j,10);
	

	
	
	for(m=1;m<2;m++){
		
		bFind=true;
		for(i=0;i<7;i++){
			//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
			ret=(float)(Aver3[j-m-i]-Aver10[j-m-i])/MyAbs(Aver10[j-m-i]);
			if(ret>-0.015){
				bFind=false;
				break;
			
			}
	
		}
		
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.0)return 0;

	*/
	GetAver(OneStock,Aver10,j,15);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,10);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.025)return 0;

	for(m=1;m<2;m++){
		
		bFind=true;
		for(i=0;i<5;i++){
			//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
			ret=(float)(Aver3[j-m-i]-Aver10[j-m-i])/MyAbs(Aver10[j-m-i]);
			if(ret>nPara1){
				bFind=false;
				break;
			
			}
	
		}
		
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.0)return 0;

	return 1;

	}

	int Tactic562Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>0.02)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret>0.01)return 0;

	GetAver(OneStock,Aver3,j,6);//20,3,11
	GetAver(OneStock,Aver10,j,10);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<2;i++){//5
		//ret1=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//ret2=(float)(OneStock[j-i-1].close-Aver3[j-i-1])/MyAbs(Aver10[j-i-1]);
		ret1=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret2=(float)(Aver3[j-i-1]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);

		//ret=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/MyAbs(OneStock[j-i-6].close); //5,6,0.15
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret1>-0.0){//-0.08 //-0.18 Original
			return 0;
			
		}
		if(ret1>ret2){//-0.08 //-0.18 Original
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

	
		
int Tactic482Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver10,j,8);//10,-0.2,0.0
//	GetAver(OneStock,Aver3,j,6);//10,-0.2,0.0

	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.0)return 0;

	ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	if(ret<0.5)return 0;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret<0.0)return 0;//-0.005
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.14)return 0;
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


int Tactic481Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver10,j,8);//10,-0.2,0.0
//	GetAver(OneStock,Aver3,j,6);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,20);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.05)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<1;i++){
		
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.3)return 0;
		
	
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




int Tactic538Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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

	float nPara1;
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.018;
			break;
		case 2://0.8
			nPara1=-0.025;
			break;
		case 3://0.9
			nPara1=-0.035;
			break;
		default:
			return 0;
	}
	
	nRanks=0;
	nGap=1;




	GetAver(OneStock,Aver10,j,10);//13 16
	GetAver(OneStock,Aver3,j,8);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret>-0.00)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.03)return 0;

	for(i=0;i<1;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>nPara1)return 0;
		
	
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


int Tactic479Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.013)return 0;

	GetAver(OneStock,Aver3,j,10);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-3].close)/OneStock[j-i-3].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.08){//-0.08 //-0.18 Original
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


	

int Tactic514Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	float szzs_ret;
	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>-0.005)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.013)return 0;



	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-5].close;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
	//	szzs_ret=szzs_ret;
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
	//	ret=ret1-szzs_ret;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.15){//-0.08 //-0.18 Original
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



int Tactic634Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	GetAver(OneStock,Aver10,j,10);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
		
	if(ret>-0.02)return 0;
	//if(ret>-0.03)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	
	if(OneStock[j].aver20_3_minus_rank_opp<=0)return 0;
	for(i=4;i<7;i++){

		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret>-0.1)return 0;
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret>-0.025)return 0;

		if(OneStock[j-i-1].aver20_minus_rank>500){return 0;}
		//if(OneStock[j-i-1].aver20_minus_rank>150){return 0;}
		//if(OneStock[j-i-1].day6_minus_rank>150){return 0;}
		
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;

}


int Tactic30Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	if(year==2016&&month==6&&day==2) //600105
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
	for(i=0;i<=5;i++){//5 0.08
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


int Tactic532Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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




	//GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	//if(szzs_ret>0.0)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		ret=(float)(OneStock[j-i].max-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret<0.035)return 0;
	

	//	if(OneStock[j-i].day6_minus_rank_opp>150){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank>300||OneStock[j-i].aver20_3_minus_rank<100){return 0;}

		//if(OneStock[j-i].aver20_3_minus_rank>100){return 0;}

	//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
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

	//ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	if(ret>-0.03)return 0;
	
	
	
		
	return 1;
	}
	
int Tactic535Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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
	float szzs_ret;

	

	float nPara1;
	
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.01;
			break;
		case 2://0.8
			nPara1=-0.012;
			break;
		case 3://0.9
			nPara1=-0.014;//1.5
			break;
		default:
			return 0;
	}
	nNum=0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.08)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret<-0.013)return 0;


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<15;i++){//5 0.04
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>nPara1){//-0.18 Original
			return 0;
			
		}
	}
	/*for(i=0;i<2;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.02){//-0.08 //-0.18 Original
		//	return 0;
			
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

	




int Tactic366Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret<0.03)return 0;
	for(i=1;i<=3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.06)nCount1++;
		if(ret<-0.06)nCount2++;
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

int Tactic483Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	//if(ret>-0.05)return 0;

	/*for(i=0;i<1;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.01)return 0;
		
	
	}*/

	
///dddd
	bFind=false;
	for(m=1;m<2;m++){

		//ret=(float)(Aver3[j-m]-Aver10[j-m])/MyAbs(Aver10[j-m]);
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);

		
		if(ret>-0.18)continue;
		bFind=true;
		break;

	
	}

	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);

	if(ret>-0.03)return 0;



	


	
	
	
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




int Tactic680Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.0)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<-0.013)return 0;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0012)return 0;

	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp<30||OneStock[j-i].aver20_3_minus_rank_opp>150){return 0;}
		
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		//if(ret>-0.15){//20 -0.35 Original
		//	return 0;
			
		//}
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

int Tactic681Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret<-0.03)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<-0.013)return 0;
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0012)return 0;

	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		if(OneStock[j-i].day6_minus_rank_opp<=0){return 0;}
		if(OneStock[j-i].day6_minus_rank_opp>300){return 0;}//600
		
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		//if(ret>-0.15){//20 -0.35 Original
		//	return 0;
			
		//}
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

int Tactic615Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2017&&month==10&&day==16) //600105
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


	float szzs_ret;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	//if(szzs_ret>0.005)return 0;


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
	for(m=1;m<15;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			//if(ret>-0.15)return -1;
		if(ret<-0.18){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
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
	
int Tactic533Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{			FILE * fp;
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
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,4);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	nGap1=-0.025; //-0.06关键

	for(i=3;i<4;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i].close)/MyAbs(OneStock[j-i].close); //!!!
		
		if(ret>-0.03)continue;
	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)continue;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)continue;
		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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

int Tactic551Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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



	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.06)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<4;m++){
		//ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
	//	if(ret<0.05)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		if(szzs_ret<0.015)continue;
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		if(ret>-0.03)continue;
		bFind=true;
		break;

	
	}

	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.03)return 0;



	


	
	
	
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





	
	
	}

	
int Tactic552Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{			FILE * fp;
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



	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.06)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<4;m++){
		//ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
	//	if(ret<0.05)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		if(szzs_ret<0.013)continue;
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		if(ret>-0.15)continue;
		bFind=true;
		break;

	
	}

	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.02)return 0;



	


	
	
	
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





	
	
	}

	
int Tactic553Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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



	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.06)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,20);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<4;m++){
		//ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
	//	if(ret<0.05)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		if(szzs_ret<0.015)continue;
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		if(ret>-0.15)continue;
		bFind=true;
		break;

	
	}

	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.02)return 0;
	/*szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.015)return 0;
		
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.15)return 0;*/



	


	
	
	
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





	
	
	}

	int Tactic554Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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



	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>-0.06)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<2;m++){
		//ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
	//	if(ret<0.05)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		if(szzs_ret<0.015)continue;
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		if(ret>-0.04)continue;
		bFind=true;
		break;

	
	}


	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.03)return 0;
	/*szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.015)return 0;
		
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.15)return 0;*/



	


	
	
	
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





	
	
	}





int Tactic556Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<3;m++){
		ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
		if(ret>-0.05)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		if(szzs_ret<0.015)continue;
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		if(ret>0.0)continue;
		bFind=true;
		break;

	
	}

	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.02)return 0;



	


	
	
	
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


	
int Tactic557Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0017)return 0; //szzs_ret>0.0014疯狂时刻

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<5;m++){
		ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
		if(ret<0.04)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		if(szzs_ret<0.01)continue;
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/Aver10[j-m];
		if(ret>0.0)continue;
		bFind=true;
		break;

	
	}

	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.02)return 0;



	


	
	
	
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



int Tactic558Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret<0.05)return 0;
//	return 1;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.02)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.018)return 0;
	//if(szzs_ret>-0.022)return 0;


	
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//if(ret<-0.2||ret>0.0)return 0;
	if(ret>0.0)return 0;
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

	

	int Tactic559Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	//if(OneStock[j].close>-35000)return 0;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0005)return 0;

	
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>0.0)return 0;// 有良好效果!!!
	
	//if(OneStock[j].day6_minus_rank_opp>600)return 0;

	
	
	GetAver(OneStock,Aver20,j,30);
	ret=(float)(OneStock[j].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close);
	if(ret>-0.4)return 0;// 有良好效果!!!

	ret=(float)(OneStock[j-15].close-OneStock[j-45].close)/MyAbs(OneStock[j-45].close);
	if(ret>-0.4)return 0;// 有良好效果!!!
	
	//ret=(float)(Aver20[j]-Aver20[j-20])/MyAbs(Aver20[j-20]);
	//if(ret>-0.15)return 0;// 有良好效果!!!
	
	
	/*
	经典片段
	GetAver(OneStock,Aver20,j,30);
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!
	
	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.02)return 0;// 有良好效果!!!
	*/
	return 1;
	
	
	}




	int Tactic96Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<2;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.12){//-0.12 -0.09 2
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


int Tactic881Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;

		if(strstr(code,"FM.to")!=0&&OneStock[j].day==20150716)
		{
			i=0;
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

	nRankBaseline=300;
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
int Tactic12Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	for(i=1;i<2;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret<0.07||ret>0.1){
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

int Tactic126Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	/*	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	//if(szzs_ret<0.005)return 0;*/
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.005)return 0;


	
	GetAver(OneStock,Aver10,j,2);
	nGap=2;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;
	

	for(i=0;i<nGap;i++){
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.09){
			return 0;
		}


	
	}
	//if(OneStock[j].day<20170201||OneStock[j].day>20170301)return 0;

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




int Tactic128Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	
	//GetAver(OneStock,Aver10,j,20);
	nGap=2;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;

	for(i=0;i<nGap;i++){
	//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
	//	if(szzs_ret<-0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		

		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=ret1-szzs_ret;
		if(ret>-0.1)return 0;


	
	}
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



	int Tactic129Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	
	//GetAver(OneStock,Aver10,j,20);
	nGap=2;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
//	if(szzs_ret<-0.005)return 0;

	for(i=1;i<nGap;i++){
	//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
	//	if(szzs_ret<-0.005)return 0;

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		

		//if(OneStock[j-i].aver20_3_minus_rank<0)return -1;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		//ret=ret1-szzs_ret;
		if(ret>-0.1)return 0;


	
	}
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



int Tactic520Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	if(year==2015&&month==7&&day==8) //600105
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
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	//GetAver(gScene_SzzsIndex,gScene_SzzsAver20,gScene_nSzzsIndexTotal,20);
	 //gn_nCurSzzsDayOrder
	float szzs_ret;


	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	for(i=0;i<8;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		//ret=ret1-szzs_ret;
		if(ret>-0.05){ //-0.12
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



int Tactic521ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float Diff1[GP_LONG];
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	//TStockOneDay OneStock1[GP_LONG];


	int nSzzsOrder;
	/*for(i=0;i<GP_LONG;i++){
	

			OneStock1[j].close=OneStock[j].close*2-OneStock[j].close;
			OneStock1[j].open=OneStock[j].close*2-OneStock[j].open;
			tmp1=OneStock[j].max;
			OneStock[j].max=OneStock[j].close*2-OneStock[j].min;
			OneStock[j].min=OneStock[j].close*2-tmp1;
	}*/

	if(year==2015&&month==10&&day==5) //600105 GPRO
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

	GetAver(OneStock,Aver3,j,2);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
			if(ret>-0.03){
			return 0;
			
		}
	}

/*	GetDiff(OneStock,Diff1,j,5);
	
	nFindDay=0;
	for(i=0;i<5;i++){
		if(Diff1[j-i]-Diff1[j-i-5]<0.05)return 0;
		
	}*/
/*	bFind=false;
	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.0075){
			bFind=true;
			
		}
	}
	if(bFind==false)return 0;*/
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



int Tactic522ConditionBak1(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float Diff1[GP_LONG];
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	//TStockOneDay OneStock1[GP_LONG];


	int nSzzsOrder;


	if(year==2015&&month==10&&day==5) //600105 GPRO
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

	GetAver(OneStock,Aver3,j,3);
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
			if(ret>-0.055){
			return 0;
			
		}
	}

/*	GetDiff(OneStock,Diff1,j,5);
	
	nFindDay=0;
	for(i=0;i<5;i++){
		if(Diff1[j-i]-Diff1[j-i-5]<0.05)return 0;
		
	}*/
/*	bFind=false;
	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.0075){
			bFind=true;
			
		}
	}
	if(bFind==false)return 0;*/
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


int Tactic533ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;

	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	for(i=0;i<5;i++){

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];

		if(ret>-0.04+szzs_ret*2)return 0;
		//if(ret>-0.04)return 0;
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
	



int Tactic534Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;

	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	for(i=0;i<5;i++){

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];

		if(ret>-0.1+szzs_ret*3)return 0;
		//if(ret>-0.04)return 0;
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
	




int Tactic536ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;

	if(ret<-0.2)return 0;

	GetAver(OneStock,Aver10,j,20);
	//ret=(float)(Aver10[j]-Aver10[j-1])/Aver10[j-1];
	//if(ret<0.02)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	for(i=0;i<3;i++){

		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];

		//if(ret>-0.12+szzs_ret*4)return 0;
		if(ret>-0.08)return 0;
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
	



	

int Tactic605Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2015&&month==10&&day==5) //600105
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
	for(m=1;m<3;m++){
		
		
		ret=(float)(OneStock[j-m].close-Aver10[j-m])/MyAbs(Aver10[j-m]);
			//if(ret>-0.15)return -1;
		if(ret<-0.22){bFind=true;break;}
		
		
		
	}
	if(bFind==false)return -1;

	
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.1)return 0;
	
	




	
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


int Tactic555Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	//if(ret>-0.2)return 0;
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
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


int Tactic550Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret<0.0012){
		//return 0; //szzs_ret>0.0014疯狂时刻
	}

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.045)return 0;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	bFind=false;
	for(m=1;m<3;m++){
		//ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
	//	if(ret<0.05)continue;

		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-5].close;
		//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder-m])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder-m]);
		if(szzs_ret<0.015)continue;
		
		ret=(float)(OneStock[j-m].close-OneStock[j-m-5].close)/OneStock[j-m-5].close;
		if(ret>-0.05)continue;
		bFind=true;
		break;

	
	}


	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;

	if(ret>-0.02)return 0;
	/*szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<0.015)return 0;
		
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.15)return 0;*/



	


	
	
	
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

	
	}

	


int Tactic539Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	GetAver(OneStock,Aver10,j,30);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret>-0.01)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.04)return 0;

	
		
	for(i=0;i<6;i++){
		
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		
		if(ret>-0.04)return 0;


	
	}
		
	return 1;

	}


int Tactic540Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	float szzs_ret;
	
	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	for(m=0;m<3;m++){
		bFind=true;
		for(i=0;i<5;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/Aver3[j-m-i];
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.03){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		}
		if(bFind==true)break;

	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.0)return 0;
	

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



int Tactic544Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.06)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;

	float szzs_ret;
	
	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	for(m=0;m<5;m++){
		bFind=true;
		for(i=0;i<5;i++){
			//ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/Aver3[j-m-i];
			ret=(float)(OneStock[j-m-i].close-OneStock[j-m-i-10].close)/OneStock[j-m-i-10].close;
			if(ret>-0.08){//-0.08
				bFind=false;
				break;
			
			}
			//if(OneStock[j-m-i].aver20_3_minus_rank>100||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}

		}
		if(bFind==true)break;

	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.0)return 0;
	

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


int Tactic547Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	//if(OneStock[j].close>-35000)return 0;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0005)return 0;

	
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>0.0)return 0;// 有良好效果!!!
	
	//if(OneStock[j].day6_minus_rank_opp>600)return 0;

	
	
	GetAver(OneStock,Aver20,j,30);
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.0)return 0;
	
	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.02)return 0;
	
	
	/*
	经典片段
	GetAver(OneStock,Aver20,j,30);
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!
	
	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.02)return 0;// 有良好效果!!!
	*/
	return 1;
	
	
	}





int Tactic548Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	float szzs_ret;
	
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret<-0.1)return 0;


	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.05){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	bFind=false;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.08){//-0.08 //-0.18 Original
			bFind=true;
			break;
			
		}
	}
//	if(bFind==false)return 0;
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




int Tactic532ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

/*	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.15)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=1;i<10;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		if(ret>0.02)return 0;
	}
	//if(bFind==false)return 0;
*/
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>-0.1)return 0;

	//GetAver(OneStock,Aver10,j,3);
	float szzs_ret;
	float nDownSize;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/gScene_SzzsAver20[gn_nCurSzzsDayOrder];
	if(szzs_ret>0.0)szzs_ret=0.0;
	nDownSize=-0.08-szzs_ret*2;

	for(i=0;i<8;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		if(ret>nDownSize)return 0;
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



	

int Tactic611ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		
	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret>-0.0)return 0;//-0.005
	for(i=0;i<1;i++){
		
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

int Tactic612Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	for(i=8;i<30;i++){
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



int Tactic612ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver3,j,9);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<2;i++){
		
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



int Tactic636Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	GetAver(OneStock,Aver10,j,16);//13 16
	GetAver(OneStock,Aver3,j,13);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret>-0.005)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.03)return 0;

	for(i=0;i<7;i++){//8,13,0.03
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/MyAbs(OneStock[j-i-6].close);
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.035)return 0;
		
	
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



int Tactic637Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	//GetAver(OneStock,Aver10,j,10);
	
	bFind=false;

	ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.0015)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.06)return 0; //关键
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close); //重要筛选条件
	//if(ret>-0.1)return 0; //关键

	//if(OneStock[j].aver20_3_minus_rank_opp>200)return 0; //95000
	//ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	//if(ret>-0.015)return 0;
	if(OneStock[j].aver20_3_minus_rank_opp>120)return 0;
	if(OneStock[j-10].aver20_3_minus_rank_opp>120)return 0;
	return 1;



	for(i=0;i<14;i++){
		//ret=(float)(Aver20[j-i]-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		//if(ret>-0.006)return 0;

		if(OneStock[j-i].aver20_3_minus_rank_opp>OneStock[j-i-1].aver20_3_minus_rank_opp-10)return 0;
		//if(OneStock[j-i].day6_profit<0.15)return 0;
		//ret=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		//if(ret>-0.01)return 0; //4 0.15

	} 
	
	/*for(i=15;i<30;i++){
		//if(OneStock[j-i].day6_minus_rank_opp>300)return 0;
		//if(OneStock[j-i].day6_profit<0.15)return 0;
		if(OneStock[j-14].aver20_3_minus_rank_opp>OneStock[j-i].aver20_3_minus_rank_opp-200)return 0;
		//ret=(float)(OneStock[j-14].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		//if(ret>-0.01)return 0; //4 0.15

	}*/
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


int Tactic638Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0; //关键

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.001)return 0; //szzs_ret>0.0014疯狂时刻


//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	
	GetAver(OneStock,Aver20,j,5);
	GetAver(OneStock,Aver3,j,1);//10,-0.2,0.0
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	nGap1=-0.03; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret<0.03)return 0;
		
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;

		//if(OneStock[j-i].aver20_3_minus_rank<300)return 0;
				
	
		ret=(float)(OneStock[j-i-1].close-OneStock[j-i-1-15].close)/MyAbs(OneStock[j-i-1-15].close);
		if(ret>-0.0)return 0;
	
		ret=(float)(OneStock[j-i-1].close-OneStock[j-i-1-30].close)/MyAbs(OneStock[j-i-1-30].close);
		if(ret>-0.1)return 0;
		//ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
	//	if(ret>-0.0)return 0;

	//	
		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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
	
int Tactic627Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,4);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<3;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.025)return 0;
		
	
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


int Tactic628Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,5);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,4);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<3;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.025)return 0;
		
	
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




int Tactic620Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<4;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.025)return 0;
		
	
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



int Tactic622Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver3,j,6);//10,-0.2,0.0
	//GetAver(OneStock,Aver20,j,5);//10,-0.2,0.0
	bFind=false;
	
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-8].close); //重要筛选条件
	//if(ret>-0.2)return 0;


	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.03)return 0;


	ret=(float)(OneStock[j].close-Aver10[j-6])/MyAbs(Aver10[j-6]);
	if(ret>-0.2)return 0;
	//ret=(float)(OneStock[j].close-Aver20[j-6])/MyAbs(Aver20[j-6]);
	//if(ret>-0.2)return 0;


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>0.013)return 0;
	
	for(i=0;i<5;i++){
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

	//	
		//ret=(float)(Aver3[j-i]-Aver10[j-i-10])/MyAbs(Aver10[j-i-10]);
		
		//if(ret>-0.25||ret<-0.35)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.016)return 0;
		
	
	}

	
	return 1;

	}


int Tactic614Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver10,j,6);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,4);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.05)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<0.0)return 0;//-0.005
	
	for(i=0;i<4;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.02)return 0;
		
	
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

int Tactic473Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver10,j,20);//10,-0.2,0.00
	GetAver(OneStock,Aver3,j,9);//10,-0.2,0.0
	bFind=false;
	//ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
		
	///if(ret>-0.3)return 0;
	///return 1;

//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret<-0.025||szzs_ret>0.0)return 0;//-0.005
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.3)return 0;		
	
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

int  Tactic471Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret<-0.0)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	if(szzs_ret>0.013)return 0;

	GetAver(OneStock,Aver3,j,20);//20,3,11
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-10].close)/MyAbs(OneStock[j-i-10].close);
		
		if(ret>-0.15){//-3 -0.12 8//4 -0.09 8 //2 -0.12 16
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

	
int Tactic472Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver10,j,8);//10,-0.2,0.0
//	GetAver(OneStock,Aver3,j,6);//10,-0.2,0.0

	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret<-0.06)return 0;

//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret<0.0)return 0;//-0.005
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
//	if(szzs_ret>0.013)return 0;
	/*GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.14)return 0;
	}*/
	
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	for(i=0;i<4;i++){
		ret=(float)(Aver10[j-i]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
		if(ret>-0.04)return 0;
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

int Tactic571Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-5].close)/MyAbs(OneStock[j-5].close); //重要筛选条件
	if(ret>-0.3)return 0; //关键
	//if(OneStock[j].aver20_3_minus_rank_opp>100)return 0;
	//if(OneStock[j-3].aver20_3_minus_rank_opp<2000)return 0;

	return 1;
	
}




int Tactic525Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	int Aver20[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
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

ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;
	

	/*for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.025)return 0; //0.02
		
	}*/
	ret=(float)(OneStock[j].close-OneStock[j-5].close)/MyAbs(OneStock[j-5].close);
//	if(ret<-0.0)return 0; //-0.03

	//ret=(float)(OneStock[j-1].close-OneStock[j-5].close)/MyAbs(OneStock[j-2].close);
	//if(ret>-0.05)return 0; //0.16



//	ret=(float)(OneStock[j].close-OneStock[j-50].close)/MyAbs(OneStock[j-50].close);
//	if(ret>0.0)return 0; //0.16
//	if(ret<-0.2)return 0; //0.16
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret<0.035)return 0; //-0.04

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret>-0.03)return 0; //-0.04


//	float ret1,ret2;
	GetAver(OneStock,Aver20,j,10);
	
	nGap=25;
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.04)return 0;

	ret=(float)(OneStock[j-nGap].close-Aver20[j-nGap])/MyAbs(Aver20[j-nGap]);
	if(ret>-0.04)return 0;

	ret=(float)(OneStock[j-nGap*2].close-Aver20[j-nGap*2])/MyAbs(Aver20[j-nGap*2]);
	if(ret>-0.04)return 0;
//	ret=ret1-ret2;
//	if(ret>-0.04&&ret<0.04)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
	//if(ret>0.03||ret<-0.03)return 0; //-0.04

	return 1;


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

int Tactic526Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	
	GetAver(OneStock,Aver20,j,5);
	GetAver(OneStock,Aver3,j,1);//10,-0.2,0.0
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	//nGap1=-0.03; //-0.06关键
	nGap1=-0.015; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
		
		ret=(float)(OneStock[j-i-1].close-OneStock[j-i-1-12].close)/MyAbs(OneStock[j-i-1-12].close);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-1].close-OneStock[j-i-1-24].close)/MyAbs(OneStock[j-i-1-24].close);
		if(ret>nGap1)return 0;
	
	/*	ret=(float)(Aver3[j-i-1]-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(Aver3[j-i-2]-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;*/


		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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



int Tactic528Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,10);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	nGap1=-0.03; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret<0.015)return 0;
	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1||ret<-0.1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1||ret<-0.1)return 0;
		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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


int Tactic529Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,10);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	nGap1=-0.05; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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


int Tactic537Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	for(m=1;m<6;m++){
		bFind=true;
		for(i=0;i<4;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-i])/MyAbs(Aver3[j-m-i]);
			
			if(ret>-0.08){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
			ret=(float)(OneStock[j-m-i].close-OneStock[j-m-i-1].close)/MyAbs(OneStock[j-m-i-1].close);
			if(ret>-0.01){//拉直
				bFind=false;
				break;
			
			}
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.08)return 0;
	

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


int Tactic530Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		/*if(ret>-0.0){//-0.08 //-0.18 Original
			return 0;
			
		}*/
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.18){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}

	
	/*下段代码可做大规模作业!!!
	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	for(i=0;i<10;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
	
		if(ret>0.02){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	}*/

	//if(ret>-0.2)return 0;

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
int Tactic530Condition_old(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)  //可以衍生做大规模作业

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


	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	for(i=0;i<12;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		/*if(ret>-0.0){//-0.08 //-0.18 Original
			return 0;
			
		}*/
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.01){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	//if(ret>-0.2)return 0;
	}

	
	/*下段代码可做大规模作业!!!
	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	for(i=0;i<10;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
	
		if(ret>0.02){//-0.08 //-0.18 Original //可取0.02做大规模作业
			return 0;
			
		}
	}*/

	//if(ret>-0.2)return 0;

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

int Tactic531Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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




	//GetAver(OneStock,Aver10,j,20);//13 16
	//GetAver(OneStock,Aver3,j,2);//11 14
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	//if(szzs_ret>0.0)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		ret=(float)(OneStock[j-i].max-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret<0.035)return 0;
	

	//	if(OneStock[j-i].day6_minus_rank_opp>150){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank>300||OneStock[j-i].aver20_3_minus_rank<100){return 0;}

	//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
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

	//ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	if(ret>-0.03)return 0;
	
	
	
		
	return 1;


	}



int Tactic531ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

/*	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.15)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=1;i<10;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		if(ret>0.02)return 0;
	}
	//if(bFind==false)return 0;
*/
	GetAver(OneStock,Aver10,j,10);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>-0.1)return 0;

	//GetAver(OneStock,Aver10,j,3);
	bFind=false;
	for(i=0;i<7;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		if(ret>-0.08)return 0;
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
	

int Tactic185Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//if(strncmp(code,"TSX",3)==0)nRankBaseline=12;
	//else if(strncmp(code,"LSE",3)==0)nRankBaseline=18;
	//else nRankBaseline=50;
	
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



int Tactic517ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	GetAver(OneStock,Aver10,j,16);//13 16
	GetAver(OneStock,Aver3,j,13);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret>-0.005)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//	if(szzs_ret>-0.0)return 0;//-0.005

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.04)return 0;

	for(i=0;i<1;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>nPara1)return 0;
		
	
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


int Tactic705Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;

	/*	if(strstr(code,"FM.to")!=0&&OneStock[j].day==20150716)
		{
			i=i;
		}*/

	//if(year==2013&&month==11&&day==21) //600105
	if(year==2016&&month==7&&day==26) //600105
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

	nRankBaseline=100;
	nRankBaseline*=gn_ctrl_RankingRate;	

//	GetRSI(OneStock,Aver10,j,14);
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];


	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
	if(ret>-0.15)return -1;
	/*ret=0.0;
	for(i=0;i<3;i++){
		
		
		//if(Aver10[j-i]>25)return -1;
		ret=(float)(OneStock[j-i].close-Lower[j-i])/Lower[j-i];
		if(ret>-0.0)return -1;
	
		
	}*/
	return 1;
	/*ret=ret/3;

	if(OneStock[j].aver20_3_minus_rank<0)return -1;
	if(OneStock[j].aver20_3_minus_rank>nRankBaseline)return -1;//600
	if(OneStock[j].aver20_minus_rank>nRankBaseline)return -1;//600
	if(OneStock[j].day_minus_rank>nRankBaseline)return -1;//600
	if(OneStock[j].day6_minus_rank>nRankBaseline)return -1;//600

*/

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


int Tactic501Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.2)return 0;// 有良好效果!!!
		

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
	

	nGap1=-0.06; //-0.06关键

	//ret=(float)(OneStock[j-3].min-OneStock[j-4].close)/MyAbs(OneStock[j-4].close); //!!!
		
	//if(ret>-0.028)return 0;

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
		if(ret>-0.2)return 0;
	//ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);
	//	if(ret>-0.12)return 0;
	
	//	if(OneStock[j].aver20_3_minus_rank_opp>500){return 0;}
	//	if(OneStock[j-20].aver20_3_minus_rank>200){return 0;}
	bFind=false;
	nGap=4;
	for(i=0;i<nGap;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<-0.12){
			bFind=true;
			break;
		}

	}
	if(bFind==false)return 0;

	return 1;


		//ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		//if(ret>-0.4)return 0;

		
		//ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		//if(ret>-0.028)return 0;
		//if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		//if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}
		//if(OneStock[j-20].aver20_3_minus_rank>3000){return 0;}
		
	

	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
		
	
		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	

	

	///ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	//if(ret>0.0)return 0;
	
	return 1;

	}

	
int Tactic502Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,20);
	
	nFindDay=0;
	
	
	
	for(i=0;i<2;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/MyAbs(Aver3[j-i]);
			
		if(ret>-0.2){//-0.08 //-0.18 Original
				return 0;
				
			
		}
			
		
		
	}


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


int Tactic501ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,5);
	
	nFindDay=0;
	
	
	for(m=1;m<18;m++){
		bFind=true;
		for(i=0;i<6;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/Aver3[j-m-i];
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.03){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/OneStock[j-m].close;
	if(ret>-0.0)return 0;
	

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

int Tactic505Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,7);//7
	
	nFindDay=0;
	
	
	for(m=0;m<=0;m++){
		bFind=true;
		for(i=0;i<3;i++){
			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i-8])/MyAbs(Aver3[j-m-i-8]);
			if(ret>-0.2){//-0.2
				bFind=false;
				break;
			
			}

			ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
			if(ret>-0.012){//-0.012
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>0.0)return 0;
	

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


int Tactic502ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	nFindDay=0;
	for(i=0;i<6;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.01){//-0.08 //-0.18 Original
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


int Tactic503Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver3,j,10);
	bFind=false;
	nFindDay=0;
	for(i=0;i<8;i++){
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.05){//-0.08 //-0.18 Original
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
int Tactic504Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
//	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,10);
	GetAver(OneStock,Aver3,j,3);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	bool bFind1;
/*	bFind1=false;

	for(i=3;i<=5;i++){

		ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>0.015)bFind1=true;

	}
*/
	nGap1=-0.05; //-0.06关键

	for(i=3;i<4;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		
	//	ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
	//	if(ret<0.015)return 0;
	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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

	//ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
	ret=(float)(Aver3[j]-Aver3[j-nFindDay])/MyAbs(Aver3[j-nFindDay]);
		//if(ret<0.12)return 0;
	
	if(ret<0.0)return 0;
	
	
	
		
	return 1;


}

int Tactic507Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	//GetAver(OneStock,Aver3,j,2);
	GetAver(OneStock,Aver10,j,10);
	bFind=false;
	nFindDay=0;
	/*for(i=0;i<2;i++){
		//ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		ret=(float)(Aver3[j-i]-Aver10[j-i])/Aver10[j-i];
		if(ret>-0.15){//-0.08 //-0.18 Original
			return 0;
			
		}
	}*/

/*	for(i=0;i<2;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-6].close)/MyAbs(OneStock[j-i-6].close);
		if(ret>-0.2){
			return 0;
			
		}

	}
	*/
	for(i=0;i<2;i++){
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-8].close)/MyAbs(OneStock[j-i-8].close);
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.2){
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

int Tactic506Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver20[GP_LONG];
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


	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0017)return 0; //szzs_ret>0.0014疯狂时刻

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	bFind=false;
	for(m=4;m<7;m++){
		ret=(float)(OneStock[j-m].close-OneStock[j-m-3].close)/OneStock[j-m-3].close;
		if(ret>-0.08)return 0;

	//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-m].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-m-1].close;
	//	if(szzs_ret<0.01)continue;
	//	
		ret=(float)(Aver10[j-m]-Aver20[j-m])/Aver20[j-m];
//		if(ret>-0.07)return 0;
	//	bFind=true;
	//	break;

	
	}

	//if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-4].close)/OneStock[j-4].close;

	///if(ret<0.0)return 0;



	


	
	
	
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


int Tactic508Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver3,j,1);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret<0.0)return 0;

	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-10].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-10].close;
	//if(szzs_ret<-0.0)return 0;//-0.005
	/*bFind=false;
	for(i=0;i<4;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.02){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/

	for(i=0;i<7;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.07)return 0;
		
	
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


int Tactic611ConditionBbbbk(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{				FILE * fp;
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
	if(year==2015&&month==9&&day==9) //600105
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
	GetAver(OneStock,Aver10,j,16);//13 16
	GetAver(OneStock,Aver3,j,14);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-4].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-4].close;
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	
//if(szzs_ret<-0.013)return 0;//-0.005


//	if(szzs_ret<-0.0)return 0;//-0.005

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.06)return 0;

	for(i=0;i<1;i++){//8,13,0.03
		
	//	ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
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
int Tactic635Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//if(ret>-0.04)return 0; //关键
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close); //重要筛选条件
	//if(ret>-0.1)return 0; //关键

	//if(OneStock[j].aver20_3_minus_rank_opp>200)return 0; //95000
	//ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	//if(ret>-0.015)return 0;

	for(i=0;i<5;i++){
		//if(OneStock[j-i].day6_minus_rank_opp>300)return 0;
		//if(OneStock[j-i].day6_profit<0.15)return 0;
		if(OneStock[j-i].day6_minus_rank_opp>150)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-5].close)/MyAbs(OneStock[j-i-5].close);
		//if(ret>-0.15)return 0; //4 0.15

	}
	//if(OneStock[j].aver20_3_minus_rank_opp>50)return 0;
	///if(OneStock[j-20].aver20_3_minus_rank_opp>100)return 0;
	
	//ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	//if(ret>-0.015)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret>1.5)return 0;
	//if(OneStock[j-3].aver20_3_minus_rank_opp>1000)return 0;
	return 1;

	}




 int Tactic629Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.03)return 0;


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
	if(ret<-0.015)return -1;// 条件3 //应该是<-0.0012!!!


	for(i=0;i<3;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.02)return 0;
		
	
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

int Tactic629ConditionBak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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



	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;// 有良好效果!!!

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	/*GetAver(OneStock,Aver10,j,7);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
//	if(ret>-0.05)return 0;
	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close;
	//if(szzs_ret>0.0)return 0;
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
//	if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<3;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.03)return 0;
		
	
	}*/

	
	GetAver(OneStock,Aver10,j,9);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,8);
	
	for(i=0;i<3;i++){
			//ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
			if(ret>-0.01){//-0.08 //-0.18 Original
				return 0;
			
			}
		} 
	/*
	for(m=1;m<2;m++){
		bFind=true;
		for(i=0;i<4;i++){
			//ret=(float)(OneStock[j-m-i].close-Aver3[j-m-i])/MyAbs(Aver3[j-m-i]);
			ret=(float)(Aver3[j-m-i]-Aver10[j-m-i])/MyAbs(Aver10[j-m-i]);
			if(ret>-0.01){//-0.08 //-0.18 Original
				bFind=false;
				break;
			
			}
		} 
		if(bFind==true)break;
		
	}
	if(bFind==false)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-m].close)/MyAbs(OneStock[j-m].close);
	if(ret>-0.03)return 0;*/


	
	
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

int Tactic625Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		
	//if(ret>-0.0)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<3;i++){

		/*if(OneStock[j-i].aver20_3_minus_rank>180||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}*/
		if(OneStock[j-i].aver20_minus_rank>200||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}

		//if(OneStock[j-i].day6_minus_rank>150||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		//if(OneStock[j-i].day6_minus_rank>400||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret>0.0)return 0;


		
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	/*	ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;
	


	}






int Tactic265Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2018&&month==2&&day==5) //600105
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
//	if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret<0.06)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	for(i=1;i<2;i++){

		if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		if(OneStock[j-i].aver20_3_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	if(ret<0.02)return 0;
	
	
		
	return 1;

	}



int Tactic522Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int n;




	GetAver(OneStock,Aver10,j,16);//13 16
	GetAver(OneStock,Aver3,j,14);//11 14
	bFind=false;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	//if(szzs_ret>-0.0)return 0;//-0.005

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret<0.0012)return 0; //去掉此约束，近期达到最大值!!!


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret>-0.04)return 0;
/*
	for(i=0;i<3;i++){//8,13,0.03
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.008)return 0; //-0.008
		
	
	}*/

	int nFindDay;
	bFind=false;
	for(m=6;m<20;m++){//6,10

		for(n=0;n<3;n++){//8,13,0.03
		
			//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
			ret=(float)(Aver3[j-m-n]-Aver10[j-m-n])/MyAbs(Aver10[j-m-n]);
			if(ret>-0.008)return 0; 
		}
		bFind=true;
		nFindDay=m;
		break;
	
	}


	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>-0.0)return 0;

	return 1;
	}


int Tactic699Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	

	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件


	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	
	int nTotalStocks;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.001)return 0;
	

	for(i=0;i<2;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.035)return 0;
		
	
	}
	
	/*
	int nFindDay;
	bFind=false;
	for(i=1;i<6;i++){//3,6

		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.035)return 0;
		ret=(float)(Aver3[j-i-1]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
		if(ret>-0.035)return 0;
	
		bFind=true;
		nFindDay=i;
		break;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
	}

	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>-0.02)return 0;*/
	

	


	
	
	
//	if(ret<-0.2||ret>-0.1)return 0;
	//if(ret<0.05)return 0;



	return 1;
	}

int Tactic561Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE* fp;
	char filename[32], buf[512], sNameBuf[16];
	float ret;
	int i, j;


	CString StrBuf, StrResult;


	short nNowOrder;
	int iRtn;
	int year, month, day;
	float nRealProfit, nRealEsc, nRealFirstProfit;
	int nDayOrder;
	int nMaxVol, nMinVol, nAverVol, nMaxPrice;
	int nMinClose, nMaxClose;

	int AverLong;
	bool bFlag;
	float nMaxSubRange, nSzAver60;
	float ftmp;
	CString str;


	j = nOrder;
	year = OneStock[j].day / 10000;
	month = OneStock[j].day / 100 % 100;
	day = OneStock[j].day % 100;

	int m, nMin;//nMax,

	int Aver20[GP_LONG];
	int Aver10[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver3[GP_LONG], Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG], Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if (year == 2022 && month == 1 && day == 23) //600105
	{
		StrBuf = StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 


	int nGap = 20;


	bool bNoST = false;
	int nDownGrade;


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<-0.12)return 0;// 有良好效果!!!

	bool bFind;
	float nDown, nGap10;


	bFind = false;

	//4->-0.14 !
	//3->-0.115! 0.024 200只股票 4.5万

	int nCount;
	int nRankBaseline;
	//	if(strncmp(code,"TSX",3)==0)nRankBaseline=750;
	//	else if(strncmp(code,"LSE",3)==0)nRankBaseline=1000;
	//	else nRankBaseline=3000;

	nRankBaseline = 200;
	nRankBaseline *= gn_ctrl_RankingRate;


	bFind = false;
	int nRankGap;
	int nRanks;
	float szzs_ret;

	float nPara1;

	switch (gn_ctrl_BuyGrade) {
	case 1: //0.7
		nPara1 = 0.015;
		break;
	case 2://0.8
		nPara1 = 0.01;
		break;
	case 3://0.9
		nPara1 = 0.005;//1.5
		break;
	default:
		return 0;
	}
	nRanks = 0;
	nGap = 1;


	float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	nTotalMoney = (float)(OneStock[j].close) / 1000 * OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;

	//if(OneStock[j].volume<1000000)return 0;

	float nAver;



	//ret=(float)(OneStock[j].close)/1000;
	//if(ret<30.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);

	//if(ret>-0.0)return 0;

	//if(OneStock[j].day<20160701||OneStock[j].day>20170601)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret>-0.005)return 0;

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05||ret<-0.08)return 0;

	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret = MyAbs((float)(OneStock[j].close)) / 1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 

//	ret=(float)(OneStock[j].close)/1000;
//	if(ret>10.0)return 0;
	ret = (float)(OneStock[j].close) / 1000;
	if (ret > 10.0 || ret < 1.0)return 0;
	ret = (float)(OneStock[j].close - OneStock[j - 1].close) / MyAbs(OneStock[j - 1].close);
	if (ret < 0.03 || ret>0.04)return 0;

	for (i = 0; i < 3; i++) { //6

		ret = (float)(OneStock[j - i].close - OneStock[j - i - 1].close) / MyAbs(OneStock[j - i - 1].close);
		if (ret < 0.015)return 0;


	}
	GetAver(OneStock, Aver20, j, 20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret = (float)(OneStock[j].close - Aver20[j]) / MyAbs(Aver20[j]);
	if (ret > -0.03)return 0;//-0.0
	//GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret<-0.1)return 0;

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver

		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/


}

int Tactic630Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret>-0.03)return 0;
	/*bFind=false;
	for(i=0;i<4;i++){
		
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.02){
			bFind=true;
			break;
		}
	}
	if(bFind==false)return 0;*/
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
//	if(ret>-0.0)return 0;

	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.02)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=3;i<5;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	//	ret=(float)(OneStock[j-i].min-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);//!!!
		
	//	if(ret>-0.0)return 0;

		/*ret=(float)(Aver3[j-i]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
		if(ret>-0.04)return 0;
		ret=(float)(Aver3[j-i-1]-Aver10[j-i-2])/MyAbs(Aver10[j-i-2]);
		if(ret>-0.04)return 0;*/
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>-0.02)return 0;
		//ret=(float)(Aver3[j-i-1]-Aver10[j-i-1])/MyAbs(Aver10[j-i-1]);
	//	if(ret>-0.025)return 0;
	
	
	

		//if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	
//		bFind=true;
//		nFindDay=i;
//		break;
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

//	if(bFind==false)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	if(ret<0.0)return 0;
	
	
	
		
	return 1;


	}



int Tactic267Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(szzs_ret>-0.0015)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.015||ret<-0.1)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=6;i<10;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret<0.025)return 0;
	

		if(OneStock[j-i-1].aver20_3_minus_rank>500){return 0;}
		if(OneStock[j-i-2].aver20_3_minus_rank>500){return 0;}

	//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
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
		
	//if(ret<-0.05)return 0;
	
	
	
		
	return 1;


	}

int Tactic270Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;
	
	//if(OneStock[j].aver20_3_minus_rank>1000){return 0;}

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=1;i<10;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank<=0){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank<100||OneStock[j-i].aver20_3_minus_rank>2000){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		/*ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		
		if(ret>-0.025)return 0;
	

		if(OneStock[j-i-1].aver20_3_minus_rank>150){return 0;}
		if(OneStock[j-i-2].aver20_3_minus_rank>150){return 0;}


		//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
		bFind=true;
		nFindDay=i;
		break;*/
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}

	//if(bFind==false)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	//if(ret<-0.05)return 0;
	
	
	
		
	return 1;

}


	int Tactic266Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(szzs_ret<0.001)return 0; //szzs_ret>0.0014疯狂时刻
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret<0.035)return 0;
	

		if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		if(OneStock[j-i-2].aver20_3_minus_rank_opp>150){return 0;}

	//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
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
		
//	if(ret>-0.0)return 0;
	
	
	
		
	return 1;


	}





int Tactic888Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2018&&month==12&&day==18) //600105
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
	if(ret>-0.1)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	szzs_ret=(float)(gScene_SzzsAver60[gn_nCurSzzsDayOrder]-gScene_SzzsAver60[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver60[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0)return 0;

	if(OneStock[j].aver20_3_minus_rank_opp>500)return 0;
	if(OneStock[j].day_minus_rank_opp>300)return 0;
//	if(OneStock[j].aver20_3_minus_rank_opp>200)return 0;
//	if(OneStock[j].day_minus_rank_opp>100)return 0;


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
		
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
		//if(szzs_ret>-0.0)return 0;
		
	ret1=0.0;
	for(i=0;i<1;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		//if(szzs_ret<0.01)return 0;
		//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
		//if(szzs_ret>-0.0)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret>-0.03)return 0;// 有良好效果!!!
		
		ret=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
		if(ret>0.4)return 0;
		//if(ret>0.4&&szzs_ret<0.01)return 0;
		//if(szzs_ret<0.01)return 0;
	}
	//et=ret1/4;
	//if(ret>0.4)return 0;

	/*ret=nGetTotalSzzsMinusByDate(OneStock[j].day);
	if(ret<0.7)return 0;

	ret=nGetTotalSzzsMinusByDate(OneStock[j].day);
	if(ret<0.7)return 0;*/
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

int Tactic560Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.06)return 0; //关键

	GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.18)return 0;
	
	
//	if(OneStock[j].aver20_3_minus_rank_opp>180)return 0;

	ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret>10.0)return 0;
	
	szzs_ret=(float)(gScene_SzzsAver60[gn_nCurSzzsDayOrder]-gScene_SzzsAver60[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver60[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.00028&&szzs_ret<0.0075){
	//	return 0;
	//}
	return 1;
	
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	szzs_ret=(float)(gScene_SzzsAver60[gn_nCurSzzsDayOrder]-gScene_SzzsAver60[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver60[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0)return 0;

	if(OneStock[j].aver20_3_minus_rank>2000)return 0;
	//if(OneStock[j].day_minus_rank>500)return 0;
//	if(OneStock[j].aver20_3_minus_rank_opp>200)return 0;
//	if(OneStock[j].day_minus_rank_opp>100)return 0;


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
		
	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
		//if(szzs_ret>-0.0)return 0;
		
	ret1=0.0;
	for(i=0;i<1;i++){
		szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
		//if(szzs_ret<0.01)return 0;
		//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
		//if(szzs_ret>-0.0)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret>-0.03)return 0;// 有良好效果!!!
		
		ret=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
		if(ret<0.7)return 0;
		//if(ret>0.4&&szzs_ret<0.01)return 0;
		//if(szzs_ret<0.01)return 0;
	}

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
int Tactic604Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.04)return 0;

if(OneStock[j].aver20_3_minus_rank>600){return 0;}
	if(OneStock[j-10].aver20_3_minus_rank>600){return 0;}
	
if(OneStock[j-20].aver20_3_minus_rank>600){return 0;}
	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-10].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-10].close;
	//if(szzs_ret>-0.03)return 0;

	//szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<-0.0005)return 0;
	return  1;

	for(i=0;i<6;i++){//3,6

		if(OneStock[j-i].aver20_3_minus_rank>300){return 0;}
	}
	return 1;

	if(OneStock[j].aver20_3_minus_rank_opp>500||OneStock[j].aver20_3_minus_rank_opp<300){return 0;}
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
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;

		ret=(float)(OneStock[j-1].close-OneStock[j-20].close)/MyAbs(OneStock[j-20].close);
		if(ret>-0.2)return 0;

		//if(OneStock[j-1].aver20_3_minus_rank>3000){return 0;}
		//if(OneStock[j-10].aver20_3_minus_rank>3000 ){return 0;}

		//if(OneStock[j-20].aver20_3_minus_rank>3000 ){return 0;}
		
	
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
int Tactic640Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	bFind=false;
	
	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.02)return 0;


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
		if(ret>-0.07)return 0;
		
	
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
int Tactic536Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,10);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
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
	nGap1=-0.06; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-2].close-Aver20[j-i-2])/MyAbs(Aver20[j-i-2]);
		if(ret>nGap1)return 0;
		//ret=(float)(OneStock[j-i-3].close-Aver20[j-i-3])/MyAbs(Aver20[j-i-3]);
		//if(ret>nGap1)return 0;
		
	
	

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

	int Tactic264Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
//	if(szzs_ret<0.001)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<-0.1)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.16)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	bFind=false;
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret<0.02)return 0;

		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret>0.15)return 0;

	

	//	if(OneStock[j-i].day6_minus_rank_opp>150){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>150){return 0;}

	//	if(OneStock[j-i-1].aver20_3_minus_rank_opp>150||OneStock[j-i-1].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-2].aver20_3_minus_rank_opp>150||OneStock[j-i-2].aver20_3_minus_rank_opp<50){return 0;}
	//	if(OneStock[j-i-3].aver20_3_minus_rank_opp>150||OneStock[j-i-3].aver20_3_minus_rank_opp<=0){return 0;}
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

	//ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	if(ret>-0.03)return 0;
	
	
	
		
	return 1;


	}



int Tactic619Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.0)return 0;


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

int Tactic801Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
	


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.06)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!

	for(i=0;i<1;i++){	
		nMinusRatio=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
		
		if(nMinusRatio<0.0)return 0;
		if(nMinusRatio<0.75){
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



int Tactic527Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
int Tactic653Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
if(OneStock[j-1].aver20_3_minus_rank_opp>3000){return 0;}
//if(OneStock[j-20].aver20_3_minus_rank_opp<3000){return 0;}
	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.048)return 0;
	//	if(OneStock[j-1].aver20_3_minus_rank_opp>3000){return 0;}
		//if(OneStock[j-10].aver20_3_minus_rank_opp>3000 ){return 0;}
		//if(OneStock[j-20].aver20_3_minus_rank_opp>3000 ){return 0;}
		
	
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

int Tactic467Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret<-0.04)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	
//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	int nTotalStocks;



	

	
	bFind=false;
	//if(OneStock[j].close>-35000)return 0;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0005)return 0;

	
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>0.0)return 0;// 有良好效果!!!
	
	//if(OneStock[j].day6_minus_rank_opp>600)return 0;

	
	if(OneStock[j-40].aver20_3_minus_rank_opp>300){return 0;}
	if(OneStock[j-20].aver20_3_minus_rank>300){return 0;}
	//if(OneStock[j-10].aver20_3_minus_rank_opp>300){return 0;}
	if(OneStock[j].aver20_3_minus_rank_opp>300){return 0;}
	//if(OneStock[j-10].aver20_3_profit<0.18){return 0;}
	//if(OneStock[j].aver20_3_profit<0.18){return 0;}

	return 1;
ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
	
	ret=(float)(OneStock[j].close-OneStock[j-20].close)/MyAbs(OneStock[j-20].close);
	if(ret>-0.2)return 0;// 有良好效果!!!
	

	ret=(float)(OneStock[j-10].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close);
	if(ret>-0.2)return 0;// 有良好效果!!!
	
	ret=(float)(OneStock[j-20].close-OneStock[j-40].close)/MyAbs(OneStock[j-40].close);
	if(ret>-0.2)return 0;// 有良好效果!!!
	
	//ret=(float)(Aver20[j]-Aver20[j-20])/MyAbs(Aver20[j-20]);
	//if(ret>-0.15)return 0;// 有良好效果!!!
	
	
	/*
	经典片段
	GetAver(OneStock,Aver20,j,30);
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!
	
	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.02)return 0;// 有良好效果!!!
	*/
	return 1;
	
	
	
	//if(OneStock[j].day6_minus_rank_opp>300)return 0;
		//if(OneStock[j-20].aver20_3_minus_rank_opp>300)return 0;
		//if(OneStock[j-45].aver20_3_minus_rank_opp>300)return 0;
	//return 1;

	//if(OneStock[j].aver20_3_minus_rank_opp>500||OneStock[j-1].aver20_3_minus_rank_opp<300)return 0;

	
	ret=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close); //!!!
		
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
	for(i=0;i<3;i++){//3,6
		//ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		//if(ret>-0.15)return 0;
		ret=(float)(OneStock[j-i*3].close-OneStock[j-i*3-30].close)/MyAbs(OneStock[j-i*3-30].close);
		if(ret>-0.15)return 0;



		//ret=(float)(OneStock[j-i].min-OneStock[j-i-10].close)/MyAbs(OneStock[j-i-10].close); //!!!
		
		//if(ret>-0.15)continue;

		//if(OneStock[j-i].day6_minus_rank>1000){return 0;}
		
		//ret=(float)(OneStock[j-i].close-OneStock[j-i].min)/MyAbs(OneStock[j-i].min);
		//if(ret<0.08)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		//if(ret>0.04)return 0;
	}

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	
	//if(ret>0.0)return 0;

	return 1;
}