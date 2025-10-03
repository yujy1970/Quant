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

int Tactic999Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if (year == 2017 && month == 11 && day == 10) //600105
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
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);



	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;


	for(i=0;i<3;i++){

		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;

	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

	ret = (float)(OneStock[j].close) / 1000;

	if (ret > 10.0 || ret < 1.0)return 0;
	//if(ret>12.0||ret<10.0)return 0;
	//	if(ret<10.0)return 0;

	ret = (float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close - gScene_SzzsIndex[gn_nCurSzzsDayOrder - 3].close) / gScene_SzzsIndex[gn_nCurSzzsDayOrder - 3].close;
	//	if(ret>0.0)return 0;//-0.005

	for (i = 0; i < 3; i++) {

		ret = (float)(OneStock[j - i].close - OneStock[j - i - 1].close) / MyAbs(OneStock[j - i - 1].close);

		if (ret < 0.018)return 0; //0.02

	}
	ret = (float)(OneStock[j].close - OneStock[j - 3].close) / MyAbs(OneStock[j - 3].close);
	if (ret > 0.14)return 0; //0.16


	GetAver(OneStock, Aver3, j, 2);//10,-0.2,0.0
	ret = (float)(Aver3[j - 3] - Aver3[j - 20]) / MyAbs(Aver3[j - 20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if (ret > -0.04)return 0; //前期压制方法-0.05

	GetAver(OneStock, Aver20, j, 20);//10,-0.2,0.0
	ret = (float)(OneStock[j].close - Aver20[j]) / MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if (ret < 0.0 || ret>0.1)return 0; //前期压制方法-0.05

	return 1;
}





int Tactic998Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
if(ret<0.03)return 0;
		
int nMax=0;
	for(i=1;i<70;i++){ 
	
		if(OneStock[j-i].close>nMax)nMax=OneStock[j-i].close;
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret<0.0)return 0; //0.02
		
	}
	//ret=(float)(OneStock[j].close-nMax)/MyAbs(nMax);
	ret=(float)(OneStock[j].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close);
	if(ret>-0.1)return 0; //0.16

	
	GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0)return 0; 


return 1;

	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0
	ret=(float)(Aver3[j-3]-Aver20[j-3])/MyAbs(Aver20[j-3]);
	
	if(ret>-0.07)return 0; //前期压制方法-0.05

	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05
	//if(ret>0.1)return 0; //前期压制方法-0.05

return 1;

}



int Tactic997Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.018)return 0; //0.018
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	ret=(float)(Aver3[j-3]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.04)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;

}


int Tactic996Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.018)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	ret=(float)(Aver3[j-3]-Aver3[j-30])/MyAbs(Aver3[j-30]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.08)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver3[j-15])/MyAbs(Aver3[j-15]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;
}

int Tactic995Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
{
	int res;
	float ret;
	int j;
	j=nOrder;

	res=Tactic210Condition(code,OneStock-15,nOrder,nStockLen);
	if(res==0)return 0;	
	//return 1;
	ret=(float)(OneStock[j].close-OneStock[j-15].close)/OneStock[j-15].close;
	if(ret>-0.03)return 0;
	else return 1;


}


	

int Tactic510Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
//	if(nTotalMoney<2000000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}


*/
	//ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0)return 0;

	
	

	ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
//	if(ret>0.0)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	if(ret>6.0)return 0; //60
	
	

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	GetAver(OneStock,Aver3,j,3);
	
//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//if(szzs_ret<0.0)return 0;//-0.005	

	ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret<-0.01)return 0;
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.05)return 0; //关键

//		ret=(float)(OneStock[j-2].close-OneStock[j-7].close)/MyAbs(OneStock[j-7].close);
//	if(ret>-0.12)return 0;// 第1套
//return 1;

	
/*	bFind=false;
	for(i=1;i<100;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.0){ //0.06
			bFind=true;break;
		}
	}
	if(bFind==false)return 0;*/

/*
	nGap=18; //5
	
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-nGap-i].close-Aver20[j-nGap-i])/MyAbs(Aver20[j-nGap-i]);
		//if(ret>-0.1)return 0; //关键//5 -0.04 10->0.08 20->0.15
		ret=(float)(OneStock[j-nGap-i].close-OneStock[j-nGap-i-15].close)/OneStock[j-nGap-i-15].close;
		if(ret>-0.12)return 0; //关键//5 -0.04
	}
	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	if(ret>-0.12)return 0; //关键//5 -0.04*/
	

	nGap=18; //5
	/*
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-nGap-i].close-Aver20[j-nGap-i])/MyAbs(Aver20[j-nGap-i]);
		if(ret>-0.4)return 0; //关键//5 -0.04 10->0.08 20->0.15
		
		//ret=(float)(OneStock[j-nGap-i].close-OneStock[j-nGap-i-15].close)/MyAbs(OneStock[j-nGap-i-15].close);
		//if(ret>-0.12)return 0; //关键//5 -0.04
	}
	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	if(ret>-0.08)return 0; //关键//5 -0.04*/

	/*for(i=0;i<20;i++){ //20 Aver
	
	//	ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-20].close)/MyAbs(OneStock[j-i-20].close);
		
		if(ret>-0.03)return 0; //关键//20 -0.03 //30 -0.05
	}*/
	
/*	for(i=0;i<20;i++){ //20 Aver
	
	//	ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-30].close)/MyAbs(OneStock[j-i-30].close);
		
		if(ret>-0.06)return 0; //关键//20 -0.03 //30 -0.05
	}*/
	/*for(i=0;i<2;i++){ //20 Aver
	
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		
		if(ret>-0.06)return 0; //关键//20 -0.03 //30 -0.05
	}*/
		//ret=(float)(OneStock[j-1].close-Aver20[j-1])/MyAbs(Aver20[j-1]);
		//if(ret>-0.06)return 0;
	ret=(float)(OneStock[j-1].close-OneStock[j-20].close)/MyAbs(OneStock[j-20].close);
	if(ret>-0.1)return 0;

	return 1;


}



int Tactic515Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;

	//if(OneStock[j].volume<1000000)return 0;

	float nAver;

	
	//nAver=GetAverTotalOneDay(OneStock,j,5);
	//if(nAver<400000000.0)return 0;


/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}


*/
	//ret=(float)(OneStock[j].close)/1000;
	//if(ret<30.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	
	//if(ret>-0.0)return 0;

//	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret>-0.005)return 0;
	
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05||ret<-0.08)return 0;
	
	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
//	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
	
	
	GetAver(OneStock,Aver20,j,16);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.0)return 0;

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	

	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0||ret<1.0)return 0;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>0.09)return 0;

	//三个红小兵
	for(i=0;i<2;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.04)return 0;
	}

/*	bFind=false;
	for(i=0;i<50;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>0.055){
			bFind=true;
			break;
		}
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<-0.055){
			bFind=true;
			break;
		}

	}
	if(bFind==false)return 0;*/

	
//	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
//	if(ret>0.1)return 0;
	
	
	/*for(i=0;i<3;i++){ //动力源法! 超过3个红小兵
	
		ret=(float)(OneStock[j-i].max-OneStock[j-i].close)/MyAbs(OneStock[j-i].close);
		if(ret<0.05)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>-0.1)return 0;
	*/

return 1;
}


int Tactic512Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<1000000000.0)return 0;

	//if(OneStock[j].volume<1000000)return 0;

	float nAver;

	

	//ret=(float)(OneStock[j].close)/1000;
	//if(ret<30.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	
	//if(ret>-0.0)return 0;

	//if(OneStock[j].day<20160701||OneStock[j].day>20170601)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret>-0.005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05||ret<-0.08)return 0;
	
	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
	//ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0||ret<1.0)return 0;//8.0
