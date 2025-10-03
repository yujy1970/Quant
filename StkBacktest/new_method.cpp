#include "stdafx.h"
//#include "stockcode.h"
//#include "readini.h"
//#include "comm.h"
//#include "connectremotesock.h"
// "MainView.h"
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


//extern struct TAccountTrace gAccountTrace[];
extern struct TAccountTrace * gAccountTrace;
extern struct TAccountTrace * gAccountTrace_tmp;
extern struct TAccountTrace * gAccountTrace_new;


extern int g_nAccountTraceNum;


extern CSplitterWnd m_wndSplitter;
//extern CString strShow;
extern float nSysTotalProfit;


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
extern char g_sMinute[6];


extern int g_nWaitReadAccount;

extern int g_nRemoteDate;

extern TSceneExchange gScene_Exchange;
extern int g_nGoodRuleDayNeed;
extern int g_nMoveTimes;
extern int gn_ctrl_BuyGrade;
extern int gn_ctrl_BuyTimes;
extern int gn_ctrl_DataUpdateFileSize;
/*extern struct TOrderResult gShOrderRes[2048*60];
extern int g_nShOrderResNum;
extern struct TOrderResult gSzOrderRes[2048*60];
extern int g_nSzOrderResNum;




extern int g_nCurReadMonth,g_nCurReadDay;
*/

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
extern int gScene_ETFAver5[];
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
//extern struct TAccountTrace gAccountTrace_tmp[GP_RESMAX];
extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];

extern char g_sWarning[2048];
extern char g_sRemind[8192];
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
extern char gs_ctrl_OnlyETF[];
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
extern char gs_ctrl_ETF_UP[];
extern char gs_ctrl_ETF_DOWN[];
extern char gs_ctrl_ETF_INDEX[];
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
extern struct TStockOneDay ** gDateAll;
extern bool gb_ctrl_UseDayMinusRanking;
extern bool gb_ctrl_UseDayExtMinusRanking;
extern bool gb_ctrl_UseDay6MinusRanking;
extern bool gb_ctrl_UseAver20MinusRanking;
extern bool gb_ctrl_UseAver20_3MinusRanking;
extern bool gb_ctrl_UseUpdownRanking;
extern bool gb_ctrl_OnlyMakeNewRanking;
extern bool gb_ctrl_UseTestRanking;
extern bool gb_ctrl_UseRankingMode;
extern int gn_ctrl_UseExclusionMode;
extern int gn_ctrl_StockMinLength;
extern int gn_CodeBuff;
extern char CodeBuff[1024*32][48];
extern CRichEditCtrl * g_pDispMsg,*g_pDispResult;
extern int gn_TotalDirectoryCode;
extern bool gb_ctrl_UseSzzsDateRank;
extern int gn_ctrl_LowPriceLimit_int;

int Tactic991Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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



	
	ret=(float)(OneStock[j].close)/1000;
	if(ret>8.0)return 0;
	
	
	bFind=false;
	nGap=-2;
//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.03)return 0;// 有良好效果!!!

	ret=(float)(OneStock[j-3-nGap].close-OneStock[j-8-nGap].close)/MyAbs(OneStock[j-8-nGap].close);
	if(ret>-0.12)return 0;// 第1套

	//ret=(float)(OneStock[j-3-nGap].close-OneStock[j-10-nGap].close)/MyAbs(OneStock[j-10-nGap].close);
	//if(ret>-0.12)return 0;// 第1套

	//	ret=(float)(OneStock[j-3].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.15)return 0;// 第2套

	//ret=(float)(OneStock[j-3].close-Aver10[j-3])/MyAbs(Aver10[j-3]);
	//if(ret>-0.04)return 0;//第3套
		
	
	//if(OneStock[j-3].day6_minus_rank>300)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	//if(ret>0.0)return 0;
	

	return 1;
	



}
int Tactic991ConditionKDJ(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	if(year==2016&&month==4&&day==13) //600105
	{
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
	char * p;
	char datestr[16];
	int nCurDay;
	int nGap1;
	
	nCurDay=0;
	if((p=strstr(code,"\\"))!=NULL){
		strncpy(datestr,p+1,8);
		datestr[8]='\0';
		nCurDay=atoi(datestr);
	}
	if(OneStock[j].day<nCurDay)return 0;
	//if(OneStock[j].day!=nCurDay)return 0;

	nGap1=GetIndexDateGap(nCurDay,OneStock[j].day);
	if(nGap1>30)return 0;//30
	if(nGap1>0){
		ret=(float)(OneStock[j].close-OneStock[j-nGap1].close)/OneStock[j-nGap1].close;
		//if(ret>0.2||ret<-0.2)return 0;
	}
	
	/*ret1=(float)(OneStock[j].close_AAA-OneStock[j-6].close_AAA)/OneStock[j-6].close_AAA;
//	if(ret1>-0.1)return 0;
	ret2=(float)(OneStock[j].close_BBB-OneStock[j-6].close_BBB)/OneStock[j-6].close_BBB;
	//if(ret2<0.1)return 0;
	ret=ret1-ret2;
	if(ret>-0.25)return 0;*/

	
	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret>-0.12)return 0; //-0.12
	
/*	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.05)return 0;*/
	//if(OneStock[j].close>-2.0)return 0;

	/*for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.02)return 0;
	}*/

	return 1;


	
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

int Tactic993Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nGap=3;

	

	for(i=0;i<nGap;i++){
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		if(ret>-0.03){
			return 0;
				
		}
		
	}

	return 1;
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0)return 0;
	if(strstr(code,gs_ctrl_ETF_DOWN)==NULL){
		return 0;


	}
		if(year==2018&&month==8&&day==13) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!


	return 1;

	

	
	ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close);
	if(ret>-0.2)return 0;// 有良好效果!!!

//	GetAver(OneStock,Aver20,j,20);
//	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.08)return 0;// 有良好效果!!!


//if(OneStock[j].aver20_3_minus_rank_opp<1000||OneStock[j].aver20_3_minus_rank_opp>2000)return 0;
//if(OneStock[j].aver20_3_minus_rank>1000)return 0;
//if(OneStock[j-15].aver20_3_minus_rank>1000)return 0;
//if(OneStock[j-30].aver20_3_minus_rank>1000)return 0;
return 1;


bFind=false;
	nGap=8;
	for(i=0;i<nGap;i++){
	
			ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
			if(ret>0.05){
				bFind=true;
				break;
			}
		
	}
	if(bFind==false)return 0;
	return 1;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
//	if(ret>-0.04)return 0; //关键

	ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	if(ret>-0.025)return 0;//-0.02

	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.01)return 0; //-0.01

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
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


int Tactic992Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	char namebuf[32];
	sprintf(namebuf,"%s.csv",gs_ctrl_ETF_UP);
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret<0.0)return 0;
	if(strcmp(code,namebuf)!=0){
		return 0;


	}
		if(year==2018&&month==8&&day==13) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0;// 有良好效果!!!


	return 1;

	

	
	ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close);
	if(ret>-0.2)return 0;// 有良好效果!!!

//	GetAver(OneStock,Aver20,j,20);
//	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.08)return 0;// 有良好效果!!!


//if(OneStock[j].aver20_3_minus_rank_opp<1000||OneStock[j].aver20_3_minus_rank_opp>2000)return 0;
//if(OneStock[j].aver20_3_minus_rank>1000)return 0;
//if(OneStock[j-15].aver20_3_minus_rank>1000)return 0;
//if(OneStock[j-30].aver20_3_minus_rank>1000)return 0;
return 1;


bFind=false;
	nGap=8;
	for(i=0;i<nGap;i++){
	
			ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
			if(ret>0.05){
				bFind=true;
				break;
			}
		
	}
	if(bFind==false)return 0;
	return 1;

	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
//	if(ret>-0.04)return 0; //关键

	ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	if(ret>-0.025)return 0;//-0.02

	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.01)return 0; //-0.01

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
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


int Tactic999Condition_bbak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//if(szzs_ret<0.0005||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	if(szzs_ret<0.0005||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	//if(ret>-0.02||ret<-0.1)return 0;
	
	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	int nFindDay;
	nFindDay=0;
	for(i=1;i<2;i++){

		if(OneStock[j-i].aver20_3_minus_rank_opp<150&&OneStock[j-i].aver20_3_minus_rank_opp>0){
			nFindDay=i;
			break;
			

		}
	}
	if(nFindDay==0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
	if(ret>0.0||ret<-0.08)return 0;

		
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
//	}


	
	
		
	return 1;
	}


	
int Tactic999Condition22(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	
//	int  nGap;
	
	bFind=false;

	//ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close); //重要筛选条件
	//if(ret>-0.03)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
//	GetAver(OneStock,Aver20,j,20);
	
	



	if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
	if(OneStock[j-3].aver20_3_minus_rank_opp<2000)return 0;
	return 1;

	int nTotalStocks;

	nGap=5;

	

	
	bFind=false;

	ret=(float)(OneStock[j-nGap].close-OneStock[j-nGap-1].close)/MyAbs(OneStock[j-nGap-1].close);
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

	for(i=3+nGap;i<6+nGap;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

	//	ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

	//	if(ret>-0.0)return 0;
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-i-1].aver20_3_minus_rank>3000){return 0;}
		if(OneStock[j-i-10].aver20_3_minus_rank>3000 ){return 0;}
		if(OneStock[j-i-20].aver20_3_minus_rank>3000 ){return 0;}
		
	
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

	ret=(float)(OneStock[j-nGap].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	if(ret>0.0)return 0;
	

	}



int Tactic811Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>0.0)return 0;
	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.0015)return 0.0;

	//if(OneStock[j].day6_minus_rank_opp>500)return 0;
	//if(OneStock[j].aver20_3_minus_rank_opp<2000||OneStock[j].aver20_3_minus_rank<2000)return 0;
	//return 1;

//	int nRanks;
	nRanks=0;
	if(OneStock[j].aver20_3_minus_rank_opp>200)return 0;
	return 1;
	nGap=2;
	for(i=1;i<nGap;i++){
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	
		//if(ret<-0.06)return 0; //关键
		//nRanks+=OneStock[j-i].aver20_3_minus_rank;
		//nRanks+=OneStock[j-i].day_minus_rank;
		if(OneStock[j-i].aver20_3_minus_rank>2000)return 0;
	}
	//nRanks=nRanks/nGap;
	//if(nRanks>2000)return 0;
	

	return 1;
}

int Tactic25Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	/*FILE * fp;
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
	float nMaxSubextern bool gb_ctrl_UseRankingMode;extern bool gb_ctrl_UseRankingMode;extern bool gb_ctrl_UseRankingMode;extern bool gb_ctrl_UseRankingMode;extern bool gb_ctrl_UseRankingMode;extern bool gb_ctrl_UseRankingMode;?>                       Range,nSzAver60;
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
	bool bFind;你   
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
	
	if(OneStock[j].close>25000)return 0;
	ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	if(ret<0.1)return 0;
	//if(ret<-0.0||ret>0.1)return 0;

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
	

	
	float nMoney,nMoney1;*/
	float ret;//
	//ret=(float)(OneStock[j].close-OneStock[j].min)/OneStock[j].min;
	//if(ret<0.25)return 0;
	
	return 0;
}