//	if(ret<8.0)return 0;//8.0
//	if(ret<1.0)return 0;//8.0
	
	/*for(i=0;i<4;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.04)return 0; //0.038
	

	}*/

	/*float ret1,ret2;
		ret1=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//	if(ret1<0.03)return 0; //0.038
	ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//	if(ret2<0.038)return 0; //0.038
	ret=ret1+ret2;
		if(ret<0.12)return 0;*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0; //0.038

	nGap=20;

//	ret=(float)(OneStock[j].close)/1000;
//	if(ret<1.0)return 0;
	
	for(i=0;i<2;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
	

	}
		ret=(float)(OneStock[j].close-OneStock[j-30].close)/MyAbs(OneStock[j-30].close);
		if(ret>-0.25)return 0;
		ret=(float)(OneStock[j-2].close-OneStock[j-50].close)/MyAbs(OneStock[j-50].close);
		if(ret<0.0)return 0;

		return 1;
	GetAver(OneStock,Aver20,j,50);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.1)return 0;

	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.1)return 0;
	

	ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);
	if(ret>-0.1)return 0;


	//ret=(float)(OneStock[j-nGap].close-OneStock[j-nGap-10].close)/MyAbs(OneStock[j-nGap-10].close);
	//if(ret>-0.2)return 0; //0.038



	//GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
//	if(ret>-0.05)return 0;


	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.1)return 0;


	

	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.2)return 0;


	
	//for(i=1;i<5;i++){
	//	if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	//}

//	int nAverVol1[GP_LONG];

	//GetAverVol(OneStock,nAverVol1,j,30);
	
//	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	//if(ret<1.0)return 0;


//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //8
//	if(ret>-0.0)return 0;
	

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;





}
int Tactic509Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
//	if(nTotalMoney<2000000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}


*/
	//ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	
	//if(ret>-0.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret<0.0)return 0;
	

	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	if(ret>6.0)return 0; //60>
	
	

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	GetAver(OneStock,Aver10,j,10);
	
	//szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-6].close;
//if(szzs_ret>0.0)return 0;//-0.005	

	ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret<-0.01)return 0;
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.025)return 0; //关键

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	if(ret>-0.04)return 0; //关键
	//if(ret>-0.04||ret<-0.06)return 0; //关键

	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close); //重要筛选条件
	if(ret>-0.04)return 0; //关键
	
	return 1;
//		ret=(float)(OneStock[j-2].close-OneStock[j-7].close)/MyAbs(OneStock[j-7].close);
//	if(ret>-0.12)return 0;// 第1套
//return 1;

	
/*	bFind=false;
	for(i=1;i<100;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.0){ //0.06
			bFind=true;break;
		}
	}
	if(bFind==false)return 0;*/

/*
	nGap=18; //5
	
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-nGap-i].close-Aver20[j-nGap-i])/MyAbs(Aver20[j-nGap-i]);
		//if(ret>-0.1)return 0; //关键//5 -0.04 10->0.08 20->0.15
		ret=(float)(OneStock[j-nGap-i].close-OneStock[j-nGap-i-15].close)/OneStock[j-nGap-i-15].close;
		if(ret>-0.12)return 0; //关键//5 -0.04
	}
	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	if(ret>-0.12)return 0; //关键//5 -0.04*/
	

	nGap=18; //5
	/*
	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-nGap-i].close-Aver20[j-nGap-i])/MyAbs(Aver20[j-nGap-i]);
		if(ret>-0.4)return 0; //关键//5 -0.04 10->0.08 20->0.15
		
		//ret=(float)(OneStock[j-nGap-i].close-OneStock[j-nGap-i-15].close)/MyAbs(OneStock[j-nGap-i-15].close);
		//if(ret>-0.12)return 0; //关键//5 -0.04
	}
	ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	if(ret>-0.08)return 0; //关键//5 -0.04*/

	/*for(i=0;i<20;i++){ //20 Aver
	
	//	ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-20].close)/MyAbs(OneStock[j-i-20].close);
		
		if(ret>-0.03)return 0; //关键//20 -0.03 //30 -0.05
	}*/
	
/*	for(i=0;i<20;i++){ //20 Aver
	
	//	ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		ret=(float)(OneStock[j-i].close-OneStock[j-i-30].close)/MyAbs(OneStock[j-i-30].close);
		
		if(ret>-0.06)return 0; //关键//20 -0.03 //30 -0.05
	}*/
	/*for(i=0;i<2;i++){ //20 Aver
	
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		
		if(ret>-0.06)return 0; //关键//20 -0.03 //30 -0.05
	}*/
		//ret=(float)(OneStock[j-1].close-Aver20[j-1])/MyAbs(Aver20[j-1]);
		//if(ret>-0.06)return 0;
	ret=(float)(OneStock[j-15].close-OneStock[j-25].close)/MyAbs(OneStock[j-25].close);
	if(ret>-0.1)return 0;

	return 1;




}



int Tactic516Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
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
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
//	ret=(float)(OneStock[j].close)/1000;
//	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0||ret<1.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>0.05)return 0;

	for(i=0;i<6;i++){ //6
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.001)return 0;
	

	}
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.0)return 0;//-0.0

	//GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret<-0.1)return 0;

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;

	
//	if(ret<0.052&&ret>0.047)return 0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.05)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close); //8
	if(ret>-0.0)return 0;
	

return 1;

}





int Tactic21Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	GetAver(OneStock,Aver20,j,20);


/*	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>0.0)return 0;
*/


	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.0)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-12].close)/OneStock[j-12].close;
	//if(ret>-0.08)return 0;

	


//	GetAver(OneStock,Aver3,j,5);
//	ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret>0.0)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-3].close)/OneStock[j-3].close;
	if(ret<0.15)return 0; //0.15 原来的，但需要除权发生

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>0.09&&ret<0.11)return 0;
	if(ret>0.09)return 0;
	return 1;

/*	GetAver(OneStock,Aver10,j,5);

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/OneStock[j-3].close;
	//if(ret<0.15)return 0; 1.条件1

	for(i=0;i<1;i++){ //2.条件2
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<0.1)return 0; //0.09也不错 
	}
*/

	//bFind=false;
	
	nGap=20; //原本是16 后20

	bool bFind1;
	bFind1=false;
	for(i=j;i>j-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好
	
		if(OneStock[i].max==OneStock[i].min)return -1; //大量出现类似停牌的数据

		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);


		if(ret>0.22||ret<-0.22){


			return -1;
		}

		//if(nTodayMoney<100000.00)return -1;
		
	}


	return 1;
	
	bFind=false;
	//for(i=100;i<120;i++){
	for(i=100;i<120;i++){

		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>-0.15&&ret<0.15){
			bFind=true;
			break;
		}

	}
	//if(bFind==false)return 0;

	/*int iNum;
	iNum=0;
	for(i=1;i<120;i++){

		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.15){
		//	iNum++;
		//	break;
			return 0;
		}

	}*/


	float nTotalMoney;

	ret=(float)(OneStock[j].close)/1000;
	if(ret<5.0)return 0;

	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<5000000.0){
//		return 0;//50000000.0
	}

	GetAver(OneStock,Aver20,j,20);


	nRanks=0;
	nGap=2;
	for(i=0;i<nGap;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/Aver20[j-i];
		if(ret>-0.25)return 0;
	}
	return 1;




	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<0)return -1;
		//if(OneStock[j-i].day_minus_rank>1000)return -1;
		//if(OneStock[j-i].day_minus_rank>OneStock[j-i-1].day_minus_rank)return -1;
	//	ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	//	if(ret<-0.06)return 0;
	//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
	//	if(szzs_ret<0.02)return 0;
		if(OneStock[j-i].aver20_3_minus_rank_opp>150)return 0;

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
	}


int Tactic21ConditionGood(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	GetAver(OneStock,Aver20,j,20);

	for(i=0;i<1;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>0.0)return 0;
	}

	GetAver(OneStock,Aver10,j,5);

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/OneStock[j-3].close;
	//if(ret<0.15)return 0; 1.条件1

	for(i=0;i<1;i++){ //2.条件2
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<0.1)return 0; //0.09也不错 
	}

	
	return 1;
	
	bFind=false;
	//for(i=100;i<120;i++){
	for(i=100;i<120;i++){

		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>-0.15&&ret<0.15){
			bFind=true;
			break;
		}

	}
	//if(bFind==false)return 0;

	/*int iNum;
	iNum=0;
	for(i=1;i<120;i++){

		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.15){
		//	iNum++;
		//	break;
			return 0;
		}

	}*/


	float nTotalMoney;

	ret=(float)(OneStock[j].close)/1000;
	if(ret<5.0)return 0;

	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	if(nTotalMoney<5000000.0){
//		return 0;//50000000.0
	}

	GetAver(OneStock,Aver20,j,20);


	nRanks=0;
	nGap=2;
	for(i=0;i<nGap;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/Aver20[j-i];
		if(ret>-0.25)return 0;
	}
	return 1;




	for(i=0;i<nGap;i++){
		if(OneStock[j-i].aver20_3_minus_rank_opp<0)return -1;
		//if(OneStock[j-i].day_minus_rank>1000)return -1;
		//if(OneStock[j-i].day_minus_rank>OneStock[j-i-1].day_minus_rank)return -1;
	//	ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	//	if(ret<-0.06)return 0;
	//	szzs_ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder-i].close-gScene_SzzsAver20[gn_nCurSzzsDayOrder-i])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-i]);
	//	if(szzs_ret<0.02)return 0;
		if(OneStock[j-i].aver20_3_minus_rank_opp>150)return 0;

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

}

int Tactic211Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	/*ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.04)return 0;

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.05)return 0;
	}*/
	ret=(float)(OneStock[j].close)/1000;
		//if(ret>7.0||ret<1.0)return 0;
	//if(ret>7.0||ret<1.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.04)return 0; //-0.04

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){ //22 -0.04
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.03)return 0; //-0.04
	}
	bFind=0;
	for(i=0;i<20;i++){ //22 -0.04
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.06){
			bFind=1;
			break;
		}
		
	}
	if(bFind==0)return 0;

return 1;


/*	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret<-0.02)return 0;

	}*/
	for(i=1;i<10;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.02)return 0;

	}
	return 1;



	}



	
int Tactic213Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<18;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.1)return 0;
	}

	return 1;

		nGap=20; //原本是16 后20


		

	for(i=j;i>j-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好

		if(OneStock[i].max==OneStock[i].min)return -1; //大量出现类似停牌的数据
	
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);


		if(ret>0.22||ret<-0.22){


			return -1;
		}

		//if(nTodayMoney<100000.00)return -1;
		
	}




	return 1;

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.0)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-12].close)/OneStock[j-12].close;
	//if(ret>-0.08)return 0;

	


//	GetAver(OneStock,Aver3,j,5);
//	ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret>0.0)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-3].close)/OneStock[j-3].close;
	if(ret<0.1)return 0; //0.15 原来的，但需要除权发生

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>0.098)return 0;

/*	GetAver(OneStock,Aver10,j,5);

	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/OneStock[j-3].close;
	//if(ret<0.15)return 0; 1.条件1

	for(i=0;i<1;i++){ //2.条件2
		ret=(float)(OneStock[j-i].close-Aver10[j-i])/MyAbs(Aver10[j-i]);
		if(ret<0.1)return 0; //0.09也不错 
	}
*/

	//bFind=false;
	
	nGap=20; //原本是16 后20

	bool bFind1;
	bFind1=false;
	for(i=j;i>j-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好
	
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);


		if(ret>0.11||ret<-0.11){
			int gap1;
			gap1=GetIndexDateGap(OneStock[i-1].day,OneStock[i].day);
			if(gap1==1){
				return 1;
			}
		}

		//if(nTodayMoney<100000.00)return -1;
		
	}


	return -1;
	
	}


int Tactic210Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.05)return 0;
/*
	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.05)return 0;
	}*/
	//ret=(float)(OneStock[j].close)/1000;
		//if(ret>7.0||ret<1.0)return 0;
	//if(ret>7.0||ret<1.0)return 0;
	GetAver(OneStock,Aver20,j,20);
	for(i=0;i<15;i++){
		//ret=(float)(OneStock[j-i].close-OneStock[j-i-5].close)/OneStock[j-i-5].close;
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i-1]);
	if(ret>-0.05||ret<-0.24)return 0; //15 -0.06 -0.24
		//if(ret>-0.05)return 0; //-0.07
	}

	return 1;
	/*	bFind=0;
	for(i=0;i<15;i++){ //22 -0.04
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.04){
			bFind=1;
			break;
		}
		
	}
	if(bFind==0)return 0;

	
	return 1;*/

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<5;i++){ //22 -0.03
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.15)return 0;
	}
return 1;
}


int Tactic216Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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


	GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-Aver20[j])/Aver20[j];
	if(ret>0.02)return 0;


	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret<0.03)return 0;
	}


	return 1;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>0.09)return 0;
		for(i=j;i>j-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好

		if(OneStock[i].max==OneStock[i].min)return -1; //大量出现类似停牌的数据
	
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);


		if(ret>0.22||ret<-0.22){


			return -1;
		}

		//if(nTodayMoney<100000.00)return -1;
		
	}
	return 1;
	


	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.20)return 0;
	}

		nGap=20; //原本是16 后20


		

	for(i=j;i>j-nGap;i--){ //本不能为6，否则当合股或拆股时会对20均线计算有影响，但实际操作上效果良好

		if(OneStock[i].max==OneStock[i].min)return -1; //大量出现类似停牌的数据
	
		ret=(float)(OneStock[i].close-OneStock[i-1].close)/MyAbs(OneStock[i-1].close);


		if(ret>0.22||ret<-0.22){


			return -1;
		}

		//if(nTodayMoney<100000.00)return -1;
		
	}




	return 1;
	}

int Tactic511Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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



	//	成功到100多万
/*
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;

	if(ret>0.09)return 0;

	  GetAver(OneStock,Aver20,j,60);

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.05)return 0;
		for(i=0;i<3;i++){

			ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
			if(ret<0.035)	return 0;
		}
*/
	

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	//if(ret>0.09&&ret<0.11)return 0;
	if(ret>0.09)return 0;

	GetAver(OneStock,Aver20,j,20);
	GetAver(OneStock,Aver3,j,5);

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.0)return 0;
		ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret<0.08)return 0;

//		for(i=1;i<10;i++){
//
//			ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
//			if(ret<0.03)	return 0;
	//}
		

		return 1;



}