int Tactic255Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	bFind=false;
	ret=0.0;
	/*
	for(i=1;i<=4;i++){
		ret1=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret1<-0.1)bFind=true;
		ret+=ret1;
		
	}
	if(bFind==false)return 0;*/
	if(OneStock[j].close<-25000)return 0;
	ret=(float)(OneStock[j].close-OneStock[j].min)/MyAbs(OneStock[j].min);
	if(ret<0.1)return 0;
	//if(ret<-0.0||ret>0.1)return 0;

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


int Tactic14Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int nRankGap,nRanks;
//	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	nRanks=0;

	if(OneStock[j].test_rank<0)return -1;
	if(OneStock[j].test_rank>100)return -1;

	/*for(i=0;i<=4;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(i>=2&&ret>0.08)bFind1=true;
		

		if(i>=2&&ret<-0.08)bFind2=true;
		//if(OneStock[j-i].day_minus_rank>gn_TotalCodes-50)bFind1=true;
		//if(OneStock[j-i].day_minus_rank<50)bFind2=true;

		//nRankGap=OneStock[j].day_minus_rank-OneStock[j-i].day_minus_rank;
		//if(i>=2&&nRankGap>2000)bFind1=true;
		//if(i>=2&&nRankGap<-2000)bFind2=true;
	
	
	}
	if(bFind1==false)return 0;
	if(bFind2==false)return 0;
	//nRanks=nRanks/5;
	//if(nRanks<gn_TotalCodes-1500)return 0;*/

	return 1;
	
	

}


int Tactic145Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int nRankGap,nRanks;
//	GetAver(OneStock,Aver3,j,5);
	bFind=false;
	bFind1=false;
	bFind2=false;
	ret1=0.0;
	ret2=0.0;
	nRanks=0;

	if(OneStock[j].test_rank<0)return -1;
//	if(OneStock[j].test_rank<gn_TotalCodes-100)return -1;
	if(OneStock[j].test_rank>100)return -1;

	/*for(i=0;i<=4;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(i>=2&&ret>0.08)bFind1=true;
		

		if(i>=2&&ret<-0.08)bFind2=true;
		//if(OneStock[j-i].day_minus_rank>gn_TotalCodes-50)bFind1=true;
		//if(OneStock[j-i].day_minus_rank<50)bFind2=true;

		//nRankGap=OneStock[j].day_minus_rank-OneStock[j-i].day_minus_rank;
		//if(i>=2&&nRankGap>2000)bFind1=true;
		//if(i>=2&&nRankGap<-2000)bFind2=true;
	
	
	}
	if(bFind1==false)return 0;
	if(bFind2==false)return 0;
	//nRanks=nRanks/5;
	//if(nRanks<gn_TotalCodes-1500)return 0;*/

	return 1;
	
	

}



int Tactic99Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	if(year==2016&&month==3&&day==15) //600105
	{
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
	char * p;
	char datestr[16];
	int nCurDay;
	int nGap1;
	
	nCurDay=0;
	if((p=strstr(code,"\\"))!=NULL){
		strncpy(datestr,p+1,8);
		datestr[8]='\0';
		nCurDay=atoi(datestr);
	}
	if(OneStock[j].day<nCurDay)return 0;
	
	if(OneStock[j].day!=nCurDay)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
if (ret>-0.0)return 0;

	//return 1;
	//GetAver(OneStock,Aver10,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	//if(ret>-0.04)return 0; 
	return 1;
	
	GetAver(OneStock,Aver10,j,20);
	
	nFindDay=0;
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];
		//ret=(float)(Aver3[j-i]-Aver3[j-i-1])/Aver3[j-i-1];
		if(ret>-0.05){//-0.08 //-0.18 Original
			return 0;
			
		}
	}
	return 1;
	//ret=(float)(OneStock[j].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if (ret>-0.05)return 0;

//	nGap1=GetIndexDateGap(nCurDay,OneStock[j].day);
//	if(nGap1>30)return 0;//30
//	if(nGap1>0){
		//ret=(float)(OneStock[j].close-OneStock[j-nGap1].close)/OneStock[j-nGap1].close;
		//if(ret>0.2||ret<-0.2)return 0;
//	}
	
	/*ret1=(float)(OneStock[j].close_AAA-OneStock[j-6].close_AAA)/OneStock[j-6].close_AAA;
//	if(ret1>-0.1)return 0;
	ret2=(float)(OneStock[j].close_BBB-OneStock[j-6].close_BBB)/OneStock[j-6].close_BBB;
	//if(ret2<0.1)return 0;
	ret=ret1-ret2;
	if(ret>-0.25)return 0;*/

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
//	if(ret>-0.08)return 0;
	

	GetAver(OneStock,Aver10,j,10);
//	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	if(ret>-0.1)return 0; //-0.12
	
/*	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.05)return 0;*/
	//if(OneStock[j].close>-2.0)return 0;

	/*for(i=0;i<4;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.02)return 0;
	}*/

	return 1;


	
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



	
int Tactic999ConditionBaaak(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.03)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,5);
	
	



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
	nGap1=-0.0; //-0.06关键

	for(i=3;i<6;i++){//3,6

		if(OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret<0.12)return 0;

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
	
		ret=(float)(OneStock[j-i-1].close-Aver20[j-i-1])/MyAbs(Aver20[j-i-1]);
		if(ret>nGap1)return 0;
		ret=(float)(OneStock[j-i-15].close-Aver20[j-i-15])/MyAbs(Aver20[j-i-15]);
		if(ret>0.0)return 0;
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


int Tactic632Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver3,j,3);//11 14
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
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		
		if(ret>-0.025)return 0;

		if(OneStock[j-i-1].aver20_3_minus_rank>500){return 0;}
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
int Tactic633Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	for(i=4;i<6;i++){

		//ret=(float)(OneStock[j-i].close-Aver10[j-i-8])/MyAbs(Aver10[j-i-8]);
		//if(ret>-0.1)return 0;
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		
		if(ret>-0.03)return 0;

		if(OneStock[j-i-1].aver20_3_minus_rank>200){return 0;}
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



	

int Tactic995Conditionbbbk(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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




//	GetAver(OneStock,Aver3,j,13);//11 14
//	GetAver(OneStock,Aver10,j,20);//13 16
	
	bFind=false;
	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	if(szzs_ret>0.001)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret<-0.04)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=3;i<6;i++){
		//if(OneStock[j-i].day_minus_rank>100||OneStock[j-i].day_minus_rank<=0){return 0;}
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
	//	ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);

		 
		//if(ret<0.1)return 0;

		if(OneStock[j-i].aver20_3_minus_rank_opp>100||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		
		//nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
	/*	ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		//if(ret<0.0065)return 0;
		if(ret<0.006)return 0;

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	
	
		
	return 1;
	
	
	

	}

	
int Tactic500Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	float nPara1;
	switch(gn_ctrl_BuyGrade){
		case 1: //0.7
			nPara1=-0.02;
			break;
		case 2://0.8
			nPara1=-0.022;
			break;
		case 3://0.9
			nPara1=-0.015;
			break;
		default:
			return 0;
	}

	nRanks=0;
	nGap=1;




	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver10,j,15);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,12);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	if(ret<0.03)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-5].close;
	if(szzs_ret>0.008)return 0;//-0.005

	for(i=0;i<4;i++){
		
		//ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<0.015)return 0;
		
	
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



	
	

int Tactic613Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		
	if(ret>-0.04)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret<0.0)return 0;//-0.005
	for(i=0;i<1;i++){
		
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

int Tactic478Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver10,j,9);//10,-0.2,0.0
	GetAver(OneStock,Aver3,j,7);//10,-0.2,0.0
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	//if(ret>-0.04)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	//if(szzs_ret<-0.013)return 0;//-0.005
	for(i=0;i<3;i++){// 2 -0.05
		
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



	int Tactic549Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(szzs_ret<-0.005)return 0;


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;
	for(i=0;i<3;i++){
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

	
int Tactic658Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver20,j,15);
	
	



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
		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close); //!!!
		
		if(ret>-0.03)return 0;
		if(OneStock[j-1].aver20_3_minus_rank>300){return 0;}
		if(OneStock[j-2].aver20_3_minus_rank>300){return 0;}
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



int Tactic574Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	float szzs_ret;
	nNum=0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret<0.1)return 0;
	//ret=(float)(OneStock[j-1].close-OneStock[j-8].close)/OneStock[j-8].close;
	//if(ret>-0.2)return 0;


	GetAver(OneStock,Aver3,j,20);
	bFind=false;
	nFindDay=0;

	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close;
	//if(szzs_ret<0.0)return 0;

	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(szzs_ret>0.00)return 0;



	ret=(float)(OneStock[j].close-OneStock[j-5].close)/MyAbs(OneStock[j-5].close);
	if(ret>0.06)return 0;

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



int Tactic624Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		
	//if(ret>-0.0)return 0;
	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.2)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;

	for(i=0;i<2;i++){

		/*if(OneStock[j-i].aver20_3_minus_rank>180||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
		if(OneStock[j-i].aver20_minus_rank>180||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}*/

		if(OneStock[j-i].aver20_3_minus_rank>180||OneStock[j-i].aver20_3_minus_rank<=0){return 0;}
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


	
int Tactic523Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	int Aver20[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==12&&day==8) //600105
	{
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

	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;
	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.04)return 0;

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.05)return 0;
	}*/
	//ret=(float)(OneStock[j].close)/1000;
		//if(ret>7.0||ret<1.0)return 0;
	//if(ret>7.0||ret<1.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret<0.06)return 0; //-0.07

	
	ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	if(ret>-0.06||ret<-0.08)return 0; //-0.07

		GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.05)return 0;
//	ret=(float)(OneStock[j].close-OneStock[j-60].close)/OneStock[j-60].close;
//	if(ret<0.2)return 0; //-0.07
return 1;

}


int Tactic524Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	int Aver20[GP_LONG];//,Aver45[GP_LONG],Aver5[GP_LONG],Aver10[GP_LONG];
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2015&&month==12&&day==8) //600105
	{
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

	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.02)return 0;

	GetAver(OneStock,Aver20,j,20);
	


	for(i=0;i<20;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.08)return 0;
	}
	return 1;
	//ret=(float)(OneStock[j].close)/1000;
		//if(ret>7.0||ret<1.0)return 0;
	//if(ret>7.0||ret<1.0)return 0;

	/*ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.06)return 0; //-0.07

	GetAver(OneStock,Aver20,j,20);
	
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.12)return 0;
	ret=(float)(OneStock[j-16].close-Aver20[j-16])/MyAbs(Aver20[j-16]);
	if(ret>-0.06)return 0;

	for(i=1;i<5;i++){
		if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	}
	return 1;*/

	ret=(float)(OneStock[j].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.2)return 0; //-0.07

	
	//ret=(float)(OneStock[j].close-OneStock[j-10].close)/OneStock[j-10].close;
	//if(ret>-0.12)return 0; //-0.07

//	ret=(float)(OneStock[j].close-OneStock[j-20].close)/OneStock[j-20].close;
//	if(ret>-0.12)return 0; //-0.07


	return 1;

	GetAver(OneStock,Aver20,j,10);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	
	if(ret>-0.0)return 0;

	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>0.0)return 0;

	//ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);
//if(ret>-0.0)return 0;