int Tactic212Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2022&&month==8&&day==2) //600105
	{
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

	/*ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.04)return 0;

	GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.05)return 0;
	}*/
		
ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;

	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
if(ret<0.035)return 0;// 0.035

	//GetAver(OneStock,Aver10,j,10);
	//GetAver(OneStock,Aver20,j,20);
	//GetAverVol(OneStock,AverVol,nCurDay,10);
	int nAverVol1[GP_LONG];
	


	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.07)return 0; //-0.07
	ret=(float)(OneStock[j-6].close-Aver10[j-6])/MyAbs(Aver10[j-6]);
	if(ret>-0.0)return 0; //-0.0


	for(i=1;i<5;i++){
		if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	}

	GetAverVol(OneStock,nAverVol1,j,30);
	
	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	if(ret<1.8)return 0;


	return 1;
}


/*
ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;

	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
if(ret<0.035)return 0;

	//GetAver(OneStock,Aver10,j,10);
	//GetAver(OneStock,Aver20,j,20);
	//GetAverVol(OneStock,AverVol,nCurDay,10);
	int nAverVol1[GP_LONG];
	

	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.07)return 0;
	ret=(float)(OneStock[j-6].close-Aver10[j-6])/MyAbs(Aver10[j-6]);
	if(ret>-0.0)return 0;


	for(i=1;i<5;i++){
		if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	}

	GetAverVol(OneStock,nAverVol1,j,30);
	
	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	if(ret<1.8)return 0;


	return 1;*/

/*	关键片段
ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;

	
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
if(ret>-0.04)return 0;

	//GetAver(OneStock,Aver10,j,10);
	//GetAver(OneStock,Aver20,j,20);
	//GetAverVol(OneStock,AverVol,nCurDay,10);
	int nAverVol1[GP_LONG];
	

	GetAver(OneStock,Aver10,j,20);
	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	if(ret>-0.1)return 0;

	for(i=1;i<15;i++){
		if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	}

	GetAverVol(OneStock,nAverVol1,j,30);
	
	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	if(ret<2.0)return 0;


	return 1;
	*/

int Tactic331Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2022&&month==10&&day==18) //600518
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*//2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	
	return 1;*/
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0||ret<1.0)return 0;
	//if(ret>10.0||ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0; //0.035
		//if(ret<0.028)return 0; //0.035
		
	}
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	//if(ret>0.12)return 0; //0.16

//	ret=(float)(OneStock[j-3].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
	//if(ret>0.05)return 0;

//	ret=(float)(OneStock[j-3].close-OneStock[j-16].close)/MyAbs(OneStock[j-16].close);
//	if(ret>0.2)return 0;

	ret=(float)(OneStock[j-3].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
	//if(ret>-0.03)return 0;

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	//ret=(float)(OneStock[j-3].close-Aver20[j])/MyAbs(Aver20[j-3]);
	//if(ret>0.0)return 0; //前期压制方法
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.07||ret<0.0)return 0; //用当前压制更为准确有效


	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
//	if(ret>0.055)return 0;



	int nAverVol1[GP_LONG];
	
	for(i=1;i<=3;i++){
		//if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	}

//GetAverVol(OneStock,nAverVol1,j,30);
	
	//ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	//if(ret>2.2)return 0;


	return 1;



}

/*
for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	
		if(ret<0.018)return 0; //0.018
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.16)return 0;

	

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	if(ret>-0.05)return 0; //前期压制方法 获得2580000
	*/

/*ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0||ret<1.0)return 0;
	//if(ret>10.0||ret<10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.03)return 0;
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.16)return 0;

//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
//	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret>0.1)return 0;

	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>0.055)return 0;


*/

int Tactic639Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(year==2022&&month==10&&day==18) //600518
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/
	ret=(float)(OneStock[j].close)/1000;
	//if(ret>10.0||ret<1.0)return 0;
//	if(ret<8.0)return 0;

for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
	
		if(ret<0.038)return 0; //0.018
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.16)return 0;

	return 1;
//	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
//	if(ret<0.02||ret>0.07)return 0;

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.1)return 0; 
	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.1)return 0; 
	//ret=(float)(OneStock[j-15].close-Aver20[j-15])/MyAbs(Aver20[j-15]);
	//if(ret>-0.08)return 0; 


	//ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	//if(ret>-0.05)return 0; //前期压制方法 



	return 1;
	}



int Tactic332Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.02)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver20,j,30);//10,-0.2,0.0
	ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	if(ret>-0.05)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;



	//ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0)return 0;

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	GetAver(OneStock,Aver10,j,3);
	
	

	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder]);
	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	if(ret>-0.01)return 0;
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	if(ret>8.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close); //重要筛选条件
	//if(ret<-0.03)return 0; //关键

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
//	ret=(float)(OneStock[j].close-OneStock[j-6].close)/MyAbs(OneStock[j-6].close);
	
	if(ret>-0.15)return 0; //关键//5 -0.04
	return 1;

//		ret=(float)(OneStock[j-2].close-OneStock[j-7].close)/MyAbs(OneStock[j-7].close);
//	if(ret>-0.12)return 0;// 第1套
//return 1;

	
/*	bFind=false;
	for(i=1;i<100;i++){
		ret=(float)(OneStock[j].close-OneStock[j-i].close)/OneStock[j-i].close;
		if(ret>0.0){ //0.06
			bFind=true;break;
		}
	}
	if(bFind==false)return 0;*/


	nGap=5; //5
	
/*	for(i=0;i<nGap;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
	
		if(ret>-0.04)return 0; //关键//5 -0.04
	}*/

	for(i=0;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
	
		if(ret>0.0)return 0; //关键//-0.04
	}
	
/*	float ret1,ret2;
	for(i=0;i<5;i++){
		ret1=(float)OneStock[j-i].day_minus_rank/(OneStock[j-i].day_minus_rank+OneStock[j-i].day_minus_rank_opp);
		ret2=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		
		if(ret1>0.5&&ret2>0.0)return 0;
	}*/


	

	/*for(i=0;i<5;i++){
		ret=(float)OneStock[j-i].day6_minus_rank/(OneStock[j-i].day6_minus_rank+OneStock[j-i].day6_minus_rank_opp);
		if(ret>0.5)return 0;
	}*/
//	if(OneStock[j].aver20_3_profit<-0.12)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-20].close)/MyAbs(OneStock[j-20].close); //重要筛选条件
	//if(ret>-0.2)return 0; //关键

	return 1;


}
/*
int Tactic332Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;


ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.02)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver20,j,30);//10,-0.2,0.0
	ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	if(ret>-0.05)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;


}
*/

int Tactic517Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;

	//if(OneStock[j].volume<1000000)return 0;

	float nAver;

	

	//ret=(float)(OneStock[j].close)/1000;
	//if(ret<30.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	
	//if(ret>-0.0)return 0;

	//if(OneStock[j].day<20160701||OneStock[j].day>20170601)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret>-0.005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05||ret<-0.08)return 0;
	
	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
//	ret=(float)(OneStock[j].close)/1000;
//	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
		if(ret>8.0||ret<1.0)return 0;
	
		for(i=0;i<2;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.038)return 0;
	

	}
	

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>0.0)return 0;

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>0.09)return 0;
//	if(ret<0.052&&ret>0.047)return 0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.05)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close); //8
	if(ret>-0.0)return 0;
	

return 1;

}





int Tactic518Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<1000000000.0)return 0;

	//if(OneStock[j].volume<1000000)return 0;

	float nAver;

	

	//ret=(float)(OneStock[j].close)/1000;
	//if(ret<30.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	
	//if(ret>-0.0)return 0;

	//if(OneStock[j].day<20160701||OneStock[j].day>20170601)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret>-0.005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05||ret<-0.08)return 0;
	
	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
	//ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0||ret<1.0)return 0;//8.0