//	ret=(float)(OneStock[j-30].close-Aver20[j-30])/MyAbs(Aver20[j-30]);
	//if(ret>-0.0)return 0;
		
//ret=(float)(OneStock[j-40].close-Aver20[j-40])/MyAbs(Aver20[j-40]);
	//if(ret>0.0)return 0;
		
	return 1;

}



	
int Tactic269Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(szzs_ret<0.001)return 0; //szzs_ret>0.0014疯狂时刻
	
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

		//ret=(float)(OneStock[j-i].max-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);//!!!
		
		if(ret<0.02)return 0;
	

		//if(OneStock[j-i].day6_minus_rank_opp<100||OneStock[j-i].day6_minus_rank_opp>200){return 0;}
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

	ret=(float)(OneStock[j].close-OneStock[j-nFindDay].close)/MyAbs(OneStock[j-nFindDay].close);
		
	//if(ret>0.0)return 0;
	
	
	
		
	return 1;
	
	}

	int Tactic596Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(szzs_ret>0.013)return 0;//-0.005
	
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
	for(m=0;m<2;m++){ //3,-0.02 //2,-0.04
		for(i=1;i<60;i++){
		//if(OneStock[j-m].close>OneStock[j-m-i].close)return 0;
		ret=(float)(OneStock[j-m].close-OneStock[j-m-i].close)/MyAbs(OneStock[j-m-i].close);
		if(ret>-0.04)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
		//if(ret>0.005)return 0;
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret>-0.02)return 0;
		}
		
	
	}

	
	return 1;

	}

int Tactic597Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.06)return 0;


	//ret=(float)(Aver10[j]-Aver10[j-6])/MyAbs(Aver10[j-6]);
	//if(ret>-0.15)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
	if(szzs_ret>0.013)return 0;//-0.005
	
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
	for(m=0;m<2;m++){ //3,-0.02 //2,-0.04
		for(i=1;i<10;i++){
		//if(OneStock[j-m].close>OneStock[j-m-i].close)return 0;
		ret=(float)(OneStock[j-m].close-OneStock[j-m-i].close)/MyAbs(OneStock[j-m-i].close);
		if(ret>-0.04)return 0;
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
//		if(ret>nPara1)return 0; //若1.去掉此约束（此约束与前几日反抽的方法是不兼容的），2.UseClosePrice=0 3. UseOpenBuyFactor=1 为最大回报260720.16
 		//if(ret>0.005)return 0;
		//ret=(float)(Aver3[j-i]-Aver10[j-i])/MyAbs(Aver10[j-i]);
		//if(ret>-0.02)return 0;
		}
		
	
	}

	
	return 1;

	}


	
int Tactic541Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
		
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.06)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	
	
	



//	if(OneStock[j].day_minus_rank>100)return 0;
	GetAver(OneStock,Aver20,j,20);

	int nTotalStocks;



	

	
	bFind=false;
	
	ret=(float)(OneStock[j].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close);
	if(ret>-0.25)return 0;// 有良好效果!!!
	

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.08)return 0;// 有良好效果!!!
		
	return 1;

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;


	ret=(float)(OneStock[j-i].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //!!!

	
	if(ret>-0.3)return 0;
	return 1;
	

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
		if(OneStock[j-1].aver20_3_minus_rank_opp<2000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank_opp<5000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank_opp<5000 ){return 0;}
		
	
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

int Tactic542Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
		
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.06)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	
	
	



//	if(OneStock[j].day_minus_rank>100)return 0;
	GetAver(OneStock,Aver20,j,20);

	int nTotalStocks;



	

	
	bFind=false;
	
	ret=(float)(OneStock[j].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close);
	if(ret>-0.25)return 0;// 有良好效果!!!
	

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.08)return 0;// 有良好效果!!!
		
	return 1;

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;


	ret=(float)(OneStock[j-i].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //!!!

	
	if(ret>-0.3)return 0;
	return 1;
	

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
		if(OneStock[j-1].aver20_3_minus_rank_opp<2000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank_opp<5000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank_opp<5000 ){return 0;}
		
	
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

int Tactic543Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//if(ret>-0.04)return 0;// 有良好效果!!!
		
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.06)return 0; //关键

//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret>-0.05)return 0;

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	
	
	



//	if(OneStock[j].day_minus_rank>100)return 0;
	GetAver(OneStock,Aver20,j,20);

	int nTotalStocks;



	

	
	bFind=false;

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(OneStock[j].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close);
	if(ret>-0.16)return 0;// 有良好效果!!!
	

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.08)return 0;// 有良好效果!!!
		
	return 1;

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}


//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
//	int nTotalStocks;
	int nFindDay;
	float nGap1;
	int nJumpDay;
	bFind=false;


	ret=(float)(OneStock[j-i].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //!!!

	
	if(ret>-0.3)return 0;
	return 1;
	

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
		if(OneStock[j-1].aver20_3_minus_rank_opp<2000){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank_opp<5000 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank_opp<5000 ){return 0;}
		
	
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


int Tactic268Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(szzs_ret<0.001)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>-0.02)return 0;// 有良好效果!!!

//	if(OneStock[j].aver20_3_minus_rank_opp>50||OneStock[j].aver20_3_minus_rank_opp<=0){return 0;}

	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>0.25)return 0;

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
	

		if(OneStock[j-i-1].aver20_3_minus_rank_opp>150){return 0;}
		//if(OneStock[j-i-1].day6_minus_rank_opp>150){return 0;}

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
		
	//if(ret>0.0)return 0;
	
	
	
		
	return 1;

	
	}
int Tactic26Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2018&&month==9&&day==18) //600105
	{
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
	//if(szzs_ret<0.0003||szzs_ret>0.0014)return 0; //szzs_ret>0.0014疯狂时刻
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
		
	//if(ret>-0.04)return 0;
	
	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>0.1)return 0;

//	if(OneStock[j].close>-gn_ctrl_LowPriceLimit_int)return 0;
	int nTotalStocks;
	for(i=3;i<6;i++){

		if(OneStock[j-i].aver20_3_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret>0.1)return 0;

		bFind=true;
		//nFindDay=i;
		break;
		
		/*if(OneStock[j-i].aver20_3_minus_rank_opp<=0)return 0;
		nTotalStocks=OneStock[j-i].aver20_3_minus_rank+OneStock[j-i].aver20_3_minus_rank_opp;
		ret=(float)OneStock[j-i].aver20_3_minus_rank_opp/nTotalStocks;
		if(ret>0.015)return 0;*/

		//if(ret<0.0065)return 0;
		

	//	if(OneStock[j-i].aver20_3_minus_rank_opp<50||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}
		//if(OneStock[j-i].aver20_minus_rank_opp>150||OneStock[j-i].aver20_3_minus_rank_opp<=0){return 0;}*/
	}


	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	
	//if(ret>0.0)return 0;
	
	
		
	return 1;

	}


void InitialDateRank(int nEndDay,char * rootDir)
	{
		int iRtn;
	//CString StrResult,StrBuf;
	//CMainView *pView;
	FILE * fp;

	bool bStart=true;

	char code[256];
	unsigned char * pTemp[4];
	unsigned char * pTemp1;
	int nLongTemp[4];
	int nLongTemp1;
	unsigned char buf[1024];
	char buf1[256];
//	char resbuf[256];
	int i,j,nSend;
//	struct TOneDay OneDay[1500],OneDay1;	
	struct TStockOneDay OneStock[GP_LONG];//,OneStock_Bak[GP_LONG];//2048;
	//struct TStockOneDay OneStock_Opp[GP_LONG];
	//struct TStockOneDay gScene_SzzsIndex[GP_LONG];
	struct TStockOneDay OneStock1;
	struct TStockOneDay tmp1;
	struct TStockOneDay * pOneStock;
	
	int nTotal,nOrder;
	int nReal;
//	int nSysResultNum;
//	float nSysTotalProfit;
	static int nBase=600500;
	//int nStartDay,nEndDay;
	int nStartDay1,nEndDay1;
	
	float nRealProfit,nRealEsc,nRealFirstProfit;
	//int Aver20[GP_LONG];
	int nSellGap;
	CString str1;
	char *p;
	CString strShow;
	bool bFind;
	int num;
	bool bWriteResult;

	//****
	int nMode;
	int nSzzsDayOrder;

	char sErrBuf[128];
	int ret12;
	int nSelect;
	int (*pCurMethodFunc)(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
	int nGap;

	int nResultNum=0;
	float nTotalProfit=0.0,nTotalProfit1=0.0,nTotalProfit2=0.0;
//	int nAnaStep;
	int m,pos1=0,pos2=0;
	int nSpan=GP_SPAN;//125;
	int nTraceCount;
	char sWriteName[128];
	float nTotalWinSzzsProfit=0.0;
//	char rootDir[128];
	//char strRet[1024];
	int nTotalCode=0;



	int nDateOrder;
	char filename1[128];
	FILE * fp1;

	char buff[128];
	char otherbuf[128];
	int len;
	int nReadOrder;
	int Aver10[GP_LONG];
//	int nAnotherStartDay=0;
	char sCodeName[33];
	char showbuf[128];
	
	
	///for(j=0;j<gScene_nSzzsIndexTotal;j++){
	//	gScene_SzzsIndex[j].szzs_close=0;
	//}
		//pView=(CMainView *)m_wndSplitter.GetPane(0,0);
		//	g_pDispMsg=&(pView->m_ResultEdit);
	//ResetTraceRecord_SysResult(); 
	
	//1.初始化指针和空间
	//memset(gOneStockAll,0,GP_LONG*GP_MAX*sizeof(struct TStockOneDay));
	strShow.Format("Reset System Date Rank Buffer, Total Date=%d ...",gScene_nSzzsIndexTotal);
	SysDisplayMsg(strShow,false);
	Sleep(1000);
	
	//for(j=0;j<gScene_nSzzsIndexTotal;j++){
	//	gDateAll[j]=new struct TStockOneDay[gScene_nSzzsIndexTotal]; //原为GP_MAX 2017
	//	if(gDateAll[j]==NULL){
	//		i=0;
	//	}
	//	if(gDateAll[j]!=NULL){
			
	//		delete []gDateAll[j];	
	//	}
	//}
	//return ;

	
	

	j=GP_LONG;
	for(j=0;j<GP_LONG;j++){
		
		if(gDateAll[j]!=NULL){
			delete []gDateAll[j];	
		//	free(gDateAll[j]);
		}
	
		
		gDateAll[j]=NULL;
	}
	
	for(m=0,j=0;m<gScene_nSzzsIndexTotal;m++){
		if(gScene_SzzsIndex[m].day<gScene_nScanStartDate){
			continue;
		}
	//for(j=0;j<gScene_nSzzsIndexTotal;j++){
		//if(gScene_SzzsIndex[j].day<gScene_nScanStartDate)continue;



		gScene_SzzsIndex[j].szzs_close=0;
		gDateAll[j]=new (std::nothrow) struct TStockOneDay[GP_MAX]; //原为GP_MAX 2017
		if(gDateAll[j]!=NULL){
					//sprintf(showbuf," Date=%d alloc successfully",gScene_SzzsIndex[j].day);
					//AfxMessageBox(showbuf);
		}
		else {
					sprintf(showbuf," Date=%d alloc failed",gScene_SzzsIndex[j].day);
					AfxMessageBox(showbuf);
			i=0; //20202020
		
		}

		i=GP_MAX;
		int nSize1;
		nSize1=sizeof(struct TStockOneDay);
		memset(gDateAll[j],0,sizeof(struct TStockOneDay)*GP_MAX); //原为GP_MAX 2017
		if(j%100==0){
			strShow.Format("Reset Date=%d ...",gScene_SzzsIndex[j].day);
			SysDisplayMsg(strShow,false);
		}

		for(i=0;i<gn_TotalDirectoryCode;i++){
			gDateAll[j][i].day_minus_rank=-1; //rank点
			gDateAll[j][i].day_ext_minus_rank=-1; 
			gDateAll[j][i].day6_minus_rank=-1;
			gDateAll[j][i].aver20_minus_rank=-1;
			gDateAll[j][i].aver20_3_minus_rank=-1;
			gDateAll[j][i].updown_rank=-1;
			gDateAll[j][i].test_rank=-1;

			gDateAll[j][i].day_minus_rank_opp=-1; //rank点
			gDateAll[j][i].day_ext_minus_rank_opp=-1; 
			gDateAll[j][i].day6_minus_rank_opp=-1;
			gDateAll[j][i].aver20_minus_rank_opp=-1;
			gDateAll[j][i].aver20_3_minus_rank_opp=-1;
			gDateAll[j][i].updown_rank_opp=-1;
			gDateAll[j][i].test_rank_opp=-1;
		}
		//if(gDateAll[j]!=NULL){
			
		//	delete []gDateAll[j];	
		//}
		j++;
		
	}

	strShow.Format("Reset System Date Rank Buffer finish!");
	SysDisplayMsg(strShow,false);
	
	Sleep(1000);
//	return;
//if(gb_ctrl_UseRankingMode==false)return;
	

	//2.先预读date目录，判断哪些日期需要生成文件,目前以目录Day1的生成情况(bRank值)为准进行日期判断
	bool bInitAll,bRet;
	bInitAll=true;
	
	//int nPrevDate;
	
	//nPrevDate=GetPrevDayFromIndex(gScene_nExchangeStartDate,gn_ctrl_StockMinLength);


	//for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){
	for(m=0,nDateOrder=0;m<gScene_nSzzsIndexTotal;m++){
		//if(gb_ctrl_ForceRestartAnalyse==false){
		
		if(gScene_SzzsIndex[m].day<gScene_nScanStartDate)continue; //20190403
		//if(gScene_SzzsIndex[nDateOrder].day<gScene_nExchangeStartDate-gn_ctrl_StockMinLength)continue;


		//}
		//sprintf(showbuf,"Total=%d Date=%d ",gScene_nSzzsIndexTotal,gScene_SzzsIndex[nDateOrder].day);
		//AfxMessageBox(showbuf);


		if(gScene_SzzsIndex[nDateOrder].day==20190903){
			i=0;
		}
		//if(nDateOrder%10==0){
			strShow="";//!!!
			strShow.Format("Read Date file, Date=%d...",gScene_SzzsIndex[nDateOrder].day);
			SysDisplayMsg(strShow,false);
		//}
		
		bRet=ReadDayMinusRank(nDateOrder);//影响bRank的值
		if(bRet==false){
			bInitAll=false;	
			continue;
		}
		if(gb_ctrl_UseDayExtMinusRanking==true)
			ReadDayExtMinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseDay6MinusRanking==true)
			ReadDay6MinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseAver20MinusRanking==true)
			ReadAver20MinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseAver20_3MinusRanking==true)
			ReadAver20_3_MinusRank(nDateOrder,gn_TotalDirectoryCode);
	//	if(gb_ctrl_UseUpdownRanking==true)
		//	ReadUpdownRank(nDateOrder,gn_TotalDirectoryCode); 20202020代码错误，暂时屏蔽这一项，若打开，影响day_minus_rank_opp的值，让其为0
		if(gb_ctrl_UseTestRanking==true)
			ReadTestRank(nDateOrder,gn_TotalDirectoryCode);

		nDateOrder++;

	}	
		

	
	
	
	