//	if(ret<8.0)return 0;//8.0
//	if(ret<1.0)return 0;//8.0
	
	/*for(i=0;i<4;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.04)return 0; //0.038
	

	}*/

	/*float ret1,ret2;
		ret1=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//	if(ret1<0.03)return 0; //0.038
	ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//	if(ret2<0.038)return 0; //0.038
	ret=ret1+ret2;
		if(ret<0.12)return 0;*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0; //0.038

	nGap=20;

//	ret=(float)(OneStock[j].close)/1000;
//	if(ret<1.0)return 0;
	
	for(i=0;i<2;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.03)return 0;
	

	}
	

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.01)return 0;

	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.01)return 0;
	

	ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);
	if(ret>-0.01)return 0;


	//ret=(float)(OneStock[j-nGap].close-OneStock[j-nGap-10].close)/MyAbs(OneStock[j-nGap-10].close);
	//if(ret>-0.2)return 0; //0.038



	//GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
//	if(ret>-0.05)return 0;


	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.1)return 0;


	

	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.2)return 0;


	
	//for(i=1;i<5;i++){
	//	if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	//}

//	int nAverVol1[GP_LONG];

	//GetAverVol(OneStock,nAverVol1,j,30);
	
//	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	//if(ret<1.0)return 0;


//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //8
//	if(ret>-0.0)return 0;
	

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>0.09)return 0;
//	if(ret<0.052&&ret>0.047)return 0;
	
	//ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close);
	//if(ret>-0.05)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-8].close)/MyAbs(OneStock[j-8].close); //8
	if(ret>-0.0)return 0;
	

return 1;

}




int Tactic201Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	
	nGap=20;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.05)return 0; //0.038

	GetAver(OneStock,Aver20,j,18);
	

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.11)return 0; //-0.11

	ret=(float)(OneStock[j-nGap].close-Aver20[j-nGap])/MyAbs(Aver20[j-nGap]);
	if(ret>-0.11)return 0; //-0.11

	ret=(float)(OneStock[j-nGap/2].close-Aver20[j-nGap/2])/MyAbs(Aver20[j-nGap/2]);
	if(ret>-0.11)return 0; //-0.11


	return 1;


	
}
	


int Tactic202Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	


	//ret=(float)(OneStock[j].close-OneStock[j-nGap].close)/MyAbs(OneStock[j-nGap].close);
	//if(ret>0.06||ret<0.0)return 0; //0.038

//	GetAver(OneStock,Aver20,j,18);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	
//	nGap=20;
/*	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.09)return 0;

	ret=(float)(OneStock[j-nGap].close-Aver20[j-nGap])/MyAbs(Aver20[j-nGap]);
	if(ret>-0.09)return 0;

	ret=(float)(OneStock[j-nGap/4].close-Aver20[j-nGap/4])/MyAbs(Aver20[j-nGap/4]);
	if(ret>-0.09)return 0;

	ret=(float)(OneStock[j-nGap*3/4].close-Aver20[j-nGap*3/4])/MyAbs(Aver20[j-nGap*3/4]);
	if(ret>-0.09)return 0;*/

ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;
	

	/*for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.025)return 0; //0.02
		
	}*/
//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.03)return 0; //-0.03

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.0)return 0; //0.16



//	ret=(float)(OneStock[j].close-OneStock[j-50].close)/MyAbs(OneStock[j-50].close);
//	if(ret>0.0)return 0; //0.16
//	if(ret<-0.2)return 0; //0.16
		
	nGap=10;
	GetAver(OneStock,Aver20,j,5);//5
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.07)return 0; 
	ret=(float)(OneStock[j-nGap].close-Aver20[j-nGap])/MyAbs(Aver20[j-nGap]);
	if(ret>-0.07)return 0; 
	ret=(float)(OneStock[j-nGap*2].close-Aver20[j-nGap*2])/MyAbs(Aver20[j-nGap*2]);
	if(ret>-0.07)return 0; 
	
	

return 1 ;

	return 1;

}


int Tactic261Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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

	/*ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.04)return 0;

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.05)return 0;
	}*/
	ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;
//	if(ret<10)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.06)return 0;//-0.06
	ret=(float)(OneStock[j].close-OneStock[j-15].close)/OneStock[j-15].close;
//	if(ret>-0.1)return 0;//-0.04

//	GetAver(OneStock,Aver10,j,5);
	GetAver(OneStock,Aver20,j,60);//60


//	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret>-0.2)return 0;

	for(i=0;i<20;i++){ //20
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<-0.4||ret>-0.1)return 0; //-0.4 -0.1
			//if(ret>-0.1)return 0; //-0.3 -0.1
	}

	int nAverVol1[GP_LONG];
	//for(i=1;i<5;i++){
	//	if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	//}

	GetAverVol(OneStock,nAverVol1,j,30);
	
	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
//	if(ret<1.0)return 0;


return 1;

}
int Tactic262Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.07)return 0; //-0.07

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<22;i++){ //22 -0.03
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.03)return 0;
	}
return 1;

	}


	/*
	ret=(float)(OneStock[j].close)/1000;
		if(ret>10.0||ret<1.0)return 0;
//	if(ret<10)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.04)return 0;//-0.04
	ret=(float)(OneStock[j].close-OneStock[j-15].close)/OneStock[j-15].close;
	if(ret>-0.1)return 0;//-0.04

//	GetAver(OneStock,Aver10,j,5);
	GetAver(OneStock,Aver20,j,60);//60


//	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret>-0.2)return 0;

	for(i=0;i<15;i++){ //15
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<-0.4||ret>-0.1)return 0; //-0.4 -0.1
			//if(ret>-0.1)return 0; //-0.3 -0.1
	}

	int nAverVol1[GP_LONG];
	//for(i=1;i<5;i++){
	//	if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	//}

	GetAverVol(OneStock,nAverVol1,j,30);
	
	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
//	if(ret<1.0)return 0;


return 1;
*/

int Tactic263Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	for(i=0;i<10;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>-0.005)return 0; //-0.07
	}

	
	return 1;

	//GetAver(OneStock,Aver10,j,10);
	GetAver(OneStock,Aver20,j,20);


	for(i=0;i<5;i++){ //22 -0.03
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.15)return 0;
	}
return 1;

}

int Tactic513Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>10.0)return 0;//8.0
//	if(ret<8.0)return 0;//8.0
//	if(ret<1.0)return 0;//8.0
	
	/*for(i=0;i<4;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.04)return 0; //0.038
	

	}*/

	/*float ret1,ret2;
		ret1=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//	if(ret1<0.03)return 0; //0.038
	ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//	if(ret2<0.038)return 0; //0.038
	ret=ret1+ret2;
		if(ret<0.12)return 0;*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.03)return 0; //0.038

	nGap=20;

//	ret=(float)(OneStock[j].close)/1000;
//	if(ret<1.0)return 0;
	
	/*for(i=0;i<2;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.03)return 0;
	

	}*/
	

	GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.05)return 0;

	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.05)return 0;
	

	ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);
	if(ret>-0.05)return 0;


	//ret=(float)(OneStock[j-nGap].close-OneStock[j-nGap-10].close)/MyAbs(OneStock[j-nGap-10].close);
	//if(ret>-0.2)return 0; //0.038



	//GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
//	if(ret>-0.05)return 0;


	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.1)return 0;


	

	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.2)return 0;


	
	//for(i=1;i<5;i++){
	//	if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	//}

//	int nAverVol1[GP_LONG];

	//GetAverVol(OneStock,nAverVol1,j,30);
	
//	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	//if(ret<1.0)return 0;


//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //8
//	if(ret>-0.0)return 0;
	

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;
}

int Tactic333Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

//	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.025)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.1)return 0; //0.16

	ret=(float)(OneStock[j-3].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
	if(ret>0.0)return 0; //0.16
	ret=(float)(OneStock[j-4].close-OneStock[j-5].close)/MyAbs(OneStock[j-5].close);
	if(ret>0.0)return 0; //0.16

//	GetAver(OneStock,Aver20,j,30);//10,-0.2,0.0
//	ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	//if(ret>-0.05)return 0; //前期压制方法-0.05

	//GetAver(OneStock,Aver20,j,60);//10,-0.2,0.0
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret<0.07||ret>0.1)return 0; //前期压制方法-0.05
	//if(ret>0.1)return 0; //前期压制方法-0.05

return 1;
}
int Tactic335Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

//	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005

	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.025)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.1)return 0; //0.16
	int nAverVol1[GP_LONG];
	
	for(i=1;i<5;i++){
		if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	}
	return 1;

	GetAverVol(OneStock,nAverVol1,j,30);
	
	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	if(ret<1.8)return 0;



		GetAver(OneStock,Aver3,j,60);//10,-0.2,0.0		
		ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
	if(ret>0.1||ret<0.0)return 0; //前期压制方法-0.05
return 1;
}


int Tactic271Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.05)return 0; //-0.07
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret>-0.05)return 0; //-0.07

	GetAver(OneStock,Aver20,j,10);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.05)return 0;

	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.05)return 0;

	ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);

	if(ret>-0.05)return 0;


	return 1;

/*	for(i=1;i<5;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret<-0.02)return 0;

	}*/
	for(i=1;i<10;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret>0.02)return 0;

	}
	return 1;


}
int Tactic272Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver20[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;

	/*	if(strstr(code,"FM.to")!=0&&OneStock[j].day==20150716)
		{
			i=0;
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
	//GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];


//	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
//	if(ret>-0.15)return -1;
	
/*	for(i=0;i<3;i++){
		
		
		//if(Aver10[j-i]>25)return -1;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret<0.01)return 0;
	
		
	}*/
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.07)return 0; //-0.07
	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret>-0.04)return 0; //-0.07


	GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-Aver20[j])/Aver20[j];
	if(ret>-0.06)return 0;
	
	
	ret=(float)(OneStock[j-10].close-Aver20[j-10])/Aver20[j-10];
	if(ret>-0.03)return 0;
	


	ret=(float)(OneStock[j-20].close-Aver20[j-20])/Aver20[j-20];
	if(ret>-0.0)return 0;
	return 1;

	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.0)return 0;

	GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-Aver20[j])/Aver20[j];
	if(ret>0.0)return 0;
		


	return 1;
}

int Tactic273Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

	ret=(float)(OneStock[j].close)/1000;
	
	if(ret>10.0||ret<1.0)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-50].close)/MyAbs(OneStock[j-50].close);
	if(ret>-0.1)return 0;

	//ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.055)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.04||ret<-0.07)return 0;
		
	}

	
//	for(i=1;i<3;i++){
//		if(OneStock[j-i].volume>OneStock[j].volume)return 0;
//	}
	return 1;
//	GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0		
//	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.05)return 0; //前期压制方法-0.05
	
	//ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	//if(ret>0.15)return 0;
	return 1;
	}

int Tactic224Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.06)return 0; //-0.04

	GetAver(OneStock,Aver20,j,10);
		GetAver(OneStock,Aver3,j,3);
	


		for(i=0;i<18;i++){ //20
		//ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		ret=(float)(Aver3[j-i]-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret>-0.0)return 0;
	}
	

		bFind=0;
	for(i=0;i<18;i++){ //20
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.1){ //0.06
			bFind=1;
			break;
		}
		
	}
	if(bFind==0)return 0;
	return 1;
}



int Tactic336Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.02)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	if(ret>-0.08)return 0; //前期压制方法-0.05

//	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.07)return 0; //前期压制方法-0.05

return 1;


}
	int Tactic215Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<1000000000.0)return 0;

	//if(OneStock[j].volume<1000000)return 0;

	float nAver;

	

	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

	//ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsAver10[gn_nCurSzzsDayOrder])/MyAbs(gScene_SzzsAver10[gn_nCurSzzsDayOrder]);
	
	//if(ret>-0.0)return 0;

	//if(OneStock[j].day<20160701||OneStock[j].day>20170601)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close)/MyAbs(gScene_SzzsIndex[gn_nCurSzzsDayOrder-1].close);
	//if(ret>-0.005)return 0;
	
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.05||ret<-0.08)return 0;
	
	//ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
	//if(ret>0.05)
//	ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);

	//if(ret<-0.0)return 0;
	//ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
	//ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	//if(ret>8.0||ret<1.0)return 0;//8.0
//	if(ret<8.0)return 0;//8.0
//	if(ret<1.0)return 0;//8.0
	
	/*for(i=0;i<4;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.04)return 0; //0.038
	

	}*/

	/*float ret1,ret2;
		ret1=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//	if(ret1<0.03)return 0; //0.038
	ret2=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//	if(ret2<0.038)return 0; //0.038
	ret=ret1+ret2;
		if(ret<0.12)return 0;*/

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	//if(ret>-0.0)return 0; //0.038

	nGap=20;

//	ret=(float)(OneStock[j].close)/1000;
//	if(ret<1.0)return 0;
	int num=0;
	for(i=0;i<4;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.033||ret<-0.06)return 0;//-0.033 -0.06
	

	}
	//if(num<3)return 0;
		//ret=(float)(OneStock[j].close-OneStock[j-25].close)/MyAbs(OneStock[j-25].close);
		//if(ret<0.0)return 0;
		//ret=(float)(OneStock[j].close-OneStock[j-50].close)/MyAbs(OneStock[j-50].close);
		//if(ret>-0.2)return 0;

	//	return 1;
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.1||ret<-0.18)return 0; //-0.1 -0.18


	return 1;
	ret=(float)(OneStock[j-10].close-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.02)return 0;
	

	ret=(float)(OneStock[j-20].close-Aver20[j-20])/MyAbs(Aver20[j-20]);
	if(ret>-0.02)return 0;


//	ret=(float)(OneStock[j-30].close-Aver20[j-30])/MyAbs(Aver20[j-30]);
//	if(ret>-0.0)return 0;

	//ret=(float)(OneStock[j-nGap].close-OneStock[j-nGap-10].close)/MyAbs(OneStock[j-nGap-10].close);
	//if(ret>-0.2)return 0; //0.038



	//GetAver(OneStock,Aver3,j,5);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver3[j])/MyAbs(Aver3[j]);
//	if(ret>-0.05)return 0;


	//GetAver(OneStock,Aver10,j,10);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);

	//ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
	//if(ret>-0.1)return 0;


	

	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.2)return 0;


	
	//for(i=1;i<5;i++){
	//	if(OneStock[j-i].volume>OneStock[j].volume)return 0;
	//}

//	int nAverVol1[GP_LONG];

	//GetAverVol(OneStock,nAverVol1,j,30);
	
//	ret=(float)(OneStock[j].volume/10000)/nAverVol1[j];
	//if(ret<1.0)return 0;


//	ret=(float)(OneStock[j].close-OneStock[j-10].close)/MyAbs(OneStock[j-10].close); //8
//	if(ret>-0.0)return 0;
	