//	gb_ctrl_OnlyMakeNewRanking=false;
	//if(gb_ctrl_OnlyMakeNewRanking==true)bInitAll=false;//加入新功能
	if(bInitAll==true){
			strShow="";//!!!
			strShow.Format("All stock day profit caculated");
			Sleep(1000);
			SysDisplayMsg(strShow,false);
			gb_ctrl_UseSzzsDateRank=true;


//				sprintf(showbuf," 888!");
				//	AfxMessageBox(showbuf);
		return ;
	}
	
//	sprintf(showbuf," 999!");
				//	AfxMessageBox(showbuf);
	
	//3.只要有一天没有初始化，就按代码读入各股票数据,开始生成相应新日期数据
	strShow="";//!!!
	strShow.Format("Not all stock day profit caculated, need to load file and caculate...");
	//	nOrder,code);
	Sleep(1000);
	SysDisplayMsg(strShow,false);

	for(nOrder=0;nOrder<gn_TotalDirectoryCode;nOrder++){
			
		
		strcpy(code,CodeBuff[nOrder]);
		if(strstr(code,"NASDAQ\\CYCC.csv")!=0){
			i=0;
		}

		strcpy(sCodeName,"NoName");
		iRtn=0;		
		memset(OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
		for(j=1;j<=GP_LONG-1;j++){ //nTotal
			OneStock[j].day=21991231;
		}
		char CodePath1[128];
		float ret1;
		
		
		sprintf(CodePath1,"Data\\%s.csv",code);
			
		
		nTotal=GetDayDataFromFileFaster(CodePath1,OneStock,0,nEndDay,false,rootDir,0);
		if (nTotal<=0)continue;

		
		//gStockAll[nOrder]=new struct TStockOneDay[GP_LONG];

		//int tmp1;
		//for(i=0;i<nTotal;i++){
		//		OneStock[i].close=100000-OneStock[i].close;
		//		OneStock[i].open=100000-OneStock[i].open;
		//		tmp1=OneStock[i].max;
		//		OneStock[i].max=100000-OneStock[i].min;
		//		OneStock[i].min=100000-tmp1;
		//}

		//4.按日期进行第二层循环,并将每天计算结果及时融入每个日期指针中
		
		
		GetAver(OneStock,Aver10,nTotal-1,20);
		
		float ret,ret2,ret0;
		float money1;
		float min_profit,max_profit;

		for(j=0;j<nTotal;j++)	{
			//if(gb_ctrl_ForceRestartAnalyse==false){
			//	if(OneStock[j].day<=gScene_nExchangeLastDate){
			//		continue;
			//	}
			//}

			if(OneStock[j].day==20160425){
				i=0;
			}

			ret0=0.0;
			money1=(float)(OneStock[j].close/1000)*OneStock[j].volume;
			if(money1>2500000.00)ret0=-10.0;

			//ret0=0.0;
			OneStock[j].today_profit=0.0;
			if(j==0)OneStock[0].today_profit=0.0;
			else{
				if(OneStock[j-1].close!=0){
					ret1=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;//计算每日盈亏
				 	OneStock[j].today_profit=ret1;
				}
			}
			
			OneStock[j].today_ext_profit=0.0;
			if(j==0)OneStock[0].today_ext_profit=0.0;
			else{
				if(OneStock[j-1].close!=0){
					ret1=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;//计算每日盈亏
				 	OneStock[j].today_ext_profit=ret1+ret0;
				}
			}

			OneStock[j].day6_profit=0.0;
			if(j<6)OneStock[0].day6_profit=0.0;
			else{
				//ret1=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//计算每日盈亏
				
				//if(ret1<0.001&&ret1>0.0)ret1=0.001; //进行精度取舍
				//if(ret1>-0.001&&ret1<0.0)ret1=-0.001;
			//	if(money1>2500000.00&&ret1>0.0)ret0=10.0;
			//	if(money1>2500000.00&&ret1<0.0)ret0=-10.0;
				if(OneStock[j-6].close!=0){
					ret1=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
					//money1=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret1)/10000000;

					OneStock[j].day6_profit=ret1;
				};
			}

			OneStock[j].aver20_profit=0.0;
			if(j<19)OneStock[j].aver20_profit=0.0;
			else{
				if(Aver10[j]!=0){
					ret1=(float)(OneStock[j].close-Aver10[j])/Aver10[j];		
					OneStock[j].aver20_profit=ret1;
				}
			}

			OneStock[j].aver20_3_profit=0.0;
			if(j<22)OneStock[j].aver20_3_profit=0.0;
			else{
				ret1=0.0;
				for(i=0;i<3;i++){
					ret2=0.0;  
					if(Aver10[j-i]!=0){
						ret2=(float)(OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];		
					}
					ret1+=ret2;
				}
				ret1=ret1/3;
			
				OneStock[j].aver20_3_profit=ret1;
			}

			/*min_profit=0.0;
			max_profit=0.0;

			OneStock[j].updown_profit=0.0;
			if(j<5)OneStock[j].updown_profit=0.0;
			else{
				for(i=1;i<=5;i++){
					ret=0.0;
					if(OneStock[j-i].close!=0){
						ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
					}
					if(ret>max_profit)max_profit=ret;
					if(ret<min_profit)min_profit=ret;
				}
				if((max_profit>0.0&&min_profit>0.0)||
					(max_profit<0.0&&min_profit<0.0))OneStock[j].updown_profit=0.0;
				else{
					if(max_profit+min_profit>0.0)OneStock[j].updown_profit=min_profit;
					else OneStock[j].updown_profit=-max_profit;
				}
			}*/
			
			float nHV,nAverHV;
			int nHV_Gap;
			bool bDone;
	

			bDone=false;
			nAverHV=0.0;
			nHV_Gap=30;
			if(j<nHV_Gap+1){
				OneStock[j].updown_profit=0.0;
				OneStock[j].order=nOrder;
				continue;
			}
			for(i=0;i<nHV_Gap;i++){
				if(OneStock[j-i-1].close==0||OneStock[j-i].close==0){
					bDone=true;
					OneStock[j].updown_profit=0.0;
					OneStock[j].order=nOrder;

					break;
				}//数据有错

				ret=log((float)(OneStock[j-i].close)/(float)(OneStock[j-i-1].close));
				nAverHV+=ret;	
			}
			if(bDone==true)continue;
			nAverHV/=nHV_Gap;
		
			nHV=0.0;
			for(i=0;i<nHV_Gap;i++){	
				ret1=log((float)(OneStock[j-i].close)/(float)(OneStock[j-i-1].close));
				ret=(ret1-nAverHV)*(ret1-nAverHV);	nHV+=ret;
			}
			nHV/=nHV_Gap;
			OneStock[j].updown_profit=sqrt(nHV);

			

			OneStock[j].order=nOrder;
		}
		//以gScene_nSzzsIndex的日期来组织，将个股计算结果按日期打散后融入，但此时个股只是按目录读的顺序来排
		for(j=0;j<gScene_nSzzsIndexTotal;j++){ 
			//
			for(i=0;i<nTotal;i++){
				if(OneStock[i].day==20150626){
					i=0;
				}
				
				if(gScene_SzzsIndex[j].bRank==false){
					gDateAll[j][nOrder].order=nOrder;
				}
				if(OneStock[i].day==gScene_SzzsIndex[j].day&&gScene_SzzsIndex[j].bRank==false){
					gDateAll[j][nOrder]=OneStock[i]; //关键点!!!
					gDateAll[j][nOrder].order=nOrder; //关键点!!!
				//	gDateAll[j][nOrder]=OneStock[i];
					break;
				}
			}
			
		}

	//	memcpy((struct TStockOneDay**)&gOneStockAll+nOrder,OneStock,GP_LONG*sizeof(struct TStockOneDay));
		//memcpy(gStockAll[nOrder],OneStock,GP_LONG*sizeof(struct TStockOneDay));
		if(nOrder%500==0){
			strShow="";//!!!
			strShow.Format("Caculating stock day profit, Order=%d code=%s...",
				nOrder,code);
			SysDisplayMsg(strShow,false);		
		}

		

	}
	
	
	
	
	
	
	//5.以gScene_nSzzsIndex的日期顺序，进行每日排序和对Rank赋值
	
	for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){

		//if(gb_ctrl_OnlyMakeNewRanking==true){
		//	if(nDateOrder%10==0){
		//		strShow="";//!!!
		//		strShow.Format("Organize New Rank..., Date=%d",gScene_SzzsIndex[nDateOrder].day);
		//		SysDisplayMsg(strShow,false);
		//	}
		
		//	MakeDayMinusRank(nDateOrder,nTotalCode);
		//	MakeNewRank(nDateOrder,nTotalCode);
		//}

		if(gScene_SzzsIndex[nDateOrder].day==20181031){
			i=0;
		}

		if(gScene_SzzsIndex[nDateOrder].bRank==true)continue;

		MakeDayMinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseDayExtMinusRanking==true)
			MakeDayExtMinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseDay6MinusRanking==true)
			MakeDay6MinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseAver20MinusRanking==true)
			MakeAver20MinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseAver20_3MinusRanking==true)
			MakeAver20_3_MinusRank(nDateOrder,gn_TotalDirectoryCode);
		if(gb_ctrl_UseUpdownRanking==true)
			MakeUpdownRank(nDateOrder,gn_TotalDirectoryCode);

		//当日重新按Code的顺序再排序
		for(j=0;j<gn_TotalDirectoryCode;j++){ //GP_MAX
			for(i=j+1;i<gn_TotalDirectoryCode;i++){ //GP_MAX
				//if(gDateAll[nDateOrder][i].order<gDateAll[nDateOrder][j].order){
				if(gDateAll[nDateOrder][i].today_profit<gDateAll[nDateOrder][j].today_profit){
					tmp1=gDateAll[nDateOrder][j];
					gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
					gDateAll[nDateOrder][i]=tmp1;
				}
			}
		}
		//if(gScene_SzzsIndex[nDateOrder].day==20150706){
			//break;
	//	}
	
		if(nDateOrder%10==0){
			strShow="";//!!!
			strShow.Format("Organize..., Date=%d",gScene_SzzsIndex[nDateOrder].day);
			SysDisplayMsg(strShow,false);
		}
		

		gScene_SzzsIndex[nDateOrder].bRank=true;
	}
	gb_ctrl_UseSzzsDateRank=true;//111

}




int Tactic995ConditionBbbb(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	

	nGap=2;
	for(i=0;i<nGap;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/MyAbs(OneStock[j-i-2].close);
		if(ret>-0.1)return 0;

	}

	return 1;

	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.1)return 0;

	//if(OneStock[j].aver20_3_minus_rank_opp>200)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.1)return 0;// 有良好效果!!!

	ret1=0.0;

	for(i=0;i<nGap;i++){	
	
	//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-i-1].close;
	//if(szzs_ret>0.0)return 0;
	nMinusRatio=nGetTotalSzzsMinusByDate(OneStock[j-i].day);
	//ret1+=nMinusRatio;
		//if(nMinusRatio<0.0)return 0;
		if(nMinusRatio<0.45){
			return 0;
		}
	}
	//ret=ret1/nGap;
	//if(ret<0.0.65)return 0;
	return 1;

	}



int Tactic51Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	//if(OneStock[j].day_minus_rank>500){return 0;}


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.02||ret<-0.04)return 0;// 有良好效果!!!
		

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

		ret=(float)(OneStock[j-i].min-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	//	ret=(float)(OneStock[j-i].close-OneStock[j-i-1].max)/MyAbs(OneStock[j-i-1].max); //!!!
		
		if(ret>-0.028)return 0;
		if(OneStock[j-3].aver20_3_minus_rank>600){return 0;}
		if(OneStock[j-10].aver20_3_minus_rank>600 ){return 0;}
		if(OneStock[j-20].aver20_3_minus_rank>600 ){return 0;}
		
	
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

int Tactic807Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		//return 0;
	}
	//if(OneStock[j].day_minus_rank>400){return 0;}
	//if(OneStock[j-1].aver20_3_minus_rank_opp-OneStock[j].aver20_3_minus_rank_opp<5000){return 0;}

	//if(OneStock[j].aver20_3_minus_rank_opp>300){return 0;}
	
	//return 1;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.06)return 0;// 有良好效果!!!
/*	if(OneStock[j-20].aver20_3_minus_rank>400){return 0;}
	if(OneStock[j].aver20_3_minus_rank>400){return 0;}
	if(OneStock[j].day_minus_rank>400){return 0;}*/

	//if(OneStock[j].aver20_minus_rank_opp>500){return 0;}
	
	//ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	//if(ret<0.0)return 0;
	//return 1;


	nGap=8;
	for(i=0;i<2;i++){//3,6

		//if(OneStock[j-i].day_minus_rank_opp>1000){return 0;}
		if(OneStock[j-i].aver20_3_minus_rank_opp>500){return 0;}
//		if(OneStock[j-i].aver20_3_minus_rank_opp<50){return 0;}
	}
	return 1;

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
	

	int Tactic809Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	//GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	//GetAver(OneStock,Aver10,j,10);
	
//	bFind=false;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret>-0.08)return 0; //关键
	if(OneStock[j].aver20_3_minus_rank_opp>200)return 0;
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
	int Tactic598Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	GetAver(OneStock,Aver10,j,10);
	
	bFind=false;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
//	if(ret>-0.04)return 0; //关键

	ret=(float)(Aver10[j]-Aver10[j-1])/MyAbs(Aver10[j-1]);
	if(ret>-0.025)return 0;//-0.02

	ret=(float)(Aver20[j]-Aver20[j-1])/MyAbs(Aver20[j-1]);
	if(ret>-0.01)return 0; //-0.01

	//ret=(float)OneStock[j].volume/OneStock[j-1].volume;
	//if(ret<1.0)return 0;
	//GetAver(OneStock,Aver20,j,20);
	
	



	//if(OneStock[j].aver20_3_minus_rank_opp>1000)return 0;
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



int Tactic546Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2019&&month==5&&day==1) //600105
	{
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




	ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(ret<0.0)return 0;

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
	
	



	
	int nTotalStocks;



	

	
	bFind=false;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
		
	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	if(ret>-0.04)return 0;// 有良好效果!!!
	

	ret=nGetTotalSzzsMinusByDate(OneStock[j].day);
	if(ret<0.4)return 0;
	ret=nGetTotalSzzsMinusByDate(OneStock[j-1].day);
	if(ret<0.4)return 0;

//	if(OneStock[j].aver20_3_minus_rank>2000)return 0;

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





int Tactic990Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nGap=-1;
//	szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(szzs_ret>0.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	if(ret>8.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.03)return 0;// 有良好效果!!!

	ret=(float)(OneStock[j-3-nGap].close-OneStock[j-8-nGap].close)/MyAbs(OneStock[j-8-nGap].close);
	if(ret>-0.12)return 0;// 第1套

	//ret=(float)(OneStock[j-3-nGap].close-OneStock[j-10-nGap].close)/MyAbs(OneStock[j-10-nGap].close);
	//if(ret>-0.12)return 0;// 第1套

	//	ret=(float)(OneStock[j-3].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.15)return 0;// 第2套

	//ret=(float)(OneStock[j-3].close-Aver10[j-3])/MyAbs(Aver10[j-3]);
	//if(ret>-0.04)return 0;//第3套
		
	
	//if(OneStock[j-3].day6_minus_rank>300)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
		
	//if(ret>0.0)return 0;
	

	return 1;
	


	}

	int Tactic569Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.0)return 0; //关键


	//GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.5)return 0; //关键

	//ret1=(float)(OneStock[j].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close); //重要筛选条件
	//if(ret1>-0.6)return 0; //关键

	/*ret=(float)(OneStock[j].close-OneStock[j-15].close)/MyAbs(OneStock[j-15].close); //重要筛选条件
	if(ret>-0.2)return 0; //关键c
	ret=(float)(OneStock[j-15].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close); //重要筛选条件
	if(ret>-0.2)return 0; //关键*/

	//ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //重要筛选条件
	//if(ret>-0.12)return 0;
	if(OneStock[j].aver20_3_minus_rank_opp>500)return 0;
	//if(OneStock[j].aver20_3_profit<0.1)return 0;
	

	
	bFind=false;
	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].max-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.1){
			bFind=true;
			break;
				
		}
	}
	if(bFind==false)return 0;
	return 1;

	//if(OneStock[j].aver20_3_minus_rank_opp>150){
	//	return 0;
	//}
		
	
}


int Tactic70Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
			i=0;
		}*/

	//if(year==2013&&month==11&&day==21) //600105
	if(year==2019&&month==10&&day==14) //600105
	{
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
//	GetAver(OneStock,Aver10,j,20);

	
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];

//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret<0.04)return 0;// 有良好效果!!!

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
		if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
	if(ret<0.58)return 0;
	//	ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
	//	if(ret<0.0)return -1;

	return 1;
	
	/*if(Lower[j]==0)return 0;
	if(Lower[j]!=0){
		ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
		if(ret>0.0)return -1;
	}*/

	/*if(Lower[j]==0)return 0;
	if(Lower[j]!=0){
		ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
		if(ret>-0.0)return -1;
	}*/
	//if(OneStock[j].aver20_3_minus_rank>1500)return 0;


	if(Lower[j]==0)return 0;
	if(Lower[j]!=0){
		ret=(float)(Lower[j]-Aver10[j])/MyAbs(Aver10[j]);
		if(ret>-0.4)return -1;
	}

	if(Lower[j-5]==0)return 0;
	
	if(Lower[j-10]!=0){
		ret=(float)(Lower[j-10]-Aver10[j-10])/MyAbs(Aver10[j-10]);
		if(ret>-0.4)return -1;
	}


//	if(Lower[j-2]==0)return 0;
	//if(Lower[j-2]!=0){
	//	ret=(float)(OneStock[j].close-Lower[j-2])/MyAbs(Lower[j-2]);
	//	if(ret<0.0)return -1;
//	}


	//if(Lower[j-20]==0)return 0;
	//if(Lower[j-20]!=0){
	//	ret=(float)(OneStock[j-20].close-Lower[j-20])/MyAbs(Lower[j-20]);
	//	if(ret>-0.0)return -1;
	//}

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
int Tactic980Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==10) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
//if(nWeekDay!=5)return 0;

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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//ret=MyAbs((float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close);
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	if(ret>-0.12){
	//		return 0;
	}
	//return 1;

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j-10]*16;
	if(ret<0.8){
		return 0;
	}


	return 1;