//	GetAver(OneStock,Aver10,j,10);

	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;



}
int Tactic226Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver3[GP_LONG],Aver5[GP_LONG];
	int Aver10_szzs[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if(year==2022&&month==1&&day==23) //600105
	{
		StrBuf=StrBuf;//.Format("%s,%d,%d,%d",code,year,month,day);
	}


	//if(j<160)return 0;
//	if(nStockLen<GP_SPAN-8)return 0;
//	if(nStockLen<64)return 0; 
//	if(nStockLen<GP_MINSPAN)return 0; 

	
	int nGap=20;
	

	bool bNoST=false;
	int nDownGrade;
	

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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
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
	ret=MyAbs((float)(OneStock[j].close))/1000;
	//if(ret<60.0||ret>999.0)return 0; //60
	//if(ret<30.0||ret>60.0)return 0; //60
	//if(ret<6.0||ret>30.0)return 0; //60
	//if(ret>8.0)return 0; 
	
//	ret=(float)(OneStock[j].close)/1000;
//	if(ret>10.0)return 0;
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0||ret<1.0)return 0;
	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.05)return 0;

	bFind=0;
	for(i=0;i<4;i++){ //6
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret>-0.03|ret<-0.07){
			return 0;
		}
	}
	//if(bFind==0)return 0;

//	ret=(float)(OneStock[j-6].close-OneStock[j-7].close)/MyAbs(OneStock[j-7].close);
	//if(ret>-0.03)return 0;
//	GetAver(OneStock,Aver10,j,10);
//	ret=(float)(OneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
//	if(ret<0.0)return 0;//-0.0

	//GetAver(OneStock,Aver20,j,10);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret>-0.18)return 0;//-0.15 -0.24
	
	GetAver(OneStock,Aver20,j,30);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.1)return 0;//-0.22


/*	bFind=0;
	for(i=0;i<20;i++){ //22 -0.04
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.06){
			bFind=1;
			break;
		}
		
	}
//	if(bFind==0)return 0;*/
	//GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0	GetAver(OneStock,Aver10,j,3);
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret<-0.1)return 0;



	/*for(i=0;i<3;i++){ //20 Aver
	
		ret=(float)(OneStock[j-i].close-Aver20[j-i])/MyAbs(Aver20[j-i]);
		if(ret<0.16)return 0;
	}*/
	
	
	//三个红小兵
	
	
	return 1;



}

int Tactic338Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.018)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	ret=(float)(Aver3[j-3]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.04)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;
}




int Tactic203Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	
	ret=(float)(OneStock[j].close)/1000;
	
	//if(ret<10.0)return 0;

	nGap=20;

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret>-0.05)return 0; //0.038
//	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
//	if(ret>-0.03)return 0; //0.038


	GetAver(OneStock,Aver20,j,30);
	GetAver(OneStock,Aver3,j,10); //3 -0.05 -0.05
	

	ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.08)return 0; //-0.11

	ret=(float)(Aver3[j-nGap]-Aver20[j-nGap])/MyAbs(Aver20[j-nGap]);
	if(ret>-0.08)return 0; //-0.11

	//ret=(float)(Aver3[j-nGap/2]-Aver20[j-nGap/2])/MyAbs(Aver20[j-nGap/2]);
//	if(ret>-0.12)return 0; //-0.11
	/*
	bFind=0;
	for(i=0;i<20;i++){ //22 -0.04
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.06){
			bFind=1;
			break;
		}
		
	}
	if(bFind==0)return 0;
*/
	return 1;
	}


int Tactic339Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.025)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16

	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	ret=(float)(Aver3[j-3]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.02)return 0; //前期压制方法-0.05


	
	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);

	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;

}


int Tactic337Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	//GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	//ret=(float)(OneStock[j].close-Aver3[j])/Aver3[j];
	//if(ret<0.05)return 0;



//	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
//	if(ret>0.04||ret<-0.0)return 0; //0.16
	for(i=0;i<3;i++){
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.02)return 0; //0.16
	}


	ret=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	if(ret>0.1)return 0; //0.16


	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	ret=(float)(Aver3[j-2]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.06)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;
}


	
int Tactic274Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret>-0.05)return 0; //-0.07
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret>-0.05)return 0; //-0.07

	GetAver(OneStock,Aver3,j,2);
	GetAver(OneStock,Aver20,j,10);
	ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.05)return 0;

	ret=(float)(Aver3[j-10]-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.05)return 0;

	ret=(float)(Aver3[j-20]-Aver20[j-20])/MyAbs(Aver20[j-20]);

	if(ret>-0.05)return 0;


	return 1;
	


}

int Tactic275Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	if(ret<0.0)return 0; //-0.07
	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret<0.0)return 0; //-0.07
	//ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	//if(ret>-0.05)return 0; //-0.07

	GetAver(OneStock,Aver3,j,2);
	GetAver(OneStock,Aver20,j,10);
	ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret>-0.05)return 0;

	ret=(float)(Aver3[j-10]-Aver20[j-10])/MyAbs(Aver20[j-10]);
	if(ret>-0.05)return 0;

	ret=(float)(Aver3[j-20]-Aver20[j-20])/MyAbs(Aver20[j-20]);

	if(ret>-0.05)return 0;
/*	bFind=0;
	for(i=0;i<20;i++){ //22 -0.04
		ret=(float)(OneStock[j-i].close-OneStock[j-i-2].close)/OneStock[j-i-2].close;
		if(ret>0.06){
			bFind=1;
			break;
		}
		
	}
	if(bFind==0)return 0;

*/
	return 1;
	


}




int Tactic340Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.018)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver3,j,3);//10,-0.2,0.0
	ret=(float)(Aver3[j-3]-Aver3[j-30])/MyAbs(Aver3[j-30]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.08)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver3[j-15])/MyAbs(Aver3[j-15]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;
}

int Tactic276Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	int Aver20[GP_LONG];
	int Upper[GP_LONG],Lower[GP_LONG];


	int nSzzsOrder;

	/*	if(strstr(code,"FM.to")!=0&&OneStock[j].day==20150716)
		{
			i=0;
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
	//GetBoll(OneStock,Aver10,Upper,Lower,2,j,20);
	//ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];


//	ret=(float)(OneStock[j].close-Lower[j])/MyAbs(Lower[j]);
//	if(ret>-0.15)return -1;
	
/*	for(i=0;i<3;i++){
		
		
		//if(Aver10[j-i]>25)return -1;
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/OneStock[j-i-1].close;
		if(ret<0.01)return 0;
	
		
	}*/
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;


	ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
	if(ret>-0.07)return 0; //-0.07
	ret=(float)(OneStock[j-1].close-OneStock[j-2].close)/OneStock[j-2].close;
	if(ret>-0.04)return 0; //-0.07


	GetAver(OneStock,Aver3,j,2);
	GetAver(OneStock,Aver20,j,20);
	ret=(float)(Aver3[j]-Aver20[j])/Aver20[j];
	if(ret>-0.06)return 0;
	
	
	ret=(float)(Aver3[j-10]-Aver20[j-10])/Aver20[j-10];
	if(ret>-0.03)return 0;
	


	ret=(float)(Aver3[j-20]-Aver20[j-20])/Aver20[j-20];
	if(ret>-0.0)return 0;
	return 1;

	GetAver(OneStock,Aver10,j,10);
	ret=(float)(OneStock[j].close-Aver10[j])/Aver10[j];
	if(ret<0.0)return 0;

	GetAver(OneStock,Aver20,j,20);
	ret=(float)(OneStock[j].close-Aver20[j])/Aver20[j];
	if(ret>0.0)return 0;
		


	return 1;	


}