//	if(OneStock[j].close>50000)return 0;
	


	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
//if(ret>0.15)return 0;

//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	//if(ret<0.12)return 0;
	/*ret=nVolatility[j]/nVolatility[j-6];
	if(ret<1.5){
		return 0;
	}*/

	ret=nVolatility[j]*16;
	if(ret<0.6||ret>0.8){
		return 0;
	}


	return 1;


	//if(OneStock[j].test_profit<0.05)return 0;
	if(OneStock[j].updown_rank_opp>600)return 0;
		nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.8){//1.2 0.4
		return 0;
	}
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	if(ret<0.0){
		//	return 0;
	}

	return 1;

	
	
	

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.5){//1.2 0.4
		//return 0;
	}
	return 1;
	//GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	//ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	
	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	//if(ret>0.2||ret<0.0)return 0; //100.4
	if(ret<0.2)return 0; //100.4
	
	return 1;


	int nCloseGap;
	float zje;

	/*ret=(float)(OneStock[j].close-Aver20[j])/Aver20[j];
	if(ret<-0.08||ret>0.0){
			return 0;
			
		}
	return 1;
	*/
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<0.08){
			return 0;
			
		}

		return 1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>0.02||ret<-0.02)return 0;

	return 1;

	
	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	//if(ret>0.2||ret<0.0)return 0; //100.4
	if(ret<0.2)return 0; //100.4
	
	return 1;
	


//if(OneStock[j].close>15000)return 0;
	
/*
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<0.1){
			return 0;
			
		}
		
	return 1;*/
	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;
	//if(OneStock[j].close<50000)return 0;

//	float zje;
    

	/*float zje1,zje2;
    zje1=((float)OneStock[j].close/1000)*OneStock[j].volume;
	zje2=((float)OneStock[j-1].close/1000)*OneStock[j-1].volume;
	zje=MyAbs(zje1-zje2);
    
	if(zje<200000000.0*1.0)return 0;*/
/*
	zje=0.0;
	for(i=0;i<6;i++){
		zje+=((float)OneStock[j-i].close/1000)*OneStock[j-i].volume;
		
	}
	zje=zje/6;
	//if(zje<100000000.0)return 0;


 	int nCloseGap;
	nCloseGap=OneStock[j].close-OneStock[j-6].close;
	zje=MyAbs((float)(nCloseGap/1000)*OneStock[j].volume);
    
	if(zje>200000000.0*0.06)return 1;

//2...
	nCloseGap=OneStock[j].close-OneStock[j-6].close;
	zje=MyAbs((float)(nCloseGap/1000)*OneStock[j-6].volume);
    
	if(zje>200000000.0*0.06)return 1;

//3...
	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0

	//nCloseGap=OneStock[j].close-Aver10[j];
	//zje=MyAbs((float)(nCloseGap/1000)*OneStock[j].volume);
	//if(zje>100000000.0*0.06)return 1;
    





	return 0;
 

	return 1;
*/

    //zje=((float)OneStock[j].close/1000)*OneStock[j].volume;
    

	zje=0.0;
	for(i=0;i<6;i++){
		zje+=((float)OneStock[j-i].close/1000)*OneStock[j-i].volume;
		
	}
	zje=zje/6;
//	if(zje<100000000.0)return 0;

//	float nVolatility[GP_LONG];
	//float nAverVola[GP_LONG];

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	GetAver_Float(nVolatility,nAverVola,j,10); //20日均线
	
	ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
//	if(ret>-0.1)return 0;
	return 1;

	

	bFind=false;
for(i=40;i<45;i++){
	//for(i=6;i<10;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i-6].close)/OneStock[j-i-6].close;
		if(MyAbs(ret)>0.15){
			bFind=true;
			break;
		}
	}
	if(bFind==true)return 1;
	//ret=MyAbs((float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close);
	//if(ret>0.02)return 0;  //0.4

	
	return 0;

}


int Tactic981Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==10) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
//if(nWeekDay!=5)return 0;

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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//ret=MyAbs((float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close);
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	if(ret>-0.12){
	//		return 0;
	}
	//return 1;

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j-5	]*16;
	if(ret<0.8){
		return 0;
	}


	return 1;


}



int Tactic982Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==8&&day==12) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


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
	nGap=6;

	
	//float nTotalMoney;
	//nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	
	


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	
	szzs_ret=(float)(gScene_SzzsAver3[gn_nCurSzzsDayOrder]-gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap])/MyAbs(gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap]);
	ret=(float)(Aver3[j]-Aver3[j-nGap])/MyAbs(Aver3[j-nGap]);
	ret1=ret-szzs_ret*2;//*2;

	float nDev;

	

	if(MyAbs(OneStock[j].close)>gn_ctrl_LowPriceLimit_int)nDev=0.25;//0.2 TVIX UVXY  可以用VXX期权代替
	else if(MyAbs(OneStock[j].close)>gn_ctrl_LowPriceLimit_int*0.5)nDev=0.35;//0.35
	else nDev=0.5;//0.5

	float nTotalMoney;
	
	nTotalMoney=((float)MyAbs(OneStock[j].close)/1000)*OneStock[j].volume;
	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;
	if(OneStock[j].close<100000)return 0;


//	if(ret1<nDev)return 0;
//if(OneStock[j].day6_minus_rank_opp<200){return 1;} //1.
	//if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;
	
	//ret=MyAbs((float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close);
	//if(ret<0.2)return 1;
		
	ret=MyAbs((float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close);
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>0.35)return 1;

	//ret=MyAbs((float)(OneStock[j].close-Aver10[j]))/MyAbs(Aver10[j]);
	//if(ret>0.3)return 1;

	//ret=(float)(Aver3[j]-Aver3[j-6])/MyAbs(Aver3[j-6]);
//if(ret>0.35)return 1;
	
	

	//if(OneStock[j].day6_profit>0.4){return 1;} //1.
	
return 0;

	
	bFind=false;



	//if(nStockLen<60)return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret<0.06)return 0;// 有良好效果!!!
	
/*
	for(i=0;i<60;i++){
		if(MyAbs(OneStock[j-i].today_profit)>0.05)bFind=true;
		if(MyAbs(OneStock[j-i].today_profit)>0.08){
			return 0;
		}
	}
	if(bFind==false)return 0;*/

	for(i=0;i<8;i++){
		//if(OneStock[j].close-<OneStock[j-i].close)return 0;
		ret=(float)(OneStock[j-i].close-Aver3[j-i])/Aver3[j-i];
		if(ret<0.0)return 0;
		
	}
	


//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;

}

int Tactic983Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

//	int nWeekDay;
//	nWeekDay=getWeekdayByYearday(year,month,day);
	//if(nWeekDay!=2)return 0;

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
		int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=2)return 0;
//	float nTotalMoney;
	//	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<100000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0
	if(OneStock[j].updown_profit<0.06)return 0;
	return 1;

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<1.0){//1.2 0.4
		return 0;
	}

	return 1;
	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<100000000.0)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret<0.1){
			return 0;
			
		}
		
	return 1;
}
int Tactic984Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=1)return 0;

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


int Tactic987Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=3)return 0;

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

int Tactic908Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic22Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;

	}
int Tactic909Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic22Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;

}



int Tactic970Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
//	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	if(OneStock[j].day6_profit<0.3){return 0;}//!!!
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic971Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
//	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	if(OneStock[j].day6_profit<0.3){return 0;}//!!!
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic972Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
//	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	if(OneStock[j].day6_profit<0.3){return 0;}//!!!
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic973Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
//	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	if(OneStock[j].day6_profit<0.3){return 0;}//!!!
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}



int Tactic975Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<0.15)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic976Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<0.15)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic977Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<0.15)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic978Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<0.15)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}




int Tactic955Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.2)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic956Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.2)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic957Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.2)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic958Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
//	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	
	bFind=false;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.2)return 0;//ok

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}



int Tactic960Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;

	
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
		if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
	if(ret>-0.5)return 0;


//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic961Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
	if(ret>-0.5)return 0;



//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic962Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
	if(ret>-0.5)return 0;


//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic963Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;

	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
	if(ret>-0.5)return 0;


//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic965Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;

	
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
		if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
	if(ret<0.58)return 0;

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic966Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
	if(ret<0.58)return 0;


//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic967Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
	if(ret<0.58)return 0;

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic968Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;

	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0)return 0;
	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
	if(ret<0.58)return 0;

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}

/*
int Tactic900Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	if(Tactic945Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic950Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic955Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic960Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic965Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic970Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic975Condition(code,OneStock,nOrder,nStockLen)==1)return 1;



	return 0;

}

int Tactic901Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	if(Tactic946Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic951Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic956Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic961Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic966Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic971Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic976Condition(code,OneStock,nOrder,nStockLen)==1)return 1;

	return 0;

}
int Tactic902Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	if(Tactic947Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic952Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic957Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic962Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic967Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic972Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic977Condition(code,OneStock,nOrder,nStockLen)==1)return 1;

	return 0;

}
int Tactic903Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	if(Tactic948Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic953Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic958Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic963Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic968Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic973Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	if(Tactic978Condition(code,OneStock,nOrder,nStockLen)==1)return 1;

	return 0;

}
*/



int Tactic900Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic1Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic901Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic1Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic902Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic2Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic903Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic2Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic904Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic1Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic905Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic1Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic906Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic2Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic907Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic2Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}




int Tactic910Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic11Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic911Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic11Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic912Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic22Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic913Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic22Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic914Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	float ret;
//	ret=(float)(OneStock[nOrder-1].close-OneStock[nOrder-2].close)/OneStock[nOrder-2].close;
//	if(ret>-0.08)return 0;
		
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic11Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic915Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	float ret;
	ret=(float)(OneStock[nOrder-1].close-OneStock[nOrder-2].close)/OneStock[nOrder-2].close;
	if(ret>-0.08)return 0;
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic11Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic916Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic22Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic917Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic22Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}


int Tactic920Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic111Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic921Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic111Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic922Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic222Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic923Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic222Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic924Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	float ret;
//	ret=(float)(OneStock[nOrder-1].close-OneStock[nOrder-2].close)/OneStock[nOrder-2].close;
//	if(ret>-0.08)return 0;
		
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic111Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic925Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	float ret;
	ret=(float)(OneStock[nOrder-1].close-OneStock[nOrder-2].close)/OneStock[nOrder-2].close;
	if(ret>-0.08)return 0;
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic111Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic926Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic222Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic927Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{	
	
	
	if(OneStock[nOrder].close<gn_ctrl_LowPriceLimit_int)return 0;
	if(Tactic222Condition(code,OneStock,nOrder,nStockLen)==1)return 1;
	return 0;


}