int Tactic341Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<0.015)return 0; //0.02
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.14)return 0; //0.16
	//ret=(float)(OneStock[j].close-OneStock[j-4].close)/MyAbs(OneStock[j-4].close);
	//if(ret<0.12||ret>0.14)return 0;


	//GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	//ret=(float)(Aver3[j]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	//if(ret>-0.05)return 0; //前期压制方法-0.05
	//return 1;

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0

	ret=(float)(OneStock[j-3].close-Aver20[j-3])/MyAbs(Aver20[j-3]);
	if(ret>-0.08)return 0; //前期压制方法-0.05



	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

	
return 1;

}




int Tactic280Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen)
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
	nTotalMoney=(float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


	//if(OneStock[j].volume<1000000)return 0;
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);
	
	
	
	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;

		
	for(i=0;i<3;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;
		
	}
	ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

ret=(float)(OneStock[j].close)/1000;
	
if(ret>10.0||ret<1.0)return 0;
//if(ret>12.0||ret<10.0)return 0;
//	if(ret<10.0)return 0;

	ret=(float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close-gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close)/gScene_SzzsIndex[gn_nCurSzzsDayOrder-3].close;
//	if(ret>0.0)return 0;//-0.005
	

	ret=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);
	if(ret<0.04||ret>0.06)return 0; //0.16

	GetAver(OneStock,Aver3,j,10);//10,-0.2,0.0
	ret=(float)(OneStock[j-1].close-Aver3[j-1])/MyAbs(Aver3[j-1]);
	if(ret>-0.13)return 0; //0.02
	

	for(i=1;i<5;i++){ 
	
		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);

		if(ret<-0.07)return 0; //0.02
		
	}
	return 1;
	//ret=(float)(OneStock[j].close-OneStock[j-2].close)/MyAbs(OneStock[j-2].close);
	//if(ret>0.14)return 0; //0.16


	GetAver(OneStock,Aver3,j,2);//10,-0.2,0.0
	ret=(float)(Aver3[j-4]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
	if(ret>-0.04)return 0; //前期压制方法-0.05

	GetAver(OneStock,Aver20,j,20);//10,-0.2,0.0
	ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	if(ret<0.0||ret>0.1)return 0; //前期压制方法-0.05

return 1;

}




int Tactic351Condition(char* code, TStockOneDay OneStock[], int nOrder, int nStockLen)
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
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if (year == 2017 && month == 11 && day == 10) //600105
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
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);



	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;


	for(i=0;i<3;i++){

		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;

	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

	ret = (float)(OneStock[j].close) / 1000;

	//if(ret>10.0||ret<1.0)return 0;
	//if(ret>12.0||ret<10.0)return 0;
		//if(ret<10.0||ret>20.0)return 0;
	if (ret < 10.0)return 0;

	ret = (float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close - gScene_SzzsIndex[gn_nCurSzzsDayOrder - 3].close) / gScene_SzzsIndex[gn_nCurSzzsDayOrder - 3].close;
	//	if(ret>0.0)return 0;//-0.005

	for (i = 0; i < 4; i++) {

		ret = (float)(OneStock[j - i].close - OneStock[j - i - 1].close) / MyAbs(OneStock[j - i - 1].close);

		if (ret < 0.012)return 0; //0.02

	}
	ret = (float)(OneStock[j].close - OneStock[j - 3].close) / MyAbs(OneStock[j - 3].close);
	//	if(ret>0.14)return 0; //0.16


	GetAver(OneStock, Aver3, j, 3);//10,-0.2,0.0
//ret=(float)(Aver3[j-3]-Aver3[j-20])/MyAbs(Aver3[j-20]);
	//ret=(float)(OneStock[j-3].close-OneStock[j-20].close)/OneStock[j-20].close;
//	if(ret>-0.04)return 0; //前期压制方法-0.05

	GetAver(OneStock, Aver20, j, 20);//10,-0.2,0.0
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	ret = (float)(Aver3[j] - Aver20[j]) / MyAbs(Aver20[j]);

	if (ret > -0.03)return 0; //当前压制方法-0.05


	//ret=(float)(OneStock[j-15].close-Aver20[j-15])/MyAbs(Aver20[j-15]);
	ret = (float)(Aver3[j - 15] - Aver20[j - 15]) / MyAbs(Aver20[j - 15]);
	if (ret > -0.08)return 0; //当前压制方法-0.05

	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
//	if(ret<0.0||ret>0.1)return 0; //当前压制方法-0.05


	return 1;
}


int Tactic342Condition(char* code, TStockOneDay OneStock[], int nOrder, int nStockLen)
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
	int Aver3[GP_LONG];
	int Aver10_szzs[GP_LONG];


	int nSzzsOrder;


	//if(year==2013&&month==11&&day==21) //600105
	if (year == 2017 && month == 11 && day == 10) //600105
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
/*	float nVolatility[GP_LONG];

	GetCorrectedVolatility(OneStock,nVolatility,j,30); //10日回溯窗口

	float k;
	k=OneStock[j].aver20_3_profit;
	if(k>0.5)k=0.5;
	if(k<-0.5)k=-0.5;
	ret=nVolatility[j]*16;
	//ret=nVolatility[j]*16*(1+k*0.8);



	//GetHistoryVolatility(OneStock,nVolatility,j,30); //10日回溯窗口
	//ret=nVolatility[j]*16;

	if(ret<0.3){
		return 0;
	}*/

	/*2930000
	ret=(float)(OneStock[j].close)/1000;
	if(ret>10.0)return 0;


	for(i=0;i<3;i++){

		ret=(float)(OneStock[j-i].close-OneStock[j-i-1].close)/MyAbs(OneStock[j-i-1].close);
		if(ret<0.025)return 0;

	}
		ret=(float)(OneStock[j].close-OneStock[j-3].close)/MyAbs(OneStock[j-3].close);
	if(ret>0.15)return 0;
	*/

	ret = (float)(OneStock[j].close) / 1000;

	if (ret > 10.0 || ret < 1.0)return 0;
	//if(ret>12.0||ret<10.0)return 0;
	//	if(ret<10.0)return 0;

	ret = (float)(gScene_SzzsIndex[gn_nCurSzzsDayOrder].close - gScene_SzzsIndex[gn_nCurSzzsDayOrder - 3].close) / gScene_SzzsIndex[gn_nCurSzzsDayOrder - 3].close;
	//	if(ret>0.0)return 0;//-0.005

	for (i = 0; i < 3; i++) {

		ret = (float)(OneStock[j - i].close - OneStock[j - i - 1].close) / MyAbs(OneStock[j - i - 1].close);

		if (ret < 0.025)return 0; //0.018

	}
	ret = (float)(OneStock[j].close - OneStock[j - 3].close) / MyAbs(OneStock[j - 3].close);
	if (ret > 0.14)return 0; //0.16


	//return 1;

	GetAver(OneStock, Aver20, j, 30);//10,-0.2,0.0
	GetAver(OneStock, Aver3, j, 2);//10,-0.2,0.0
	ret = (float)(Aver3[j] - Aver20[j]) / MyAbs(Aver20[j]);
	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);

	if (ret > -0.0)return 0; //前期压制方法-0.05
	return 1;



	//ret=(float)(Aver20[j]-Aver20[j-20])/MyAbs(Aver20[j-20]);
	//if(ret>-0.04)return 0;

	ret = (float)(Aver20[j] - Aver20[j - 10]) / MyAbs(Aver20[j - 10]);
	if (ret < 0.0)return 0;

	//ret=(float)(OneStock[j].close-Aver20[j])/MyAbs(Aver20[j]);
	//ret=(float)(Aver3[j]-Aver20[j])/MyAbs(Aver20[j]);
	//if(ret<0.02||ret>0.12)return 0; //前期压制方法-0.05

	return 1;
}