int Tactic945Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;

	
	
	if(OneStock[j].aver20_3_profit>-0.2){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic946Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	if(OneStock[j].aver20_3_profit>-0.2){return 0;}

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic947Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	if(OneStock[j].aver20_3_profit>-0.2){return 0;}
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic948Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;

if(OneStock[j].aver20_3_profit>-0.2){return 0;}
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic950Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;

	
	
	if(OneStock[j].aver20_3_profit<0.2){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic951Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;


	if(OneStock[j].aver20_3_profit<0.2){return 0;}

//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic952Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close>gn_ctrl_LowPriceLimit_int)return 0;


	if(OneStock[j].aver20_3_profit<0.2){return 0;}
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}


int Tactic953Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Upper[GP_LONG],Lower[GP_LONG];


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

	if(OneStock[j].close<gn_ctrl_LowPriceLimit_int)return 0;

if(OneStock[j].aver20_3_profit<0.2){return 0;}
//	if(OneStock[j].aver20_3_profit<0.22){return 0;}
	//if(OneStock[j].day_minus_rank>100){return 0;}

	//if(OneStock[j].day6_minus_rank_opp>80){return 0;}
	return 1;


}

int Tactic1Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	
	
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
	
	nRanks=0;
	nGap=6;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap-1].close);
	ret=(float)(OneStock[j-1].close-OneStock[j-nGap-1].close)/MyAbs(OneStock[j-nGap-1].close);
	//ret=(float)(Aver3[j-1]-Aver3[j-nGap-1])/MyAbs(Aver3[j-nGap-1]);
	ret1=ret-szzs_ret*2;
	//if(ret>-0.2)return 0;

	float nDev;

	if(MyAbs(OneStock[j-1].close)>gn_ctrl_LowPriceLimit_int)nDev=-0.25;//0.2
	else if(MyAbs(OneStock[j-1].close)>gn_ctrl_LowPriceLimit_int*0.5)nDev=-0.35;//0.35
	else nDev=-0.5;//0.5

//	if(ret1>nDev)return 0; //20202020 将其略去
	
	

	
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	//条件: 1日线
/*关闭//////	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//////	if(ret<-0.2)return 1; */
	//条件: 1日线最低点
//	ret=(float)(OneStock[j].close-OneStock[j].max)/MyAbs(OneStock[j].max); //2. OK!
//	if(ret<-0.15)return 1; //0.1 
	


	//条件: 1日线
//	ret=(float)(OneStock[j-1].close-OneStock[j-1-1].close)/MyAbs(OneStock[j-1-1].close); //3.
//	if(ret<-0.1)return 1; //0.1
	



	if(OneStock[j-1].day6_minus_rank>80){return 0;} //1.

	//条件: 6日线
	if(OneStock[j-1].day6_profit<-0.3){return 1;}//!!!

	//条件：10日线
	ret=(float)(OneStock[j-1].close-Aver10[j-1])/MyAbs(Aver10[j-1]);
	if(ret<-0.15)return 1;//ok

	//条件: 20_3日线
	if(OneStock[j-1].aver20_3_profit<-0.2){return 1;} //？？？
	
	//条件：布林线
	
	//关闭
/*	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j-1]==0){}
	else{
		ret=(float)(OneStock[j-1].close-Upper[j-1])/MyAbs(Upper[j-1]);
		if(ret<-0.58){
			//if(OneStock[j-1].day6_profit<0.0) //添加此句，更准确
				return 1;
		}
	}*/
	

	return 0;


}





//20202020 重要备注: 1.鉴于大势下跌总体波动性不如上涨，在信号太多的情况下，倾向予以下跌算法屏蔽 ，而上涨计算方法Tactic3Condition中信号可以全开
//2.低端的上涨回调也先屏蔽，所以低端部分只用上涨更涨部分,即只用903 
//3.如果要用大势下跌的话，那么最好只用高端部分，即904,905，但还需要在Tactic1Condition屏蔽掉一些信号
//4.所以优先权顺序： 高端上涨906,907 > 低端上涨更涨903  > 高端下跌904,905 >低端上涨回调 902 >低端下跌900,901  20202020


int Tactic2Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	
	if(year==2020&&month==6&&day==11) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	
	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1,ret2;

	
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
	
	nRanks=0;


	
	
	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close);
	//ret1=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	//ret=ret1-szzs_ret*2;
	//if(ret<0.2)return 0;

	
	nGap=6;
	
	
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	szzs_ret=(float)(gScene_SzzsAver3[gn_nCurSzzsDayOrder-1]-gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap-1])/MyAbs(gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap-1]);
	ret=(float)(Aver3[j-1]-Aver3[j-nGap-1])/MyAbs(Aver3[j-nGap-1]);
	ret1=ret-szzs_ret*2;//*2;

	//ret1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
//	ret2=ret-szzs_ret*2;

	float nDev;

	//if(OneStock[j].day6_minus_rank_opp<60){return 1;} //1.

	if(MyAbs(OneStock[j-1].close)>gn_ctrl_LowPriceLimit_int)nDev=0.25;//0.2 TVIX UVXY  可以用VXX期权代替
	else if(MyAbs(OneStock[j-1].close)>gn_ctrl_LowPriceLimit_int*0.5)nDev=0.35;//0.35
	else nDev=0.5;//0.5

	if(ret1<nDev)return 0;

//	else return 1;
	
	//if(ret>nDev)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	//if(ret>0.2)return 1; //0.2
	//return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret<0.02)return 0; //20202020!!!


	//条件: day6线
	if(OneStock[j-1].day6_minus_rank_opp<80){return 1;} //1.
	
	//条件: 1日线最低点
	ret=(float)(OneStock[j-1].close-OneStock[j-1].min)/MyAbs(OneStock[j-1].min); //2. OK!
	if(ret>0.15)return 1; //0.1 
	


	//条件: 1日线
	ret=(float)(OneStock[j-1].close-OneStock[j-1-1].close)/MyAbs(OneStock[j-1-1].close); //3.
	if(ret>0.1)return 1; //0.1
	



	//条件: 6日线
	if(OneStock[j-1].day6_profit>0.3){return 1;}//0.3 4.
	

	//条件：10日线
	ret=(float)(OneStock[j-1].close-Aver10[j-1])/MyAbs(Aver10[j-1]); //5.
	if(ret>0.15)return 1;//0.15



	//条件: 20_3日线
	if(OneStock[j-1].aver20_3_profit>0.2){//0.2
		return 1;} 


	

	//条件：布林线
	
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j-1]==0){}
	else {
		ret=(float)(OneStock[j-1].close-Lower[j-1])/MyAbs(Lower[j-1]);
		if(ret>0.58){ //0.58
			//if(OneStock[j].day6_profit>0.0) //添加此句，更准确
				return 1;
		}
	}
	

	return 0;


}


int Tactic11Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	
	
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
	
	nRanks=0;
	nGap=6;


		
	ret=(float)(OneStock[nOrder-1].close-OneStock[nOrder-2].close)/OneStock[nOrder-2].close;
	if(ret>-0.08)return 0;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close);
	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	//ret=(float)(Aver3[j]-Aver3[j-nGap])/MyAbs(Aver3[j-nGap]);
	ret1=ret-szzs_ret*2;
	//if(ret>-0.2)return 0;

	float nDev;

	if(MyAbs(OneStock[j].close)>gn_ctrl_LowPriceLimit_int)nDev=-0.25;//0.2
	else if(MyAbs(OneStock[j].close)>gn_ctrl_LowPriceLimit_int*0.5)nDev=-0.35;//0.35
	else nDev=-0.5;//0.5

	if(ret1>nDev)return 0;
	
	
	
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	//条件: 1日线
/*关闭//////	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//////	if(ret<-0.2)return 1; */
	if(OneStock[j].day6_minus_rank>80){return 0;} //1.

	//条件: 6日线
	if(OneStock[j].day6_profit<-0.3){return 1;}//!!!

	//条件：10日线
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret<-0.15)return 1;//ok

	//条件: 20_3日线
	if(OneStock[j].aver20_3_profit<-0.2){return 1;} //？？？
	
	//条件：布林线
	
	/*关闭
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0){}
	else{
		ret=(float)(OneStock[j].close-Upper[j])/MyAbs(Upper[j]);
		if(ret<-0.5){
			//if(OneStock[j].day6_profit<0.0) //添加此句，更准确
				return 1;
		}
	}*/
	

	return 0;

	}


int Tactic22Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	
	if(year==2020&&month==6&&day==11) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	
	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1,ret2;

	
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
	
	nRanks=0;


	
	
	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close);
	//ret1=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	//ret=ret1-szzs_ret*2;
	//if(ret<0.2)return 0;

	

	ret=(float)(OneStock[nOrder-1].close-OneStock[nOrder-2].close)/OneStock[nOrder-2].close;
	if(ret<0.08)return 0;

	nGap=6;

	
	
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	szzs_ret=(float)(gScene_SzzsAver3[gn_nCurSzzsDayOrder]-gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap])/MyAbs(gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap]);
	ret=(float)(Aver3[j]-Aver3[j-nGap])/MyAbs(Aver3[j-nGap]);
//	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	ret1=ret-szzs_ret*2;//*2;

	//ret1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
//	ret2=ret-szzs_ret*2;

	float nDev;

	//if(OneStock[j].day6_minus_rank_opp<60){return 1;} //1.

	if(MyAbs(OneStock[j].close)>gn_ctrl_LowPriceLimit_int)nDev=0.25;//0.2 TVIX UVXY  可以用VXX期权代替
	else if(MyAbs(OneStock[j].close)>gn_ctrl_LowPriceLimit_int*0.5)nDev=0.35;//0.35
	else nDev=0.5;//0.5

	if(ret1<nDev)return 0;

//	else return 1;
	
	//if(ret>nDev)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	//if(ret>0.2)return 1; //0.2
	//return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret<0.02)return 0; //20202020!!!


	//条件: day6线
	if(OneStock[j].day6_minus_rank_opp<80){return 1;} //1.
	
	//条件: 1日线最低点
	ret=(float)(OneStock[j].close-OneStock[j].min)/MyAbs(OneStock[j].min); //2. OK!
	if(ret>0.15)return 1; //0.1 
	


	//条件: 1日线
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //3.
	if(ret>0.1)return 1; //0.1
	



	//条件: 6日线
	if(OneStock[j].day6_profit>0.3){return 1;}//0.3 4.
	

	//条件：10日线
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]); //5.
	if(ret>0.15)return 1;//0.15



	//条件: 20_3日线
	if(OneStock[j].aver20_3_profit>0.2){//0.2
		return 1;} 


	

	//条件：布林线
	
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j]==0){}
	else {
		ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
		if(ret>0.58){ //0.58
			//if(OneStock[j].day6_profit>0.0) //添加此句，更准确
				return 1;
		}
	}
	

	return 0;



}
int Tactic111Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	
	if(year==2018&&month==3&&day==6) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	
	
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
	
	nRanks=0;
	nGap=6;

	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-2].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap-2].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap-2].close);
	ret=(float)(OneStock[j-2].close-OneStock[j-nGap-2].close)/MyAbs(OneStock[j-nGap-2].close);
	//ret=(float)(Aver3[j-1]-Aver3[j-nGap-1])/MyAbs(Aver3[j-nGap-1]);
	ret1=ret-szzs_ret*2;
	//if(ret>-0.2)return 0;

	float nDev;

	if(MyAbs(OneStock[j-2].close)>gn_ctrl_LowPriceLimit_int)nDev=-0.25;//0.2
	else if(MyAbs(OneStock[j-2].close)>(gn_ctrl_LowPriceLimit_int*0.5))nDev=-0.35;//0.35
	else nDev=-0.5;//0.5

//	if(ret1>nDev)return 0; //20202020 将其略去
	
	

	
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	//条件: 1日线
/*关闭//////	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//////	if(ret<-0.2)return 1; */
	//条件: 1日线最低点
//	ret=(float)(OneStock[j].close-OneStock[j].max)/MyAbs(OneStock[j].max); //2. OK!
//	if(ret<-0.15)return 1; //0.1 
	


	//条件: 1日线
//	ret=(float)(OneStock[j-1].close-OneStock[j-1-1].close)/MyAbs(OneStock[j-1-1].close); //3.
//	if(ret<-0.1)return 1; //0.1
	



	if(OneStock[j-2].day6_minus_rank>80){return 0;} //1.

	//条件: 6日线
	if(OneStock[j-2].day6_profit<-0.3){return 1;}//!!!

	//条件：10日线
	ret=(float)(OneStock[j-2].close-Aver10[j-2])/MyAbs(Aver10[j-2]);
	if(ret<-0.15)return 1;//ok

	//条件: 20_3日线
	if(OneStock[j-2].aver20_3_profit<-0.2){return 1;} //？？？
	
	//条件：布林线
	
	//关闭
/*	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j-1]==0){}
	else{
		ret=(float)(OneStock[j-1].close-Upper[j-1])/MyAbs(Upper[j-1]);
		if(ret<-0.58){
			//if(OneStock[j-1].day6_profit<0.0) //添加此句，更准确
				return 1;
		}
	}*/
	

	return 0;


}





//20202020 重要备注: 1.鉴于大势下跌总体波动性不如上涨，在信号太多的情况下，倾向予以下跌算法屏蔽 ，而上涨计算方法Tactic3Condition中信号可以全开
//2.低端的上涨回调也先屏蔽，所以低端部分只用上涨更涨部分,即只用903 
//3.如果要用大势下跌的话，那么最好只用高端部分，即904,905，但还需要在Tactic1Condition屏蔽掉一些信号
//4.所以优先权顺序： 高端上涨906,907 > 低端上涨更涨903  > 高端下跌904,905 >低端上涨回调 902 >低端下跌900,901  20202020


int Tactic222Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	
	if(year==2020&&month==6&&day==11) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	
	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	float ret1,ret2;

	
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
	
	nRanks=0;


	
	
	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-nGap].close);
	//ret1=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	//ret=ret1-szzs_ret*2;
	//if(ret<0.2)return 0;

	
	nGap=6;
	
	
	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	szzs_ret=(float)(gScene_SzzsAver3[gn_nCurSzzsDayOrder-2]-gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap-2])/MyAbs(gScene_SzzsAver3[gn_nCurSzzsDayOrder-nGap-2]);
	ret=(float)(Aver3[j-2]-Aver3[j-nGap-2])/MyAbs(Aver3[j-nGap-2]);
	ret1=ret-szzs_ret*2;//*2;

	//ret1=ret;
//	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
//	ret2=ret-szzs_ret*2;

	float nDev;

	//if(OneStock[j].day6_minus_rank_opp<60){return 1;} //1.

	if(MyAbs(OneStock[j-2].close)>gn_ctrl_LowPriceLimit_int)nDev=0.25;//0.2 TVIX UVXY  可以用VXX期权代替
	else if(MyAbs(OneStock[j-2].close)>gn_ctrl_LowPriceLimit_int*0.5)nDev=0.35;//0.35
	else nDev=0.5;//0.5

	if(ret1<nDev)return 0;

//	else return 1;
	
	//if(ret>nDev)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	//if(ret>0.2)return 1; //0.2
	//return 0;
	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret<0.02)return 0; //20202020!!!


	//条件: day6线
	if(OneStock[j-2].day6_minus_rank_opp<80){return 1;} //1.
	
	//条件: 1日线最低点
	ret=(float)(OneStock[j-2].close-OneStock[j-2].min)/MyAbs(OneStock[j-2].min); //2. OK!
	if(ret>0.15)return 1; //0.1 
	


	//条件: 1日线
	ret=(float)(OneStock[j-2].close-OneStock[j-2-1].close)/MyAbs(OneStock[j-2-1].close); //3.
	if(ret>0.1)return 1; //0.1
	



	//条件: 6日线
	if(OneStock[j-2].day6_profit>0.3){return 1;}//0.3 4.
	

	//条件：10日线
	ret=(float)(OneStock[j-2].close-Aver10[j-2])/MyAbs(Aver10[j-2]); //5.
	if(ret>0.15)return 1;//0.15



	//条件: 20_3日线
	if(OneStock[j-2].aver20_3_profit>0.2){//0.2
		return 1;} 


	

	//条件：布林线
	
	GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	if(Upper[j-2]==0){}
	else {
		ret=(float)(OneStock[j-2].close-Lower[j-2])/MyAbs(Lower[j-2]);
		if(ret>0.58){ //0.58
			//if(OneStock[j].day6_profit>0.0) //添加此句，更准确
				return 1;
		}
	}
	

	return 0;


}


int Tactic883Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=2)return 0;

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
		if(ret>-0.12){
			return 0;
			
		}
		
	return 1;
}

int Tactic884Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=1)return 0;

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
		if(ret>-0.12){
			return 0;
			
		}
		
	return 1;
}


int Tactic885Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
		if(ret>-0.12){
			return 0;
			
		}
		
	return 1;
}

int Tactic886Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
		if(ret>-0.12){
			return 0;
			
		}
		
	return 1;
}



int Tactic887Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
	if(nWeekDay!=3)return 0;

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
	if(ret>-0.12){
			return 0;
			
		}
		
	return 1;
}



int Tactic783Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
if(nWeekDay!=2)return 0;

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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<1.0){//1.2 0.4
		return 0;
	}
	//GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	//ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	

	return 1;

}



int Tactic784Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
if(nWeekDay!=1)return 0;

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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.8){//1.2 0.4
		return 0;
	}
	//GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	//ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	

	return 1;

}

int Tactic785Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
//	float nAverVol[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.8){//1.2 0.4
		return 0;
	}
	//GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	//ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	

	return 1;

}


int Tactic786Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.8){//1.2 0.4
		return 0;
	}
	//GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	//ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	

	return 1;

}

int Tactic787Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==15) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
if(nWeekDay!=3)return 0;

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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.8){//1.2 0.4
		return 0;
	}
	//GetAver_Float(nVolatility,nAverVola,j,10); //10日均线 <0.4 //20 0.7
	
	//ret=MyAbs((nVolatility[j]-nAverVola[j])/nAverVola[j]);
	//ret=(nVolatility[j]-nAverVola[j])/nAverVola[j];
	

	return 1;

}
int Tactic780Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2020&&month==4&&day==10) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
//if(nWeekDay!=5)return 0;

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

	//if(OneStock[j].close>10000)return 0;
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

	
	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<50000000.0)return 0;//100000000.0
	//ret=MyAbs((float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close);
	ret=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
	if(ret>-0.12){
	//		return 0;
	}
	//return 1;

	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<0.6||ret>0.8){
	//if(ret<0.8){
		return 0;
	}




	return 1;
}


int Tactic880Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2021&&month==6&&day==28) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}

	int nWeekDay;
	nWeekDay=getWeekdayByYearday(year,month,day);
//if(nWeekDay!=5)return 0;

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

	
	float nTotalMoney;
	float nVolatility[GP_LONG];
	float nAverVola[GP_LONG];

//	if(OneStock[j].close<3000)return 0;
	
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
//	if(nTotalMoney<500000.0)return 0;//50000000.0
	/*ret=MyAbs((float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close);
	
	if(ret<0.12){
			return 0;
	}
	return 1;
*/
	GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	ret=nVolatility[j]*16;
	if(ret<1.5){
	
		return 0;
	}


	return 1;


	}



int Tactic76Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	FILE * fp;
	char filename[32],buf[512],sNameBuf[16];
	float ret;
	int i,j;
	//class TRecordStockDay SysResult[1000];
	
	CString StrBuf,StrResult;

	struct TStockMinutes StockMinutes;
	short nNowOrder;
	int iRtn;
	int year,month,day;
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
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
	if(nStockLen<64)return 0; 
	if(nStockLen<GP_MINSPAN)return 0; 
	ret=(float)(OneStock[j].close-OneStock[j].open)/OneStock[j].open;
	if(ret>-0.07)return 0; 
	ret=(float)(OneStock[j-1].close-OneStock[j-2].open)/OneStock[j-2].open;
	if(ret>-0.0)return 0; 
	/*nSzzsOrder=0;
	for(i=0;i<gScene_nSzzsIndexTotal;i++)
	{	
		if(gScene_SzzsIndex[i].day==OneStock[j].day){
			if(gScene_SzzsIndex[i].day==20000217){
				nSzzsOrder=nSzzsOrder;
			}
			nSzzsOrder=i;break;
		}
	}
	if(nSzzsOrder==0){
		return 0;
	}*/
	
	int nGap=20;
	int nBack=2;
	//if(nSzzsOrder-nGap<0)return -1;
	//ret=(float)(gScene_SzzsIndex[nSzzsOrder].close-gScene_SzzsIndex[nSzzsOrder-nGap].close)/gScene_SzzsIndex[nSzzsOrder-nGap].close;
	//if(ret<0.0)return 0;

	bool bNoST=false;

	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/OneStock[j-nGap].close;
	if(ret<0.15)return 0;

	GetAver(OneStock,Aver3,j,10);

	//for(i=0;i<nBack;i++){
	//	if(Aver3[j-i]>Aver3[j-i-1])return 0;
		//ret=(float)(OneSto
	//}
	ret=(float)(OneStock[j].close-Aver3[j])/Aver3[j];
	if(ret>0.0)return 0;
	
	bool bDown;
	bDown=false;
	for(m=nGap;m<nGap+10;m++){
		//ret=(float)(OneStock[j-m].close-Aver3[j-m-nBack])/Aver3[j-m-nBack];
		ret=(float)(OneStock[j-m].close-Aver3[j-m])/Aver3[j-m];
		//ret=(float)(OneStock[j-m].close-OneStock[j-m-1].close)/OneStock[j-m-1].close;
		if(ret<-0.04){bDown=true;break;}
	}
	if(bDown==false)return 0;
	//for(i=nGap;i<nGap+nBack;i++){
	//	if(Aver3[j-i]>Aver3[j-i-1])return 0;
	
	//}

	

	return 1;

}		


		
/*标的资产价格预期说


隐含波动率的“微笑”现象与市场对标的资产未来价格走势的预期有关。假定某标的资产的当前价格为S0，市场预期将很快下跌至S1。此时任何执行价格下的看跌期权价格均上升，
看涨期权价格均下降。其中执行价格在S1到S0之间的看跌期权因将从虚值转为实值，期权卖方面临的风险将更大，Delta套期保值的成本更高，价格上升最多。同理，
执行价格在S1到S0之间的看涨期权因将从实值转为虚值，价格下跌最多。可见，在当前资产价格尚未发生变动的条件下，虚值看跌期权的隐含波动率上升幅度大于实值看跌期权，
实值看涨期权的隐含波动率下降幅度大于虚值看涨期权，体现在波动率“微笑”曲线上，均表现为曲线的左半部分高于右半部分。
*/


