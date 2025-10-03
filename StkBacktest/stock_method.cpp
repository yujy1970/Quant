/****************************************
    本文件只研究最高层的纯算法
****************************************/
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
#include "recordresult.h"
#include   <afxtempl.h> 

#include <stdlib.h>
#include <time.h>


#include <fstream>
//#include<sys/types.h>
//#include<direct.h>
//#include <unistd.h>

//#include "stock.h"

//#include <stdio.h>
//#include <math.h>
extern CallBack_Display* gpDisplayMsg, * gpDisplayResult;

extern struct TSellRule gSellRule_Tmp[RULE_MAX], gSellRule_Tmp1[RULE_MAX];
extern int gn_ctrl_AnaStep;
extern char gs_ctrl_CurMethod[];
extern char gs_ctrl_CurModes[];
extern char gs_ctrl_CurPriority[];
extern char gs_ctrl_CurPriorityLong[];
extern char gs_ctrl_CurPriorityShort[];
extern char gs_ctrl_CurExchange[];
extern char gs_file_SpecialTrade[256];
extern char gs_file_BuyTraceInExchange[256];
extern char gs_file_MyTrade[256];
extern char gs_file_MyTradeUse[256];
extern char gs_file_Exchange[256];
extern char gs_file_Account[256];
extern char gs_file_ErrFile[256];
extern  char gs_file_NoDataFile[256];
extern bool gb_LockDownLoad;
extern float g_nMoneyUse;
extern struct TAccountStock gAccountStock[];
extern int g_nAccountStockNum;


//extern struct TAccountTrace gAccountTrace[GP_RESMAX];
//extern struct TAccountTrace gAccountTrace_tmp[GP_RESMAX];
extern int g_nAccountTraceNum;
//extern int g_nAccountTraceNum_tmp;

extern CSplitterWnd m_wndSplitter;
//extern CString strShow;
extern float nSysTotalProfit;

extern int nSysResultNum;

//extern struct TStockAll gScene_StockName[GP_MAX];
//extern struct TStockAll gStockApp[GP_MAX];

//extern int g_nStockHistoryNum;
extern int g_nCurStockNum;

extern bool g_bConnect;

//extern unsigned char g_sRecvRemote[8192];
//extern unsigned char g_sRecvLocal[8192];



extern FILE * g_pLogFile;
extern int g_nBlockNum;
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

extern int g_nWaitReadAccount;

extern int g_nRemoteDate;

extern TSceneExchange gScene_Exchange;
extern int g_nGoodRuleDayNeed;
extern int g_nMoveTimes;
extern int g_nTotalEx;
extern float g_nMoneyEffect;
extern float g_nMonthWinRatio;
extern float g_nMonthWin;
extern int gn_ctrl_BuyTimes;
extern int gn_ctrl_DataUpdateFileSize;
extern int gn_TotalOrder;


extern float g_nMoneyLeft;
extern float g_nMoneyTotal_Vir,g_nMoneyUnit_Vir;
extern int g_nMaxBuyNum_Vir;


extern float g_nRate;

extern int g_nMaxBuyNum;



extern struct TAccount Accounts[512];//nMaxPartNum];模拟
extern struct TSellRuleRecord gSellRuleRecord[8192];


extern float g_nMoneyUnit_Vir,g_nMoneyUse_Vir,g_nMoneyTotal_Vir,g_nStartMoney_Vir,g_nMinMoney_Vir;
extern int g_nCurUseAccount_Vir;
extern struct TAccountStock gAccountStock_Vir[64];
extern int g_nCurBuyNum_Vir,g_nAccountStockNum_Vir;
extern bool g_bUseOpenPrice;
int g_Aver60_szzs[GP_LONG],g_Aver10_szzs[GP_LONG],g_Aver3_szzs[GP_LONG];

extern float g_nMoneyPutRatio;
extern float g_nMoneyRecord[];
extern int g_nDateRecord[];
extern int g_nCalendarDays;
//extern int g_nMoneyDate[GP_LONG];
//extern int (*g_pGetDayDataFromLocal)(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay);



extern TSceneExchange gScene_Exchange;



//extern char gs_RecordPath[128];
//extern char gScene_sStockSource[32];
extern struct TStockOneDay gScene_SzzsIndex[GP_LONG];
extern int gScene_SzzsAver60[GP_LONG];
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

/*
extern float gScene_nRate;
extern float gScene_nStartMoney;
//extern int gScene_nTradingDateStart;
extern float gScene_nMoneyUnit;
extern float gScene_nMinMoney;
extern int gScene_nMaxBuyNum;
extern int gScene_nInvestType;
*/
extern struct TSellRule gScene_SellRule[RULE_MAX];
//extern CStock * gScene_pCurStock,* gScene_pBakStock;

extern int nSysResultNumTmp;
extern char gs_RecordPath[];
//extern char gs_SymbolPath[];
//extern char gs_LocalSymbolPath[];
extern char g_sMoneyGrowFile[256];
extern char g_sMoneyGrowPath[256];
//extern struct TAccountTrace gAccountTrace_tmp[GP_RESMAX];
extern char g_sWarning[2048];
extern char g_sRemind[8192];
extern float g_nGoodRuleProfit,g_nGoodWinSzzsProfit,g_nGoodPlusPercent;
//extern TSceneDataPut gDataPut_Main,gDataPut_Bak,*g_pCurDataPut,*g_pBakDataPut;

extern int g_nMethodScanGap;

extern struct TMoneyRecord gMoneyRecord[8192*2];
extern float g_nGoodStockProfit;//0.15;//原来0.09; //0.1 yjy verynew g_nGoodStockProfit定义收益好的标准
extern int g_nBackGap;



extern bool gb_ctrl_MergeDayProfit;
//extern bool gb_ctrl_HighPriceUse;
//extern bool gb_ctrl_LowPriceUse;
extern bool gb_ctrl_FixedMoneyFloating;
extern bool gb_ctrl_RangeLimit;
extern int gn_ctrl_TodaySameNumber;
extern int gn_ctrl_MaxBuyNumber;
extern int gn_ctrl_MaxOrder;
extern bool gb_ctrl_PreventSameToday;

extern char CodeBuff[1024*32][48];
extern char CodeBuff1[1024*32][48];
extern int gn_CodeBuff;
extern char gs_Filter[];
char PathBuff[1024*32][32];
//extern char gs_ctrl_StocksName[];
extern char gs_ctrl_IndexStocksName[];
extern char gs_ctrl_UseStocksName[];
extern char gs_ctrl_UseStocksName1[];
extern char gs_ctrl_PeriodsContain[];
extern int gn_ctrl_ScanGap;
extern int gn_ctrl_DownLoadBefore;
extern int gn_ctrl_StockMinLength;
extern int gScene_nExchangeLastDate;
extern int gn_ctrl_MainStockGap;
extern float gn_ctrl_TransFee;
extern float gn_ctrl_LowPriceLimit;
extern float gn_ctrl_HighPriceLimit;

extern float gn_ctrl_ValueFactor;
extern int gn_ctrl_MinVolumeLimit;
extern float gn_ctrl_MinValueLimit;
extern float gn_ctrl_MaxValueLimit;
extern float gn_ctrl_MinVolumeTimesNeed;
extern float gn_ctrl_MinVolumeTimesNeed1;
extern int gn_ctrl_RandomChoose;
extern float gn_ctrl_SecondDayLowBuyLimit;
extern float gn_ctrl_SecondDayLowBuyLimit1;
extern float gn_ctrl_SecondDayLowerBuyGap;
extern float gn_ctrl_BuyBorrowLimit;

extern char gs_file_SpecialTrade[];
extern char gs_file_BuyTraceInExchange[];
extern char gs_file_MyTrade[];
extern char gs_file_MyTradeUse[];
extern char gs_file_Exchange[];
extern char gs_file_Account[];
extern bool gb_ctrl_SecondDayLowBuy;
extern bool gb_ctrl_TodayLowBuy;
extern bool gb_ctrl_SecondDayLowerBuy;
extern bool gb_ctrl_ThirdDayCloseSell;
extern bool gb_ctrl_UseGainSell;
extern float gn_ctrl_ProfitBaseLine;
extern float gn_Value1,gn_Value2;

extern float gn_ctrl_TodayProfitLimit;

extern bool gb_ctrl_LowSell;
extern float gn_ctrl_LowSellLoss;
extern float gn_ctrl_PrevDownLimit;

extern bool gb_ctrl_PrevSetOrder;
extern bool gb_ctrl_SetOrderDirect;

extern bool gb_ctrl_SetOrder;

extern float gn_ctrl_SecondDayLowBuyLimit1;
extern float nProfitSimu;
extern bool bProfitSimu;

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
extern int g_nAccountTraceNum_tmp;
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
extern char gs_ctrl_ETF_INDEX[];
extern int gn_ctrl_SecondBuyMinGap;
extern bool gb_ctrl_NeedTraceMethods;
extern bool gb_ctrl_FastScan;
extern bool gb_ctrl_OnlyCalcMinus;
extern bool gb_ctrl_OnlyCalc20Less;
extern bool gb_ctrl_UseETF;
extern bool gb_ctrl_UseSignalMode;
extern bool gb_ctrl_UseRankingMode;
extern int gn_ctrl_UseExclusionMode;
extern bool gb_ctrl_ScanAllDate;
extern bool gb_ctrl_AllowDataUpdate;
//extern bool gb_ctrl_UseRanking;
//extern struct TStockOneDay gIndetStock[];
//extern struct TStockOneDay gOneStockAll[GP_MAX][GP_LONG];


extern bool gb_ctrl_UseDayMinusRanking;
extern bool gb_ctrl_UseDayExtMinusRanking;
extern bool gb_ctrl_UseDay6MinusRanking;
extern bool gb_ctrl_UseAver20MinusRanking;
extern bool gb_ctrl_UseAver20_3MinusRanking;
extern bool gb_ctrl_UseUpdownRanking;
extern bool gb_ctrl_OnlyMakeNewRanking;
extern bool gb_ctrl_UseTestRanking;
extern int gn_ctrl_TestRankingDate;

extern bool gb_ctrl_UseOppositePrice;
extern bool gb_ctrl_UseFloatingBuy;
extern bool gb_ctrl_UseSzzsGapBuy;

extern int gn_TotalCodes;
extern  char gs_ctrl_DefaultMarket[];
extern char gs_ctrl_StockPath[];
extern char gs_ctrl_PubPath[];
extern char gs_RecordPath[];
//extern char gs_SymbolPath[];
extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];

extern float gn_ctrl_DownValue,gn_ctrl_TodayProfitLimit,gn_ctrl_LowLimit;
extern char g_sSetupFile[];

extern int gn_nCurSzzsDayOrder;
extern int gn_nCurETFDayOrder;
extern char gs_Filter[];
extern bool gb_ctrl_UseGapFactor;
extern char gs_ctrl_YloaderPath[];
extern char gs_ctrl_DataInstallPath[];
extern char gs_ctrl_SymbolsDownloadPath[];
extern bool gb_ctrl_UseOpenBuyFactor;
extern int gn_MaxDays;
extern bool gb_ctrl_UseShortAvailable;
//extern struct TAccountTrace gAccountTrace_new[GP_RESMAX];
extern int	g_nAccountTraceNum_new;
extern int gScene_nMarketLastDate;
extern bool gb_ctrl_PreStopLowPrice;
extern bool gb_ctrl_StudySzzsAffect;
extern struct TAccountTrace * gAccountTrace;
extern struct TAccountTrace * gAccountTrace_tmp;
extern struct TAccountTrace * gAccountTrace_new;
extern bool gb_ctrl_UseLastProfit;
extern bool gb_ctrl_UseSmartOrder;
extern bool gb_ctrl_UseLongShortBalance;
extern bool gb_ctrl_UseClosePrice;
extern int gn_ctrl_LowPriceLimit_int;
extern bool gb_ctrl_UseSzzsDateRank;
extern int nCurPartNum;
extern bool gb_ctrl_MakeOrder;
extern float buy_factor_low;
extern float buy_factor_high;
extern float buy_factor_medium;
//extern float g_nMoneyTotal_Estimate;
extern float buy_lock_gap;
extern struct TOptionList gOptionList[];
extern int gnOptionListTotal;
extern int gnBlackListTotal;
extern int gb_ctrl_NeedTraceNewMethod;

bool FindHappenBeforeFromBuyTrace(char code[],int mode,int nCurDay,struct TAccountTrace gAccountTrace_tmp[],int g_nAccountTraceNum_tmp)
{

	bool bFind;
	int nLastDay;
	int i,j;

	bFind=false;
	for(j=g_nAccountTraceNum_tmp-1;j>0;j--){
		if(strcmp(gAccountTrace_tmp[j].code,code)==0&&gAccountTrace_tmp[j].mode==mode){
			nLastDay=gAccountTrace_tmp[j].day;
			bFind=true;break;
		}
	}
	if(bFind==false)return false;
	
	/*int nOrder1,nOrder2;
	nOrder1=GetOrderFromIndex(nLastDay);
	nOrder2=GetOrderFromIndex(nCurDay);
	if(nOrder2-nOrder1>32){//{GP_SPAN
		return false;
	}*/
	return true;
}
//123456
bool FindStringInString(const char * pSrc,char * pStr)
{
	char sTmp[32];	 
	//bool bFind;
	int i;
	
	//bFind=false;
	i=0;
	while(1){
		FindStringBySignOrder(pSrc,",",i, sTmp);
		if(strlen(sTmp)==0)return false;
		if(strcmp(pStr,sTmp)==0){
			return true;
		}
		i++;
	}
	return false;
}

int FindAllDirectoryCodes(char * pDir,const char * pDirFilter)
{
	int i;
	int nTotalCode=0;
	for(i=0;i<1024*32;i++){
		strcpy(CodeBuff[i],"");
		strcpy(PathBuff[i],"");
	}
	char rootDir[128];
	char strRet[1024];
	strcpy(rootDir,pDir);//"c:\\yloader\\data");
	strcpy(strRet,"");

	char fname[256];
    ZeroMemory(fname, 256);

    WIN32_FIND_DATA fd;
    ZeroMemory(&fd, sizeof(WIN32_FIND_DATA));

    HANDLE hSearch;
    char filePathName[256];
    char tmpPath[256];
    ZeroMemory(filePathName, 256);
    ZeroMemory(tmpPath, 256);

    strcpy(filePathName, rootDir);
    BOOL bSearchFinished = FALSE;
    if( filePathName[strlen(filePathName) -1] != '\\' )

    {
       strcat(filePathName, "\\");//自动在输入的文件目录下面加上“\”
    }
    strcat(filePathName, "*");//当前目录的全部子目录和文件
    hSearch = FindFirstFile(filePathName, &fd);
    //Is directory

    /*if( (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
       && strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") ) //第一次就找到目录 

    {
       strcpy(tmpPath, rootDir);
       strcat(tmpPath, fd.cFileName);
//       FindFileInDir(tmpPath, strRet);
    }
    else   if( strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") ) //第一次就找到文件
              {
                  sprintf(fname, "%s\n", fd.cFileName);
                  //strcat(strRet + strlen(strRet) , fname);//这个地方和网上的有差别
				  
              }
			  */
	gn_CodeBuff=0;
    while( !bSearchFinished )
    {
       if( FindNextFile(hSearch, &fd) )
       {
           if( (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
              && strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") )      
           {
			   
              strcpy(tmpPath, rootDir);
			  strcat(tmpPath, "\\");//这个地方网上的程序都没有写，会造成错误
              strcat(tmpPath, fd.cFileName);
              //FindFileInDir(tmpPath, strRet);
			  

			  if(FindStringInString(pDirFilter,fd.cFileName)==false)continue;
			  enum_path(tmpPath);
			  //i=0;
			 
					/*	if( strcmp(fd1.cFileName, ".") && strcmp(fd1.cFileName, "..") )
					 {
                         //sprintf(fname, "%s\n", fd1.cFileName); //切入点
                         
						 sprintf(CodeBuff[nTotalCode],"%s%\\%s",fd.cFileName, fd1.cFileName);
						 nTotalCode++;
*/





			  /*HANDLE hSearch1;
			  WIN32_FIND_DATA fd1;
			  BOOL bSearchFinished1 = FALSE;
			  char tmpPath1[256];
			  ZeroMemory(&fd1, sizeof(WIN32_FIND_DATA));

			 if( filePathName[strlen(tmpPath) -1] != '\\' )

			 {
                  strcat(tmpPath, "\\");
			 }
			 strcat(tmpPath, "*");

			 */

           }
           else   if( strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") )
                    {
						 if(FindStringInString(pDirFilter,fd.cFileName)==false)continue;

                         sprintf(fname, "%s\n", fd.cFileName); //切入点
                         //strcat(strRet + strlen(strRet), fname);//这个地方和网上的也有差别
						 strcpy(CodeBuff[nTotalCode],fd.cFileName);
						 //sprintf(CodeBuff[nTotalCode],"%s%c%s",fd.cFileName,"\\",fd.cFileName);
						 nTotalCode++;
                     }

       }
       else
       {
           if( GetLastError() == ERROR_NO_MORE_FILES )          //Normal Finished
           {
              bSearchFinished = TRUE;
           }
           else
              bSearchFinished = TRUE;     //Terminate Search
       }
    }
    FindClose(hSearch);
	nTotalCode=gn_CodeBuff;
	return nTotalCode;
}

int FindAllDirectoryCodes_old(char * pDir,char * pDirFilter)
{
	int i;
	int nTotalCode=0;
	for(i=0;i<1024*32;i++){
		strcpy(CodeBuff[i],"");
		strcpy(PathBuff[i],"");
	}
	char rootDir[128], strRet[1024];
	strcpy(rootDir,pDir);//"c:\\yloader\\data");
	strcpy(strRet,"");

	char fname[256];
    ZeroMemory(fname, 256);

    WIN32_FIND_DATA fd;
    ZeroMemory(&fd, sizeof(WIN32_FIND_DATA));

    HANDLE hSearch;
    char filePathName[256];
    char tmpPath[256];
    ZeroMemory(filePathName, 256);
    ZeroMemory(tmpPath, 256);

    strcpy(filePathName, rootDir);
    BOOL bSearchFinished = FALSE;
    if( filePathName[strlen(filePathName) -1] != '\\' )

    {
       strcat(filePathName, "\\");//自动在输入的文件目录下面加上“\”
    }
    strcat(filePathName, "*");//当前目录的全部子目录和文件
    hSearch = FindFirstFile(filePathName, &fd);
    //Is directory

    /*if( (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
       && strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") ) //第一次就找到目录 

    {
       strcpy(tmpPath, rootDir);
       strcat(tmpPath, fd.cFileName);
//       FindFileInDir(tmpPath, strRet);
    }
    else   if( strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") ) //第一次就找到文件
              {
                  sprintf(fname, "%s\n", fd.cFileName);
                  //strcat(strRet + strlen(strRet) , fname);//这个地方和网上的有差别
				  
              }
			  */
    while( !bSearchFinished )
    {
       if( FindNextFile(hSearch, &fd) )
       {
           if( (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
              && strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") )      
           {
			   
              strcpy(tmpPath, rootDir);
			  strcat(tmpPath, "\\");//这个地方网上的程序都没有写，会造成错误
              strcat(tmpPath, fd.cFileName);
              //FindFileInDir(tmpPath, strRet);
			  

			  if(FindStringInString(pDirFilter,fd.cFileName)==false)continue;
			 







			  HANDLE hSearch1;
			  WIN32_FIND_DATA fd1;
			  BOOL bSearchFinished1 = FALSE;
			  char tmpPath1[256];
			  ZeroMemory(&fd1, sizeof(WIN32_FIND_DATA));
			 if( filePathName[strlen(tmpPath) -1] != '\\' )

			 {
                  strcat(tmpPath, "\\");
			 }
			 strcat(tmpPath, "*");

			  hSearch1 = FindFirstFile(tmpPath, &fd1);
			  while( !bSearchFinished1 )
			  {
				 if( FindNextFile(hSearch1, &fd1) )
				 {
                     if( (fd1.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
                     && strcmp(fd1.cFileName, ".") && strcmp(fd1.cFileName, "..") )      
				         continue;
			         else   if( strcmp(fd1.cFileName, ".") && strcmp(fd1.cFileName, "..") )
					 {
                         //sprintf(fname, "%s\n", fd1.cFileName); //切入点
                         
						 sprintf(CodeBuff[nTotalCode],"%s%\\%s",fd.cFileName, fd1.cFileName);
						 nTotalCode++;
                     }
				 }
				 else
					 {
                        if( GetLastError() == ERROR_NO_MORE_FILES )          //Normal Finished
						{
                           bSearchFinished1 = TRUE;
						}
                        else
                        bSearchFinished1 = TRUE;     //Terminate Search
					 }

				 

              }

           }
           else   if( strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") )
                    {
						 if(FindStringInString(pDirFilter,fd.cFileName)==false)continue;

                         sprintf(fname, "%s\n", fd.cFileName); //切入点
                         //strcat(strRet + strlen(strRet), fname);//这个地方和网上的也有差别
						 strcpy(CodeBuff[nTotalCode],fd.cFileName);
						 //sprintf(CodeBuff[nTotalCode],"%s%c%s",fd.cFileName,"\\",fd.cFileName);
						 nTotalCode++;
                     }

       }
       else
       {
           if( GetLastError() == ERROR_NO_MORE_FILES )          //Normal Finished
           {
              bSearchFinished = TRUE;
           }
           else
              bSearchFinished = TRUE;     //Terminate Search
       }
    }
    FindClose(hSearch);

	return nTotalCode;
}


int FindAllDirectoryCodes1(char * pDir,char * pDirFilter)
{
	int i;
	int nTotalCode=0;
	for(i=0;i<1024*32;i++){
		strcpy(CodeBuff1[i],"");
		strcpy(PathBuff[i],"");
	}
	char rootDir[128], strRet[1024];
	strcpy(rootDir,pDir);//"c:\\yloader\\data");
	
	strcpy(strRet,"");

	char fname[256];
    ZeroMemory(fname, 256);

    WIN32_FIND_DATA fd;
    ZeroMemory(&fd, sizeof(WIN32_FIND_DATA));

    HANDLE hSearch;
    char filePathName[256];
    char tmpPath[256];
    ZeroMemory(filePathName, 256);
    ZeroMemory(tmpPath, 256);

    strcpy(filePathName, rootDir);
    BOOL bSearchFinished = FALSE;
    if( filePathName[strlen(filePathName) -1] != '\\' )

    {
       strcat(filePathName, "\\");//自动在输入的文件目录下面加上“\”
    }
    strcat(filePathName, "*");//当前目录的全部子目录和文件
    hSearch = FindFirstFile(filePathName, &fd);
    //Is directory

    
    while( !bSearchFinished )
    {
       if( FindNextFile(hSearch, &fd) )
       {
           if( (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
              && strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") )      
           {
			   
              strcpy(tmpPath, rootDir);
			  strcat(tmpPath, "\\");//这个地方网上的程序都没有写，会造成错误
              strcat(tmpPath, fd.cFileName);
              //FindFileInDir(tmpPath, strRet);
			  

			  if(FindStringInString(pDirFilter,fd.cFileName)==false)continue;
			 







			  HANDLE hSearch1;
			  WIN32_FIND_DATA fd1;
			  BOOL bSearchFinished1 = FALSE;
			  char tmpPath1[256];
			  ZeroMemory(&fd1, sizeof(WIN32_FIND_DATA));
			 if( filePathName[strlen(tmpPath) -1] != '\\' )

			 {
                  strcat(tmpPath, "\\");
			 }
			 strcat(tmpPath, "*");

			  hSearch1 = FindFirstFile(tmpPath, &fd1);
			  while( !bSearchFinished1 )
			  {
				 if( FindNextFile(hSearch1, &fd1) )
				 {
                     if( (fd1.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)
                     && strcmp(fd1.cFileName, ".") && strcmp(fd1.cFileName, "..") )      
				         continue;
			         else   if( strcmp(fd1.cFileName, ".") && strcmp(fd1.cFileName, "..") )
					 {
                         //sprintf(fname, "%s\n", fd1.cFileName); //切入点
                         
						 sprintf(CodeBuff1[nTotalCode],"%s%\\%s",fd.cFileName, fd1.cFileName);
						 nTotalCode++;
                     }
				 }
				 else
					 {
                        if( GetLastError() == ERROR_NO_MORE_FILES )          //Normal Finished
						{
                           bSearchFinished1 = TRUE;
						}
                        else
                        bSearchFinished1 = TRUE;     //Terminate Search
					 }

				 

              }

           }
           else   if( strcmp(fd.cFileName, ".") && strcmp(fd.cFileName, "..") )
                    {
						 if(FindStringInString(pDirFilter,fd.cFileName)==false)continue;

                         sprintf(fname, "%s\n", fd.cFileName); //切入点
                         //strcat(strRet + strlen(strRet), fname);//这个地方和网上的也有差别
						 strcpy(CodeBuff1[nTotalCode],fd.cFileName);
						 //sprintf(CodeBuff[nTotalCode],"%s%c%s",fd.cFileName,"\\",fd.cFileName);
						 nTotalCode++;
                     }

       }
       else
       {
           if( GetLastError() == ERROR_NO_MORE_FILES )          //Normal Finished
           {
              bSearchFinished = TRUE;
           }
           else
              bSearchFinished = TRUE;     //Terminate Search
       }
    }
    FindClose(hSearch);

	return nTotalCode;
}


void enum_path(char *cpath){    

 WIN32_FIND_DATA wfd;    
 HANDLE hfd;    
 char cdir[MAX_PATH];    
 char subdir[MAX_PATH];    
 int r;    
 GetCurrentDirectory(MAX_PATH,cdir);    
 SetCurrentDirectory(cpath);  
 
 int i,len;
 char cpath_buf[128],cpath_short[32];
 

 hfd = FindFirstFile("*.*",&wfd);    
 if(hfd!=INVALID_HANDLE_VALUE) {    
  do{    
   if(wfd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)    
   {    
    if(wfd.cFileName[0] != '.') {    
     // 合成完整路径名    
     sprintf(subdir,"%s\\%s",cpath,wfd.cFileName);    
     // 递归枚举子目录    
     enum_path(subdir);    
    }    
    }else{    

		strcpy(cpath_buf,cpath);
		len=strlen(cpath_buf);
		for(i=len;i>0;i--){
			if(cpath_buf[i]=='\\'){
				strcpy(cpath_short,cpath_buf+i+1);
				break;
			}
		}
		//sprintf(CodeBuff[gn_CodeBuff],"%s%\\%s",fd.cFileName, fd1.cFileName);
	   
		//sprintf(CodeBuff[gn_CodeBuff],"%s%\\%s",cpath, wfd.cFileName);
		char *p;
		if((p=strstr(wfd.cFileName,"."))!=NULL){
			*p='\0';
		}

		sprintf(CodeBuff[gn_CodeBuff],"%s%\\%s",cpath_short, wfd.cFileName);
		gn_CodeBuff++;
		//printf("%s\\%s\n",cpath,wfd.cFileName);    
		// 病毒可根据后缀名判断是    
		// 否要感染相应的文件    
    }    
   }while(r=FindNextFile(hfd,&wfd),r!=0);    
  }    
  SetCurrentDirectory(cdir);    

}
void AddBuyTraceByDirectory_SingleMethod(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter,bool bUseExcludeTmp)
{
//	TBaseMsgType MsgItem;
	int iRtn;
	//CString StrResult,StrBuf;
	//CMainView *pView;
	FILE * fp;

	bool bStart=true;

	char code[128];
	unsigned char * pTemp[4];
	unsigned char * pTemp1;
	int nLongTemp[4];
	int nLongTemp1;
	unsigned char buf[256];
	char buf1[256],resbuf[256];
	int i,j,nSend;
//	struct TOneDay OneDay[1500],OneDay1;	
	struct TStockOneDay OneStock[GP_LONG];//2048;
	//struct TStockOneDay gScene_SzzsIndex[GP_LONG];
	struct TStockOneDay OneStock1;
	
	int nTotal,nOrder;
	int nReal;
//	int nSysResultNum;
//	float nSysTotalProfit;
	static int nBase=600500;
	//int nStartDay,nEndDay;
	int nStartDay1,nEndDay1;
	
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int Aver20[GP_LONG];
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
	int ret;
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
	char rootDir[128];
	char strRet[1024];
	int nTotalCode=0;
	
	
	if(nStartDay>nEndDay)return;

	strShow.Format("Find All Directory Codes ...");
	SysDisplayMsg(strShow,false);
	
	//strcpy(rootDir,"c:\\yloader\\data");
	//nTotalCode=FindAllDirectoryCodes(rootDir,pDirFilter);
	
	strShow.Format("Start to Reset Memery ...");
	SysDisplayMsg(strShow,false);
//	goto line1;
	

/////////////->
	//如果过去有记录，则读入
	char filename[256];
	
	//int g_nAccountTraceNum_tmp;
	int nSize;
	//nSize=GP_RESMAX*sizeof(struct TAccountTrace);
	//memset(gAccountTrace_tmp,0,GP_RESMAX*sizeof(struct TAccountTrace));
	//memset(gAccountTrace_tmp,0,nSize);
	//g_nAccountTraceNum_tmp=0;

	/*sprintf(filename,"%s\\buy_trace_dayend_tmp.txt",gs_RecordPath);
	ResetTraceRecord_SysResult();
	MakeDayEndFileFromAllBuyTrace(filename,nOldEndDay); //借用gAccountTrace,后拷出

	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace_tmp[j]=gAccountTrace[j];
			
	}
	g_nAccountTraceNum_tmp=g_nAccountTraceNum;*/
	ResetTraceRecord_SysResult(); //!!!	

	strShow.Format("Start to Find Buy Trace ...");
	SysDisplayMsg(strShow,false);
//<-------------
	
	

//	pTemp[0]=new unsigned char[1024*8];
//	pTemp[1]=new unsigned char[1024*8];
//	pTemp[2]=new unsigned char[1024*8];
//	pTemp[3]=new unsigned char[1024*8];
//	pTemp1=new unsigned char[1024*24];



	//pView=(CMainView *)m_wndSplitter.GetPane(0,0);
	//pView->m_Result.SetWindowText("");
	
//	pView->m_Result.LineScroll(8,0);



//	nLongTemp1=0;
	
	
	nSellGap=16;

	nReal=0;
	nSysResultNum=0;
	nSysTotalProfit=0;
	


	
	
	
	



	int nTotalSz;
	
	

	nGap=1; //yjy verynew!!!

	//ResetTraceRecord_SysResult();

	int nStart,nEnd;
//	int nGap;
	HWND hwnd;
	int nFindDay=0;
	bool bInitIndexAlready;
	
	//sprintf(buf1,"comm\\%d_process_code.txt",g_nAnaPhrase);
	//sprintf(buf1,"comm\\%d_process_code.txt",g_nAnaPhrase);

	bInitIndexAlready=false;
	if(gb_ctrl_UseIndexAverPrice==true){
		for(i=0;i<GP_LONG;i++){
			gScene_SzzsIndex[i].close=0;
		}
	}


	fp=fopen(pResFile,"w");
	fprintf(fp,"start Record process_code\n");
	fclose(fp);

//	if(nAnaStep==0) goto MERGE1;

	
	bWriteResult=false;
	
	//清旧文件 要还原
	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].buygrade==10000)continue;//防止删去有用的旧法文件
		sprintf(buf1,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		DeleteFile(buf1);
		sprintf(buf1,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		DeleteFile(buf1);
	}

	
	
	char sCodeName[33];

	//1.按规则进行内循环	
	int nRuleNum;
	nRuleNum=-1;
	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].mode==89){
			i=0;
		}
		nSellGap=gScene_SellRule[num].sellgap;
		
		if(nSellGap==0){ //原为if(nSellGap==1){
			//strcpy(rootDir,"c:\\yloader\\data");
			//nTotalCode=FindAllDirectoryCodes(rootDir,gs_ctrl_UseStocksName1);
		}
		else {
			//strcpy(rootDir,"c:\\yloader\\data");
			sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
			nTotalCode=FindAllDirectoryCodes(rootDir,pDirFilter);//gs_ctrl_UseStocksName);
			
		}

		
		if(gScene_SellRule[num].buygrade==10000||gScene_SellRule[num].mode==0){
			continue;
		}
		nRuleNum=num;
		

		g_nAccountTraceNum=0; //用此代替即可
		nSysResultNum=0;
		nSysTotalProfit=0.0;

		nResultNum=0;
		nTotalProfit=0.0;
		nTotalProfit1=0.0;
		
		
		//2.股票代码第2层循环		
		
		for(nOrder=0;nOrder<nTotalCode;nOrder+=gn_ctrl_ScanGap){
			
			
		
			strcpy(code,CodeBuff[nOrder]);


			
			if(strcmp(gs_ctrl_ReadOnlyCode,"NULL")!=0&&strcmp(gs_ctrl_ReadOnlyCode,"null")!=0){
				if(strstr(code,gs_ctrl_ReadOnlyCode)==0){
					continue;
				}
			}

			/*if(strcmp(code,"NASDAQ\\MRGE.csv")!=0){
					i=0;
					//continue;
			}*/
		
		//else continue;

			strcpy(sCodeName,"NoName");
		
		


				
			if(strcmp(code,"126018")==0){//126018
				strShow=strShow;
			//continue;
			}
			if(bNeedRecord){
				sprintf(buf1,"%d",nOrder-1);
				WritePrivateProfileString ("Method", "CurCodeOrder",buf1, g_sSetupFile); 
			}

	

			iRtn=0;		
	
		
			memset(OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
			//nTotal=(*g_pGetDayDataFromLocal)(code,OneStock,nStartDay1,nEndDay1);
		//	nTotal=gScene_pCurStock->GetDayDataFromLocal(code,OneStock,nStartDay1,nEndDay1,false);
			char CodePath[128];
			float ret1;
		
			nTotal=GetDayDataFromFile(code,OneStock,0,nEndDay,false,rootDir);

			//OneStock[nTotal].close=0;		
			if (nTotal<=0)continue;
			/*ret1=(float)(OneStock[0].close)/OneStock[nTotal-1].close;
			if(ret1>10.0){
				continue;
			}*/
		

			//if(OneStock[nTotal-1].day==20140417)continue;

	
		
			
			//找起止日期位置

			if(OneStock[nTotal-1].day<nStartDay)continue;
		
	
			nStart=-1;
			for(i=0;i<nTotal;i++)		{
				if(OneStock[i].day>nStartDay){ nStart=i;break;} 
			}
			if(nStart==-1)continue;
		


			nEnd=nTotal-1;
			for(i=0;i<nTotal;i++){
				if(OneStock[i].day==nEndDay){ nEnd=i;break;}  
				if(OneStock[i].day>nEndDay){ nEnd=i-1;break;}  
			}

			if(nStart>nEnd)continue;

			//是否用open数据
//			int tmp1;
			/*for(i=0;i<nTotal;i++){



				if(g_bUseOpenPrice==true){
					if(OneStock[i+1].open!=0)OneStock[i].close_use=OneStock[i+1].open;	
					else OneStock[i].close_use=OneStock[i].close;
				}
				else {
					OneStock[i].close_use=OneStock[i].close;	
				}
			}*/


			strShow="";//!!!
			strShow.Format("Order=%d code=%s Start=%d End=%d ...",
					nOrder,code,OneStock[nStart].day,OneStock[nEnd].day);
			SysDisplayMsg(strShow,false);		


		

			//3.按日期进行
			//
			/*if(OneStock[nEnd].day==20150721){
				continue;
			}*/
			//bool bFindBefore;
			char codebuf[48];
			/*if(strcmp(code,"AMEX\\BZQ.csv")==0){
				i=0;
			}*/
			for(j=nStart;j<=nEnd;j++)	{	
				if(OneStock[j].day==20160303	){
						i=0;
				}

				/*if(bUseExcludeTmp==true){
					bFindBefore=false;
					for(i=0;i<g_nAccountTraceNum_tmp;i++){
						if(gAccountTrace_tmp[i].day!=OneStock[j].day)continue;

						sscanf(gAccountTrace_tmp[i].code,"%s",codebuf);
						if(strcmp(codebuf,code)==0){
							bFindBefore=true;
							break;
						}
					}
					if(bFindBefore==true){
						continue;
					}
				}*/

				if(gb_ctrl_UseIndexAverPrice==true){
					if(bInitIndexAlready==false){
						for(i=0;i<GP_LONG;i++){
							if(gScene_SzzsIndex[i].day==OneStock[j].day){
								gScene_SzzsIndex[i].close+=OneStock[j].close;
								break;
							}
						}
					}
				}
	
					pCurMethodFunc=gScene_SellRule[nRuleNum].pMethodFunc;

					//strShow.Format("Mode=%d,Step=%d,Gap=%d...",gScene_SellRule[num].mode,nAnaStep,nGap);
					//SysDisplayMsg(strShow,true);		
		
		
					nSelect=0;
					strShow="";
					//if(strcmp(code,"NASDAQ\\NEWP.csv")==0){
					//if(strcmp(code,"AMEX\\CTP.csv")==0){
					//if(strcmp(code,"NYSE\\END.csv")==0){
					/*if(strcmp(code,"NYSE\\DRL.csv")==0){
						i=0;
					}
					if(OneStock[j].day==20150220	){
						i=0;
					}*/
				
					//if(OneStock[j].volume<5000)continue;//0625
					//if(OneStock[j].close<2500)continue; //yjyyjy20121120
					gn_Value1=0.0;
					gn_Value2=0.0;

					ret=UnifyVerifyToday(code,OneStock,j,sErrBuf);
					if(ret<=0)continue;
					ret=UnifyVerifyHistory(code,OneStock,j,j+1,sErrBuf,gScene_SzzsIndex,gScene_nSzzsIndexTotal,nSellGap,gScene_SellRule[nRuleNum].mode,"Data");
					if(ret<=0)continue;

					/*ret1=(float)(OneStock[0].close)/OneStock[j].close;
					if(ret1>3.0){
						continue;
					}*/
			
					//if ((nMode=(*pCurMethodFunc)(code,OneStock,j,j+1))>0){	
					if ((nMode=(*pCurMethodFunc)(code,OneStock,j,nEnd))>0){	
						nSelect=gScene_SellRule[nRuleNum].mode;		
					}	

			

					if (nSelect==0)continue;

					//for(i=0;i<RULE_MAX;i++)	{
					//	if(gScene_SellRule[i].mode==nSelect)break;
					//}
				
					//OneStock[j+1].close=0;//确保无误!!!!!!!!!!极大错误！
					
					if(nMode!=10000){//如果nMode=10000将使用方法中的计算标准
						ret1=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;
						gn_Value1=ret1;
						GetAver(OneStock,Aver20,j,20);
						ret1=(float)(OneStock[j].close-Aver20[j])/Aver20[j];
						gn_Value2=ret1;
					}

					bool bGood;;
					bGood=ScanLaterForSell2AccountTrace(code,OneStock,j,nTotal, //1.use
						gScene_SellRule[nRuleNum].profit,gScene_SellRule[nRuleNum].escprofit,
						gScene_SellRule[nRuleNum].firstprofit,gScene_SellRule[nRuleNum].sellgap,nSelect,nMode,0);
					if(bGood==false){
						strShow.Format("Code=%s,Mode=%d,Date=%d Range=%.2f Error\n",
						code,nMode,OneStock[j].day,gAccountTrace[g_nAccountTraceNum].profitrange);
						SysDisplayResult(strShow,false);
						Sleep(500);
						continue;
					}

					//strShow.Format("Code=%s,Mode=%d,Date=%d\n",code,gScene_SellRule[num].mode,OneStock[j].day);
					//SysDisplayResult_Vir(strShow,false);

					if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)
					    nTotalProfit+=gAccountTrace[g_nAccountTraceNum].profitrange;//nSysTotalProfit;
					nTotalProfit1+=gn_Value1;
					nTotalProfit2+=gn_Value2;

					gAccountTrace[g_nAccountTraceNum].main_para=gn_Value1;
					gAccountTrace[g_nAccountTraceNum].second_para=gn_Value2;
				
					//123456
					
					sprintf(buf1,"Mode=%d Code=%s,Date=%d,SellPrice=%.2f Profit=%.3f; Total=%d Aver=%.3f main_para=%.3f Today20=%.3f,LastDay20=%.3f\n",
						gScene_SellRule[nRuleNum].mode,	
						code,gAccountTrace[g_nAccountTraceNum].day,
						gAccountTrace[g_nAccountTraceNum].sellprice,
						gAccountTrace[g_nAccountTraceNum].profitrange*100,
						nResultNum+1,(nTotalProfit/(nResultNum+1))*100,
						gAccountTrace[g_nAccountTraceNum].main_para,
						(nTotalProfit1/(nResultNum+1))*100,
						(nTotalProfit2/(nResultNum+2))*100);
					strShow=buf1; 
					SysDisplayResult(strShow,false);		
	
				
					g_nAccountTraceNum++;
				
					//g_nAccountTraceNum_tmp++;
					if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)
						nResultNum++;
				//nSysResultNum++;
					
					if(g_nAccountTraceNum%1000==0){
						sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
						WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
					}

		
			}		//日期循环
			
	
			
		}	//股票循环
			
		if(gb_ctrl_UseIndexAverPrice==true){
			if(bInitIndexAlready==false){
				bInitIndexAlready=true;
				if(nTotalCode!=0){
					for(i=0;i<GP_LONG;i++){
						gScene_SzzsIndex[i].close/=nTotalCode;
					}
				}
		
			}
		}
		int nDayBefore;

		/*sprintf(sWriteName,"%s\\buy_trace_new.txt",gs_RecordPath);
		//ResetTraceRecord_SysResult(); //!!!
		fp=fopen(sWriteName,"w");
		fprintf(fp,"%d\n",nEndDay);
		fclose(fp);*/

		//nDayBefore=GetPrevDayFromIndex(nEndDay,10);//只保留10天的记录
		OrganizeAccountTrace_ByDate(true);
		//必须先执行上面organize函数排完日期后, 才能做下一步的、按日期的Profit计算,最后把结果再写入Trace文件
		ReportMethodProfit_BeforeExchange(nStartDay);
		sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
		

	}//规则循环
	
	
	/*for(i=0;i<GP_LONG;i++){
						if(gScene_SzzsIndex[i].day==OneStock[j].day){
							gScene_SzzsIndex[i].close+=OneStock[j].close;
							break;
						}
					}	
	*/

	
}


void AddBuyTraceByDirectory_SingleMethod1(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter)
{
//	TBaseMsgType MsgItem;
	int iRtn;
	//CString StrResult,StrBuf;
	//CMainView *pView;
	FILE * fp;

	bool bStart=true;

	char code[128];
	unsigned char * pTemp[4];
	unsigned char * pTemp1;
	int nLongTemp[4];
	int nLongTemp1;
	unsigned char buf[256];
	char buf1[256],resbuf[256];
	int i,j,nSend;
//	struct TOneDay OneDay[1500],OneDay1;	
	struct TStockOneDay OneStock[GP_LONG];//2048;
	//struct TStockOneDay gScene_SzzsIndex[GP_LONG];
	struct TStockOneDay OneStock1;
	
	int nTotal,nOrder;
	int nReal;
//	int nSysResultNum;
//	float nSysTotalProfit;
	static int nBase=600500;
	//int nStartDay,nEndDay;
	int nStartDay1,nEndDay1;
	
	float nRealProfit,nRealEsc,nRealFirstProfit;
	//int Aver60[GP_LONG];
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
	int ret;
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
	char rootDir[128],rootDir1[128], strRet[1024];
	int nTotalCode=0;
	int nTotalCode1=0;
	
	if(nStartDay>nEndDay)return;

	strShow.Format("Find All Directory Codes ...");
	SysDisplayMsg(strShow,false);
	
	//strcpy(rootDir,"c:\\yloader\\data");
	//nTotalCode=FindAllDirectoryCodes(rootDir,pDirFilter);
	
	strShow.Format("Start to Reset Memery ...");
	SysDisplayMsg(strShow,false);
//	goto line1;
	

/////////////->
	//如果过去有记录，则读入
	char filename[256];
	
	int g_nAccountTraceNum_tmp;
	int nSize;
	//nSize=GP_RESMAX*sizeof(struct TAccountTrace);
	//memset(gAccountTrace_tmp,0,GP_RESMAX*sizeof(struct TAccountTrace));
	//memset(gAccountTrace_tmp,0,nSize);
	//g_nAccountTraceNum_tmp=0;

	/*sprintf(filename,"%s\\buy_trace_dayend_tmp.txt",gs_RecordPath);
	ResetTraceRecord_SysResult();
	MakeDayEndFileFromAllBuyTrace(filename,nOldEndDay); //借用gAccountTrace,后拷出

	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace_tmp[j]=gAccountTrace[j];
			
	}
	g_nAccountTraceNum_tmp=g_nAccountTraceNum;*/
	ResetTraceRecord_SysResult(); //!!!	

	strShow.Format("Start to Find Buy Trace ...");
	SysDisplayMsg(strShow,false);
//<-------------
	
	

//	pTemp[0]=new unsigned char[1024*8];
//	pTemp[1]=new unsigned char[1024*8];
//	pTemp[2]=new unsigned char[1024*8];
//	pTemp[3]=new unsigned char[1024*8];
//	pTemp1=new unsigned char[1024*24];



	//pView=(CMainView *)m_wndSplitter.GetPane(0,0);
	//pView->m_Result.SetWindowText("");
	
//	pView->m_Result.LineScroll(8,0);



//	nLongTemp1=0;
	
	
	nSellGap=16;

	nReal=0;
	nSysResultNum=0;
	nSysTotalProfit=0;
	


	
	
	
	



	int nTotalSz;
	
	

	nGap=1; //yjy verynew!!!

	//ResetTraceRecord_SysResult();

	int nStart,nEnd;
//	int nGap;
	HWND hwnd;
	int nFindDay=0;
	bool bInitIndexAlready;
	
	//sprintf(buf1,"comm\\%d_process_code.txt",g_nAnaPhrase);
	//sprintf(buf1,"comm\\%d_process_code.txt",g_nAnaPhrase);

	bInitIndexAlready=false;
	if(gb_ctrl_UseIndexAverPrice==true){
		for(i=0;i<GP_LONG;i++){
			gScene_SzzsIndex[i].close=0;
		}
	}


	fp=fopen(pResFile,"w");
	fprintf(fp,"start Record process_code\n");
	fclose(fp);

//	if(nAnaStep==0) goto MERGE1;

	
	bWriteResult=false;
	
	//清旧文件 要还原
	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].buygrade==10000)continue;//防止删去有用的旧法文件
		sprintf(buf1,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		DeleteFile(buf1);
		sprintf(buf1,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		DeleteFile(buf1);
	}

	
	
	char sCodeName[33];

	//1.按规则进行内循环	
	int nRuleNum;
	nRuleNum=-1;
	bool bFirstFinish;
	int nDiffNum;

	bFirstFinish=false;
	nDiffNum=0;
	FILE * fp1;
	fp1=fopen("c:\\yloader\\symbols\\compare.txt","w");

	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].mode==89){
			i=0;
		}
		nSellGap=gScene_SellRule[num].sellgap;
		
		if(nSellGap==0){ //原为if(nSellGap==1){
			//strcpy(rootDir,"c:\\yloader\\data");
			//nTotalCode=FindAllDirectoryCodes(rootDir,gs_ctrl_UseStocksName1);
		}
		else {
			//strcpy(rootDir,"c:\\yloader\\data");
			sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
			nTotalCode=FindAllDirectoryCodes(rootDir,pDirFilter);//gs_ctrl_UseStocksName);
			strcpy(rootDir1,"c:\\yloader\\data1");
			nTotalCode1=FindAllDirectoryCodes1(rootDir1,pDirFilter);
		}

		
		if(gScene_SellRule[num].buygrade==10000||gScene_SellRule[num].mode==0){
			continue;
		}
		nRuleNum=num;
		

		g_nAccountTraceNum=0; //用此代替即可
		nSysResultNum=0;
		nSysTotalProfit=0.0;

		nResultNum=0;
		nTotalProfit=0.0;
		nTotalProfit1=0.0;
		
		
		//2.股票代码第2层循环		
		
		for(nOrder=0;nOrder<nTotalCode;nOrder+=gn_ctrl_ScanGap){
			
			bool bFind1;
			bFind1=false;
			for(i=0;i<nTotalCode1;i+=gn_ctrl_ScanGap){
				if(strcmp(CodeBuff[nOrder],CodeBuff1[i])==0){
					bFind1=true;
					break;}
			}
			if(bFind1==true)continue;
		
			if(bFirstFinish==false){
				nDiffNum++;
				fprintf(fp1,"%s\n",CodeBuff[nOrder]);

			}

			strcpy(code,CodeBuff[nOrder]);


			if(strcmp(code,"600489.ss.csv")==0){
					i=0;
			}
			if(strcmp(code,"AZR.to.csv")==0){
					i=0;
			}

			if(strcmp(code,"NASDAQ\\MRGE.csv")!=0){
					i=0;
					//continue;
			}
		
		//else continue;

			strcpy(sCodeName,"NoName");
		
		


				
			if(strcmp(code,"126018")==0){//126018
				strShow=strShow;
			//continue;
			}
			if(bNeedRecord){
				sprintf(buf1,"%d",nOrder-1);
				WritePrivateProfileString ("Method", "CurCodeOrder",buf1, g_sSetupFile); 
			}

	

			iRtn=0;		
	
		
			memset(OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
			//nTotal=(*g_pGetDayDataFromLocal)(code,OneStock,nStartDay1,nEndDay1);
		//	nTotal=gScene_pCurStock->GetDayDataFromLocal(code,OneStock,nStartDay1,nEndDay1,false);
			char CodePath[128];
			float ret1;
		
			nTotal=GetDayDataFromFile(code,OneStock,0,nEndDay,false,rootDir);

			//OneStock[nTotal].close=0;		
			if (nTotal<=0)continue;
			/*ret1=(float)(OneStock[0].close)/OneStock[nTotal-1].close;
			if(ret1>10.0){
				continue;
			}*/
		
			//if(OneStock[nTotal-1].day==20140417)continue;

	
		
			
			//找起止日期位置

			if(OneStock[nTotal-1].day<nStartDay)continue;
		
	
			nStart=-1;
			for(i=0;i<nTotal;i++)		{
				if(OneStock[i].day>nStartDay){ nStart=i;break;} 
			}
			if(nStart==-1)continue;
		


			nEnd=nTotal-1;
			for(i=0;i<nTotal;i++){
				if(OneStock[i].day==nEndDay){ nEnd=i;break;}  
				if(OneStock[i].day>nEndDay){ nEnd=i-1;break;}  
			}

			if(nStart>nEnd)continue;

			//是否用open数据
//			int tmp1;
			for(i=0;i<nTotal;i++){
				
				/*OneStock[i].close=100000-OneStock[i].close;
				OneStock[i].open=100000-OneStock[i].open;
				tmp1=OneStock[i].max;
				OneStock[i].max=100000-OneStock[i].min;
				OneStock[i].min=100000-tmp1;*/
				/*if(g_bUseOpenPrice==true){ //针对国内的时差，用第二天的open 来模拟前一天的close
					if(OneStock[i+1].open!=0){
						OneStock[i].close_use=OneStock[i+1].open;	
					}
					else OneStock[i].close_use=OneStock[i].close;
				}
				else {
					OneStock[i].close_use=OneStock[i].close;	
				}*/
			}


			strShow="";//!!!
			strShow.Format("Order=%d code=%s Start=%d End=%d ...",
					nOrder,code,OneStock[nStart].day,OneStock[nEnd].day);
			SysDisplayMsg(strShow,false);		


		

			//3.按日期进行
			//
			/*if(OneStock[nEnd].day==20150721){
				continue;
			}*/
			for(j=nStart;j<=nEnd;j++)	{	
				//if(OneStock[j].day==20140529	){
				//		i=0;
				//}

				if(gb_ctrl_UseIndexAverPrice==true){
					if(bInitIndexAlready==false){
						for(i=0;i<GP_LONG;i++){
							if(gScene_SzzsIndex[i].day==OneStock[j].day){
								gScene_SzzsIndex[i].close+=OneStock[j].close;
								break;
							}
						}
					}
				}
	
					pCurMethodFunc=gScene_SellRule[nRuleNum].pMethodFunc;

					//strShow.Format("Mode=%d,Step=%d,Gap=%d...",gScene_SellRule[num].mode,nAnaStep,nGap);
					//SysDisplayMsg(strShow,true);		
		
		
					nSelect=0;
					strShow="";
					//if(strcmp(code,"NASDAQ\\NEWP.csv")==0){
					//if(strcmp(code,"AMEX\\CTP.csv")==0){
					//if(strcmp(code,"NYSE\\END.csv")==0){
					if(strcmp(code,"NYSE\\DRL.csv")==0){
						i=0;
					}
					if(OneStock[j].day==20150220	){
						i=0;
					}
				
					//if(OneStock[j].volume<5000)continue;//0625
					//if(OneStock[j].close<2500)continue; //yjyyjy20121120
					gn_Value1=0.0;
					gn_Value2=0.0;

					ret=UnifyVerifyToday(code,OneStock,j,sErrBuf);
					if(ret<=0)continue;
					ret=UnifyVerifyHistory(code,OneStock,j,j+1,sErrBuf,gScene_SzzsIndex,gScene_nSzzsIndexTotal,nSellGap,gScene_SellRule[nRuleNum].mode,"");
					if(ret<=0)continue;

					/*ret1=(float)(OneStock[0].close)/OneStock[j].close;
					if(ret1>3.0){
						continue;
					}*/
			
					//if ((nMode=(*pCurMethodFunc)(code,OneStock,j,j+1))>0){	
					if ((nMode=(*pCurMethodFunc)(code,OneStock,j,nEnd))>0){	
						nSelect=gScene_SellRule[nRuleNum].mode;		
					}	

			

					if (nSelect==0)continue;

					//for(i=0;i<RULE_MAX;i++)	{
					//	if(gScene_SellRule[i].mode==nSelect)break;
					//}
				
					//OneStock[j+1].close=0;//确保无误!!!!!!!!!!极大错误！
				
					bool bGood;;
					bGood=ScanLaterForSell2AccountTrace(code,OneStock,j,nTotal, //1.use
						gScene_SellRule[nRuleNum].profit,gScene_SellRule[nRuleNum].escprofit,
						gScene_SellRule[nRuleNum].firstprofit,gScene_SellRule[nRuleNum].sellgap,nSelect,nMode,0);
					if(bGood==false){
						strShow.Format("Code=%s,Mode=%d,Date=%d Range=%.2f Error\n",
						code,nMode,OneStock[j].day,gAccountTrace[g_nAccountTraceNum].profitrange);
						SysDisplayResult(strShow,false);
						Sleep(500);
						continue;
					}

					//strShow.Format("Code=%s,Mode=%d,Date=%d\n",code,gScene_SellRule[num].mode,OneStock[j].day);
					//SysDisplayResult_Vir(strShow,false);

					if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)
						nTotalProfit+=gAccountTrace[g_nAccountTraceNum].profitrange;//nSysTotalProfit;
					nTotalProfit1+=gn_Value1;
					nTotalProfit2+=gn_Value2;

					gAccountTrace[g_nAccountTraceNum].main_para=gn_Value1;
					gAccountTrace[g_nAccountTraceNum].second_para=gn_Value2;
			
//					gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank=OneStock[j+1].aver20_3_minus_rank;
				//	gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp=OneStock[j+1].aver20_3_minus_rank_opp;

				
					//123456
					
					sprintf(buf1,"Mode=%d Code=%s,Date=%d,SellPrice=%.2f Profit=%.3f; Total=%d Aver=%.3f main_para=%.3f Today20=%.3f,LastDay20=%.3f\n",
						gScene_SellRule[nRuleNum].mode,	
						code,gAccountTrace[g_nAccountTraceNum].day,
						gAccountTrace[g_nAccountTraceNum].sellprice,
						gAccountTrace[g_nAccountTraceNum].profitrange*100,
						nResultNum+1,(nTotalProfit/(nResultNum+1))*100,
						gAccountTrace[g_nAccountTraceNum].main_para,
						(nTotalProfit1/(nResultNum+1))*100,
						(nTotalProfit2/(nResultNum+2))*100);
					strShow=buf1; 
					SysDisplayResult(strShow,false);		
	
				
					g_nAccountTraceNum++;
					//g_nAccountTraceNum_tmp++;
					if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)
						nResultNum++;
				//nSysResultNum++;
					
					if(g_nAccountTraceNum%1000==0){
						sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
						WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
					}

		
			}		//日期循环
			
	
			
		}	//股票循环
			
		if(gb_ctrl_UseIndexAverPrice==true){
			if(bInitIndexAlready==false){
				bInitIndexAlready=true;
				if(nTotalCode!=0){
					for(i=0;i<GP_LONG;i++){
						gScene_SzzsIndex[i].close/=nTotalCode;
					}
				}
		
			}
		}
		bFirstFinish=true;



		int nDayBefore;

		/*sprintf(sWriteName,"%s\\buy_trace_new.txt",gs_RecordPath);
		//ResetTraceRecord_SysResult(); //!!!
		fp=fopen(sWriteName,"w");
		fprintf(fp,"%d\n",nEndDay);
		fclose(fp);*/

		//nDayBefore=GetPrevDayFromIndex(nEndDay,10);//只保留10天的记录
		OrganizeAccountTrace_ByDate(true);
		ReportMethodProfit_BeforeExchange(nStartDay);
		sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
		

	}//规则循环
	
	
	/*for(i=0;i<GP_LONG;i++){
						if(gScene_SzzsIndex[i].day==OneStock[j].day){
							gScene_SzzsIndex[i].close+=OneStock[j].close;
							break;
						}
					}	
	*/
	fprintf(fp1,"Total Diff=%d\n",nDiffNum);
	fclose(fp1);
	
}

//struct TStockOneDay ** gStockAll=new struct TStockOneDay * [GP_MAX];
extern struct TStockOneDay ** gDateAll;//=new struct TStockOneDay * [GP_LONG];


//struct TStockOneDayScript Stock1[2048];
VARIANT vFlavors[2048];
extern int gn_TotalDirectoryCode;

struct TStockOneDay afx_OneStock_Bak[GP_LONG], afx_OneStock_Opp_Bak[GP_LONG];
struct TStockOneDay afx_OneStock[GP_LONG];//,afx_OneStock_Bak[GP_LONG];//2048;
struct TStockOneDay afx_OneStock_Opp[GP_LONG];
void AddBuyTraceByDirectory_AllMethod(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter)
{
//	TBaseMsgType MsgItem;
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
	float nTotalBuyPrice=0.0,nTotalSellPrice=0.0;
//	int nAnaStep;
	int m,pos1=0,pos2=0;
	int nSpan=GP_SPAN;//125;
	int nTraceCount;
	char sWriteName[128];
	float nTotalWinSzzsProfit=0.0;
	char rootDir[128];
	//char strRet[1024];
	int nTotalCode=0;
	
	
	if(nStartDay>nEndDay)return;
	

	strShow.Format("Find All Directory Codes ...");
	SysDisplayMsg(strShow,false);
	
	//strcpy(rootDir,"c:\\yloader\\data");
	//nTotalCode=FindAllDirectoryCodes(rootDir,pDirFilter);
	
	strShow.Format("Start to Reset Memery ...");
	SysDisplayMsg(strShow,false);
//	goto line1;
	

/////////////->
	//如果过去有记录，则读入
	char filename[256];
	
//	int g_nAccountTraceNum_tmp;
	int nSize;
	//nSize=GP_RESMAX*sizeof(struct TAccountTrace);
	//memset(gAccountTrace_tmp,0,GP_RESMAX*sizeof(struct TAccountTrace));
	//memset(gAccountTrace_tmp,0,nSize);
	//g_nAccountTraceNum_tmp=0;

	/*sprintf(filename,"%s\\buy_trace_dayend_tmp.txt",gs_RecordPath);
	ResetTraceRecord_SysResult();
	MakeDayEndFileFromAllBuyTrace(filename,nOldEndDay); //借用gAccountTrace,后拷出

	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace_tmp[j]=gAccountTrace[j];
			
	}
	g_nAccountTraceNum_tmp=g_nAccountTraceNum;*/
	ResetTraceRecord_SysResult(); //!!!	

	strShow.Format("Start to Find Buy Trace ...");
	SysDisplayMsg(strShow,false);
//<-------------
	
	

//	pTemp[0]=new unsigned char[1024*8];
//	pTemp[1]=new unsigned char[1024*8];
//	pTemp[2]=new unsigned char[1024*8];
//	pTemp[3]=new unsigned char[1024*8];
//	pTemp1=new unsigned char[1024*24];



	//pView=(CMainView *)m_wndSplitter.GetPane(0,0);
	//pView->m_Result.SetWindowText("");
	
//	pView->m_Result.LineScroll(8,0);



//	nLongTemp1=0;
	
	
	nSellGap=16;

	nReal=0;
	nSysResultNum=0;
	nSysTotalProfit=0;
	

	int nTotalSz;
	
	

	nGap=1; //yjy verynew!!!

	//ResetTraceRecord_SysResult();

	int nStart,nEnd;
//	int nGap;
	HWND hwnd;
	int nFindDay=0;
	bool bInitIndexAlready;
	
	//sprintf(buf1,"comm\\%d_process_code.txt",g_nAnaPhrase);
	//sprintf(buf1,"comm\\%d_process_code.txt",g_nAnaPhrase);

	bInitIndexAlready=false;
	if(gb_ctrl_UseIndexAverPrice==true){
		for(i=0;i<GP_LONG;i++){
			gScene_SzzsIndex[i].close=0;
		}
	}


	fp=fopen(pResFile,"w");
	fprintf(fp,"start Record process_code\n");
	fclose(fp);

//	if(nAnaStep==0) goto MERGE1;

	
	bWriteResult=false;
	
	//清旧文件 要还原
	/*for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].buygrade==10000)continue;//防止删去有用的旧法文件
		sprintf(buf1,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		DeleteFile(buf1);
		sprintf(buf1,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		DeleteFile(buf1);
	}
*/
	
	
	char sCodeName[33];

//	strcpy(rootDir,"c:\\yloader\\data");
	//sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);

	
	sprintf(rootDir,"%s",gs_ctrl_StockPath);
	//strcpy(pDirFilter,"Data,Pairs");
	
	nTotalCode=FindAllDirectoryCodes(rootDir,"Data");//gs_Filter);//pDirFilter);
	gn_TotalDirectoryCode=nTotalCode;


	
	int nRuleNum;

	float nStockValueToday;
	int nStockNumToday;

	nStockValueToday=0.0;
	nStockNumToday=0;


	
	g_nAccountTraceNum=0; //用此代替即可
	nSysResultNum=0;
	nSysTotalProfit=0.0;

	nResultNum=0;
	nTotalProfit=0.0;
	nTotalBuyPrice=0.0;
	nTotalSellPrice=0.0;

	nTotalProfit1=0.0;

	char showbuf[128];
//		sprintf(showbuf,"666 now index total=%d",gScene_nSzzsIndexTotal);
	//	AfxMessageBox(showbuf);
	

/*
	HRESULT hr = CoInitialize(NULL);
IScriptControlPtr pScriptControl(__uuidof(ScriptControl));
pScriptControl->Language = "JavaScript";
//pScriptControl->AllowUI = TRUE;
fstream file;
file.open( "I:\\All_VC_Study\\MFC宏脚本MsScript控件\\ScriptDemo\\test.js" );
string   strFileContent, strTemp;
char szTemp[1024]="";
char cmd[1024];
do
{
   file.read(szTemp, 1024);
   strFileContent.append( szTemp );
   memset( szTemp, 0, 1024 );
}
while ( !file.fail() );
file.close();
pScriptControl->AddCode(strFileContent.c_str());
sprintf(cmd,"%s","main(4,6)");
//VARIANT A = pScriptControl->Eval("main(4,6);");
VARIANT A = pScriptControl->Eval(cmd);
int iRet = A.intVal;
*/
/*	HRESULT hr = CoInitialize(NULL);
	IScriptControlPtr pScriptControl(__uuidof(ScriptControl));
	LPSAFEARRAY psa; //SAFEARRAY *psa;
	SAFEARRAYBOUND rgsabound[1] ;//      = { 10, 0 }; // 10 elements, 0-based
				pScriptControl->Language = "JScript";
				pScriptControl->AllowUI = TRUE;
				//_bstr_t exp = L"1+2+3";
				//_variant_t outpar = pScriptControl->Eval(exp);
				//_variant_t outpar = pScriptControl->ExecuteStatement(exp);

				fstream file;
				file.open( "I:\\All_VC_Study\\MFC宏脚本MsScript控件\\ScriptDemo\\test.js" );
				string   strFileContent, strTemp;

				char szTemp[4196]="";
				do
				{
					file.read(szTemp, 4196);
					strFileContent.append( szTemp );
					memset( szTemp, 0, 4196 );
				}
				while ( !file.fail() );
				file.close();
				

				pScriptControl->AddCode(strFileContent.c_str());*/
	
/*****生成日期排序文件开始--------------->**********/

	int nDateOrder;
	char filename1[128];
	FILE * fp1;

	char buff[128];
	char otherbuf[128];
	int len;
	int nReadOrder;
	int Aver10[GP_LONG];
//	int nAnotherStartDay=0;
	float ret;
	
	

			if(gb_ctrl_UseRankingMode==false)goto line_init_ok;	

//	InitialDateRank(nEndDay,rootDir); 20221212屏蔽



//	ret=nGetTotalSzzsMinusByDate(nEndDay);

	/*
	///for(j=0;j<gScene_nSzzsIndexTotal;j++){
	//	gScene_SzzsIndex[j].szzs_close=0;
	//}/
	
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
		gDateAll[j]=NULL;
	}
	for(j=0;j<gScene_nSzzsIndexTotal;j++){
		gScene_SzzsIndex[j].szzs_close=0;
		gDateAll[j]=new struct TStockOneDay[GP_MAX]; //原为GP_MAX 2017
		i=GP_MAX;
		memset(gDateAll[j],0,sizeof(struct TStockOneDay)*GP_MAX); //原为GP_MAX 2017
		if(j%100==0){
			strShow.Format("Reset Date=%d ...",gScene_SzzsIndex[j].day);
			SysDisplayMsg(strShow,false);
		}

		for(i=0;i<nTotalCode;i++){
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
	}

	strShow.Format("Reset System Date Rank Buffer finish!");
	SysDisplayMsg(strShow,false);
	
	Sleep(1000);
//	return;
if(gb_ctrl_UseRankingMode==false)goto line_init_ok;
	

	//2.先预读date目录，判断哪些日期需要生成文件,目前以目录Day1的生成情况(bRank值)为准进行日期判断
	bool bInitAll,bRet;
	bInitAll=true;


	for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){
		//if(gb_ctrl_ScanAllDate==false){
		if(gScene_SzzsIndex[nDateOrder].day<gScene_nExchangeStartDate-gn_ctrl_StockMinLength)continue;
		//}

		if(gScene_SzzsIndex[nDateOrder].day==20180202){
			i=0;
		}
		if(nDateOrder%10==0){
			strShow="";//!!!
			strShow.Format("Read Date file, Date=%d...",gScene_SzzsIndex[nDateOrder].day);
			SysDisplayMsg(strShow,false);
		}
		
		bRet=ReadDayMinusRank(nDateOrder);//影响bRank的值
		if(bRet==false){
			bInitAll=false;	
			continue;
		}
		if(gb_ctrl_UseDayExtMinusRanking==true)
			ReadDayExtMinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseDay6MinusRanking==true)
			ReadDay6MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseAver20MinusRanking==true)
			ReadAver20MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseAver20_3MinusRanking==true)
			ReadAver20_3_MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseUpdownRanking==true)
			ReadUpdownRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseTestRanking==true)
			ReadTestRank(nDateOrder,nTotalCode);

		

	}	
		

	
	
	
	
//	gb_ctrl_OnlyMakeNewRanking=false;
	//if(gb_ctrl_OnlyMakeNewRanking==true)bInitAll=false;//加入新功能
	if(bInitAll==true){
			strShow="";//!!!
			strShow.Format("All stock day profit caculated");
			Sleep(1000);
			SysDisplayMsg(strShow,false);
		goto line_init_ok;
	}
	
	
	//3.只要有一天没有初始化，就按代码读入各股票数据,开始生成相应新日期数据
	strShow="";//!!!
	strShow.Format("Not all stock day profit caculated, need to load file and caculate...",
		nOrder,code);
	Sleep(1000);
	SysDisplayMsg(strShow,false);

	for(nOrder=0;nOrder<nTotalCode;nOrder++){
			
		
		strcpy(code,CodeBuff[nOrder]);
		if(strstr(code,"NASDAQ\\CYCC.csv")!=0){
			i=0;
		}

		strcpy(sCodeName,"NoName");
		iRtn=0;		
		memset(OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
		for(j=1;j<=nTotal-1;j++){
			afx_OneStock[j].day=21991231;
		}
		char CodePath1[128];
		float ret1;
		
		
		sprintf(CodePath1,"Data\\%s",code);
			
		
		nTotal=GetDayDataFromFileFaster(CodePath1,OneStock,0,nEndDay,false,rootDir,0);
		if (nTotal<=0)continue;

		
		//gStockAll[nOrder]=new struct TStockOneDay[GP_LONG];

		//int tmp1;
		//for(i=0;i<nTotal;i++){
		//		afx_OneStock[i].close=100000-afx_OneStock[i].close;
		//		afx_OneStock[i].open=100000-afx_OneStock[i].open;
		//		tmp1=afx_OneStock[i].max;
		//		afx_OneStock[i].max=100000-afx_OneStock[i].min;
		//		afx_OneStock[i].min=100000-tmp1;
		//}

		//4.按日期进行第二层循环,并将每天计算结果及时融入每个日期指针中
		
		
		GetAver(OneStock,Aver10,nTotal-1,20);
		
		float ret,ret2,ret0;
		float money1;
		float min_profit,max_profit;

		for(j=0;j<nTotal;j++)	{
			//if(gb_ctrl_ScanAllDate==false){
			//	if(afx_OneStock[j].day<=gScene_nExchangeLastDate){
			//		continue;
			//	}
			//}

			if(afx_OneStock[j].day==20160425){
				i=0;
			}

			ret0=0.0;
			money1=(float)(afx_OneStock[j].close/1000)*afx_OneStock[j].volume;
			if(money1>2500000.00)ret0=-10.0;

			//ret0=0.0;
			afx_OneStock[j].today_profit=0.0;
			if(j==0)afx_OneStock[0].today_profit=0.0;
			else{
				if(afx_OneStock[j-1].close!=0){
					ret1=(float)(afx_OneStock[j].close-afx_OneStock[j-1].close)/afx_OneStock[j-1].close;//计算每日盈亏
				 	afx_OneStock[j].today_profit=ret1;
				}
			}
			
			afx_OneStock[j].today_ext_profit=0.0;
			if(j==0)afx_OneStock[0].today_ext_profit=0.0;
			else{
				if(afx_OneStock[j-1].close!=0){
					ret1=(float)(afx_OneStock[j].close-afx_OneStock[j-1].close)/afx_OneStock[j-1].close;//计算每日盈亏
				 	afx_OneStock[j].today_ext_profit=ret1+ret0;
				}
			}

			afx_OneStock[j].day6_profit=0.0;
			if(j<6)afx_OneStock[0].day6_profit=0.0;
			else{
				//ret1=(float)(afx_OneStock[j].close-afx_OneStock[j-6].close)/afx_OneStock[j-6].close;//计算每日盈亏
				
				//if(ret1<0.001&&ret1>0.0)ret1=0.001; //进行精度取舍
				//if(ret1>-0.001&&ret1<0.0)ret1=-0.001;
			//	if(money1>2500000.00&&ret1>0.0)ret0=10.0;
			//	if(money1>2500000.00&&ret1<0.0)ret0=-10.0;
				if(afx_OneStock[j-6].close!=0){
					ret1=(float)(afx_OneStock[j].close-afx_OneStock[j-6].close)/afx_OneStock[j-6].close;//7
					//money1=(((float)afx_OneStock[j].close/1000)*afx_OneStock[j].volume*ret1)/10000000;

					afx_OneStock[j].day6_profit=ret1;
				};
			}

			afx_OneStock[j].aver20_profit=0.0;
			if(j<19)afx_OneStock[j].aver20_profit=0.0;
			else{
				if(Aver10[j]!=0){
					ret1=(float)(afx_OneStock[j].close-Aver10[j])/Aver10[j];		
					afx_OneStock[j].aver20_profit=ret1;
				}
			}

			afx_OneStock[j].aver20_3_profit=0.0;
			if(j<22)afx_OneStock[j].aver20_3_profit=0.0;
			else{
				ret1=0.0;
				for(i=0;i<3;i++){
					ret2=0.0;  
					if(Aver10[j-i]!=0){
						ret2=(float)(afx_OneStock[j-i].close-Aver10[j-i])/Aver10[j-i];		
					}
					ret1+=ret2;
				}
				ret1=ret1/3;
			
				afx_OneStock[j].aver20_3_profit=ret1;
			}

			min_profit=0.0;
			max_profit=0.0;

			afx_OneStock[j].updown_profit=0.0;
			if(j<5)afx_OneStock[j].updown_profit=0.0;
			else{
				for(i=1;i<=5;i++){
					ret=0.0;
					if(afx_OneStock[j-i].close!=0){
						ret=(float)(afx_OneStock[j].close-afx_OneStock[j-i].close)/afx_OneStock[j-i].close;
					}
					if(ret>max_profit)max_profit=ret;
					if(ret<min_profit)min_profit=ret;
				}
				if((max_profit>0.0&&min_profit>0.0)||
					(max_profit<0.0&&min_profit<0.0))afx_OneStock[j].updown_profit=0.0;
				else{
					if(max_profit+min_profit>0.0)afx_OneStock[j].updown_profit=min_profit;
					else afx_OneStock[j].updown_profit=-max_profit;
				}
			}

			afx_OneStock[j].order=nOrder;
		}
		//以gScene_nSzzsIndex的日期来组织，将个股计算结果按日期打散后融入，但此时个股只是按目录读的顺序来排
		for(j=0;j<gScene_nSzzsIndexTotal;j++){ 
			//
			for(i=0;i<nTotal;i++){
				if(afx_OneStock[i].day==20150626){
					i=0;
				}
				
				if(gScene_SzzsIndex[j].bRank==false){
					gDateAll[j][nOrder].order=nOrder;
				}
				if(afx_OneStock[i].day==gScene_SzzsIndex[j].day&&gScene_SzzsIndex[j].bRank==false){
					gDateAll[j][nOrder]=afx_OneStock[i]; //关键点!!!
					gDateAll[j][nOrder].order=nOrder; //关键点!!!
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


		if(gScene_SzzsIndex[nDateOrder].bRank==true)continue;

		MakeDayMinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseDayExtMinusRanking==true)
			MakeDayExtMinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseDay6MinusRanking==true)
			MakeDay6MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseAver20MinusRanking==true)
			MakeAver20MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseAver20_3MinusRanking==true)
			MakeAver20_3_MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseUpdownRanking==true)
			MakeUpdownRank(nDateOrder,nTotalCode);

		//当日重新按Code的顺序再排序
		for(j=0;j<nTotalCode;j++){ //GP_MAX
			for(i=j+1;i<nTotalCode;i++){ //GP_MAX
				if(gDateAll[nDateOrder][i].order<gDateAll[nDateOrder][j].order){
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
*/	

	
/********<--------生成日期排序文件结束*************/


	

//if(gb_ctrl_OnlyMakeNewRanking==true)return ;
		
line_init_ok:		
	//1.股票代码第一层循环		
	

	float nValue;
	bool bPairTrade;
	char sCurSource[32];
	char real_code[64];
	char DirectoryBuffer[1024] = {'\0'};
	
	//重新读入
	
//	GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
			//	sprintf(DirectoryBuffer,"%s,ccc,gScene_nSzzsIndexTotal=%d",DirectoryBuffer,gScene_nSzzsIndexTotal);
			//	AfxMessageBox(DirectoryBuffer);
char sBacktestListFile[128];
FILE * fp_backtest;
int nListNum;
	sprintf(sBacktestListFile,"%s\\..\\BackTest\\BackTestList_Res.csv",gs_ctrl_StockPath);//gs_SymbolPath);
	fp_backtest=fopen(sBacktestListFile,"w");
	nListNum=0;
	

	int nCodeOrder;

for(nCodeOrder=0;nCodeOrder<gn_TotalDirectoryCode;nCodeOrder+=gn_ctrl_ScanGap){//2020 yjyyjy
	//for(nOrder=0;nOrder<nTotalCode;nOrder+=gn_ctrl_ScanGap){
		//if(nOrder%6!=3)continue;
		strcpy(code,CodeBuff[nCodeOrder]);
		GetRealCode(code,real_code);

		if(strstr(code,"CIFS")!=0){
				i=0;
		}

		if(strcmp(gs_ctrl_ReadOnlyCode,"NULL")!=0&&strcmp(gs_ctrl_ReadOnlyCode,"null")!=0){
			

			if(strstr(code,gs_ctrl_ReadOnlyCode)==0){
			//if(strstr(real_code,gs_ctrl_ReadOnlyCode)==0){
		//	if(strcmp(real_code,gs_ctrl_ReadOnlyCode)!=0){
				continue;
			}
		}


		if(gnOptionListTotal!=0){
			bool bFindStock;
			bFindStock=false;
			for(i=0;i<gnOptionListTotal;i++){
				if(strlen(gOptionList[i].code)==0)continue;
				//if(strcmp(real_code,gOptionList[i].code)==0){
				if(strstr(code,gOptionList[i].code)!=NULL){
				
					bFindStock=true;
					break;
				
				}

			}
			if(gnOptionListTotal==0)bFindStock=false;
			//if(bFindStock==true){
			if(bFindStock==false){
				//continue; //20211218
			}
		}


		nListNum++;
		fprintf(fp_backtest,"%s,%d\n",real_code,nListNum);
		
			
		

			/*if(strstr(code,"FM.to")!=0){
				i=0;
			}*/
			/*if(strcmp(code,"NASDAQ\\MRGE.csv")!=0){
					i=0;
					//continue;
			}*/
		
		//else continue;
		/*if(nOrder==1900){
			i=0;
		}
		if(nOrder==7793){
			i=0;
		}
		if(strstr(code,"RVLV")!=0){
				i=0;
			}*/

		strcpy(sCodeName,"NoName");
				
	/*	if(strcmp(code,"126018")==0){//126018
			strShow=strShow;
		//continue;
		}
		if(bNeedRecord){
			sprintf(buf1,"%d",nOrder-1);
			WritePrivateProfileString ("Method", "CurCodeOrder",buf1, g_sSetupFile); 
		}*/

	

		iRtn=0;		
	
		
		memset(afx_OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
		//nTotal=(*g_pGetDayDataFromLocal)(code,OneStock,nStartDay1,nEndDay1);
		//	nTotal=gScene_pCurStock->GetDayDataFromLocal(code,OneStock,nStartDay1,nEndDay1,false);
		char CodePath[128];
		char sBuf[256],* pbuf;
		float ret1;
		bPairTrade=false;

 		if (strstr(code,"url")!=NULL){
			/*if (strstr(code,"INSY_AGIO")!=NULL){
				i=0;
			}
			if (strstr(code,"BABY_PCTY")!=NULL){
				i=0;
			}*/
			if (strstr(code,"DTO_SCO")!=NULL){
				i=0;
			}
		//	else continue;

			//FILE * fp_url;
			char stmp[64];
			sprintf(CodePath,"%s%\\%s.csv",rootDir,code);
			//fp_url=fopen(CodePath);
			GetPrivateProfileString ("internetshortcut", "url", "0", sBuf, 256, 
                          CodePath); 
			pbuf=(char*)LPCTSTR(sBuf);
			//strcpy(code,pbuf);
			bPairTrade=true;
			char * p;
			nTotal=GetDayDataFromFileFaster(pbuf,afx_OneStock,0,nEndDay,false,"",1);
			//sscanf(code,"%s\\%s",sCurSource,stmp);
			//找更上面的表达
			for(i=0;i<strlen(code);i++){
				if(code[i]=='\\')break;
			}
			strncpy(sCurSource,code,i+1);
			sCurSource[i]='\0';


		}
		else {
			if (strstr(code,"Pairs")==NULL){
				sprintf(CodePath,"Data\\%s.csv",code);
				strcpy(sCurSource,"Data");
				
			}
			else{
				strcpy(CodePath,code);
				
				//找更上面的表达
				for(i=0;i<strlen(code);i++){
					if(code[i]=='\\')break;
				}
				strncpy(sCurSource,code,i+1);
				sCurSource[i]='\0';
				
			}
		
			
		}

		//afx_OneStock[nTotal].close=0;		
		
			nTotal=GetDayDataFromFileFaster(CodePath,afx_OneStock,0,nEndDay,false,rootDir,0);
			//nTotal=GetDayDataFromFile(CodePath,OneStock,0,nEndDay,false,rootDir);

		
if (nTotal<=0)continue;

			

		

		
		/*ret1=(float)(afx_OneStock[0].close)/afx_OneStock[nTotal-1].close;
		if(ret1>10.0){
			continue;
		}*/
		/*if(strcmp(pDirFilter,"INDEX")==0){
			for(i=0;i<nTotal;i++){
				afx_OneStock[i].close/=100;
				afx_OneStock[i].close_use/=100;
				afx_OneStock[i].open/=100;
				afx_OneStock[i].max/=100;
				afx_OneStock[i].min/=afx_OneStock[i].close*0.9;
			}
		}*/

		//if(afx_OneStock[nTotal-1].day==20140417)continue;

	
		
			
		//找起止日期位置

		if(afx_OneStock[nTotal-1].day<nStartDay)continue;
		
	
		nStart=-1;
		for(i=0;i<nTotal;i++)		{
			if(afx_OneStock[i].day>=nStartDay){ nStart=i;break;} 
		}
		if(nStart==-1)continue;
		


		nEnd=nTotal-1;
		
		for(i=0;i<nTotal;i++){
			if(afx_OneStock[i].day==nEndDay){ nEnd=i;break;}  
			if(afx_OneStock[i].day>nEndDay){ nEnd=i-1;break;}  
		}

		if(nStart>nEnd)continue;

			
		

		//同步拷贝大盘指数
		/*int nMax,nMin;
		nMax=afx_OneStock[0].close;
		nMin=afx_OneStock[0].close;
		for(i=1;i<nTotal;i++){
			if(afx_OneStock[i].close>nMax)nMax=afx_OneStock[i].close;
			if(afx_OneStock[i].close<nMin)nMin=afx_OneStock[i].close;

		}
		*/
		int tmp1;
		//nMax=nMax+gn_ctrl_LowPriceLimit_int;
		int nSzzsOrder1;
		nSzzsOrder1=0;
		for(j=0;j<nTotal;j++){
			
			//	afx_OneStock[j].close_use=afx_OneStock[j].close;

			//if(gb_ctrl_UseOppositePrice==true){
				afx_OneStock_Opp[j].day=afx_OneStock[j].day;
				afx_OneStock_Opp[j].close=-afx_OneStock[j].close;
				afx_OneStock_Opp[j].open=-afx_OneStock[j].open;
				
				afx_OneStock_Opp[j].max=-afx_OneStock[j].min;
				afx_OneStock_Opp[j].min=-afx_OneStock[j].max;
				afx_OneStock_Opp[j].volume=afx_OneStock[j].volume;
			//	afx_OneStock_Opp[j].close_use=-afx_OneStock[j].close;

			//}
		

			/*for(i=nSzzsOrder1;i<gScene_nSzzsIndexTotal;i++)	{	
				if(gScene_SzzsIndex[i].day==afx_OneStock[j].day){
					afx_OneStock[j].szzs_close=gScene_SzzsIndex[i].close; //互相拷贝
					//gScene_SzzsIndex[i].szzs_close+=afx_OneStock[j].close;//互相拷贝
					
					nSzzsOrder1=i;
					break;
				}
			}*/
		}
		


		//是否用open数据
		/*for(i=0;i<nTotal;i++){
			if(g_bUseOpenPrice==true){
				if(afx_OneStock[i+1].open!=0)afx_OneStock[i].close_use=afx_OneStock[i+1].open;	
				else afx_OneStock[i].close_use=afx_OneStock[i].close;
			}
			else {
				afx_OneStock[i].close_use=afx_OneStock[i].close;	
			}
		}*/
		


		strShow="";//!!!
		//if(nOrder%50==0){
		if(nCodeOrder==25){
			i=0;
		}
			strShow.Format("Order=%d code=%s Start=%d End=%d ...",
				nCodeOrder,code,afx_OneStock[nStart].day,afx_OneStock[nEnd].day);
			SysDisplayMsg(strShow,false);		
		//}

		if(afx_OneStock[nEnd].day==nEndDay){
			nStockNumToday++;
			nStockValueToday+=(float)afx_OneStock[nEnd].close/1000;
		}
		

		//2.按日期进行第二层循环
		if(bPairTrade==true){
			memcpy(afx_OneStock_Bak,afx_OneStock,GP_LONG*sizeof(struct TStockOneDay));	
			memcpy(afx_OneStock_Opp_Bak,afx_OneStock_Opp,GP_LONG*sizeof(struct TStockOneDay));	
		}
		nDateOrder=-1;
		bool bFind11;
		//int tmp1;//111
		int gap1;
		int Diff;
		//for(j=nStart;j<=nEnd;j++)	{	
		for(j=0;j<=nEnd;j++)	{	
			//if(gb_ctrl_ScanAllDate==false){
			//	if(afx_OneStock[j].day<=nAnotherStartDay)continue;
			//}
			if(afx_OneStock[j].day==20190903){
						//j=0;
			}

			if(bPairTrade==true){
				memcpy(afx_OneStock,afx_OneStock_Bak,GP_LONG*sizeof(struct TStockOneDay));
				memcpy(afx_OneStock_Opp,afx_OneStock_Opp_Bak,GP_LONG*sizeof(struct TStockOneDay));

			
				int nNewClose;
				float hedgeraito;
				int CurDayClose;
		
				for(i=0;i<nTotal-1;i++	){
				
					gap1=0;
					//hedgeraito=(float)afx_OneStock[j].close_AAA/afx_OneStock[j].close_BBB;
					//hedgeraito=(float)afx_OneStock[j].close_AAA/afx_OneStock[j].close_BBB;
				
					//由于回归是针对200日平均线的,所以应该以均线加上摆动为当前价格,而非close_AAA.
					//
					if(i>j){
						/*nNewClose=afx_OneStock[j].AAA_Aver+(afx_OneStock[i].close_AAA-afx_OneStock[j].hedgeraito*afx_OneStock[i].close_BBB);
						//nCurDayClose=afx_OneStock[j].AAA_Aver+(afx_OneStock[i].close_AAA-afx_OneStock[j].hedgeraito*afx_OneStock[i].close_BBB);

						gap1=nNewClose-afx_OneStock[i].close;

						//gap1=gap1+afx_OneStock[j].close_AAA-afx_OneStock[j].AAA_Aver;

						afx_OneStock[i].close=nNewClose;//+gap1;
					
						//if (i<=j){
						//	gap1=afx_OneStock[j].close_AAA-afx_OneStock[j].close;
						//	afx_OneStock[i].close=afx_OneStock[i].close+gap1;
					
						//}
			
						//else {
						//	nNewClose=afx_OneStock[j].close_AAA+(afx_OneStock[i].close_AAA-hedgeraito*afx_OneStock[i].close_BBB);
						//	gap1=nNewClose-afx_OneStock[i].close;
						//	afx_OneStock[i].close=nNewClose;
						//}

						afx_OneStock[i].close_use=afx_OneStock[i].close;

						afx_OneStock[i].open=afx_OneStock[i].open+gap1;
						afx_OneStock[i].max=afx_OneStock[i].max+gap1;
						afx_OneStock[i].min=afx_OneStock[i].min+gap1;*/
					}
				

				}
				
			}

			

			bFind11=false;
			//for(i=nDateOrder;i<gScene_nSzzsIndexTotal;i++){//20190101
//				GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
			//	sprintf(DirectoryBuffer,"%s,ddd,gScene_nSzzsIndexTotal=%d",DirectoryBuffer,gScene_nSzzsIndexTotal);
				//AfxMessageBox(DirectoryBuffer);
			for(i=0;i<gScene_nSzzsIndexTotal;i++){
			
				if(gScene_SzzsIndex[i].day==afx_OneStock[j].day){
					nDateOrder=i;
					gn_nCurSzzsDayOrder=i;
					
//					afx_OneStock[j].szzs_close=gScene_SzzsIndex[i].close;
					bFind11=true;

				

					break;
				}
			}
			if(bFind11==false){
				continue;
			}
			bFind11=false;
			for(i=0;i<gScene_nETFIndexTotal;i++){
				if(gScene_ETFIndex[i].day==afx_OneStock[j].day){
					//nDateOrder=i;
					gn_nCurETFDayOrder=i;
					bFind11=true;
					break;
				}
			}
//			if(bFind11==false){
//				continue;
//			}


		//	bool bFindBefore;
			char codebuf[128];
			/*if(bUseExcludeTmp==true){
					bFindBefore=false;
					for(i=0;i<g_nAccountTraceNum_tmp;i++){
						if(gAccountTrace_tmp[i].day!=afx_OneStock[j].day)continue;

						sscanf(gAccountTrace_tmp[i].code,"%s",codebuf);
						if(strcmp(codebuf,code)==0){
							bFindBefore=true;
							break;
						}
					}
					if(bFindBefore==true){
						continue;
					}
				}
				*/

//				GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
			//	sprintf(DirectoryBuffer,"%s,eee,gScene_nSzzsIndexTotal=%d",DirectoryBuffer,gScene_nSzzsIndexTotal);
			//	AfxMessageBox(DirectoryBuffer);

			afx_OneStock[j].day_minus_rank=-1;
			afx_OneStock[j].day_ext_minus_rank=-1;
			afx_OneStock[j].day6_minus_rank=-1;
			afx_OneStock[j].aver20_minus_rank=-1;
			afx_OneStock[j].aver20_3_minus_rank=-1;
			afx_OneStock[j].updown_rank=-1;
			afx_OneStock[j].test_rank=-1;

			afx_OneStock[j].day_minus_rank_opp=-1;
			afx_OneStock[j].day_ext_minus_rank_opp=-1;
			afx_OneStock[j].day6_minus_rank_opp=-1;
			afx_OneStock[j].aver20_minus_rank_opp=-1;
			afx_OneStock[j].aver20_3_minus_rank_opp=-1;
			afx_OneStock[j].updown_rank_opp=-1;
			afx_OneStock[j].test_rank_opp=-1;

			afx_OneStock_Opp[j].day_minus_rank=-1;
			afx_OneStock_Opp[j].day_ext_minus_rank=-1;
			afx_OneStock_Opp[j].day6_minus_rank=-1;
			afx_OneStock_Opp[j].aver20_minus_rank=-1;
			afx_OneStock_Opp[j].aver20_3_minus_rank=-1;
			afx_OneStock_Opp[j].updown_rank=-1;
			afx_OneStock_Opp[j].test_rank=-1;

			afx_OneStock_Opp[j].day_minus_rank_opp=-1;
			afx_OneStock_Opp[j].day_ext_minus_rank_opp=-1;
			afx_OneStock_Opp[j].day6_minus_rank_opp=-1;
			afx_OneStock_Opp[j].aver20_minus_rank_opp=-1;
			afx_OneStock_Opp[j].aver20_3_minus_rank_opp=-1;
			afx_OneStock_Opp[j].updown_rank_opp=-1;
			afx_OneStock_Opp[j].test_rank_opp=-1;

					
					afx_OneStock[j].today_profit=0.0;
					afx_OneStock_Opp[j].today_profit=0.0;

					
					afx_OneStock[j].today_ext_profit=0.0;
					afx_OneStock_Opp[j].today_ext_profit=0.0;
					
					
					afx_OneStock[j].day6_profit=0.0;
					afx_OneStock_Opp[j].day6_profit=0.0;

					
					afx_OneStock[j].aver20_profit=0.0;
					afx_OneStock_Opp[j].aver20_profit=0.0;

					
					afx_OneStock[j].aver20_3_profit=0.0;
					afx_OneStock_Opp[j].aver20_3_profit=0.0;

					
					afx_OneStock[j].updown_profit=0.0;
					afx_OneStock_Opp[j].updown_profit=0.0;

					
					afx_OneStock[j].test_profit=0.0;
					afx_OneStock_Opp[j].test_profit=0.0;
					
					//afx_OneStock[j].today_aver20_3_profit=0.0;


			int len1;
			
			nTotalCode=0;
			if(gb_ctrl_UseRankingMode==true){
				nTotalCode=gDateAll[nDateOrder][0].day_minus_rank+gDateAll[nDateOrder][0].day_minus_rank_opp;
				if(nTotalCode>7000){
					i=0;
				}
			
				for(i=0;i<nTotalCode;i++){
				//if(gb_ctrl_UseRankingMode==false)continue;
					if(strcmp(code,gDateAll[nDateOrder][i].reserved)==0){
					afx_OneStock[j].day_minus_rank=gDateAll[nDateOrder][i].day_minus_rank;
					afx_OneStock_Opp[j].day_minus_rank=gDateAll[nDateOrder][i].day_minus_rank;
					afx_OneStock[j].day_minus_rank_opp=gDateAll[nDateOrder][i].day_minus_rank_opp;
					afx_OneStock_Opp[j].day_minus_rank_opp=gDateAll[nDateOrder][i].day_minus_rank_opp;
					afx_OneStock[j].today_profit=gDateAll[nDateOrder][i].today_profit;
					afx_OneStock_Opp[j].today_profit=gDateAll[nDateOrder][i].today_profit;

					afx_OneStock[j].day_ext_minus_rank=gDateAll[nDateOrder][i].day_ext_minus_rank;
					afx_OneStock_Opp[j].day_ext_minus_rank=gDateAll[nDateOrder][i].day_ext_minus_rank;
					afx_OneStock[j].day_ext_minus_rank_opp=gDateAll[nDateOrder][i].day_ext_minus_rank_opp;
					afx_OneStock_Opp[j].day_ext_minus_rank_opp=gDateAll[nDateOrder][i].day_ext_minus_rank_opp;
					afx_OneStock[j].today_ext_profit=gDateAll[nDateOrder][i].today_ext_profit;
					afx_OneStock_Opp[j].today_ext_profit=gDateAll[nDateOrder][i].today_ext_profit;
					
					afx_OneStock[j].day6_minus_rank=gDateAll[nDateOrder][i].day6_minus_rank;
					afx_OneStock_Opp[j].day6_minus_rank=gDateAll[nDateOrder][i].day6_minus_rank;
					afx_OneStock[j].day6_minus_rank_opp=gDateAll[nDateOrder][i].day6_minus_rank_opp;
					afx_OneStock_Opp[j].day6_minus_rank_opp=gDateAll[nDateOrder][i].day6_minus_rank_opp;
					afx_OneStock[j].day6_profit=gDateAll[nDateOrder][i].day6_profit;
					afx_OneStock_Opp[j].day6_profit=gDateAll[nDateOrder][i].day6_profit;

					afx_OneStock[j].aver20_minus_rank=gDateAll[nDateOrder][i].aver20_minus_rank;
					afx_OneStock_Opp[j].aver20_minus_rank=gDateAll[nDateOrder][i].aver20_minus_rank;
					afx_OneStock[j].aver20_minus_rank_opp=gDateAll[nDateOrder][i].aver20_minus_rank_opp;
					afx_OneStock_Opp[j].aver20_minus_rank_opp=gDateAll[nDateOrder][i].aver20_minus_rank_opp;
					afx_OneStock[j].aver20_profit=gDateAll[nDateOrder][i].aver20_profit;
					afx_OneStock_Opp[j].aver20_profit=gDateAll[nDateOrder][i].aver20_profit;

					afx_OneStock[j].aver20_3_minus_rank=gDateAll[nDateOrder][i].aver20_3_minus_rank;
					afx_OneStock_Opp[j].aver20_3_minus_rank=gDateAll[nDateOrder][i].aver20_3_minus_rank;
					afx_OneStock[j].aver20_3_minus_rank_opp=gDateAll[nDateOrder][i].aver20_3_minus_rank_opp;
					afx_OneStock_Opp[j].aver20_3_minus_rank_opp=gDateAll[nDateOrder][i].aver20_3_minus_rank_opp;
					afx_OneStock[j].aver20_3_profit=gDateAll[nDateOrder][i].aver20_3_profit;
					afx_OneStock_Opp[j].aver20_3_profit=gDateAll[nDateOrder][i].aver20_3_profit;

					afx_OneStock[j].updown_rank=gDateAll[nDateOrder][i].updown_rank;
					afx_OneStock_Opp[j].updown_rank=gDateAll[nDateOrder][i].updown_rank;
					afx_OneStock[j].updown_rank_opp=gDateAll[nDateOrder][i].updown_rank_opp;
					afx_OneStock_Opp[j].updown_rank_opp=gDateAll[nDateOrder][i].updown_rank_opp;
					afx_OneStock[j].updown_profit=gDateAll[nDateOrder][i].updown_profit;
					afx_OneStock_Opp[j].updown_profit=gDateAll[nDateOrder][i].updown_profit;

					afx_OneStock[j].test_rank=gDateAll[nDateOrder][i].test_rank;
					afx_OneStock_Opp[j].test_rank=gDateAll[nDateOrder][i].test_rank;
					afx_OneStock[j].test_rank_opp=gDateAll[nDateOrder][i].test_rank_opp;
					afx_OneStock_Opp[j].test_rank_opp=gDateAll[nDateOrder][i].test_rank_opp;
					afx_OneStock[j].test_profit=gDateAll[nDateOrder][i].test_profit;
					afx_OneStock_Opp[j].test_profit=gDateAll[nDateOrder][i].test_profit;
					break;
					}
				}
			}
			//3.按规则第三层循环
			nRuleNum=-1;
			

			for(num=0;num<RULE_MAX;num++){
				//	GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
				//sprintf(DirectoryBuffer,"%s,iii,gScene_nSzzsIndexTotal=%d",DirectoryBuffer,gScene_nSzzsIndexTotal);
				//AfxMessageBox(DirectoryBuffer);
				/*if(gScene_SellRule[num].mode==54){
					i=0;
				}*/
				nSellGap=gScene_SellRule[num].sellgap;
				/*if(strstr(gScene_SellRule[num].comments,"期权")!=NULL){
					gAccountTrace[g_nAccountTraceNum].option_flag=1;
				}
				else 
					gAccountTrace[g_nAccountTraceNum].option_flag=0;
		*/
		
				if(gScene_SellRule[num].buygrade==10000||gScene_SellRule[num].mode==0){
					continue;
				}
				nRuleNum=num;
		


				/*if(gb_ctrl_UseIndexAverPrice==true){
					if(bInitIndexAlready==false){
						for(i=0;i<GP_LONG;i++){
							if(gScene_SzzsIndex[i].day==afx_OneStock[j].day){
								gScene_SzzsIndex[i].close+=afx_OneStock[j].close; //用于自己计算整个大盘股价均值
								break;
							}
						}
					}
				}*/
	
				pCurMethodFunc=gScene_SellRule[nRuleNum].pMethodFunc;

					//strShow.Format("Mode=%d,Step=%d,Gap=%d...",gScene_SellRule[num].mode,nAnaStep,nGap);
					//SysDisplayMsg(strShow,true);		
		
		
				nSelect=0;
				strShow="";
					//if(strcmp(code,"NASDAQ\\NEWP.csv")==0){
					//if(strcmp(code,"AMEX\\CTP.csv")==0){
					//if(strcmp(code,"NYSE\\END.csv")==0){
				/*if(strcmp(code,"NYSE\\DRL.csv")==0){
						i=0;
				}*/
				if(afx_OneStock[j].day==20200819	){
					i=0;
				}
				
					//if(afx_OneStock[j].volume<5000)continue;//0625
					//if(afx_OneStock[j].close<2500)continue; //yjyyjy20121120
				gn_Value1=0.0;
				gn_Value2=0.0;

				int nRet;
				
				//开始使用pOneStock处理不同方向的策略

				//if(gScene_SellRule[num].use_opposite==false){
				if(gScene_SellRule[num].direction_type==1){
					pOneStock=afx_OneStock_Opp;
				}
				else pOneStock=afx_OneStock;

				
				if(gb_ctrl_PreStopLowPrice==true){
					if(pOneStock[j].close>125000||pOneStock[j].close<-125000){ //2020
				//	if(pafx_OneStock[j].close<gn_ctrl_LowPriceLimit_int&&pafx_OneStock[j].close>-gn_ctrl_LowPriceLimit_int){
						
					//	continue;
					}
				}
			
			//	GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
			//	sprintf(DirectoryBuffer,"%s,jjj,gScene_nSzzsIndexTotal=%d",DirectoryBuffer,gScene_nSzzsIndexTotal);
				//AfxMessageBox(DirectoryBuffer);

				nRet=UnifyVerifyToday(code,pOneStock,j,sErrBuf);
				if(nRet<=0)continue;
				nRet=UnifyVerifyHistory(code,pOneStock,j,j+1,sErrBuf,gScene_SzzsIndex,gScene_nSzzsIndexTotal,nSellGap,gScene_SellRule[nRuleNum].mode,sCurSource);//2020
				if(nRet<=0)continue;
				
			

/*
				rgsabound[0].cElements = nTotal+1;
				rgsabound[0].lLbound = 0;

				psa = SafeArrayCreate(VT_VARIANT, 1, rgsabound);
				if (!psa)
				{
					return;// E_OUTOFMEMORY;
				}

			
				for (i = 0; i <= nTotal; i++)
				{
					VariantInit(&vFlavors[i]);
					V_VT(&vFlavors[i]) = VT_BSTR;
				}
				
				//CComBSTR bstrVal;  
				char buf11[128];
				//CString str1;
				for(long index=0;index<nTotal;index++)         
				{
					sprintf(buf11,"%d,%d,%d",pafx_OneStock[index].day,pafx_OneStock[index].close,index);
					str1=buf11;
					V_BSTR(&vFlavors[index]) = str1.AllocSysString();//SysAllocString(str1.AllocSysString());//SysAllocString(OLESTR(str1.AllocSysString()));
		
					//va.intVal=i;
					//vFlavors[index].intVal=i;
					if(FAILED(SafeArrayPutElement(psa,&index,&vFlavors[index])))
						::MessageBox(NULL,"出毛病了。","提示",MB_OK | MB_ICONWARNING);
				}
	
				sprintf(buf11,"%d",j);
				str1=buf11;
				V_BSTR(&vFlavors[nTotal]) =str1.AllocSysString();// //SysAllocString(str1.AllocSysString());//SysAllocString(OLESTR(str1.AllocSysString()));
				if(FAILED(SafeArrayPutElement(psa,&index,&vFlavors[nTotal])))
						::MessageBox(NULL,"出毛病了。","提示",MB_OK | MB_ICONWARNING);	
				



				try {
					_variant_t outpar = pScriptControl->Run("main", &psa);
					_bstr_t bstrReturn = (_bstr_t)outpar;
					char *pResult = (char *)bstrReturn;
					int nMode1;
					nMode=atoi(pResult);
					if(nMode>0){
						nSelect=gScene_SellRule[nRuleNum].mode;	
					}
				}
			
				catch(...) {
					if ((nMode=(*pCurMethodFunc)(code,pOneStock,j,nEnd))>0){	
							nSelect=gScene_SellRule[nRuleNum].mode;		
						}
					//return(Error("Error in method RunVBScript in modul ICaxUtilities..."));
				}

				
				
				SafeArrayDestroy(psa);
				for(i=0;i<=nTotal;i++) 
					::SysFreeString ( V_BSTR(&vFlavors[i]));

				*/
				
				
			//	GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
				//sprintf(DirectoryBuffer,"%s,kkk,gScene_nSzzsIndexTotal=%d,%s,%d,%d",DirectoryBuffer,gScene_nSzzsIndexTotal,code,j,nEnd);
			//	AfxMessageBox(DirectoryBuffer);

				
				if ((nMode=(*pCurMethodFunc)(code,pOneStock,j,nEnd))>0){	
					nSelect=gScene_SellRule[nRuleNum].mode;		
				}	
		
				//if(nMode1!=nMode){
				//	i=0;
				//}
				if (nSelect==0)continue;

					//for(i=0;i<RULE_MAX;i++)	{
					//	if(gScene_SellRule[i].mode==nSelect)break;
					//}
				
					//afx_OneStock[j+1].close=0;//确保无误!!!!!!!!!!极大错误！
					
				if(nMode!=10000){//如果nMode=10000将使用方法中的计算标准
					
					ret1=(float)(pOneStock[j].close-pOneStock[j-6].close)/MyAbs(pOneStock[j-6].close);
					gn_Value1=ret1;
					GetAver(pOneStock,Aver10,j,10);
					
					
					ret1=(float)(pOneStock[j].close-Aver10[j])/MyAbs(Aver10[j]);
					gn_Value2=ret1;
					
				}

			
				
				bool bGood;;
				bGood=ScanLaterForSell2AccountTrace(code,pOneStock,j,nTotal, //1.use
					gScene_SellRule[nRuleNum].profit,gScene_SellRule[nRuleNum].escprofit,
					gScene_SellRule[nRuleNum].firstprofit,gScene_SellRule[nRuleNum].sellgap,nSelect,nMode,0);
				if(bGood==false){
					strShow.Format("Code=%s,Mode=%d,Date=%d Range=%.2f Error\n",
					code,nMode,pOneStock[j].day,gAccountTrace[g_nAccountTraceNum].profitrange);
					SysDisplayResult(strShow,false);
					//Sleep(500);
					continue;
				}

					//strShow.Format("Code=%s,Mode=%d,Date=%d\n",code,gScene_SellRule[num].mode,afx_OneStock[j].day);
					//SysDisplayResult_Vir(strShow,false);

				//if(gb_ctrl_UseOppositePrice==false){
				/*if(gAccountTrace[g_nAccountTraceNum].close>0){
					if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)
					   nTotalProfit+=gAccountTrace[g_nAccountTraceNum].profitrange;//nSysTotalProfit;
				}
				else {
					if(gAccountTrace[g_nAccountTraceNum].close<-gn_ctrl_LowPriceLimit_int)
					   nTotalProfit+=gAccountTrace[g_nAccountTraceNum].profitrange;//nSysTotalProfit;
				}*/
				 nTotalProfit+=gAccountTrace[g_nAccountTraceNum].profitrange;//nSysTotalProfit;
				nTotalBuyPrice+=gAccountTrace[g_nAccountTraceNum].price;
				nTotalSellPrice+=gAccountTrace[g_nAccountTraceNum].sellprice;


				nTotalProfit1+=gn_Value1;
				nTotalProfit2+=gn_Value2;

				gAccountTrace[g_nAccountTraceNum].main_para=gn_Value1;
				gAccountTrace[g_nAccountTraceNum].second_para=gn_Value2;
		
				
				//123456
					
				sprintf(buf1,"Mode=%d Code=%s,Date=%d,SellPrice=%.2f Profit=%.3f; Total=%d AverBuy=%.2f AverSell=%.2f AverProfit=%.3f main_para=%.3f Today20=%.3f,LastDay20=%.3f\n",
					gScene_SellRule[nRuleNum].mode,	
					code,gAccountTrace[g_nAccountTraceNum].day,
					gAccountTrace[g_nAccountTraceNum].sellprice,
					gAccountTrace[g_nAccountTraceNum].profitrange*100,
					nResultNum+1,
					nTotalBuyPrice/(nResultNum+1),
					nTotalSellPrice/(nResultNum+1),
					nTotalProfit/(nResultNum+1),
					gAccountTrace[g_nAccountTraceNum].main_para,
					(nTotalProfit1/(nResultNum+1))*100,
					(nTotalProfit2/(nResultNum+2))*100);
				strShow=buf1; 
				//if(gb_ctrl_UseOppositePrice==false){
				if(gAccountTrace[g_nAccountTraceNum].close>0){
					//if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)
						SysDisplayResult(strShow,false);		
				}
				else{ 
				//	if(gAccountTrace[g_nAccountTraceNum].close<-gn_ctrl_LowPriceLimit_int)
						SysDisplayResult(strShow,false);		
				}
	
				//if(gb_ctrl_UseOppositePrice==false){
			/*	if(gAccountTrace[g_nAccountTraceNum].close>0){
					if(gAccountTrace[g_nAccountTraceNum].close>gn_ctrl_LowPriceLimit_int)nResultNum++;
				}
				else{ 
					if(gAccountTrace[g_nAccountTraceNum].close<-gn_ctrl_LowPriceLimit_int)nResultNum++;
				}*/ //2020
				nResultNum++;//2020

				bool bFindOrder;
				int nDateOrder,nStockOrder;
				
				gAccountTrace[g_nAccountTraceNum].today_day_rank=-1;
				gAccountTrace[g_nAccountTraceNum].today_day_rank_opp=-1;
						
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank=-1;
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank_opp=-1;
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit=0.0;

				gAccountTrace[g_nAccountTraceNum].first_day_rank=-1;
				gAccountTrace[g_nAccountTraceNum].first_day_rank_opp=-1;
						
				gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank=-1;
				gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp=-1;
				gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit=0.0;

					

				gAccountTrace[g_nAccountTraceNum].today_day_rank=pOneStock[j].day_minus_rank;
				gAccountTrace[g_nAccountTraceNum].today_day_rank_opp=pOneStock[j].day_minus_rank_opp;
						
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank=pOneStock[j].day6_minus_rank;//aver20_3_minus_rank;
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank_opp=pOneStock[j].day6_minus_rank_opp;
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit=pOneStock[j].day6_profit; //20202020 20222022


				if(pOneStock[j+1].day!=0){
					bFindOrder=GetSzzsDateOrder(code, pOneStock[j+1].day,nDateOrder, nStockOrder);
					if(bFindOrder!=0){
					
						gAccountTrace[g_nAccountTraceNum].first_day_rank=gDateAll[nDateOrder][nStockOrder].day_minus_rank;
						gAccountTrace[g_nAccountTraceNum].first_day_rank_opp=gDateAll[nDateOrder][nStockOrder].day_minus_rank_opp;
						
						gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank=gDateAll[nDateOrder][nStockOrder].day6_minus_rank; //gDateAll[nDateOrder][nStockOrder].aver20_3_minus_rank; 20202020 改为day6
						gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp=gDateAll[nDateOrder][nStockOrder].day6_minus_rank_opp;//gDateAll[nDateOrder][nStockOrder].aver20_3_minus_rank_opp;
						gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit=gDateAll[nDateOrder][nStockOrder].day6_profit;//;aver20_3_profit;
					}
				}

				if(g_nAccountTraceNum==GP_RESMAX){//2020
						
						break;

					}
				g_nAccountTraceNum++;
					
					//g_nAccountTraceNum_tmp++;
				
				//nSysResultNum++;
					
				/*if(g_nAccountTraceNum%1000==0){
					sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
					WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
				}*/

		
			}		//规则循环
			
			if(g_nAccountTraceNum==GP_RESMAX)break;//2020
			
		}	//日期循环
			
		int nDayBefore;

		

		/*sprintf(sWriteName,"%s\\buy_trace_new.txt",gs_RecordPath);
		//ResetTraceRecord_SysResult(); //!!!
		fp=fopen(sWriteName,"w");
		fprintf(fp,"%d\n",nEndDay);
		fclose(fp);*/

		//nDayBefore=GetPrevDayFromIndex(nEndDay,10);//只保留10天的记录
		if(g_nAccountTraceNum==GP_RESMAX)break;//2020

	}//股票循环

	fclose(fp_backtest);
	if(g_nAccountTraceNum==GP_RESMAX){
			AfxMessageBox("股票结果数量超标,扫描将停止!");
	}
	//扫描结果大转移
	/*for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace_tmp[j]=gAccountTrace[j];
		//memcpy(&gAccountTrace_tmp[j],&gAccountTrace_tmp[j]SysResult[nFirst],(nEnd-nFirst+1)*sizeof(class TRecordStockDay));
	}*/

	//for(i=0;i<gScene_nSzzsIndexTotal;i++){
	//	free(gDateAll[i]);
	//}
	//free(gDateAll);


	char buff1[1024];
	if(nStockNumToday!=0){
		nStockValueToday=nStockValueToday/nStockNumToday;
		sprintf(buff1,"今日股票有效总只数:%d,总平均价格:%.3f",nStockNumToday,nStockValueToday);
		WritePrivateProfileString("System_Buffer", "Total_ScanEffect",buff1, g_sSetupFile);
	}


	//按每个方法重新拷回来
	memcpy(gAccountTrace_new,gAccountTrace,GP_RESMAX*sizeof(struct TAccountTrace));
	g_nAccountTraceNum_new=g_nAccountTraceNum;

	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].buygrade==10000){
			i=0;
			continue;
		}

		int nKeepDays; //先计算KeepDays是关键,无论gb_ctrl_ForceRestartAnalys如何设置，不影响大局
		g_nAccountTraceNum=0;
		for(j=0;j<g_nAccountTraceNum_new;j++){//必须要使用gAccountTrace_new[,因为系统会多次遇到gAccountTrace,是快速变化的变量
			if(gAccountTrace_new[j].mode==gScene_SellRule[num].mode){
				//gAccountTrace[g_nAccountTraceNum]=gAccountTrace_new[j];
				memcpy(gAccountTrace+g_nAccountTraceNum,gAccountTrace_new+j,sizeof(struct TAccountTrace));
				
				nKeepDays=0;
				for(i=0;i<MAX_SELLGAP;i++){
						if(gAccountTrace[g_nAccountTraceNum].stock1[i].close!=0){
						nKeepDays++;
					}

				}
				/*if(strstr(gAccountTrace_tmp[j].code,"OIH")!=NULL){
					i=0;
				}*/
				gAccountTrace[g_nAccountTraceNum].keep_days=nKeepDays;
				g_nAccountTraceNum++;
			}
		}
	//	sprintf(sWriteName,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		//WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
			
	//	if(g_nAccountTraceNum==0)continue;
		
		
		
	
		char filebuf[128];
	
		
		
		/*if(gb_ctrl_ScanAllDate==false){
			if(g_nAccountTraceNum==0)continue;
			sprintf(sWriteName,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
			WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);

			//ResetTraceRecord_SysResult();
			//sprintf(sWriteName,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
			//WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
			sprintf(filebuf,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);
			
			ReadTraceHistoryNoFilter(filebuf,false,false);//不过滤，是关键
			ReCaclContinuedStock();
		//	OrganizeAccountTrace_ByDate(true); //在这里更新最新的信息
			
			
			sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
			WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
			
			
			
			
		}
		else{
			sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
//			OrganizeAccountTrace_ByDate(true);//111
			WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
		}
		*/
		sprintf(sWriteName,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		strShow.Format("Organize Mode=%d...",gScene_SellRule[num].mode);
		SysDisplayMsg(strShow,false);
		OrganizeAccountTrace_ByDate(true);//111
		WriteTraceHistory(sWriteName,"w",false,gScene_SellRule[num].mode,0);
		char cmd[256];	
	
		if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
			sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gScene_SellRule[num].mode);
		
		system(cmd); //更新index到All中

		
	}

	char cmd1[256];
	char sIndexName[64],sIndexPath[64];

	//sprintf(sIndexName,"%s.csv",gs_ctrl_IndexStocksName);
	//sprintf(sIndexPath,"%s\\Index",gs_ctrl_StockPath);
	

	if(strcmp(gs_ctrl_IndexCopyPath,"NULL")!=0)
		sprintf(cmd1,"copy %s\\Index\\%s.csv %s\\%s_%s.csv",gs_ctrl_StockPath,gs_ctrl_IndexStocksName,gs_ctrl_IndexCopyPath,gs_ctrl_DefaultMarket,gs_ctrl_IndexStocksName);
			
	system(cmd1); //更新index到All中


	if(gb_ctrl_UseIndexAverPrice==true){
		if(bInitIndexAlready==false){
			bInitIndexAlready=true;
			if(nTotalCode!=0){
				for(i=0;i<GP_LONG;i++){
					gScene_SzzsIndex[i].close/=nTotalCode;
				}
			}
		
		}
	}
	
	


	/*for(j=0;j<gScene_nSzzsIndexTotal;j++){
		
		if(gDateAll[j]!=NULL){
			delete []gDateAll[j];
			gDateAll[j]=NULL;
		}
	}*/
}

void RankAgain(int nEndDay)
{
	//CString StrResult,StrBuf;
	//CMainView *pView;
	FILE * fp;

	bool bStart=true;

	char code[128];
	unsigned char * pTemp[4];
	unsigned char * pTemp1;
	int nLongTemp[4];
	int nLongTemp1;
	unsigned char buf[1024];
	char buf1[256],resbuf[256];
	int i,j,nSend;
//	struct TOneDay OneDay[1500],OneDay1;	
	struct TStockOneDay OneStock[GP_LONG];//2048;
	//struct TStockOneDay gScene_SzzsIndex[GP_LONG];
	struct TStockOneDay OneStock1;
	
	int nTotal,nOrder;
	int nReal;
//	int nSysResultNum;
//	float nSysTotalProfit;
	static int nBase=600500;
	//int nStartDay,nEndDay;
	int nStartDay1,nEndDay1;
	
	float nRealProfit,nRealEsc,nRealFirstProfit;
	int Aver20[GP_LONG];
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
	char rootDir[128], strRet[1024];
	int nTotalCode=0;
	

	int nDateOrder;
	char filename1[128];
	FILE * fp1;

	char buff[128];
	char otherbuf[128];
	int len;
	int nReadOrder;
	int Aver10[GP_LONG];
	int Aver5[GP_LONG];
	char sCodeName[33];
	int iRtn;
	
	
	//char rootDir[128];
	//sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
	//gn_TotalCodes=FindAllDirectoryCodes(rootDir,gs_ctrl_UseStocksName); //"c:\\yloader\\data"

	//strcpy(buff,"del /q c:\\yloader\\date\\test\\*.*");
	sprintf(buff,"del /q %s\\date\\test\\*.*",gs_ctrl_StockPath);
	system(buff);

//	strcpy(rootDir,"c:\\yloader\\data");
	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);

	//1.初始化指针和空间
	//memset(gOneStockAll,0,GP_LONG*GP_MAX*sizeof(struct TStockOneDay));
	for(j=0;j<gScene_nSzzsIndexTotal;j++){
		gDateAll[j]=new struct TStockOneDay[GP_MAX];
		memset(gDateAll[j],0,sizeof(struct TStockOneDay)*GP_MAX);
		for(i=0;i<nTotalCode;i++){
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
			
			gDateAll[j][i].test_profit=0.0;
		}
		
	}
	
	//2.先预读date目录，判断哪些日期需要生成文件,目前以目录Day1的生成情况为准进行日期判断
	//Day1只需要改文件名字就可以了，不必删除,生成TestProfit文件后，再改回来
	bool bInitAll,bRet;
	int nRankingDate;
	bInitAll=true;

	nRankingDate=0;
	for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){
		if(gn_ctrl_TestRankingDate!=0){
			if(gScene_SzzsIndex[nDateOrder].day!=gn_ctrl_TestRankingDate){
				continue;
			}
		}
		//if(nDateOrder%10!=0)continue;


		nRankingDate=nDateOrder;

		if(nDateOrder%10==0){
			strShow="";//!!!
			strShow.Format("Read Date file111, Date=%d...",gScene_SzzsIndex[nDateOrder].day);
			SysDisplayMsg(strShow,false);
		}
		
		bRet=ReadDayMinusRank(nDateOrder);
		//if(bRet==false){
		//	bInitAll=false;	
		//	continue;
		//}
		/*if(gb_ctrl_UseDayExtMinusRanking==true)
			ReadDayExtMinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseDay6MinusRanking==true)
			ReadDay6MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseAver20MinusRanking==true)
			ReadAver20MinusRank(nDateOrder,nTotalCode);
		if(gb_ctrl_UseAver20_3MinusRanking==true)
			ReadAver20_3_MinusRank(nDateOrder,nTotalCode);
	*/
		

		
		

	}
	
	
	//3.按代码读入各股票数据

	//	gb_ctrl_OnlyMakeNewRanking=true;
	for(nOrder=0;nOrder<gn_TotalCodes;nOrder++){//最外围
			
		
		strcpy(code,gDateAll[nRankingDate][nOrder].reserved); //重要，因为重新读入CodeBuff时文件顺序已改变，只能用以前DayMinusOrder的顺序
	//	if(strstr(code,"NASDAQ\\KOOL.csv")!=0){
	//		i=0;
	//	}

		strcpy(sCodeName,"NoName");
		iRtn=0;		
		memset(OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
		for(j=1;j<=GP_LONG-1;j++){
			OneStock[j].day=21991231;
		}
		char CodePath[128];
		float ret1;

		
		nTotal=GetDayDataFromFile(code,OneStock,0,nEndDay,false,rootDir);
		if (nTotal<=0)continue;
		//gStockAll[nOrder]=new struct TStockOneDay[GP_LONG];
		

		//3.1 按日期进行第二层循环,计算每天结果
		
		
		GetAver(OneStock,Aver10,nTotal-1,20);
		//GetAver(OneStock,Aver5,nTotal-1,5);
		
		float ret,ret2,ret0;
		float money1;
		float min_profit,max_profit;
		
	
		//for(j=0;j<nTotal;j++)	{
		for(j=nTotal-1;j>0;j--)	{
			if(OneStock[j].day==20180604){
				i=0;
			}

			/*
			if(j<6)OneStock[0].day6_profit=0.0;
			else{
				//ret1=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//计算每日盈亏
				
				//if(ret1<0.001&&ret1>0.0)ret1=0.001; //进行精度取舍
				//if(ret1>-0.001&&ret1<0.0)ret1=-0.001;
			//	if(money1>2500000.00&&ret1>0.0)ret0=10.0;
			//	if(money1>2500000.00&&ret1<0.0)ret0=-10.0;
				
				ret1=(float)(OneStock[j].close-OneStock[j-6].close)/OneStock[j-6].close;//7
				money1=(((float)OneStock[j].close/1000)*OneStock[j].volume*ret1)/10000000;

				OneStock[j].day6_profit=money1;
			}
		*/

		


		//20201105 新的排序计算入口
		
			float nHV,nAverHV;
			int nHV_Gap;
			bool bDone;
	

			bDone=false;
			nAverHV=0.0;
			nHV_Gap=30;
			if(j<nHV_Gap+1){
				OneStock[j].test_profit=0.0;
				OneStock[j].order=nOrder;

				continue;
			}
			for(i=0;i<nHV_Gap;i++){
				if(OneStock[j-i-1].close==0||OneStock[j-i].close==0){
					bDone=true;
					OneStock[j].test_profit=0.0;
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
			
			OneStock[j].test_profit=sqrt(nHV);
	

			OneStock[j].order=nOrder;

		}
		int day_minus_rank;
		int day_minus_rank_opp;
		float today_profit;
		//3.2 以系统主时间为准,以gScene_nSzzsIndex组织各指针，将计算结果按日期打散后融入
		for(j=0;j<gScene_nSzzsIndexTotal;j++){ 
			if(gn_ctrl_TestRankingDate!=0){
				if(gScene_SzzsIndex[j].day!=gn_ctrl_TestRankingDate){
					continue;
				}
			}
			//if(nDateOrder%10!=0)continue;
			//
			int nNewOrder;
			nNewOrder=-1;
			for(i=0;i<gn_TotalCodes;i++){ //每个日期每只股票位置都不一样，所以要取得新位置
				if(strcmp(code,gDateAll[j][i].reserved)==0){
					//nNewOrder=i;
					nNewOrder=gDateAll[j][i].day_minus_rank;
					break;
				}
			}
			if(nNewOrder==-1)continue;
			//gDateAll[j][nNewOrder].test_profit=0.0;
			for(i=0;i<nTotal;i++){
				if(OneStock[i].day==20150605){
					i=0;
				}
				
				//if(gScene_SzzsIndex[j].bRank==false){
				//	gDateAll[j][nOrder].order=nOrder;
				//}
				

				if(OneStock[i].day==gScene_SzzsIndex[j].day){//&&gScene_SzzsIndex[j].bRank==false){
					today_profit=gDateAll[j][nNewOrder].today_profit;
					day_minus_rank=gDateAll[j][nNewOrder].day_minus_rank;
					day_minus_rank_opp=gDateAll[j][nNewOrder].day_minus_rank_opp;

					/*gDateAll[j][nNewOrder]=OneStock[i]; //关键点!!!
					//gDateAll[j][nNewOrder].order=nOrder;

					gDateAll[j][nNewOrder].today_profit=today_profit;
					gDateAll[j][nNewOrder].day_minus_rank=day_minus_rank;
					gDateAll[j][nNewOrder].day_minus_rank_opp=day_minus_rank_opp;*/
					gDateAll[j][nNewOrder].close=OneStock[i].close;
					gDateAll[j][nNewOrder].test_profit=OneStock[i].test_profit;

					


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
	
	struct TStockOneDay tmp1;
	
	
	
	
	
	//5.以gScene_nSzzsIndex组织各指针，进行排序和对Rank赋值
	
	for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){
		if(gn_ctrl_TestRankingDate!=0){
			if(gScene_SzzsIndex[nDateOrder].day!=gn_ctrl_TestRankingDate){
				continue;
			}
		}
	//	if(nDateOrder%10!=0)continue;

		//if(gb_ctrl_OnlyMakeNewRanking==true){
			if(nDateOrder%10==0){
				strShow="";//!!!
				strShow.Format("Organize New Rank..., Date=%d",gScene_SzzsIndex[nDateOrder].day);
				SysDisplayMsg(strShow,false);
			}
		
			
		//	MakeDayMinusRank(nDateOrder,nTotalCode);//  可以屏蔽这一行，只需要改文件名字就可以了，不必删除后重新生成
			MakeTestRank(nDateOrder,gn_TotalCodes);
		//}


		//if(gScene_SzzsIndex[nDateOrder].bRank==true)continue;


		//当日重新按代码排序,得到与DayMinusRank一样的顺序
		for(j=0;j<nTotalCode;j++){ //GP_MAX
			for(i=j+1;i<nTotalCode;i++){ //GP_MAX
				if(gDateAll[nDateOrder][i].order<gDateAll[nDateOrder][j].order){
					tmp1=gDateAll[nDateOrder][j];
					gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
					gDateAll[nDateOrder][i]=tmp1;
				}
			}
		}
	
		if(nDateOrder%10==0){
			strShow="";//!!!
			strShow.Format("Organize..., Date=%d",gScene_SzzsIndex[nDateOrder].day);
			SysDisplayMsg(strShow,false);
		}
		

		//gScene_SzzsIndex[nDateOrder].bRank=true;
	}

	AfxMessageBox("Ranking Finished");	
}


	
	
	
bool ReadDayMinusRank(int nDateOrder)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;

//	sprintf(filename1,"c:\\yloader\\date\\day1\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\day1\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return false;
		//continue;
	}
	gScene_SzzsIndex[nDateOrder].bRank=true;
		
	nReadOrder=0;		
	
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&gDateAll[nDateOrder][nReadOrder].order,
			&gDateAll[nDateOrder][nReadOrder].day_minus_rank,
			&gDateAll[nDateOrder][nReadOrder].day_minus_rank_opp,
			gDateAll[nDateOrder][nReadOrder].reserved,
			//otherbuf);
			&nClose,
			&gDateAll[nDateOrder][nReadOrder].today_profit);
		gDateAll[nDateOrder][nReadOrder].day=gScene_SzzsIndex[nDateOrder].day;//20190403

		nReadOrder++;
	}

	fclose(fp1);
	return true;
}


void ReadDayExtMinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;
	int order1,order2;
	
	char reserved1[20],otherbuf[20];
	float close1;
	int day_ext_minus_rank1;
	int day_ext_minus_rank1_opp;
	float today_ext_profit1;

	
	//sprintf(filename1,"c:\\yloader\\date\\day1_ext\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\day1_ext\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		//gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return;
		//continue;
	}
	//gScene_SzzsIndex[nDateOrder].bRank=true;
		
	nReadOrder=0;		
	
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&order1,
			&day_ext_minus_rank1,
			&day_ext_minus_rank1_opp,
			reserved1,
			&close1,
			&today_ext_profit1);
		sscanf(buff,"%d %d %d %s %f %f",
			//&gDateAll[nDateOrder][order1].order,
			&order2,
			&gDateAll[nDateOrder][order1].day_ext_minus_rank,
			&gDateAll[nDateOrder][order1].day_ext_minus_rank_opp,
			//gDateAll[nDateOrder][order1].reserved, 1234
			otherbuf,
			&nClose,
			&gDateAll[nDateOrder][order1].today_ext_profit);

		nReadOrder++;
	}

	fclose(fp1);
	return;
}



void ReadDay6MinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;

	//sprintf(filename1,"c:\\yloader\\date\\day6\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\day6\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		//gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return ;
		//continue;
	}
	//gScene_SzzsIndex[nDateOrder].bRank=true;
		
	
	int order1;
	
	char reserved1[20],otherbuf[20];
	float close1;
	int day6_minus_rank1;
	int day6_minus_rank1_opp;
	float day6_profit1;
	nReadOrder=0;			
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&order1,
			&day6_minus_rank1,
			&day6_minus_rank1_opp,
			reserved1,
			&close1,
			&day6_profit1);
		/*nReadOrder=-1;
		for(i=0;i<nTotalCode;i++){
			if(strcmp(reserved1,gDateAll[nDateOrder][i].reserved)==0){
				nReadOrder=i;
				break;
			}
		}
		if(nReadOrder==-1)continue;*/
		sscanf(buff,"%d %d %d %s %f %f",
			&gDateAll[nDateOrder][order1].order,
			&gDateAll[nDateOrder][order1].day6_minus_rank,
			&gDateAll[nDateOrder][order1].day6_minus_rank_opp,
			//gDateAll[nDateOrder][order1].reserved,
			otherbuf,
			&nClose,
			&gDateAll[nDateOrder][order1].day6_profit);
	}
	

	fclose(fp1);
	return ;
}

void ReadAver20MinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;

//	sprintf(filename1,"c:\\yloader\\date\\aver20\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\aver20\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		//gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return ;
		//continue;
	}
	//gScene_SzzsIndex[nDateOrder].bRank=true;
		
	
	int order1;
	
	char reserved1[20],otherbuf[20];
	float close1;
	int aver20_minus_rank1;
	int aver20_minus_rank1_opp;
	float aver20_profit1;
	
	nReadOrder=0;		
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&order1,
			&aver20_minus_rank1,
			&aver20_minus_rank1_opp,
			reserved1,
			&close1,
			&aver20_profit1);
		/*nReadOrder=-1;
		for(i=0;i<nTotalCode;i++){
			if(strcmp(reserved1,gDateAll[nDateOrder][i].reserved)==0){
				nReadOrder=i;
				break;
			}
		}
		if(nReadOrder==-1)continue;*/
		sscanf(buff,"%d %d %d %s %f %f",
			&gDateAll[nDateOrder][order1].order,
			&gDateAll[nDateOrder][order1].aver20_minus_rank,
			&gDateAll[nDateOrder][order1].aver20_minus_rank_opp,
			//gDateAll[nDateOrder][order1].reserved,
			otherbuf,
			&nClose,
			&gDateAll[nDateOrder][order1].aver20_profit);
	}
	

	fclose(fp1);
	return ;
}
void ReadAver20_3_MinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;

//	sprintf(filename1,"c:\\yloader\\date\\aver20_3\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\aver20_3\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		//gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return ;
		//continue;
	}
	//gScene_SzzsIndex[nDateOrder].bRank=true;
		
	
	int order1;
	
	char reserved1[20],otherbuf[20];
	float close1;
	int aver20_3_minus_rank1;
	int aver20_3_minus_rank1_opp;
	float aver20_3_profit1;
	
	nReadOrder=0;		
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&order1,
			&aver20_3_minus_rank1,
			&aver20_3_minus_rank1_opp,
			reserved1,
			&close1,
			&aver20_3_profit1);
		/*nReadOrder=-1;
		for(i=0;i<nTotalCode;i++){
			if(strcmp(reserved1,gDateAll[nDateOrder][i].reserved)==0){
				nReadOrder=i;
				break;
			}
		}
		if(nReadOrder==-1)continue;*/
		sscanf(buff,"%d %d %d %s %f %f",
			&gDateAll[nDateOrder][order1].order,
			&gDateAll[nDateOrder][order1].aver20_3_minus_rank,
			&gDateAll[nDateOrder][order1].aver20_3_minus_rank_opp,
			//gDateAll[nDateOrder][order1].reserved, 1234
			otherbuf,
			&nClose,
			&gDateAll[nDateOrder][order1].aver20_3_profit);
	}
	

	fclose(fp1);
	return ;
}		

void ReadUpdownRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;

//	sprintf(filename1,"c:\\yloader\\date\\updown\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\updown\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		//gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return ;
		//continue;
	}
	//gScene_SzzsIndex[nDateOrder].bRank=true;
		
	
	int order1;
	
	char reserved1[20],otherbuf[20];
	float close1;
	int updown_rank1;
	int updown_rank1_opp;
	float updown_profit1;
	
	nReadOrder=0;		
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&order1,
			&updown_rank1,
			&updown_rank1_opp,
			reserved1,
			&close1,
			&updown_profit1);
		/*nReadOrder=-1;
		for(i=0;i<nTotalCode;i++){
			if(strcmp(reserved1,gDateAll[nDateOrder][i].reserved)==0){
				nReadOrder=i;
				break;
			}
		}
		if(nReadOrder==-1)continue;*/
		sscanf(buff,"%d %d %d %s %f %f",
			&gDateAll[nDateOrder][order1].order,
			&gDateAll[nDateOrder][order1].updown_rank,
			&gDateAll[nDateOrder][order1].updown_rank_opp,
			//gDateAll[nDateOrder][order1].reserved,
			otherbuf,
			&nClose,
			&gDateAll[nDateOrder][order1].updown_profit);
	}
	

	fclose(fp1);
	return ;
}		


void ReadTestRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i;
	float nClose;

//	sprintf(filename1,"c:\\yloader\\date\\test\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\test\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"r");
	if(fp1==NULL){
		//gScene_SzzsIndex[nDateOrder].bRank=false;
		//bInitAll=false;
		return ;
		//continue;
	}
	//gScene_SzzsIndex[nDateOrder].bRank=true;
		
	
	int order1;
	
	char reserved1[20],otherbuf[20];
	float close1;
	int test_rank1;
	int test_rank1_opp;
	float test_profit1;
	
	nReadOrder=0;		
	while(!feof(fp1))
	{	
		strcpy(buff,"");
		fgets(buff,128,fp1);
		if((len=strlen(buff))<16)break;
		for(i=0;i<len;i++){
			if(buff[i]==',')buff[i]=' ';
		}
		sscanf(buff,"%d %d %d %s %f %f",
			&order1,
			&test_rank1,
			&test_rank1_opp,
			reserved1,
			&close1,
			&test_profit1);
		/*nReadOrder=-1;
		for(i=0;i<nTotalCode;i++){
			if(strcmp(reserved1,gDateAll[nDateOrder][i].reserved)==0){
				nReadOrder=i;
				break;
			}
		}
		if(nReadOrder==-1)continue;*/
		sscanf(buff,"%d %d %d %s %f %f",
			&gDateAll[nDateOrder][order1].order,
			&gDateAll[nDateOrder][order1].test_rank,
			&gDateAll[nDateOrder][order1].test_rank_opp,
			//gDateAll[nDateOrder][order1].reserved,1234
			otherbuf,
			&nClose,
			&gDateAll[nDateOrder][order1].test_profit);
	}
	

	fclose(fp1);
	return ;
}
void MakeDayMinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;

//1.For Day1
	
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].today_profit<gDateAll[nDateOrder][j].today_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	
	
//	sprintf(filename1,"c:\\yloader\\date\\day1\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\day1\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	
	//if(gb_ctrl_OnlyMakeNewRanking==false)
	fp1=fopen(filename1,"w");
	for(i=0;i<nTotalCode;i++){
		
		gDateAll[nDateOrder][i].day_minus_rank=i;
		gDateAll[nDateOrder][i].day_minus_rank_opp=nTotalCode-1-i;
		
		strcpy(gDateAll[nDateOrder][i].reserved,CodeBuff[gDateAll[nDateOrder][i].order]);//!!!记得要拷入

		//if(gb_ctrl_OnlyMakeNewRanking==false)
			fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i,
			gDateAll[nDateOrder][i].order,i,nTotalCode-1-i,
			CodeBuff[gDateAll[nDateOrder][i].order],
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].today_profit);

	}
	//if(gb_ctrl_OnlyMakeNewRanking==false)
		fclose(fp1);

}

void MakeDayExtMinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;

//1.For Day1
//	sprintf(filename1,"c:\\yloader\\date\\day1_ext\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\day1_ext\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"w");
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].today_ext_profit<gDateAll[nDateOrder][j].today_ext_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	for(i=0;i<nTotalCode;i++){
		gDateAll[nDateOrder][i].day_ext_minus_rank=i;
		gDateAll[nDateOrder][i].day_ext_minus_rank_opp=nTotalCode-1-i;
		//strcpy(gDateAll[nDateOrder][i].reserved,CodeBuff[gDateAll[nDateOrder][i].order]);//!!!记得要拷入1234

		fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i,
			//gDateAll[nDateOrder][i].order,
			gDateAll[nDateOrder][i].day_minus_rank,i,nTotalCode-1-i,
			CodeBuff[gDateAll[nDateOrder][i].order],
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].today_ext_profit);

	}
	fclose(fp1);
}
void MakeDay6MinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;

//1.For Day1
//	sprintf(filename1,"c:\\yloader\\date\\day6\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\day6\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"w");
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].day6_profit<gDateAll[nDateOrder][j].day6_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	for(i=0;i<nTotalCode;i++){
		
		gDateAll[nDateOrder][i].day6_minus_rank=i;
		gDateAll[nDateOrder][i].day6_minus_rank_opp=nTotalCode-1-i;
		
		fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i, 
			gDateAll[nDateOrder][i].day_minus_rank,i, nTotalCode-1-i,//关键，一切以day_minus_rank为准
			CodeBuff[gDateAll[nDateOrder][i].order],
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].day6_profit);

	}
	fclose(fp1);
}

void MakeAver20MinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;


		//2.For Aver20
//	sprintf(filename1,"c:\\yloader\\date\\aver20\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\aver20\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"w");
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].aver20_profit<gDateAll[nDateOrder][j].aver20_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	for(i=0;i<nTotalCode;i++){
		
		gDateAll[nDateOrder][i].aver20_minus_rank=i;
		gDateAll[nDateOrder][i].aver20_minus_rank_opp=nTotalCode-1-i;
		
		fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i,
			gDateAll[nDateOrder][i].day_minus_rank,i, nTotalCode-1-i,//关键，一切以day_minus_rank为准
			CodeBuff[gDateAll[nDateOrder][i].order],
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].aver20_profit);

	}
	fclose(fp1);
}



void MakeAver20_3_MinusRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;


		//2.For Aver20
//	sprintf(filename1,"c:\\yloader\\date\\aver20_3\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\aver20_3\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"w");
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].aver20_3_profit<gDateAll[nDateOrder][j].aver20_3_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	for(i=0;i<nTotalCode;i++){
	
		gDateAll[nDateOrder][i].aver20_3_minus_rank=i;
		gDateAll[nDateOrder][i].aver20_3_minus_rank_opp=nTotalCode-1-i;
		
		fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i,
			gDateAll[nDateOrder][i].day_minus_rank,i,nTotalCode-1-i, //关键，一切以day_minus_rank为准
			CodeBuff[gDateAll[nDateOrder][i].order],
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].aver20_3_profit);

	}
	fclose(fp1);
}


void MakeUpdownRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;


		//2.For Aver20
//	sprintf(filename1,"c:\\yloader\\date\\updown\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\updown\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"w");
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].updown_profit<gDateAll[nDateOrder][j].updown_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	for(i=0;i<nTotalCode;i++){
		
		gDateAll[nDateOrder][i].updown_rank=i;
		gDateAll[nDateOrder][i].updown_rank_opp=nTotalCode-1-i;
		
		fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i,
			gDateAll[nDateOrder][i].day_minus_rank,i,nTotalCode-1-i, //关键，一切以day_minus_rank为准
			CodeBuff[gDateAll[nDateOrder][i].order],
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].updown_profit);

	}
	fclose(fp1);
}
void MakeTestRank(int nDateOrder,int nTotalCode)
{
	FILE * fp1;
	char filename1[128];
	int nReadOrder;
	char buff[128];
	int len;
	int i,j;
	float nClose;
	struct TStockOneDay tmp1;

//1.For Day1
//	strcpy(filename1,"del c:\\yloader\\date\\test\\*.*");
//	system(filename1);
//	sprintf(filename1,"c:\\yloader\\date\\test\\%d.txt",gScene_SzzsIndex[nDateOrder].day);
	sprintf(filename1,"%s\\date\\test\\%d.txt",gs_ctrl_StockPath,gScene_SzzsIndex[nDateOrder].day);
	fp1=fopen(filename1,"w");
	_ASSERTE(fp1 != NULL);
	for(j=0;j<nTotalCode;j++){ //GP_MAX
		for(i=j+1;i<nTotalCode;i++){ //GP_MAX
			if(gDateAll[nDateOrder][i].test_profit<gDateAll[nDateOrder][j].test_profit){
				tmp1=gDateAll[nDateOrder][j];
				gDateAll[nDateOrder][j]=gDateAll[nDateOrder][i];
				gDateAll[nDateOrder][i]=tmp1;
			}
		}
	}
	for(i=0;i<nTotalCode;i++){
		gDateAll[nDateOrder][i].test_rank=i;
		gDateAll[nDateOrder][i].test_rank_opp=nTotalCode-1-i;
		fprintf(fp1,"%d,%d,%d,%s,%.2f,%.3f\n",
			//gDateAll[nDateOrder][i].order,i, 
			gDateAll[nDateOrder][i].day_minus_rank,i, nTotalCode-1-i,//关键，一切以day_minus_rank为准
			//CodeBuff[gDateAll[nDateOrder][i].order],
			gDateAll[nDateOrder][i].reserved,
			(float)gDateAll[nDateOrder][i].close/1000,
			gDateAll[nDateOrder][i].test_profit);

	}
	fclose(fp1);
}

void ReadNewRank(int nDateOrder,int nTotalCode)
{
	//ReadAver20MinusRank(nDateOrder,nTotalCode);
	//ReadDayExtMinusRank(nDateOrder,nTotalCode);
	//ReadDay6MinusRank(nDateOrder,nTotalCode);


}
void MakeNewRank(int nDateOrder,int nTotalCode)
{
	//MakeAver20_3_MinusRank(nDateOrder,nTotalCode);
	//MakeDay6MinusRank(nDateOrder,nTotalCode);
	MakeTestRank(nDateOrder,nTotalCode);
	
}




//2.合并当天所有的BuyTrace文件
void RebuildProfitForAllBuyTrace(int nStartDay,int nEndDay)
{
	int num;
	char buf[128];
	CString strShow;

	ResetTraceRecord_SysResult();
	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].mode==3){
			num=num;
		}
		if(gScene_SellRule[num].buygrade==10000)continue;
		sprintf(buf,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		
		strShow.Format("%s...",buf);
		SysDisplayMsg(strShow,false);
		ReadTraceHistory(buf,true,true);
		//	OrganizeAccountTrace_AndUpdate();
		ReportMethodProfit_BeforeExchange(nStartDay);
		WriteTraceHistory(buf,"w",false,gScene_SellRule[num].mode,0);
		
	}
	strShow.Format("%s...","Organize Account Trace...");
	SysDisplayMsg(strShow,false);

//	OrganizeAccountTrace_ByDate(true);
	//sprintf(buf,"comm\\%d_buy_trace_dayend.txt",g_nAnaPhrase);
	//WriteTraceHistory(pFile,"w",true,10000);
}

void MergeAllTraceHistroy(char * pFile,int nRuleNum)
{

	int num;
	char buf[256],sNameTmp[32];
	CString strShow;

	char * p;
	int i;


	ResetTraceRecord_SysResult();
	//for(num=0;num<RULE_MAX;num++){
	//	if(gScene_SellRule[num].mode==999){
	//		num=num;
	//	}
	//	if(gScene_SellRule[num].buygrade==10000)continue;
		i=0;
		while(1){
			p=FindStringBySignOrder(gs_ctrl_UseStocksName,",",i, sNameTmp);
			if(p==NULL)break;
		
			sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,nRuleNum);//gScene_SellRule[num].mode);
		
			strShow.Format("%s...",buf);
			//Sleep(1000);
			SysDisplayMsg(strShow,false);
			//第一次读入，不受PriceControl控制,也不受dayrank的限制，全部读入
			ReadTraceHistory(buf,false,false);


			//	OrganizeAccountTrace_AndUpdate();
			//ReportMethodProfit_BeforeExchange(2000104);

			i++;
	
		}

	
		
//	}
	strShow.Format("%s...","Organize Account Trace...");
	SysDisplayMsg(strShow,false);

	//排序
	OrganizeAccountTrace_ByDate(false);
	//sprintf(buf,"comm\\%d_buy_trace_dayend.txt",g_nAnaPhrase);
	WriteTraceHistory(pFile,"w",true,10000,1);

	//第二次再读入，但已受PriceControl控制
	ResetTraceRecord_SysResult();
	//sprintf(buf,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	//ReadTraceHistory(buf,true,true);
	
	//sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,gScene_SellRule[num].mode);
	ReadTraceHistory(pFile,true,true);
}

void MakeDayEndFileFromAllBuyTrace(char * pFile,int nEndDay)
{
	int num;
	char buf[256];
	CString strShow;

		

	/*if(strcmp(gs_ctrl_SourceType,"All")==0){

		if(::MessageBox(NULL,"是否重新合并各个数据时段数据？","确认",MB_YESNO)==IDYES){

			strShow.Format("Make new record file,mode=%d...",gScene_SellRule[num].mode);
			SysDisplayMsg(strShow,false);
			for(num=0;num<RULE_MAX;num++){
				if(gScene_SellRule[num].mode==999){
					num=num;
				}
				if(gScene_SellRule[num].buygrade==10000)continue;
		
				sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gScene_SellRule[num].mode);
				strShow.Format("Make new record file,mode=%d...",gScene_SellRule[num].mode);
				SysDisplayMsg(strShow,false);

				MergeAllTraceHistroy(buf,gScene_SellRule[num].mode);	//111
			}
		}

	}*/

	ResetTraceRecord_SysResult();
	int nTotalRules;
	nTotalRules = RULE_MAX;// 32;
	for(num=0;num<nTotalRules;num++){
		if(gScene_SellRule[num].mode==999){
			num=num;
		}
		if(gScene_SellRule[num].buygrade==10000)continue;
		/*if(strcmp(gs_ctrl_SourceType,"All")==0){
			sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gScene_SellRule[num].mode);
			//sprintf(buf,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
			//sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
				//sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,gScene_SellRule[num].mode);
			//MergeAllTraceHistroy(buf,gScene_SellRule[num].mode);	//111

			
		}*/
		if(num >300){
			num = num;
		}
		sprintf(buf,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gScene_SellRule[num].mode);
		
		strShow.Format("%s...",buf);
		//Sleep(1000);
		SysDisplayMsg(strShow,false);
		//第一次读入，不受PriceControl控制,也不受dayrank的限制，全部读入
		ReadTraceHistory(buf,false,false);

		//	OrganizeAccountTrace_AndUpdate();
		//ReportMethodProfit_BeforeExchange(2000104);
		
	}
	strShow.Format("%s...","Organize Account Trace...");
	SysDisplayMsg(strShow,false);

	
	//OrganizeAccountTrace_ByDate(false); 20230115

///////////////////
	//改成按日期简单排序
	struct TAccountTrace tmp1;
	int i,j;
	for(j=0;j<g_nAccountTraceNum;j++){

		for(i=j+1;i<g_nAccountTraceNum;i++){
						
			if(gAccountTrace[i].day<gAccountTrace[j].day)

			{
		
			
				tmp1=gAccountTrace[j];
				gAccountTrace[j]=gAccountTrace[i];
				gAccountTrace[i]=tmp1;
			}
		}
	}


	///////////////////////
	//sprintf(buf,"comm\\%d_buy_trace_dayend.txt",g_nAnaPhrase);
	WriteTraceHistory(pFile,"w",true,10000,1);

	//第二次再读入，但已受PriceControl控制
	ResetTraceRecord_SysResult();
	sprintf(buf,"%s\\buy_trace_dayend1.txt",gs_RecordPath);
	//ReadTraceHistory(buf,true,true);
	ReadTraceHistory(pFile,true,true);

}

void MakeDayEndFileFromAllBuyTrace_Outer(char * pFile,int nEndDay,int nMethodOrder)
{
	int num;
	char buf[128];

	ResetTraceRecord_SysResult();
	//for(num=0;num<RULE_MAX;num++){
	//	if(gScene_SellRule[num].mode==3){
	//		num=num;
	///	}
	//	if(gScene_SellRule[num].buygrade==10000)continue;
		sprintf(buf,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,nMethodOrder);
		
		ReadTraceHistory(buf,false,true);
		
//	}
	
	OrganizeAccountTrace_OnlyByDate();
	//sprintf(buf,"comm\\%d_buy_trace_dayend.txt",g_nAnaPhrase);
	WriteTraceHistory(pFile,"w",true,10000,1);
}




void PrepareSysResultByEndFile(char * pReadFileName,char * pWriteResultName,int nStartDate,int nEndDate)
{
/*	int i,j;
	char sResFileName[256];
	char buf1[256],sBuf[256];
	CString strShow;
	HWND hwnd;
	int nDayOrder1,nDayOrder2;

	float nMoneyUnit,nStartMoney,nMinMoney;
	int nInvestType,nMaxBuyNum;


	//以下读入模拟帐户信息
	//ReadAccount();
	
	strShow="Read Trace History...";
	SysDisplayMsg(strShow,true);
	//ReadTraceHistory(pReadFileName,true);//"comm\\buy_trace_dayend.txt");//AAA
	ReadTraceEndFile(pReadFileName,true);//"comm\\buy_trace_dayend.txt");//AAA
	
	strShow="Test Exange Prepare By Trace...";
	SysDisplayMsg(strShow,false);

	//nStartDate=20000102;//g_nStartDay_Vir;//统一进行20081119
	ExtendSellMsgToSysresult(nStartDate,nEndDate,true); //BBB ,信息展开
	
	//OrganizeSysResult("comm\\1_buy_trace_dayend_new.txt",nEndDate,true);

	OrganizeSysResultByAverGap();
	//sprintf(sResFileName,"%s_end.txt",pWriteResultName);
	//WriteTraceBySysResult(sResFileName,"w",true,10000);

	strShow="Write Sys Result...";
	SysDisplayMsg(strShow,false);
	//sprintf(sResFileName,"%s_res.txt",pWriteResultName);
	
	WriteSysResult(pWriteResultName,"w");  */
	

}


void OrganizeAccountTrace()
{
	//排序并筛选重复的
	struct TAccountTrace tmp1;
	int i,j,m;
	char buff1[128],buff2[128];
	long b1,b2; 
	int nCurDay;
	int nDayRank;
	int nDayModeRank;
	CString strShow;
	
	
	//给每个记录，加上买的级别
	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace[j].buygrade=10000;

		if(gAccountTrace[j].mode==61){
			j=0;
		}
		if(strcmp(gAccountTrace[j].code,"000028")==0&&gAccountTrace[j].day==20000228){
			j=0;
		}

	}
	for(m=0;m<RULE_MAX;m++)	{
		if(gScene_SellRule[m].mode==5){
			m=m;
		}
		for(j=0;j<g_nAccountTraceNum;j++){
			if(gAccountTrace[j].mode==gScene_SellRule[m].mode){
				gAccountTrace[j].buygrade=gScene_SellRule[m].buygrade;
				if(gScene_SellRule[m].buygrade==10000){
					j=0;
				}
			}

		}
	}
	//先删除无买级别的记录
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].buygrade==10000){
			for(i=j;i<g_nAccountTraceNum-1;i++){
				gAccountTrace[i]=gAccountTrace[i+1];
				
			}
			g_nAccountTraceNum--;
			j--;
		}

	}
	
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==5){
			j=0;
			
		}
	}
	

	
	//给每天的排序进行记录 //模拟点!!!
		
		
	for(j=0;j<g_nAccountTraceNum;j++){
		if(j%500==0){
			strShow.Format("Total AccountTrace:%d,%d...",g_nAccountTraceNum,j);
			SysDisplayMsg(strShow,false);
		}
		for(i=j+1;i<g_nAccountTraceNum;i++){
			/*if(gAccountTrace[j].code[0]=='6')sprintf(buff1,"6%s",gAccountTrace[j].code);
			else sprintf(buff1,"9%s",gAccountTrace[j].code);
			if(gAccountTrace[i].code[0]=='6')sprintf(buff2,"6%s",gAccountTrace[i].code);
			else sprintf(buff2,"9%s",gAccountTrace[i].code);

			b1=atoi(buff1);
			b2=atoi(buff2);*/
			//精简排序，此环节只需满足按天排序即可
			if(gAccountTrace[i].day<gAccountTrace[j].day
				||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade<gAccountTrace[j].buygrade)){
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&atoi(buff2)<atoi(buff1))){ //Organize模拟点!!!
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&gAccountTrace[i].buyprice<gAccountTrace[j].buyprice)){ //Organize模拟点!!!
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&gAccountTrace[i].volume>gAccountTrace[j].volume)){ //Organize模拟点!!!
				
				tmp1=gAccountTrace[j];
				gAccountTrace[j]=gAccountTrace[i];
				gAccountTrace[i]=tmp1;
			}
		}
	}
	//借用recorded来筛选重复的代码
	for(j=0;j<g_nAccountTraceNum;j++){

		
		if(gAccountTrace[j].mode==5){
			j=0;
		
		}
		gAccountTrace[j].recorded=true;
	}
	for(j=0;j<g_nAccountTraceNum;j++){
		
		for(i=j+1;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[i].day==gAccountTrace[j].day&&strcmp(gAccountTrace[i].code,gAccountTrace[j].code)==0
				&&gAccountTrace[i].mode==gAccountTrace[j].mode){
				if(gAccountTrace[i].mode==5){
					j=0;
		
				}
				if(gAccountTrace[i].mode==41){
					j=0;
		
				}
				gAccountTrace[i].recorded=false;
			}
		}
		
	}
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==5&&gAccountTrace[j].recorded==true){
			j=0;
			
		}
	}
	//删除不必要的记录
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].recorded==false){
			for(i=j;i<g_nAccountTraceNum-1;i++){
				gAccountTrace[i]=gAccountTrace[i+1];
			
			}
			g_nAccountTraceNum--;
			j--;
		}

	}
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==5){
			j=0;
			
		}
	}
	
	
	int nCurMode;
	
	nCurDay=0;
	nDayRank=0;
	nCurMode=-1;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(strcmp(gAccountTrace[j].code,"000551")==0&&gAccountTrace[j].day==20000118){
			j=0;
		}
		if(gAccountTrace[j].day!=nCurDay||gAccountTrace[j].mode!=nCurMode){
			nDayModeRank=0;
			nCurMode=gAccountTrace[j].mode;
		}
		else {
			nDayModeRank++;
		}
		if(gAccountTrace[j].day!=nCurDay){
			nDayRank=0;
			nCurDay=gAccountTrace[j].day;
		}
		else nDayRank++;
		gAccountTrace[j].dayrank=nDayRank;
		gAccountTrace[j].day_mode_rank=nDayModeRank;
	}

//还原Recorded
	for(j=0;j<g_nAccountTraceNum;j++)gAccountTrace[j].recorded=false;
	
}




		
void OrganizeAccountTrace_OnlyByDate()
{
	//排序并筛选重复的
	struct TAccountTrace tmp1;
	int i,j,m;
	char buff1[128],buff2[128];
	long b1,b2; 
	int nCurDay;
	int nDayRank;
	int nDayModeRank;
	
/*
	//给每个记录，加上买的级别
	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace[j].buygrade=10000;

		if(gAccountTrace[j].mode==61){
			j=0;
		}
		if(strcmp(gAccountTrace[j].code,"000028")==0&&gAccountTrace[j].day==20000228){
			j=0;
		}

	}
	for(m=0;m<RULE_MAX;m++)	{
		if(gScene_SellRule[m].mode==5){
			m=m;
		}
		for(j=0;j<g_nAccountTraceNum;j++){
			if(gAccountTrace[j].mode==gScene_SellRule[m].mode){
				gAccountTrace[j].buygrade=gScene_SellRule[m].buygrade;
			}

		}
	}
	//先删除无买级别的记录
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].buygrade==10000){
			for(i=j;i<g_nAccountTraceNum-1;i++){
				gAccountTrace[i]=gAccountTrace[i+1];
				
			}
			g_nAccountTraceNum--;
			j--;
		}

	}
	
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==5){
			j=0;
			
		}
	}
	
*/
	
	//给每天的排序进行记录 //模拟点!!!
	for(j=0;j<g_nAccountTraceNum;j++){
		for(i=j+1;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[j].code[0]=='6')sprintf(buff1,"6%s",gAccountTrace[j].code);
			else sprintf(buff1,"9%s",gAccountTrace[j].code);
			if(gAccountTrace[i].code[0]=='6')sprintf(buff2,"6%s",gAccountTrace[i].code);
			else sprintf(buff2,"9%s",gAccountTrace[i].code);

			b1=atoi(buff1);
			b2=atoi(buff2);
			if(gAccountTrace[i].day<gAccountTrace[j].day
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade<gAccountTrace[j].buygrade)
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&atoi(buff2)<atoi(buff1))){ //Organize模拟点!!!
				||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buyprice<gAccountTrace[j].buyprice)){ //Organize模拟点!!!
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&gAccountTrace[i].volume>gAccountTrace[j].volume)){ //Organize模拟点!!!
				
				tmp1=gAccountTrace[j];
				gAccountTrace[j]=gAccountTrace[i];
				gAccountTrace[i]=tmp1;
			}
		}
	}
	//借用recorded来筛选重复的代码
	for(j=0;j<g_nAccountTraceNum;j++){

		
		if(gAccountTrace[j].mode==5){
			j=0;
		
		}
		gAccountTrace[j].recorded=true;
	}
	for(j=0;j<g_nAccountTraceNum;j++){
		
		for(i=j+1;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[i].day==gAccountTrace[j].day&&strcmp(gAccountTrace[i].code,gAccountTrace[j].code)==0
				&&gAccountTrace[i].mode==gAccountTrace[j].mode){
				if(gAccountTrace[i].mode==5){
					j=0;
		
				}
				if(gAccountTrace[i].mode==41){
					j=0;
		
				}
				gAccountTrace[i].recorded=false;
			}
		}
		
	}
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==5&&gAccountTrace[j].recorded==true){
			j=0;
			
		}
	}
	//删除不必要的记录
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].recorded==false){
			for(i=j;i<g_nAccountTraceNum-1;i++){
				gAccountTrace[i]=gAccountTrace[i+1];
			
			}
			g_nAccountTraceNum--;
			j--;
		}

	}
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==5){
			j=0;
			
		}
	}
	
	
	int nCurMode;
	
	nCurDay=0;
	nDayRank=0;
	nCurMode=-1;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(strcmp(gAccountTrace[j].code,"000551")==0&&gAccountTrace[j].day==20000118){
			j=0;
		}
		if(gAccountTrace[j].day!=nCurDay||gAccountTrace[j].mode!=nCurMode){
			nDayModeRank=0;
			nCurMode=gAccountTrace[j].mode;
		}
		else {
			nDayModeRank++;
		}
		if(gAccountTrace[j].day!=nCurDay){
			nDayRank=0;
			nCurDay=gAccountTrace[j].day;
		}
		else nDayRank++;
		gAccountTrace[j].dayrank=nDayRank;
		gAccountTrace[j].day_mode_rank=nDayModeRank;
	}

//还原Recorded
	for(j=0;j<g_nAccountTraceNum;j++)gAccountTrace[j].recorded=false;
	
}


	

void WriteTraceHistory(char * pFileName,const char * pFlag,bool bNeedRank,int nModeSelect,bool bIfEndFile)
{
	int i,j;

	//写日志文件
	char buf[4096*3],buf1[2048*4];
	
	
	FILE * fp;
	int nCurDay;
	
	nCurDay=0;
	char stockbuf[4096*2];
	char profitbuf[1024*2];
	char firstbuf[512*2];
	


	DeleteFile(pFileName);
	fp=fopen(pFileName,pFlag);
	for(j=0;j<g_nAccountTraceNum;j++){
		if(nModeSelect!=10000){
			if(gAccountTrace[j].mode!=nModeSelect)continue;
		}
	//	if(strstr(gAccountTrace[j].code,"002196")!=NULL){
		//	i=0;
	//	}
		
//		if(gAccountTrace[j].buygrade>2)continue;//策略筛选!!!
	//	float ret;
		//ret=(float)(gAccountTrace[j].stock0[0].close-gAccountTrace[j].stock0[MAX_HISTORYGAP-1].close)/gAccountTrace[j].stock0[MAX_HISTORYGAP-1].close;
	//	ret=(float)(gAccountTrace[j].stock0[0].close-gAccountTrace[j].stock0[20].close)/gAccountTrace[j].stock0[20].close;
	//	if(ret>0.1||ret<-0.1)continue;

	
		if(gAccountTrace[j].awayday!=3){
			i=0;
		}
		if(gAccountTrace[j].day!=nCurDay&&j!=0){
			nCurDay=gAccountTrace[j].day;
			fprintf(fp,"%\n");
		}
		strcpy(firstbuf,"");
		sprintf(firstbuf,"|%6.3f|%5d|%5d|%5d|%5d|%6.3f|%5d|%5d|%5d|%5d",
			gAccountTrace[j].today_aver20_3_profit,
			gAccountTrace[j].today_aver20_3_rank,
			gAccountTrace[j].today_aver20_3_rank_opp,
			gAccountTrace[j].today_day_rank,
			gAccountTrace[j].today_day_rank_opp,

			gAccountTrace[j].first_aver20_3_profit,
			gAccountTrace[j].first_aver20_3_rank,
			gAccountTrace[j].first_aver20_3_rank_opp,
			gAccountTrace[j].first_day_rank,
			gAccountTrace[j].first_day_rank_opp
			
			);


		strcpy(stockbuf,"");

/*		sprintf(buf1,"|%8d|%10d|%10d|%10d|%10d|%12d",
				gAccountTrace[j].stock_zuo.day,
				gAccountTrace[j].stock_zuo.open,
				gAccountTrace[j].stock_zuo.max,
				gAccountTrace[j].stock_zuo.min,
				gAccountTrace[j].stock_zuo.close,
				gAccountTrace[j].stock_zuo.volume);
		strcat(stockbuf,buf1);
*/			
		

		for(i=0;i<MAX_HISTORYGAP;i++){
			sprintf(buf1,"|%8d|%10d|%10d|%10d|%10d|%12d",
				gAccountTrace[j].stock0[i].day,
				gAccountTrace[j].stock0[i].open,
				gAccountTrace[j].stock0[i].max,
				gAccountTrace[j].stock0[i].min,
				gAccountTrace[j].stock0[i].close,
				gAccountTrace[j].stock0[i].volume);
			strcat(stockbuf,buf1);

		}
		for(i=0;i<MAX_SELLGAP;i++){
			sprintf(buf1,"|%8d|%10d|%10d|%10d|%10d|%12d",
				gAccountTrace[j].stock1[i].day,
				gAccountTrace[j].stock1[i].open,
				gAccountTrace[j].stock1[i].max,
				gAccountTrace[j].stock1[i].min,
				gAccountTrace[j].stock1[i].close,
				gAccountTrace[j].stock1[i].volume);
			strcat(stockbuf,buf1);

		}
		strcpy(profitbuf,"");
		for(i=0;i<MAX_SELLGAP;i++){
			sprintf(buf1,"%6.3f|",
				gAccountTrace[j].everydayprofit[i]);
			strcat(profitbuf,buf1);

		}
	

			//sprintf(buf,"%8d|%02d|%32s|%32s|%7.3f|%12d|%6.3f|%8d|%7.3f|%6.3f|%6.3f|%1d", //9990//实际应用
		//sprintf(buf,"%8d|%03d|%32s|%03d|%6.3f|%8.3f|%8.3f|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%12d|%6.3f|%8d|%02d|%8.3f|%6.3f|%6.3f|%1d%|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f%s", //9990
		sprintf(buf,"%8d|%03d|%32s|%03d|%6.3f|%8.3f|%8.3f%s|%12d|%6.3f|%8d|%02d|%8.3f|%6.3f|%6.3f|%1d|%s%6.3f|%6.3f%s", //9990
					gAccountTrace[j].day,
					gAccountTrace[j].mode,
					gAccountTrace[j].code,
					gAccountTrace[j].dayrank,
					gAccountTrace[j].todayprofit,
				//	gAccountTrace[j].name,
					(float)gAccountTrace[j].buyprice/1000,
					gAccountTrace[j].original_price,
					firstbuf,

					/*gAccountTrace[j].first_open,
					gAccountTrace[j].first_min,
					gAccountTrace[j].first_close,
					gAccountTrace[j].second_close,
					gAccountTrace[j].third_max,
					gAccountTrace[j].third_close,
					gAccountTrace[j].fourth_close,
					gAccountTrace[j].fourth_open,
					gAccountTrace[j].fourth_max,
					gAccountTrace[j].fourth_min,*/

					gAccountTrace[j].volume,
					gAccountTrace[j].aver_gap,
					gAccountTrace[j].sellday,
					gAccountTrace[j].awayday,

					gAccountTrace[j].sellprice,
					gAccountTrace[j].profitrange,
					gAccountTrace[j].prev_profit,
					gAccountTrace[j].continuesell,
					profitbuf,
				
					//gAccountTrace[j].todayprofit,
					gAccountTrace[j].main_para,
					gAccountTrace[j].second_para,
					//gAccountTrace[j].dayrank,
					stockbuf
					
					);
					
			
		
		//if(i==0)fprintf(fp,"%s",buf);
		fprintf(fp,"\n%s",buf);
	}
			
			
		
	fclose(fp);
	
	//sprintf(buf2,"gap=%d,%d,%.2f,MAX=%.2f,MIN=%.2f,END=%.2f\n",
	//	nSellGap,nRealNum,nSysTotalProfit,nMaxAver,nMinAver,nFinalAver);
	//fprintf(fp,"%s",buf2);
	
}


void WriteTraceHistory_ShortMode(char * pFileName,struct TAccountTraceShort * gAccountTrace1,int nAccountTraceNum)
{
	int i,j;

	//写日志文件
	char buf[4096*3],buf1[2048*4];
	FILE * fp;
	int nCurDay;
	
	nCurDay=0;
	char stockbuf[4096*2];
	char profitbuf[1024*2];
	char firstbuf[512*2];
	


	DeleteFile(pFileName);
	fp=fopen(pFileName,"w");
	for(j=0;j<nAccountTraceNum;j++){
		strcpy(firstbuf,"");
		sprintf(firstbuf,"|%6.3f|%5d|%5d|%5d|%5d|%6.3f|%5d|%5d|%5d|%5d",
			gAccountTrace1[j].today_aver20_3_profit,
			gAccountTrace1[j].today_aver20_3_rank,
			gAccountTrace1[j].today_aver20_3_rank_opp,
			gAccountTrace1[j].today_day_rank,
			gAccountTrace1[j].today_day_rank_opp,

			gAccountTrace1[j].first_aver20_3_profit,
			gAccountTrace1[j].first_aver20_3_rank,
			gAccountTrace1[j].first_aver20_3_rank_opp,
			gAccountTrace1[j].first_day_rank,
			gAccountTrace1[j].first_day_rank_opp
			
			);


		strcpy(stockbuf,"");

		

		for(i=0;i<MAX_HISTORYGAP;i++){
			sprintf(buf1,"|%8d|%10d|%10d|%10d|%10d|%12d",
				gAccountTrace1[j].stock0[i].day,
				gAccountTrace1[j].stock0[i].open,
				gAccountTrace1[j].stock0[i].max,
				gAccountTrace1[j].stock0[i].min,
				gAccountTrace1[j].stock0[i].close,
				gAccountTrace1[j].stock0[i].volume);
			strcat(stockbuf,buf1);

		}
		for(i=0;i<MAX_SELLGAP;i++){
			sprintf(buf1,"|%8d|%10d|%10d|%10d|%10d|%12d",
				gAccountTrace1[j].stock1[i].day,
				gAccountTrace1[j].stock1[i].open,
				gAccountTrace1[j].stock1[i].max,
				gAccountTrace1[j].stock1[i].min,
				gAccountTrace1[j].stock1[i].close,
				gAccountTrace1[j].stock1[i].volume);
			strcat(stockbuf,buf1);

		}
		strcpy(profitbuf,"");
		for(i=0;i<MAX_SELLGAP;i++){
			sprintf(buf1,"%6.3f|",
				gAccountTrace1[j].everydayprofit[i]);
			strcat(profitbuf,buf1);

		}
	

			//sprintf(buf,"%8d|%02d|%32s|%32s|%7.3f|%12d|%6.3f|%8d|%7.3f|%6.3f|%6.3f|%1d", //9990//实际应用
		//sprintf(buf,"%8d|%03d|%32s|%03d|%6.3f|%8.3f|%8.3f|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%10d|%12d|%6.3f|%8d|%02d|%8.3f|%6.3f|%6.3f|%1d%|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f|%6.3f%s", //9990
		sprintf(buf,"%8d|%03d|%32s|%03d|%6.3f|%8.3f|%8.3f%s|%12d|%6.3f|%8d|%02d|%8.3f|%6.3f|%6.3f|%1d|%s%6.3f|%6.3f%s", //9990
					gAccountTrace1[j].day,
					gAccountTrace1[j].mode,
					gAccountTrace1[j].code,
					gAccountTrace1[j].dayrank,
					gAccountTrace1[j].todayprofit,
				//	gAccountTrace[j].name,
					(float)gAccountTrace1[j].buyprice/1000,
					gAccountTrace1[j].original_price,
					firstbuf,


					gAccountTrace1[j].volume,
					gAccountTrace1[j].aver_gap,
					gAccountTrace1[j].sellday,
					gAccountTrace1[j].awayday,

					gAccountTrace1[j].sellprice,
					gAccountTrace1[j].profitrange,
					gAccountTrace1[j].prev_profit,
					gAccountTrace1[j].continuesell,
					profitbuf,
				
					//gAccountTrace[j].todayprofit,
					gAccountTrace1[j].main_para,
					gAccountTrace1[j].second_para,
					//gAccountTrace[j].dayrank,
					stockbuf
					
					);
					
			
		
		//if(i==0)fprintf(fp,"%s",buf);
		fprintf(fp,"\n%s",buf);
	}
			
			
		
	fclose(fp);
	
	
}



char gsOneDayCodeRead[100][32];
struct TBlacklist gBlackList1[1024*4];
struct TShortlist gShortList1[1024*16];
struct TOptionList gOptionList[1024*16];

struct TVibrationList gVibrationList[2048];//2048
int g_nVibrationTotal=0;
int gnOptionListTotal=0;
int gnBlackListTotal=0;


char afx_buf[4096 * 3];

//3.1 读入当天数据文件

int ReadTraceHistory(char * pFileName,bool bNewRead,bool bNeedControl)
{
	
//写日志文件
	//char buf[4096*3],
	//char afx_buf[4096 * 3];
	char sProfitBuf[216];
	int len;
	FILE * fp;
	char *p;
	char tmp[128];
//	float nPrice;
	char filename[128];
	CString strShow;

	


	char stockname[32],codename[128];;
	int i;
	int nSellGap;
	int nRuleSellGap;

	if(bNewRead){
		g_nAccountTraceNum=0;
		ResetTraceRecord_SysResult();
	}

	//sprintf(filename,"comm\\%s",pDisplay);
	
	strcpy(sProfitBuf,"");
	GetPrivateProfileString ("Control_Para", "Ctrl_SimulateProfit", "0.0", sProfitBuf, 80, 
                         g_sSetupFile);
	bProfitSimu=false;
	if(strcmp(sProfitBuf,"0.0")!=0){
		bProfitSimu=true;
		nProfitSimu=atof(sProfitBuf);
	}

/*		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].reverse_flag==-1||gScene_SellRule[i].reverse_flag==1){
				gScene_SellRule[i].buy_limit=-gScene_SellRule[i].buy_limit;
				if(gScene_SellRule[i].direction_type==0)gScene_SellRule[i].direction_type=1;
				else gScene_SellRule[i].direction_type=0;
			
			}
	
		}
*/
	//针对Optionlist;

/*	//sprintf(filename,"%s\\Symbols\\Original\\options.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	sprintf(filename,"%s\\..\\BackTest\\OptionEveryWeek.csv",gs_ctrl_StockPath);//gs_SymbolPath);
	//strcpy(filename,"..\\BackTest\\OptionEveryWeek.csv");//gs_SymbolPath);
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
	
		
			nOptionListNum++;
			//if(nShortListNum==1024)break;
		}
		fclose(fp);
	}
	gnOptionListTotal=nOptionListNum;*/
	
	//针对blacklist;

	/*sprintf(filename,"%s\\Symbols\\blacklist.txt",gs_ctrl_StockPath);//gs_LocalSymbolPath);
	int nBlackListNum;
	
	nBlackListNum=0;
	char datetmp[12];
	if((fp=fopen(filename,"r"))!=NULL){
		
		while(!feof(fp))
		{	
			strcpy(buf,"");
			fgets(buf,2048,fp);
			
			FindStringBySignOrder(buf,",",0, gBlackList1[nBlackListNum].code);
			FindStringBySignOrder(buf,",",1, datetmp);
			gBlackList1[nBlackListNum].date=atoi(datetmp);
			FindStringBySignOrder(buf,",",2, gBlackList1[nBlackListNum].reason);

			//sscanf(buf,"%s,%d,%s",
			//gBlackList1[nBlackListNum].code,
			//&gBlackList1[nBlackListNum].date,
			//gBlackList1[nBlackListNum].reason);
			nBlackListNum++;
			if(nBlackListNum==1024)break;
		}
		fclose(fp);
	}
	*/

	//针对Shortlist;
/*
	sprintf(filename,"%s\\Symbols\\Original\\usa.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	int nShortListNum;
	int nShortBadNum;
	
	nShortListNum=0;
	nShortBadNum=0;
//	char tmp[12];
	if((fp=fopen(filename,"r"))!=NULL){
		
		while(!feof(fp))
		{	
			strcpy(buf,"");
			fgets(buf,2048,fp);

					char code[33];

	
			
			FindStringBySignOrder(buf,"|",0, gShortList1[nShortListNum].code);
			FindStringBySignOrder(buf,"|",2, gShortList1[nShortListNum].name);
			FindStringBySignOrder(buf,"|",3, gShortList1[nShortListNum].con);
			FindStringBySignOrder(buf,"|",4, gShortList1[nShortListNum].isin);

			FindStringBySignOrder(buf,"|",5, tmp);
			gShortList1[nShortListNum].rebaterate=atoi(tmp);
			FindStringBySignOrder(buf,"|",6, tmp);
			gShortList1[nShortListNum].feerate=atoi(tmp);
			FindStringBySignOrder(buf,"|",7, tmp);
			for(i=0;i<strlen(tmp);i++){
				if(tmp[i]=='>')tmp[i]=' ';
			}
			gShortList1[nShortListNum].number=atoi(tmp);

	

			//sscanf(buf,"%s,%d,%s",
			//gBlackList1[nBlackListNum].code,
			//&gBlackList1[nBlackListNum].date,
			//gBlackList1[nBlackListNum].reason);
			nShortListNum++;
			//if(nShortListNum==1024)break;
		}
		fclose(fp);
	}
	*/
//	sprintf(filename,"%s\\Symbols\\usa_no_short.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	
//	fp1=fopen(filename,"w");
	

	if((fp=fopen(pFileName,"r"))==NULL)return 0;
	
	
	float nValue;
	float ret;
//	char stockname[32];
	char namebuf[64];
	__int64 nVol;
	int nNum1,nNum2;
	int nCurDay;
	int nCurDayNum;
	int nDirectionType,nMethodType,nReverseFlag,nOptionFlag;

	nCurDay=0;
	nCurDayNum=0;
	
	nVol=0;
	nNum1=0;nNum2=0;

	char sStockSymbol[16];
	char sPrevCode[128],code1[32],code2[32];
	bool bFirstReadOK;
	int nDay1;
	bFirstReadOK=false;
	
	strcpy(sPrevCode,"");
	char sector[64];
	char industry[64];
    char code_real_name[64];
	//char market_cap[16];
	char * p1;
	//char sector[64];
	//char industry[64];
	char market_cap[64];
	char code_stock_name[128];
	int nTotalTrace;
	nTotalTrace=0;

	//CString strShow;
	while(!feof(fp))
	{	


		strShow.Format("total=%d, real=%d",nTotalTrace,g_nAccountTraceNum);
		SysDisplayMsg(strShow,false);

		strcpy(afx_buf,"");
		fgets(afx_buf,4096*3,fp);

		if((len=strlen(afx_buf))<16)continue;
		nTotalTrace++;

		p=afx_buf;

			
/*		sprintf(buf,"%8s|%03d|%6s|%8s|%07.3f%07.3f|%07.3f|%02d|%+7.3f|%7.3f|%04d|",
			gAccountTrace[i].buyday,
			gAccountTrace[i].mode,
			gAccountTrace[i].code,
			gAccountTrace[i].name,
			(float)gAccountTrace[i].buyprice/1000,
			(float)gAccountTrace[i].sellprice/1000,
			(float)gAccountTrace[i].escprice/1000,
			gAccountTrace[i].sellgap,
			(float)gAccountTrace[i].todayprofit,
			(float)gAccountTrace[i].volumeprop,
			gAccountTrace[i].order
			);
*/		

		/*
		sprintf(buf,"%8s|%03d|%6s|%8s|%07.3f|%04d",
			gAccountTrace[i].buyday,
			gAccountTrace[i].mode,
			gAccountTrace[i].code,
			gAccountTrace[i].name,
			(float)gAccountTrace[i].buyprice/1000,
			gAccountTrace[i].order
			//(float)gAccountTrace[i].sellprice/1000,
			//(float)gAccountTrace[i].escprice/1000,
			//gAccountTrace[i].sellgap,
			//(float)gAccountTrace[i].todayprofit,
			//(float)gAccountTrace[i].volumeprop,
			
			);
		*/
			
	

		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].day=atoi(tmp);p+=9;

		if(gAccountTrace[g_nAccountTraceNum].day==20210624){
			i=0;
		}

		nDay1=gAccountTrace[g_nAccountTraceNum].day%100;
		if(bFirstReadOK==false&&nDay1>20){
		//	continue;
		}
		bFirstReadOK=true;
		if(nCurDay!=gAccountTrace[g_nAccountTraceNum].day){
			nCurDay=gAccountTrace[g_nAccountTraceNum].day;
			nCurDayNum=0;
			for(i=0;i<100;i++){
				strcpy(gsOneDayCodeRead[i],"");
			}
		}
		

	
		//strncpy(gAccountTrace[g_nAccountTraceNum].buyday,p,8);gAccountTrace[g_nAccountTraceNum].buyday[8]='\0';p+=9;

		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].mode=atoi(tmp);p+=4;
		strncpy(gAccountTrace[g_nAccountTraceNum].code,p,32);gAccountTrace[g_nAccountTraceNum].code[32]='\0';p+=33;

	//	if(strstr(gAccountTrace[g_nAccountTraceNum].code,"FLDM")!=0&&gAccountTrace[g_nAccountTraceNum].day==20200826)
	//{
	//		i=0;
	//		//continue;
	//	}


		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"CVAC")!=0)
		{
			i=0;
		//	continue;
		}

		strcpy(codename,gAccountTrace[g_nAccountTraceNum].code);


		GetRealCode(codename,code_real_name);
		p1=GetCodeNameFromCompanyList(code_real_name,codename,market_cap,sector,industry);
		//                              char code[],char codename[],char market_cap[],char sector[],char industry[])

		// if(p1!=NULL)continue;
		if(p1!=NULL&&(
			strstr(industry,"Major Pharmaceuticals")!=0||
			strstr(industry,"Oil & Gas Production")!=0||
			strstr(industry,"Biotechnology: Commercial Physical & Biological Resarch")!=0
			)){
		//	continue;
		}

	
		

		int len1,len2;
		len1=strlen(sPrevCode);
		len2=strlen(codename);
		if(len1!=0){
			strcpy(code1,sPrevCode+len1-8);
			strcpy(code2,codename+len2-8);
			if(strcmp(code1,code2)==0){
				//continue; //2017
			}
		}

		strcpy(sPrevCode,gAccountTrace[g_nAccountTraceNum].code);
		
		
	
		if(IfStockCodeOkUse(codename,stockname)==false)continue;
		/*bool bFindCode;
		bFindCode=false;
		for(i=0;i<nCurDayNum;i++){
			if(strcmp(gsOneDayCodeRead[i],gAccountTrace[g_nAccountTraceNum].code)==0){
				bFindCode=true;
				break;

			}
		}
		if(bFindCode==true)continue;
*/

		//if(strstr(gAccountTrace[g_nAccountTraceNum].code,"DWTI")!=0){
		//	i=0;
		//}

		GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,code_stock_name);
		GetRealCode(gAccountTrace[g_nAccountTraceNum].code,code_real_name);
		p1=GetCodeNameFromCompanyList(code_real_name,codename,market_cap,sector,industry);
		if(p1==NULL){


			GetCodeName(gAccountTrace[g_nAccountTraceNum].code,codename);
				//strcpy(codename,"Unknown");
			if(strlen(codename)==0){
				strcpy(sector,"Unknown");
				strcpy(industry,"Unknown");
				strcpy(codename,"Unknown");
			}
		}
		
		codename[63]='\0';
		sector[32]='\0';

		//if(strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_UP)!=NULL||strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_DOWN)!=NULL){}
		//else 
			if(
			
				//strstr(code_real_name,"CWEI")!=0||
				//strstr(code_real_name,"JRJC")!=0
			//2020 删除波动性弱的部分->
		//		strstr(codename,"Oil")!=0||
		//		strstr(codename,"Gas")!=0||
		//		strstr(codename,"Energy")!=0||
		//		strstr(codename,"NUG")!=0||
		//		strstr(codename,"Crude")!=0||
					//strstr(codename,"Therap")!=0||
				
			
				
				//strstr(code_real_name,"SPXU")!=0||				

				strstr(code_real_name,"300")!=0||
				strstr(code_real_name,"VIX")!=0||
				strstr(code_real_name,"UVXY")!=0||
	
				strstr(code_real_name,"MARA")!=0||
				strstr(code_real_name,"RIOT")!=0||
//				strstr(code_real_name,"OCGN")!=0||
//				strstr(code_real_name,"SOS")!=0||
//				strstr(code_real_name,"NVAX")!=0||


				strstr(code_real_name,"DWTI")!=0||
				strstr(code_real_name,"UWTI")!=0||
				
				strstr(codename,"3X")!=0||
				strstr(codename,"2X")!=0

			////////////////////	
		
				/*strstr(codename,"VIX")!=0||
				strstr(codename,"Ultra")!=0||
				strstr(codename,"Velocity")!=0||
			//	strstr(codename,"Proshares")!=0||
				
				
			
		//	
				strstr(codename,"Energy")!=0||
				strstr(codename,"Natural")!=0||
			//	strstr(codename,"Resource")!=0||
				
			//	strstr(codename,"Mining")!=0||
			//	strstr(codename,"Coal ")!=0||
				
				
			//strstr(codename,"Therap")!=0||
				//strstr(codename,"Health")!=0||
				//strstr(codename,"Bio")!=0||
				//strstr(codename,"Pharma")!=0||
				//strstr(codename,"Medicine")!=0||
				
				
				

			//	strstr(codename,"Daily")!=0||
				
				strstr(codename,"Gold")!=0
			


			//strstr(codename,"2X")!=0||
				//strstr(codename,"Daily")!=0|| //去掉和没去掉各有利弊
			//	strstr(codename,"Oil")!=0||
			//	strstr(codename,"Gas")!=0||*/
			)
		{
			continue; //20202020 暂时关闭股票过滤
		}

				
		//下面进行测试
		//Oil out
		//Gas?
		//Energy ?
		//Natural?
		//VIX keep
		//Ultra keep
		//Velocity keep
		//Proshares keep
		//Gold keep
		//Health keep
		//Therap keep
		//if(strstr(codename,"NUG")==0){
		//	continue;
		//}



	
		nSellGap=0;
		nDirectionType=0;
		nMethodType=0;
		nReverseFlag=0;
		nOptionFlag=0;
		nRuleSellGap=0;
		

		//根据每个读入的mode，扫描Rule表，进一步得到该mode所含有的信息
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==29){
				i=i;
			}
			if(gScene_SellRule[i].mode==gAccountTrace[g_nAccountTraceNum].mode){
				nSellGap=gScene_SellRule[i].sellgap;
				nRuleSellGap=gScene_SellRule[i].sellgap;
				nDirectionType=gScene_SellRule[i].direction_type;
				nMethodType=gScene_SellRule[i].method_type;
				nReverseFlag=gScene_SellRule[i].reverse_flag;
//				gAccountTrace[g_nAccountTraceNum].reverse_flag=gScene_SellRule[i].reverse_flag;
//				nVibrationType=gScene_SellRule[i].vibration_type;
				gAccountTrace[g_nAccountTraceNum].buy_limit=gScene_SellRule[i].buy_limit;
				if(gb_ctrl_PrevSetOrder==true||gb_ctrl_SetOrderDirect==true){
					gAccountTrace[g_nAccountTraceNum].prev_profit=gScene_SellRule[i].prev_profit;//每只股票的prev_profit只在数据读入时人工控制

				}
				if(strstr(gScene_SellRule[i].comments,"期权")!=NULL){
					gAccountTrace[g_nAccountTraceNum].option_flag=1;
				}
				else 
					gAccountTrace[g_nAccountTraceNum].option_flag=0;
				break;
			}
		}
		if(i==RULE_MAX)continue; //说明这个记录有错误

		int nDayOrder;
		float szzs_ret,nSzzsAver20Gap;
		nSzzsAver20Gap=0.0;
		//if(gb_ctrl_StudySzzsAffect==true){
			nDayOrder=-1;
			for(i=0;i<gScene_nSzzsIndexTotal;i++){
				if(gScene_SzzsIndex[i].day==gAccountTrace[g_nAccountTraceNum].day){
					nDayOrder=i;
					nSzzsAver20Gap=(float)(gScene_SzzsAver20[nDayOrder]-gScene_SzzsAver20[nDayOrder-1])/gScene_SzzsAver20[nDayOrder-1];
					
					break;
				}
			}
		
			/*if(nDirectionType==1&&nDayOrder!=-1){
				szzs_ret=(float)(gScene_SzzsIndex[nDayOrder].close-gScene_SzzsAver20[nDayOrder])/MyAbs(gScene_SzzsAver20[nDayOrder]);
				if(szzs_ret>0.013)continue;
			}*/
			if(gAccountTrace[g_nAccountTraceNum].price>0.0){
				if(nSzzsAver20Gap<-0.0008){
					//continue;
				}
			}
		//} 

		//if(strcmp(stockname,"TSX")==0&&nSellGap==1){
		//	continue;
		//}

	//if(strcmp(gAccountTrace[i].code,gAccountTrace[g_nAccountTraceNum].code)=
			//if(gAccountTrace[g_nAccountTraceNum].day==20140110){
			//	i=0;
		//	}
		/*bool bFindOld;
		bFindOld=false;
		for(i=g_nAccountTraceNum-1;i>=0;i--){
			if(strcmp(gAccountTrace[i].code,gAccountTrace[g_nAccountTraceNum].code)==0
				&&gAccountTrace[i].day>=gAccountTrace[g_nAccountTraceNum].day-6
				&&gAccountTrace[i].day<=gAccountTrace[g_nAccountTraceNum].day-3
				&&gAccountTrace[i].profitrange<-0.1)
			{
			//	bFindOld=true;
				
				break;
			}
		}
		if(bFindOld==true)continue;*/

		/*strcpy(codename,gAccountTrace[g_nAccountTraceNum].code);
		for(i=0;i<strlen(codename);i++){
			if(codename[i]=='\\'){
				codename[i]='\0';
				break;
			}
		}
		sscanf(codename,"%s",stockname);
		if(strstr(gs_ctrl_UseStocksName,stockname)==NULL)continue;*/

		//strncpy(gAccountTrace[g_nAccountTraceNum].name,p,32);gAccountTrace[g_nAccountTraceNum].name[32]='\0';p+=33;

		/////////---
		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].dayrank=atoi(tmp);p+=4;
		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].todayprofit=atof(tmp);;p+=7; 

		if(gAccountTrace[g_nAccountTraceNum].price<0.0&&gAccountTrace[g_nAccountTraceNum].todayprofit>-0.04){
			//continue;
		}
	//	if(gAccountTrace[g_nAccountTraceNum].dayrank>10){
		//	continue;
	//	}


	//	if(gAccountTrace[g_nAccountTraceNum].todayprofit>gn_ctrl_TodayProfitLimit)continue;
//		if(gAccountTrace[g_nAccountTraceNum].todayprofit<-0.13)continue;

if(gAccountTrace[g_nAccountTraceNum].day==20210624){
			i=i;
		}

		
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].buyprice=atof(tmp)*1000;p+=9;
		gAccountTrace[g_nAccountTraceNum].price=atof(tmp);

		if(gb_ctrl_UseOppositePrice==false){
			if(gAccountTrace[g_nAccountTraceNum].price<0.0)continue;
		}
		
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].original_price=atof(tmp);p+=9;

		gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].original_price*1000;

		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit=atof(tmp);p+=7;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank=atoi(tmp);p+=6;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank_opp=atoi(tmp);p+=6;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].today_day_rank=atoi(tmp);p+=6;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].today_day_rank_opp=atoi(tmp);p+=6;

		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit=atof(tmp);p+=7;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank=atoi(tmp);p+=6;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp=atoi(tmp);p+=6;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].first_day_rank=atoi(tmp);p+=6;
		strncpy(tmp,p,5);tmp[5]='\0';gAccountTrace[g_nAccountTraceNum].first_day_rank_opp=atoi(tmp);p+=6;


	/*	strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].first_open=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].first_min=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].first_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].second_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].third_max=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].third_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_open=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_max=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_min=atoi(tmp);p+=11;*/

		GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,sStockSymbol);
		if(strstr(gs_ctrl_UseStocksName,sStockSymbol)==0&&strcmp(gs_ctrl_SourceType,"All")!=0){
			continue;
		}
//		if(nCurDay==20160218&&strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)!=0){//TQQQ
		//	i=0;
	//	}

	    
		//if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank<150||gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp<150){
		//	continue;
		//}
		//if(gAccountTrace[g_nAccountTraceNum].first_day_rank_opp<30){
		//if(gAccountTrace[g_nAccountTraceNum].first_day_rank_opp<10){
		//if(gAccountTrace[g_nAccountTraceNum].first_day_profit>0.15){
		//	continue;
		//}
		
/*		if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank<650||gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp<650){ //20190601屏蔽
		//if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank<750||gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp<750){

		//if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit>0.1||gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit<-0.1){
	//	if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank<800||gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp<800){
	//	if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp<650){

		//if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank<750||gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank_opp<7怕50){
		//if(gAccountTrace[g_nAccountTraceNum].first_day_rank<650||gAccountTrace[g_nAccountTraceNum].first_day_rank_opp<650){
		 //if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit>0.18||gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit<-0.18/){
			//continue;
			i=i;

		}
		else {
			if(gAccountTrace[g_nAccountTraceNum].mode!=266&&
				gAccountTrace[g_nAccountTraceNum].mode!=261&&
				gAccountTrace[g_nAccountTraceNum].mode!=264&&
				gAccountTrace[g_nAccountTraceNum].mode!=269&&
				gAccountTrace[g_nAccountTraceNum].mode!=990&&
				gAccountTrace[g_nAccountTraceNum].mode!=991&&
				gAccountTrace[g_nAccountTraceNum].mode!=992&&
				gAccountTrace[g_nAccountTraceNum].mode!=993
				) {
					i=0;
					continue;
				}
		}*/
		//if(strcmp(GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,namebuf),"TSX")==0)
		
		
		


		//if(gAccountTrace[g_nAccountTraceNum].price<3.0&&gAccountTrace[g_nAccountTraceNum].price>0.5&&
		//	strcmp(GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,namebuf),"TSX")!=0)continue;
	
		
/*		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"DRIP")!=0)
		{
			i=0;
			continue;
		}
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"NUG")!=0)//与黄金有关
		{
			i=0;
			continue;
		}
		// NUGT/DUST & JNUG/JDST
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"DUST")!=0
			||strstr(gAccountTrace[g_nAccountTraceNum].code,"JDST")!=0) //与黄金有关
		{
			i=0;
			continue;
		}
*/
		if(nMethodType==2){
		}
		else {
			if(nDirectionType==0){
			//if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit||gAccountTrace[g_nAccountTraceNum].price<-gn_ctrl_HighPriceLimit)continue;
		
			}
			else {
				if(gAccountTrace[g_nAccountTraceNum].price>-25.0){
				//	continue;//反向仍然要控制
				}

			}
			//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>gn_ctrl_HighPriceLimit)continue;
			if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>gn_ctrl_HighPriceLimit)continue;	
			if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)<gn_ctrl_LowPriceLimit)continue;
		}
			
		//if(gAccountTrace[g_nAccountTraceNum].price<0.0&&gAccountTrace[g_nAccountTraceNum].price>-35.0)continue;
		

		/*if(gb_ctrl_LowPriceUse==false){
			if(gb_ctrl_UseOppositePrice==false){
				if(gAccountTrace[g_nAccountTraceNum].price<gn_ctrl_LowPriceLimit)continue; 
			}
			else {
				if(gAccountTrace[g_nAccountTraceNum].price>-gn_ctrl_LowPriceLimit)continue; 
			}
		}
		if(gb_ctrl_HighPriceUse==false){
			if(gb_ctrl_UseOppositePrice==false){
				if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit)continue; 
			}
			else {
				if(gAccountTrace[g_nAccountTraceNum].price<-gn_ctrl_HighPriceLimit
//					&&strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)==0)continue;
			}
		}*/

		/*//if(gAccountTrace[g_nAccountTraceNum].price>4.0||gAccountTrace[g_nAccountTraceNum].original_price<0.5)continue; //2.5在大资金时其实更好
		//if(gAccountTrace[g_nAccountTraceNum].price>2.0||gAccountTrace[g_nAccountTraceNum].price<0.5)continue;
		//if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"                    NYSE\\FBN.csv")==0)continue;
		if(bNeedControl){            //:                   LSE\\PPR.L.csv
			//if(	nSellGap!=1&&
			//	gAccountTrace[g_nAccountTraceNum].original_price<gn_ctrl_HighPriceLimit_Middle
			//&&gAccountTrace[g_nAccountTraceNum].original_price>gn_ctrl_LowPriceLimit_Middle)continue; //2.5在大资金时其实更好
			if(	gAccountTrace[g_nAccountTraceNum].mode<50){
		
				if(gb_ctrl_LowPriceUse==false){
					if(gAccountTrace[g_nAccountTraceNum].price<gn_ctrl_LowPriceLimit)continue;  //yjyyjy 2012
				}
				if(gb_ctrl_HighPriceUse==false){
					//if(strcmp(stockname,"TSX")!=0){if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit)continue; } //yjyyjy 2012
					// else 
					if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit)continue;  //yjyyjy 2012
					//if(gAccountTrace[g_nAccountTraceNum].price>1000.0)continue;
				}
			}
			//else if(gAccountTrace[g_nAccountTraceNum].mode==1){}
			else {
				if(gb_ctrl_LowPriceUse==false){
					if(strcmp(sStockSymbol,"TSX")==0){
						if(gAccountTrace[g_nAccountTraceNum].price<5.0)continue;
					}
					else  if(gAccountTrace[g_nAccountTraceNum].price<gn_ctrl_LowPriceLimit)continue;  //yjyyjy 2012
				}
				if(gb_ctrl_HighPriceUse==false){
					//if(strcmp(stockname,"TSX")!=0){if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit)continue; } //yjyyjy 2012
					// else if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit)continue;  //yjyyjy 2012
					if(strcmp(sStockSymbol,"TSX")==0){
						if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit)continue;
					}
					else if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit
//						&&strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)==0)continue;//TQQQ
				}
			
			}
		}*/
		


		strncpy(tmp,p,12);tmp[12]='\0';gAccountTrace[g_nAccountTraceNum].volume=atoi(tmp);p+=13;//9999
		
		//if(gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume<30000000.00)continue;

		//if(gAccountTrace[g_nAccountTraceNum].volume<10000)continue;
		
		//gAccountTrace[g_nAccountTraceNum].main_para
		
		nValue=MyAbs(gAccountTrace[g_nAccountTraceNum].price)*gAccountTrace[g_nAccountTraceNum].volume;
		gAccountTrace[g_nAccountTraceNum].value=nValue;

		float nNewMinLimit;
		if(nMethodType==2){
		}
		else{
			//if(strstr(gAccountTrace[g_nAccountTraceNum].code,"SPY.")!=0) //2017
			//if(strstr(gAccountTrace[g_nAccountTraceNum].code,"TQQQ")!=0) //2017
			//{
			//	i=0;
			
			//}
			
			if(gb_ctrl_StudySzzsAffect==true){
				
				ret=((float)gScene_SzzsIndex[nDayOrder].close/1000)/gn_ctrl_ValueFactor;//16000.00
				nNewMinLimit=gn_ctrl_MinValueLimit*ret;

			}
			else nNewMinLimit=gn_ctrl_MinValueLimit;

			if(strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_UP)!=NULL||strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_DOWN)!=NULL){}
			else {
				//if(nValue<nNewMinLimit||nValue>gn_ctrl_MaxValueLimit)continue; //2020
			
				
				//	if(gAccountTrace[g_nAccountTraceNum].price>0.0&&(nValue<gn_ctrl_MinValueLimit||nValue>gn_ctrl_MaxValueLimit))continue;
			}
			
			

		}
		
		/*if(bNeedControl){
			if(gb_ctrl_UseOppsitePrice==false){
				if((nValue<gn_ctrl_MinValueLimit||nValue>gn_ctrl_MaxValueLimit)
//					&&strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)==0)continue;//TQQQ
			}
			else{
					if((nValue>-gn_ctrl_MinValueLimit||nValue<-gn_ctrl_MaxValueLimit)
//					&&strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)==0)continue;//TQQQ
			}

		}*/

		//if(nSellGap!=1&&gAccountTrace[g_nAccountTraceNum].volume<200000)continue;

		/*strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[g_nAccountTraceNum].sellprice=atof(tmp)*1000;p+=8;
		strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[g_nAccountTraceNum].escprice=atof(tmp)*1000;p+=8;
		strncpy(tmp,p,2);tmp[2]='\0';gAccountTrace[g_nAccountTraceNum].sellgap=atoi(tmp);p+=3;

		strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[g_nAccountTraceNum].todayprofit=atof(tmp);p+=8;
		strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[g_nAccountTraceNum].volumeprop=atof(tmp);p+=8;*/
		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].aver_gap=atof(tmp);p+=7; 
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].sellday=atoi(tmp);p+=9; 
		strncpy(tmp,p,2);tmp[2]='\0';gAccountTrace[g_nAccountTraceNum].awayday=atoi(tmp);p+=3; 
		if(gAccountTrace[g_nAccountTraceNum].awayday!=3){
			i=i;
		}

		if(nCurDay==20190910){
			i=i;
		}
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].sellprice=atof(tmp);p+=9; //111

		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].profitrange=atof(tmp);p+=7; //111
		strncpy(tmp,p,6);tmp[6]='\0';
		if(gb_ctrl_PrevSetOrder!=true&&gb_ctrl_SetOrderDirect!=true)gAccountTrace[g_nAccountTraceNum].prev_profit=atof(tmp);p+=7; //111

		/*if(gb_ctrl_PrevSetOrder==true){
			switch(gAccountTrace[g_nAccountTraceNum].mode){
				case 20:gAccountTrace[g_nAccountTraceNum].prev_profit=0.8;			break;
			
				case 33:gAccountTrace[g_nAccountTraceNum].prev_profit=0.7;			break;
				case 32:gAccountTrace[g_nAccountTraceNum].prev_profit=0.6;			break;
				case 31:gAccountTrace[g_nAccountTraceNum].prev_profit=0.5;			break;
		
				case 18:gAccountTrace[g_nAccountTraceNum].prev_profit=0.3;			break;
				case 29:gAccountTrace[g_nAccountTraceNum].prev_profit=0.2;			break;
				case 49:gAccountTrace[g_nAccountTraceNum].prev_profit=0.1;			break;
				case 59:gAccountTrace[g_nAccountTraceNum].prev_profit=0.05;			break;
				case 9:gAccountTrace[g_nAccountTraceNum].prev_profit=0.03;			break;
				case 89:gAccountTrace[g_nAccountTraceNum].prev_profit=0.02;			break;
				default:gAccountTrace[g_nAccountTraceNum].prev_profit=0.0;			break;
				//case 98:gAccountTrace[g_nAccountTraceNum].prev_profit=0.2;			break;

			}
		}*/

		strncpy(tmp,p,1);tmp[1]='\0';gAccountTrace[g_nAccountTraceNum].continuesell=atoi(tmp);p+=2; //111
		int gap1;
		gap1=GetIndexDateGap(gAccountTrace[g_nAccountTraceNum].day,gScene_SzzsIndex[gScene_nSzzsIndexTotal-1].day);
		if(gap1>MAX_SELLGAP&&gAccountTrace[g_nAccountTraceNum].continuesell==1){
			continue;
		}


		
		for(i=0;i<MAX_SELLGAP;i++){
			
			strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=atof(tmp);p+=7;

		}
		//strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].todayprofit=atof(tmp);;p+=7; //原来位置

		


		
		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].main_para=atof(tmp);p+=7;
		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].second_para=atof(tmp);p+=7;
		//strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].dayrank=atoi(tmp);p+=4; //原来位置

		//if(gAccountTrace[g_nAccountTraceNum].second_para<gn_ctrl_PrevDownLimit||gAccountTrace[g_nAccountTraceNum].second_para>-0.15){
		if(nMethodType!=9&&gAccountTrace[g_nAccountTraceNum].second_para>-0.05){
		//	continue;
		}
		if(gAccountTrace[g_nAccountTraceNum].second_para>gn_ctrl_PrevDownLimit){
			//continue;
		}
		//gAccountTrace[g_nAccountTraceNum].second_para+=gAccountTrace[g_nAccountTraceNum].main_para;
		/*if(gb_ctrl_UseValueMainPara==1){
		
			nValue=gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume;
			gAccountTrace[g_nAccountTraceNum].main_para=(nValue/10000.00);
		}*/
		//if(nValue>1000000.00)continue;
	//	if(gAccountTrace[g_nAccountTraceNum].mode==20&&gAccountTrace[g_nAccountTraceNum].second_para>-0.2)continue;
		//if(gAccountTrace[g_nAccountTraceNum].main_para<-0.29)continue;

		
		//if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"                   AMEX\\TRXC.csv")==0){
		
		//if(nSellGap==1&&gAccountTrace[g_nAccountTraceNum].dayrank>=gn_ctrl_MaxRankUse)continue;
		
		if(nCurDayNum<=99)strcpy(gsOneDayCodeRead[nCurDayNum],gAccountTrace[g_nAccountTraceNum].code);
		nCurDayNum++;
//		if(nCurDay==20150826&&strstr(gAccountTrace[g_nAccountTraceNum].code,"TQQQ")!=0){
//			i=0;
	//	}
		
		if(bNeedControl){
			//if(gAccountTrace[g_nAccountTraceNum].dayrank>=gn_ctrl_MaxRankUse-1)continue;
			
			//if(nCurDayNum>=gn_ctrl_MaxRankUse)continue;//原先
		//	if(nCurDayNum>=gn_ctrl_MaxRankUse&&
		//		(strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)==NULL) //TQQQ
		//		&&gb_ctrl_UseSignalMode==false
		//		){
		//		continue;
		//	}
				
		}
		
/*		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.day=atoi(tmp);p+=9;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.open=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.max=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.min=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.close=atoi(tmp);p+=11;
		strncpy(tmp,p,12);tmp[12]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.volume=atoi(tmp);p+=13;
*/

		for(i=0;i<MAX_HISTORYGAP;i++){
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock0[i].day=atoi(tmp);p+=9;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock0[i].open=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock0[i].max=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock0[i].min=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock0[i].close=atoi(tmp);p+=11;
			strncpy(tmp,p,12);tmp[12]='\0';gAccountTrace[g_nAccountTraceNum].stock0[i].volume=atoi(tmp);p+=13;
		}


		int nKeepDays;
		float nMaxGap;

		nKeepDays=0;
		nMaxGap=0.0;
		gAccountTrace[g_nAccountTraceNum].maxgap_flag='0';

		for(i=0;i<MAX_SELLGAP;i++){
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].day=atoi(tmp);p+=9;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].open=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].max=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].min=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].close=atoi(tmp);p+=11;
			strncpy(tmp,p,12);tmp[12]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].volume=atoi(tmp);p+=13;
			
			if(gAccountTrace[g_nAccountTraceNum].stock1[i].close!=0&&i<=nSellGap&&i>=1){ //20202020
				nKeepDays++;
				if(i>=1){
					ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[i].max-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/gAccountTrace[g_nAccountTraceNum].stock1[0].close;
					if(ret>0.0&&ret>nMaxGap){
						nMaxGap=ret;
						gAccountTrace[g_nAccountTraceNum].maxgap=nMaxGap;
						gAccountTrace[g_nAccountTraceNum].maxgap_day=i;
						if(gAccountTrace[g_nAccountTraceNum].maxgap_flag=='0'&&gAccountTrace[g_nAccountTraceNum].maxgap>buy_lock_gap)
							gAccountTrace[g_nAccountTraceNum].maxgap_flag='+';

					}
					ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[i].min-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/gAccountTrace[g_nAccountTraceNum].stock1[0].close;
					if(ret<0.0&&MyAbs(ret)>nMaxGap){
						nMaxGap=MyAbs(ret);
						gAccountTrace[g_nAccountTraceNum].maxgap=nMaxGap;
						gAccountTrace[g_nAccountTraceNum].maxgap_day=i;
						if(gAccountTrace[g_nAccountTraceNum].maxgap_flag=='0'&&gAccountTrace[g_nAccountTraceNum].maxgap>buy_lock_gap)
							gAccountTrace[g_nAccountTraceNum].maxgap_flag='-';

					}

				}
			}

		}
		gAccountTrace[g_nAccountTraceNum].keep_days=nKeepDays;
		if(nKeepDays!=7){
			i=i;
		}
		
		/*ret=((float)(gAccountTrace[g_nAccountTraceNum].stock1[0].min-gAccountTrace[g_nAccountTraceNum].stock1[0].close))/MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close);
		if(ret>gAccountTrace[g_nAccountTraceNum].buy_limit){
			////gAccountTrace[g_nAccountTraceNum].prev_profit+=1.0;
			//看股下单法
			continue;
		}*/
		float money11,money22;
		if(gAccountTrace[g_nAccountTraceNum].price<0.0){
			//ret=(float) gAccountTrace[g_nAccountTraceNum].stock1[0].volume/gAccountTrace[g_nAccountTraceNum].stock_zuo.volume;
			//if(ret<1.2)continue;
			//money11=MyAbs(((float)(gAccountTrace[g_nAccountTraceNum].stock1[0].close)/1000)*gAccountTrace[g_nAccountTraceNum].stock1[0].volume);
			//money22=MyAbs(((float)(gAccountTrace[g_nAccountTraceNum].stock_zuo.close)/1000)*gAccountTrace[g_nAccountTraceNum].stock_zuo.volume);
			//ret=money11/money22;
			//if(ret<1.7)continue;
			
			
			
		}
	
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"LABD")!=NULL){
			//continue;
			i=i;
		}
	
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"NHTC")!=NULL){
			//continue;
		i=i;
		}
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"JNUG")!=NULL){
			//continue;
		i=i;
		}
	
		/*bool bVibrate;
		bVibrate=false;
		for(i=0;i<g_nVibrationTotal;i++){
			if(strlen(gVibrationList[i].code)==0)continue;
			if(strstr(gAccountTrace[g_nAccountTraceNum].code,gVibrationList[i].code)!=NULL){
				
				bVibrate=true;
				break;
			

			}

		}
		
		//if(bVibrate==true)continue;
		if(nVibrationType==0){
			if(bVibrate==true)continue;
		}
		else if(nVibrationType==1){
			if(bVibrate==false)continue;
		}
		else if(nVibrationType==2){
			if(bVibrate==true)continue;
		}*/

		bool bBadStock;
		int nDateGap;
		//strShow.Format("Process BlackList and ShortList,Code Order=%d\n",g_nAccountTraceNum);
		//SysDisplayMsg(strShow,false);
	
		bBadStock=false;
		for(i=0;i<gnBlackListTotal;i++){
			if(strlen(gBlackList1[i].code)==0)continue;
			if(strstr(gAccountTrace[g_nAccountTraceNum].code,gBlackList1[i].code)!=NULL){
				if(gAccountTrace[g_nAccountTraceNum].day>=gBlackList1[i].start_date&&gAccountTrace[g_nAccountTraceNum].day<=gBlackList1[i].end_date){
					bBadStock=true;
					break;
				}
				/*if(gBlackList1[i].date==0){
					bBadStock=true;
					break;
				}
				else {
					nDateGap=GetCalendarDateGap(gBlackList1[i].date,gAccountTrace[g_nAccountTraceNum].day); //gBlackList1[i].date设定为expired date
					if(nDateGap<150&&nDateGap>=0){
						bBadStock=true;
						break;
					}
				}*/

			}

		}
		if(gnOptionListTotal!=0){
			bool bFindStock;
			bFindStock=false;
			for(i=0;i<gnOptionListTotal;i++){
				if(strlen(gOptionList[i].code)==0)continue;
				//if(strcmp(real_code,gOptionList[i].code)==0){
				if(strstr(gAccountTrace[g_nAccountTraceNum].code,gOptionList[i].code)!=NULL){
				
					bFindStock=true;
					break;
				
				}

			}
			if(gnOptionListTotal==0)bFindStock=false;
			//if(bFindStock==true){
			if(bFindStock==false){
				//continue; //20211218
			}
		}


		if(bBadStock==true)continue; //反过来使用
		//if(bBadStock==false)continue; //反过来使用

		char real_code[8];
		GetRealCode(gAccountTrace[g_nAccountTraceNum].code,real_code);
		
//		if(strcmp(real_code,"ARAV")==0){
//		
			i=i;
//		}

		//float zje11;
		//zje11=gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume;
		//if(zje11<200000000.0)continue; //控制总量

		//if(gAccountTrace[g_nAccountTraceNum].volume<10000000)continue;
		//20200105
/*		bBadStock=true;
		for(i=0;i<gnOptionListTotal;i++){
			if(strlen(gOptionList[i].code)==0)continue;
			if(strcmp(real_code,gOptionList[i].code)==0){
				
				bBadStock=false;
				break;
				
			}

		}
		if(gnOptionListTotal==0)bBadStock=false;
		if(bBadStock==true){//false){
			continue; //20211218
		}
*/

		/*if(gAccountTrace[g_nAccountTraceNum].price>0.0){}
		else{
			bBadStock=true;
			for(i=0;i<nShortListNum;i++){
				if(strlen(gShortList1[i].code)==0)continue;
				if(strcmp(real_code,gShortList1[i].code)==0){
				
					bBadStock=false;
					break;
				
				}

			}
			if(nShortListNum==0)bBadStock=false;
			if(gb_ctrl_UseShortAvailable==true&&bBadStock==true){
				nShortBadNum++;
				fprintf(fp1,"%s\n",gAccountTrace[g_nAccountTraceNum].code);
				continue;
			}

		}
		*/

		if(gAccountTrace[g_nAccountTraceNum].first_open==0)gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].stock1[0].close;

	//	if(gAccountTrace[g_nAccountTraceNum].first_open==0)gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].stock1[0].close;


//		if(gAccountTrace[g_nAccountTraceNum].first_min==0)gAccountTrace[g_nAccountTraceNum].first_min=0;//gAccountTrace[g_nAccountTraceNum].stock1[0].close;
		if(gAccountTrace[g_nAccountTraceNum].first_close==0){
			gAccountTrace[g_nAccountTraceNum].first_close=gAccountTrace[g_nAccountTraceNum].stock1[0].close; 
		}

	//	ret=(float)(gAccountTrace[g_nAccountTraceNum].first_min-gAccountTrace[g_nAccountTraceNum].buyprice)/gAccountTrace[g_nAccountTraceNum].buyprice;
	// 	if(ret>=-0.12)continue;
		if(bNeedControl){
		/*	ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[0].close-gAccountTrace[g_nAccountTraceNum].stock_zuo.close)/gAccountTrace[g_nAccountTraceNum].stock_zuo.close;
			if(ret<-0.18){
				continue;
			}
		
		    
			//if(gAccountTrace[g_nAccountTraceNum].first_min>gAccountTrace[g_nAccountTraceNum].stock1[0].close*(1-0.06)){
				//continue;//查找
			//}*/
		}


	//	ret=((float)(gAccountTrace[g_nAccountTraceNum].stock1[0].min-gAccountTrace[g_nAccountTraceNum].stock1[0].close))/MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close);
		//if(ret<-0.2){
		//	continue;
	///	}
		
				
		//if(gAccountTrace[g_nAccountTraceNum].volume<10000)continue;

		
		//nPrice=gAccountTrace[g_nAccountTraceNum].price;
		//if(gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume>gn_ctrl_LowPriceLimit_int0.0||
		//	gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume<50000.0)continue;

		//if(gAccountTrace[g_nAccountTraceNum].main_para<0.08)continue;
		//ret=gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].main_para
		//	*gAccountTrace[g_nAccountTraceNum].volume;
		//if(ret>100000.00)continue;
		//nVol+=gAccountTrace[g_nAccountTraceNum].volume;
		//if(gAccountTrace[g_nAccountTraceNum].volume>50000)nNum1++;
		//else nNum2++;
	
//		if(nSellGap==1&&gAccountTrace[g_nAccountTraceNum].original_price<1.0)continue;


		
		//if(nSellGap==1&&gAccountTrace[g_nAccountTraceNum].volume>40000)continue;
		//if(nSellGap==1&&(gAccountTrace[g_nAccountTraceNum].volume>50000||gAccountTrace[g_nAccountTraceNum].volume<20000))continue;

		//if(nSellGap!=1)gAccountTrace[g_nAccountTraceNum].main_para=
		//	gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume;
		//if(gAccountTrace[g_nAccountTraceNum].volume<50000||
		//	(gAccountTrace[g_nAccountTraceNum].volume>50000&&gAccountTrace[g_nAccountTraceNum].main_para<0.05))continue;

		
		//pbuf=(char*)LPCTSTR(sBuf);
		//nRes=atoi(sBuf);
		//if(nRes==1)gb_ctrl_LowPriceUse=true;




		/*sprintf(buf,"%8d|%03d|%32s|%32s|%07.3f|%09d|%06.3f|%8d|%07.3f|%06.3f|%1d", //9990
					gAccountTrace[i].day,
					gAccountTrace[i].mode,
					gAccountTrace[i].code,
					gAccountTrace[i].name,
					(float)gAccountTrace[i].buyprice/1000,
					gAccountTrace[i].volume,
					gAccountTrace[i].aver_gap
					gAccountTrace[i].sellday,
					gAccountTrace[i].sellprice,
					gAccountTrace[i].profitrange,
					gAccountTrace[i].continuesell*/
		//strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].dayrank=atoi(tmp);p+=5;
		//strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].day_mode_rank=atoi(tmp);

//		gAccountTrace[g_nAccountTraceNum].buy_minute=240;
		gAccountTrace[g_nAccountTraceNum].rec_type=0;
		gAccountTrace[g_nAccountTraceNum].useflag=false;

		gAccountTrace[g_nAccountTraceNum].sold=0;

		gAccountTrace[g_nAccountTraceNum].buy_times=0;
		gAccountTrace[g_nAccountTraceNum].order_num=0;
		gAccountTrace[g_nAccountTraceNum].allow_buy_times=0;
		gAccountTrace[g_nAccountTraceNum].profit=0.0;
		gAccountTrace[g_nAccountTraceNum].bOpenBuy=false;
		gAccountTrace[g_nAccountTraceNum].lastdate_flag=false;
		gAccountTrace[g_nAccountTraceNum].bBought=false;
		gAccountTrace[g_nAccountTraceNum].bOkBuySuccessful=false;

		if(nReverseFlag==-1)ReverseStock(); //关键点

		if(bProfitSimu==true){
		
			gAccountTrace[g_nAccountTraceNum].profitrange=nProfitSimu;
			gAccountTrace[g_nAccountTraceNum].sellprice=
				gAccountTrace[g_nAccountTraceNum].price*(1.0+gAccountTrace[g_nAccountTraceNum].profitrange);
		}



		//下面这段对动态sellgap进行重新计算
		//for(i=0;i<MAX_SELLGAP;i++){
		
		//if(gAccountTrace[g_nAccountTraceNum].sellprice>0.0){
		//	if(nSellGap==20)
		//		nSellGap=35;
		//}
		
		//改变后期sellgap

		//ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].close-gAccountTrace[g_nAccountTraceNum].buyprice)/MyAbs(gAccountTrace[g_nAccountTraceNum].buyprice);


	//	int nSellPrice;

		//预防前面2天为0的情况
		//if(gAccountTrace[g_nAccountTraceNum].stock1[0].close==0||gAccountTrace[g_nAccountTraceNum].stock1[0].close==0){
			//continue;
		//}

	//	nSellPrice=0;
	//	for(i=0;i<=nSellGap;i++){//预防后面几天为0的情况
			
	//		if(gAccountTrace[g_nAccountTraceNum].stock1[i].close!=0)nSellPrice=gAccountTrace[g_nAccountTraceNum].stock1[i].close;
			

	//	}

	//	if(strstr(gAccountTrace[g_nAccountTraceNum].code,"SPAQ")!=NULL){//SPAQ数据有错
	//		continue;
	//	}
		bool bFind;
		bFind=false;

		for(i=1;i<=nSellGap;i++){//增加了预防后面并股,收益虚增的情况20202020
			ret=MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[i].close)/MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[i-1].close);
			if(ret>8.0){
				bFind=true;
				break;
			}
		}
		if(bFind==true)continue;

		//ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].close-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close);


			//主攻+/- 0.0为界一个月的合约，期权成本是当前价的0.25左右//20202020
		//ret=0.0; 
		//if(gAccountTrace[g_nAccountTraceNum].stock1[0].close!=0)
		//	ret=(float)(nSellPrice-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close);

		
		//ret=MyAbs(ret)-0.1;//2020

		gAccountTrace[g_nAccountTraceNum].org_sellgap=nSellGap;
	//	if(nSellGap<20){
	//		i=0;
	//	}

	
	/*int pricegap;
		int buycost;
		float buy_factor;

		//尽量贴近原价买两个方向的期权!20202020
		
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].buy_limit)<0.085){
		if(MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close)>gn_ctrl_LowPriceLimit_int){
			buy_factor=buy_factor_high;//0.08;//0.08//25->0.12 12->0.08
		}
		else {
			buy_factor=buy_factor_low;//0.12;//0.12//25->0.2 12->0.15
		}
		buycost=MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close*buy_factor);
		pricegap=MyAbs(nSellPrice-gAccountTrace[g_nAccountTraceNum].stock1[0].close)-MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close)*0.0;
		///ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//	//	ret=MyAbs((nSellPrice-gAccountTrace[g_nAccountTraceNum].stock1[0].close))/MyAbs((gAccountTrace[g_nAccountTraceNum].stock1[0].close*0.08));
		//ret=ret/2;
	
		
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else
		{
			ret=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);
		}
	
		
						
/////////
gAccountTrace[g_nAccountTraceNum].profitrange=ret; //201912


		if(nKeepDays<=nSellGap){
			gAccountTrace[g_nAccountTraceNum].sellprice=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nKeepDays-1].close)/1000;
		}
		else gAccountTrace[g_nAccountTraceNum].sellprice=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].close)/1000;
		if(MyAbs(gAccountTrace[g_nAccountTraceNum].sellprice-(float)gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].close/1000)>0.01){
			i=0;
		}
		if(gAccountTrace[g_nAccountTraceNum].sellday!=gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].day){
			i=0;
		}
		gAccountTrace[g_nAccountTraceNum].sellday=gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].day;
		gAccountTrace[g_nAccountTraceNum].awayday=nSellGap;
		gAccountTrace[g_nAccountTraceNum].sellgap=nSellGap;

*/
		

		//if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"002148")==0&&
		//	gAccountTrace[g_nAccountTraceNum].day==20000228){

//		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"GRWG")!=0){
//				i=0;

//		}


		if(strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_UP)!=NULL||strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_DOWN)!=NULL){
				gAccountTrace[g_nAccountTraceNum].enable_flag=false;
		}
		else 	gAccountTrace[g_nAccountTraceNum].enable_flag=true;


		//ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[0].min-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/MyAbs(gAccountTrace[g_nAccountTraceNum].stock1[0].close);
		//if(ret>-0.03)continue;

		if(gb_ctrl_UseRankingMode==true){
			if(	gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank<0||
				gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank_opp<0){
			//	continue; //date目录数据漏失，数据有错 20202020
			}
		}
	
		if(gAccountTrace[g_nAccountTraceNum].dayrank>=gn_ctrl_MaxRankUse-1)continue; //20202020 一天不能读入超过MaxRankUse的记录数
		/*if(gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank>gn_ctrl_MaxRankUse*3&&gAccountTrace[g_nAccountTraceNum].first_aver20_3_rank_opp>gn_ctrl_MaxRankUse*3){
			continue; ////20202020 还需要保持一种势能
		}*/
		
//		if(gAccountTrace[g_nAccountTraceNum].day==20201123){
//			i=0;
//		}
		float nPos;
		if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>75.0)nPos=0.15;
		else nPos=0.2;
		//nPos=0.0;//20202020
		nPos=0.0;//0.06;

		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit)<nPos){
		if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit>0.1){
	//	continue; ////20202020 第二天还需要保持一种势能，解决了第二天反向是否买入的问题
		}
				
//	if(MyAbs(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit)>0.4){
	//		continue; ////20202020 第二天还需要保持一种势能，解决了第二天反向是否买入的问题
	//	}



		if(gAccountTrace[g_nAccountTraceNum].price<0.0){
			if(gAccountTrace[g_nAccountTraceNum].price<-22.0){
			//	continue;
			}
		}

		
		int day1;
		if(MyAbs(gAccountTrace[g_nAccountTraceNum].sellprice)<0.01){ //gAccountTrace[g_nAccountTraceNum].sold==1&&
			day1=GetCalendarDateGap(gAccountTrace[g_nAccountTraceNum].day,gScene_nExchangeLastDate);
			if(day1>50){
				continue;////20202020 数据有错,停盘时间过长
			}
		}
		

		bool bJudge;//2020

		bJudge=JudgeStockOKBuyToday(g_nAccountTraceNum);
		if(bJudge==false){
			continue; //20202020 1.今日判断不可以买入的股票不读入
		}
		


		//if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit<0.3)continue;


		/*
		结论：980方法中
		1.高价格区域使用上升通道和标准跨式
		if(gAccountTrace[g_nAccountTraceNum].buyprice<gn_ctrl_LowPriceLimit_int)continue;
		if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit<0.2)continue;


		2.低价格区域使用单式杀跌

*/

		//if(gAccountTrace[g_nAccountTraceNum].buyprice>gn_ctrl_LowPriceLimit_int)continue;
		//if(gAccountTrace[g_nAccountTraceNum].buyprice<gn_ctrl_LowPriceLimit_int)continue;

		//if(gAccountTrace[g_nAccountTraceNum].price>90.0)continue;
	
	//	if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit>-0.3)continue;
	
//		if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)<2.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)>60.0){ //20202020
//		continue;
	//	}






	
		

		//if(IfHasOption(real_code)==0)continue;//20202020 3.今日没有option的股票不读入
		//在此统一进行 期权购买幅度 buy_factor的赋值

//		if(JudgeVolatility(g_nAccountTraceNum)==0)continue;;

	    //if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)<70.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)>1000.0)continue; 
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>20.0)continue; 

		if(gAccountTrace[g_nAccountTraceNum].day==20210624){
			i=0;
		}
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"600303")!=NULL){
			i=0;
		}
		

		//策略统一参数修正区!!!
	
//		if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit>0.12)continue;

		float zje;
		
		//zje=gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume;
		zje=0.0;
		for(i=0;i<5;i++){
			zje+=((float)gAccountTrace[g_nAccountTraceNum].stock0[i].close/1000)*gAccountTrace[g_nAccountTraceNum].stock0[i].volume;
		}
		zje=zje/5; //取5天平均更好
		
		//if(zje<12000000.0)continue; //控制总量//10000000
		if(zje<	12000000.0)continue; //控制总量//12000000

	//	ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[MAX_HISTORYGAP-1].close)/gAccountTrace[g_nAccountTraceNum].stock0[MAX_HISTORYGAP-1].close;
		ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[30].close)/gAccountTrace[g_nAccountTraceNum].stock0[30].close;
		if(ret>0.14)continue; //20230727关键补充,先试运行一段时间

		//if(gAccountTrace[g_nAccountTraceNum].profitrange>0.7)continue;

		if(gAccountTrace[g_nAccountTraceNum].mode!=518&&gAccountTrace[g_nAccountTraceNum].mode!=331&&gAccountTrace[g_nAccountTraceNum].price>7.0){//7.0
		//continue;
		}
	//	if(gAccountTrace[g_nAccountTraceNum].price<2.0||gAccountTrace[g_nAccountTraceNum].price>7.0){//7.0
		//continue;
	//	}
		//将低股价排除
		//if(gAccountTrace[g_nAccountTraceNum].price>9.5){//7.0
		//	continue;
	//	}

		if(gAccountTrace[g_nAccountTraceNum].price<5.0){//7.0
			continue;
		}

		ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[0].volume)/gAccountTrace[g_nAccountTraceNum].stock0[1].volume;
	//	if(ret<1.0)continue;


		int nTotal20,nAver20;
		int nGap1;
		nGap1=20;
		nTotal20=0;
		for(i=0;i<nGap1;i++){
			nTotal20+=gAccountTrace[g_nAccountTraceNum].stock0[i].close;
		}
		nAver20=nTotal20/nGap1;

		ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-nAver20)/nAver20;
		//if(ret<0.05)continue; //20230628

		if(gAccountTrace[g_nAccountTraceNum].mode==331||gAccountTrace[g_nAccountTraceNum].mode==332){//7.0
		//
			
		//	if(ret<0.0||ret>0.07)continue;
		}
		else {
			//if(ret>-0.3)continue;
		}
		//ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[10].close)/gAccountTrace[g_nAccountTraceNum].stock0[10].close;
		//if(ret>0.0){
			//continue;
		//}

		ret=gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit;
		if(ret>-0.0){
			//continue;
		}
		bool bFind1;
		
	//	if(strstr(gAccountTrace[g_nAccountTraceNum].code,"002808")!=NULL){
	//		i=0;
	//	} 

	//	i=gScene_Exchange.nMaxBuyNum;
		//ret=MyAbs((float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[4].close)/gAccountTrace[g_nAccountTraceNum].stock0[4].close);
		//if(ret<0.03)continue;
		/*bFind1=false;
		for(i=0;i<4;i++){
			ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[i].close-gAccountTrace[g_nAccountTraceNum].stock0[i+1].close)/gAccountTrace[g_nAccountTraceNum].stock0[i+1].close;
			if(ret<0.0){
				bFind1=true;
				break;
			}
		}
		if(bFind1==false)continue;*/
	//	ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[5].close)/gAccountTrace[g_nAccountTraceNum].stock0[5].close;
		//if(ret>0.3)continue;
		




			bFind1=false;
		//将ST股票排除
		for(i=0;i<MAX_HISTORYGAP-1;i++){
			if(gAccountTrace[g_nAccountTraceNum].stock0[i].volume==0||gAccountTrace[g_nAccountTraceNum].stock0[i+1].volume==0){
				continue;
			}
			ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[i].max-gAccountTrace[g_nAccountTraceNum].stock0[i+1].close)/gAccountTrace[g_nAccountTraceNum].stock0[i+1].close;
			if(MyAbs(ret)>0.053){//0.053
				bFind1=true;
			}
			ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[i].min-gAccountTrace[g_nAccountTraceNum].stock0[i+1].close)/gAccountTrace[g_nAccountTraceNum].stock0[i+1].close;
			if(MyAbs(ret)>0.053){//0.053
				bFind1=true;
			}
		}
		if(bFind1==false)continue;

		float ret1,ret2;
		if(g_bUseOpenPrice==1){
			if(gAccountTrace[g_nAccountTraceNum].stock1[1].open!=0){
				//if(gAccountTrace[g_nAccountTraceNum].stock1[1].open>gAccountTrace[g_nAccountTraceNum].stock1[0].close){
				//	continue;
				//}
				ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[1].open-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/gAccountTrace[g_nAccountTraceNum].stock1[0].close;
				if(ret>0.03||ret<-0.03)continue; //0.03 -0.03
				gAccountTrace[g_nAccountTraceNum].buyprice=gAccountTrace[g_nAccountTraceNum].stock1[1].open;


				if(gAccountTrace[g_nAccountTraceNum].stock1[1].min>gAccountTrace[g_nAccountTraceNum].stock1[0].close){
					//continue;
				}
				




			/*	i=0;
				
				ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[1].min-gAccountTrace[g_nAccountTraceNum].stock1[1].open)/gAccountTrace[g_nAccountTraceNum].stock1[1].open;
				if(ret>-0.005){
					continue;
				}
				if(gAccountTrace[g_nAccountTraceNum].price<2.0){
					if(ret>-0.01){
						continue;
					}
				}*/

				//ret2=(float)(gAccountTrace[g_nAccountTraceNum].stock1[2].min-gAccountTrace[g_nAccountTraceNum].stock1[1].open)/gAccountTrace[g_nAccountTraceNum].stock1[1].open;
				//if(ret1>-0.005&&ret2>-0.005)continue;


				/*if(gAccountTrace[g_nAccountTraceNum].stock1[1].open>gAccountTrace[g_nAccountTraceNum].stock1[0].close){
					ret=(float)(gAccountTrace[g_nAccountTraceNum].stock1[1].open-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/gAccountTrace[g_nAccountTraceNum].stock1[0].close;
					if(ret>0.045&&ret<0.055){
						continue;//测试，第二天涨停不买! 20221130 实际高开效果更好
					}
					if(ret>0.09){
						continue;//测试，第二天涨停不买! 20221130 实际高开效果更好
					}
				}*/

			}
			else gAccountTrace[g_nAccountTraceNum].buyprice=gAccountTrace[g_nAccountTraceNum].stock1[0].close;
			//if(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].open!=0){
			//	gAccountTrace[g_nAccountTraceNum].sellprice=(float)gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].open/1000;
			//}
			
			gAccountTrace[g_nAccountTraceNum].price=(float)gAccountTrace[g_nAccountTraceNum].buyprice/1000;


		}

		if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>30.0)gAccountTrace[g_nAccountTraceNum].buy_style=0; //20202020 默认是跨式
		else gAccountTrace[g_nAccountTraceNum].buy_style=1; 
		gAccountTrace[g_nAccountTraceNum].buy_style=10; 

	//	if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>10.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)<2.0)continue; 

		//ret=(float)gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank/(gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank+gAccountTrace[g_nAccountTraceNum].today_aver20_3_rank_opp);
		//if(ret>0.07)return 0;
	//	if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit<-0.12)return 0;
		
		//ret=(float)(OneStock[j].close-OneStock[j-20].close)/OneStock[j-20].close;
		//if(ret<-0.25||ret>0.25)return 0;

		//ret=(float)(OneStock[j].close-OneStock[j-50].close)/OneStock[j-50].close;
		//if(ret<-0.25||ret>0.25)return 0;

		//ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[20].close)/gAccountTrace[g_nAccountTraceNum].stock0[20].close;
		//if(ret<-0.25||ret>0.25){
		//	continue;
		//}
		//ret=(float)(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[50].close)/gAccountTrace[g_nAccountTraceNum].stock0[50].close;
		//if(ret<-0.25||ret>0.25){
		//	continue;
		//}


		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>60.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)<30.0)continue; //控制价值过大的股票过滤 20202020
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>30.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)<10.0)continue; //控制价值过大的股票过滤 20202020

		
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>20.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)<4.6)continue; //控制价值过大的股票过滤 20202020
		
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>30.0)continue; //控制价值过大的股票过滤 20202020
	//	if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)<4.6)continue; //控制价值过大的股票过滤 20202020
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>26)continue;
//		if(gAccountTrace[g_nAccountTraceNum].volume<1000000)continue;
		//if(strstr(gAccountTrace[g_nAccountTraceNum].code,"600260")!=NULL){
		//	i=0;	
		//}
		
		//gAccountTrace[g_nAccountTraceNum].buy_factor=0.1;//20211203



		ret=(float)gAccountTrace[g_nAccountTraceNum].stock0[0].volume/gAccountTrace[g_nAccountTraceNum].stock0[1].volume;
		//if(ret>10.0)continue; //突然增发的去掉

		float zje1;
		zje1=gAccountTrace[g_nAccountTraceNum].stock1[0].close*gAccountTrace[g_nAccountTraceNum].stock1[0].volume;
		float zje2;
		zje2=gAccountTrace[g_nAccountTraceNum].stock1[1].close*gAccountTrace[g_nAccountTraceNum].stock1[1].volume;
		float zje_gap;
		zje_gap=MyAbs(zje1-zje2);
	//if(zje_gap<200000000.0*0.06)continue;






		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].price)>30.0||MyAbs(gAccountTrace[g_nAccountTraceNum].price)<20.0)continue; //价值过大的股票过滤 20202020
		
		


		//if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit>0.4||gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit<0.3)continue;
		//if(gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit<0.4)continue;


		if(MyAbs(gAccountTrace[g_nAccountTraceNum].buyprice)>=gn_ctrl_LowPriceLimit_int*4){
			gAccountTrace[g_nAccountTraceNum].buy_factor=buy_factor_high;
		}
		else if(MyAbs(gAccountTrace[g_nAccountTraceNum].buyprice)<gn_ctrl_LowPriceLimit_int*4&&MyAbs(gAccountTrace[g_nAccountTraceNum].buyprice)>=gn_ctrl_LowPriceLimit_int){
			gAccountTrace[g_nAccountTraceNum].buy_factor=buy_factor_medium;//0.08;//0.08//25->0.12 12->0.08
		}
		else {
			gAccountTrace[g_nAccountTraceNum].buy_factor=buy_factor_low;//0.12;//0.12//25->0.2 12->0.15
		}



		//最后一步才计算留下的股票收益值
		float nSellPrice;
		//if(nKeepDays<=nSellGap){
		//	nSellPrice=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nKeepDays].close)/1000;
		//	nSellGap=nKeepDays;
		//}
		//else nSellPrice=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].close)/1000;
	

		//nSellGap=nKeepDays;
		nSellGap=nKeepDays;

		bool bForceSell;

		//提前卖出止损的情况
		bForceSell=false;
		/*for(i=3;i<=nKeepDays;i++){
			ret1=(float)(gAccountTrace[g_nAccountTraceNum].stock1[i].close-gAccountTrace[g_nAccountTraceNum].stock1[i-1].close)/gAccountTrace[g_nAccountTraceNum].stock1[i-1].close;
			ret2=(float)(gAccountTrace[g_nAccountTraceNum].stock1[i-1].close-gAccountTrace[g_nAccountTraceNum].stock1[i-2].close)/gAccountTrace[g_nAccountTraceNum].stock1[i-2].close;
			if(ret1<-0.07&&ret2<-0.07){
			//	nSellGap=i;  //这两项屏蔽20221226
			//	bForceSell=true;
				break;
			}
		}
*/
	/*	for(i=3;i<=nKeepDays;i++){
			ret1=(float)(gAccountTrace[g_nAccountTraceNum].stock1[i].close-gAccountTrace[g_nAccountTraceNum].stock1[0].close)/gAccountTrace[g_nAccountTraceNum].stock1[0].close;
			//ret2=(float)(gAccountTrace[g_nAccountTraceNum].stock1[i-1].close-gAccountTrace[g_nAccountTraceNum].stock1[i-2].close)/gAccountTrace[g_nAccountTraceNum].stock1[i-2].close;
			if(ret1>0.5){
			//if(ret1>0.09){
				nSellGap=i;  //这两项屏蔽20221226
				bForceSell=true;
				break;
			}
		}*/


		nSellPrice=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].close)/1000;
		if(g_bUseOpenPrice==1){
			if(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap+1].open!=0){
				nSellPrice=(float)(gAccountTrace[g_nAccountTraceNum].stock1[nSellGap+1].open)/1000;
			}
		}




		
		
		gAccountTrace[g_nAccountTraceNum].sellprice=nSellPrice;

		//gAccountTrace[g_nAccountTraceNum].sellprice=gAccountTrace[g_nAccountTraceNum].price*1.07; //20221125新增的统一调试点

		gAccountTrace[g_nAccountTraceNum].sellday=gAccountTrace[g_nAccountTraceNum].stock1[nSellGap].day;
		gAccountTrace[g_nAccountTraceNum].awayday=nSellGap;
		gAccountTrace[g_nAccountTraceNum].sellgap=nSellGap;
		
		if(nKeepDays<nRuleSellGap&&bForceSell==false){
			gAccountTrace[g_nAccountTraceNum].sellday=0;
			gAccountTrace[g_nAccountTraceNum].awayday=nRuleSellGap;//nSellGap;
			gAccountTrace[g_nAccountTraceNum].sellgap=nRuleSellGap;

		}

		if(gAccountTrace[g_nAccountTraceNum].option_flag==1){//如果是期权的情况
			ret=MyAbs(gAccountTrace[g_nAccountTraceNum].stock0[0].close-gAccountTrace[g_nAccountTraceNum].stock0[1].close)/gAccountTrace[g_nAccountTraceNum].stock0[1].close; //20202020
			if(ret<0.15){//0.075//20202020 2.今日大幅度变化的股票不读入
			//	continue;	
				//if(IfHasOption(real_code)==0)continue;//20202020 3.今日没有option的股票不读入
			}
			
		}


		bool bCalcOK;

		bCalcOK=ReCaculateProfit(g_nAccountTraceNum,NULL,NULL); //20202020
		if(bCalcOK==false)continue;

	
		if(gAccountTrace[g_nAccountTraceNum].profitrange>10.0)continue; //盈利过大的股票过滤 20202020
		if(g_nAccountTraceNum==3178){
			i=0;
		}
		g_nAccountTraceNum++;
		if(feof(fp))break;
	}
	//nVol=nVol/g_nAccountTraceNum;
	//g_nAccountTraceNum=num;
	fclose(fp);
	//fclose(fp1);

	for(i=0;i<RULE_MAX;i++){
		if(gScene_SellRule[i].reverse_flag==-1||gScene_SellRule[i].reverse_flag==1){
			gScene_SellRule[i].buy_limit=-gScene_SellRule[i].buy_limit;
			if(gScene_SellRule[i].direction_type==0)gScene_SellRule[i].direction_type=1;
			else gScene_SellRule[i].direction_type=0;
			gScene_SellRule[i].reverse_flag=0;//只反转一次
			
		}
	
	}


	//定顺序

	int nCurMode;
//	int nCurDay;
	int nDayRank;
	int nDayModeRank;
	int j;
	/*
	nCurDay=0;
	nDayRank=0;
	nCurMode=-1;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(strcmp(gAccountTrace[j].code,"000551")==0&&gAccountTrace[j].day==20000118){
			j=0;
		}
		if(gAccountTrace[j].day!=nCurDay||gAccountTrace[j].mode!=nCurMode){
			nDayModeRank=0;
			nCurMode=gAccountTrace[j].mode;
		}
		else {
			nDayModeRank++;
		}
		if(gAccountTrace[j].day!=nCurDay){
			nDayRank=0;
			nCurDay=gAccountTrace[j].day;
		}
		else nDayRank++;
		gAccountTrace[j].dayrank=nDayRank;
		gAccountTrace[j].day_mode_rank=nDayModeRank;
	}
*/

/*	for(j=0;j<g_nAccountTraceNum;j++){
	
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==gAccountTrace[j].mode){

				//gAccountTrace[j].sellgap=gScene_SellRule[i].sellgap;//20211207
				//gAccountTrace[j].sellgap=gScene_SellRule[i].sellgap;//20211207
				break;
			}
		}
	}
	*/

	//人为修改购买的级别
/*	for(j=0;j<g_nAccountTraceNum;j++){
	
		if(gAccountTrace[j].mode==332){
			gAccountTrace[j].buygrade=0;
		}
		else gAccountTrace[j].buygrade=1;
		
	}
	
*/
	return g_nAccountTraceNum;

	
}


bool JudgeVolatility1(int nOrder)
{
 float gap_need,gap,ret;
 int i;
 

	gap_need=0.0;
	//if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int*4)return -1;
	if(gAccountTrace[nOrder].buyprice>=gn_ctrl_LowPriceLimit_int*4)gap_need=0.1;
	else if(gAccountTrace[nOrder].buyprice<gn_ctrl_LowPriceLimit_int*4&&gAccountTrace[nOrder].buyprice>=gn_ctrl_LowPriceLimit_int)gap_need=0.12;
	else gap_need=0.15;


	gap=0.0;
	for(i=0;i<2;i++){
		ret=MyAbs((float)(gAccountTrace[nOrder].stock0[i].max-gAccountTrace[nOrder].stock0[i].min)/gAccountTrace[nOrder].stock0[i].min);
		gap+=ret;
	}
	gap=gap/2;
	if(gap<gap_need)return 0;
	else return 1;
}


bool JudgeVolatility(int nOrder)
{
 float gap_need,gap,ret;
 int i;
 
 
       
 
	
	gap_need=0.0;
	//if(OneStock[nOrder].close>gn_ctrl_LowPriceLimit_int*4)return -1;
	if(gAccountTrace[nOrder].buyprice>=gn_ctrl_LowPriceLimit_int*4)gap_need=0.08; //.12
	else if(gAccountTrace[nOrder].buyprice<gn_ctrl_LowPriceLimit_int*4&&gAccountTrace[nOrder].buyprice>=gn_ctrl_LowPriceLimit_int)gap_need=0.12; //.18
	else gap_need=0.16; //.25


	gap=0.0;
	for(i=0;i<MAX_HISTORYGAP-1;i++){
		//ret=MyAbs((float)(gAccountTrace[nOrder].stock0[i].close-gAccountTrace[nOrder].stock0[i+1].close)/gAccountTrace[nOrder].stock0[i+1].close);
		ret=MyAbs((float)(gAccountTrace[nOrder].stock0[i].max-gAccountTrace[nOrder].stock0[i].min)/gAccountTrace[nOrder].stock0[i].min);
		gap+=ret;
	}
	gap=gap/(   MAX_HISTORYGAP-1);
	if(gap<gap_need)return 0;
	else return 1;
}
float GetVariance(int nOrder)
	{
		double sum = 0;//求和
    double array[4] = {1.2,2.1,3.1,4.1};
    int length = 0;//数组长度
    double average = 0;//求平均数
    double var = 0; //求方差
    double standard = 0; //求标准差


		for (int i = 0; i <= MAX_HISTORYGAP;i++)
        {
            sum += gAccountTrace[nOrder].stock0[i].close;//求和
        }
 
        //length = sizeof(array) / sizeof(array[0]);//求数组长度
        average = sum / MAX_HISTORYGAP;//求平均值
 
        for (int j = 0; j <= MAX_HISTORYGAP;j++)
        {
            var += pow(gAccountTrace[nOrder].stock0[j].close-average,2)/MAX_HISTORYGAP;//求方差
        }
    
        standard = pow(var,0.5);//求标准差
		return standard;
	}

bool ReCaculateProfit(int nOrder,char *pCalcCost, char * pProcess)
{
	int pricegap;
	int buycost;
	float buy_factor;
	float ret;
	int i;
	float nSellPrice;


	
	//nSellPrice=0;
	//for(i=0;i<=nSellGap;i++){//预防后面几天为0的情况
			
	//	if(gAccountTrace[g_nAccountTraceNum].stock1[i].close!=0)nSellPrice=gAccountTrace[g_nAccountTraceNum].stock1[i].close;
			


//	if(nKeepDays<nSellGap){
//		nSellPrice=(float)(gAccountTrace[nOrder].stock1[nKeepDays-1].close)/1000;
//		nSellGap=nKeepDays;
//	}
//	else nSellPrice=(float)(gAccountTrace[nOrder].stock1[nSellGap-1].close)/1000;
//	
	//nSellPrice=(float)(gAccountTrace[nOrder].stock1[nKeepDays].close)/1000;
	//gAccountTrace[nOrder].sellprice=nSellPrice;

		//(strstr(gAccountTrace[nOrder].code,"NYSE\\CHX")!=0){
		//	i=0;
	//	}
		int year,month,day,nWeekDay;	
			
	year=gAccountTrace[nOrder].day/10000;
	month=gAccountTrace[nOrder].day/100%100;
	day=gAccountTrace[nOrder].day%100;	

	nWeekDay=getWeekdayByYearday(year,month,day);
	//if(nWeekDay!=3)return false;



	float ret1,ret2;
	if(gAccountTrace[nOrder].option_flag==0){
		gAccountTrace[nOrder].profitrange=(gAccountTrace[nOrder].sellprice-gAccountTrace[nOrder].price)/MyAbs(gAccountTrace[nOrder].price);
		/*for(i=2;i<gAccountTrace[nOrder].sellgap;i++){
			ret1=(float)(gAccountTrace[nOrder].stock1[i].close-gAccountTrace[nOrder].stock1[i-1].close))/gAccountTrace[nOrder].stock1[i-1].close;
			ret2=(float)(gAccountTrace[nOrder].stock1[i-1].close-gAccountTrace[nOrder].stock1[i-2].close))/gAccountTrace[nOrder].stock1[i-2].close;
			if(ret1<-0.045&&ret2<-0.045){

			}
		}*/



		if(pCalcCost!=NULL){
			strcpy(pCalcCost,"");
		}
		if(pProcess!=NULL){
			strcpy(pProcess,"");
		}
	
	}

	else {
		
//		尽量贴近原价买两个方向的期权!20202020
		//if(MyAbs(gAccountTrace[g_nAccountTraceNum].buy_limit)<0.085){
	/*	if(MyAbs(gAccountTrace[nOrder].buyprice)>=gn_ctrl_LowPriceLimit_int*3){
			buy_factor=buy_factor_high;//0.08;//0.08//25->0.12 12->0.08
		}
		else if(MyAbs(gAccountTrace[nOrder].buyprice)<gn_ctrl_LowPriceLimit_int*3&&MyAbs(gAccountTrace[nOrder].buyprice)>=gn_ctrl_LowPriceLimit_int*2){
			buy_factor=buy_factor_medium;//0.08;//0.08//25->0.12 12->0.08
		}
		else {
			buy_factor=buy_factor_low;//0.12;//0.12//25->0.2 12->0.15
		}*/
/*		if(MyAbs(gAccountTrace[nOrder].buyprice)>=gn_ctrl_LowPriceLimit_int){
			buy_factor=buy_factor_high;//0.08;//0.08//25->0.12 12->0.08
		}
		else {
			buy_factor=buy_factor_low;//0.12;//0.12//25->0.2 12->0.15
		}*/


		float nTotalMoney;
		int nClose;
	
//		nTotalMoney=(float)MyAbs(gAccountTrace[nOrder].price)*gAccountTrace[nOrder].volume;
//		if(nTotalMoney>100000000.0)buy_factor=buy_factor_high;
//		else if(nTotalMoney>10000000.0)buy_factor=buy_factor_medium;
//		else buy_factor=buy_factor_low;


	//nTotalMoney=((float)(OneStock[j].close)/1000*OneStock[j].volume;
	//if(nTotalMoney<100000000.0)return 0;


		//if(strstr(gAccountTrace[nOrder].code,"OSTK")!=0){
			//i=0;
		//}
	
		float ret1,ret2;
		float nHV,nAverHV;
		float nIV,nAverIV;
		int nHV_Gap;
		int nIV_Gap;
		int nGap1;
		


		
		
		gAccountTrace[nOrder].history_volatility=0.0;
		//gAccountTrace[nOrder].imply_volatility=0.0;
		/*
		nHV_Gap=16;
		nHV=0.0;
		nGap1=0;  本人计算法
		for(i=0;i<nHV_Gap;i++){
			ret=MyAbs((float)(gAccountTrace[nOrder].stock0[i].close-gAccountTrace[nOrder].stock0[i+1+nGap1].close)/gAccountTrace[nOrder].stock0[i+1+nGap1].close);
			ret=ret/(1+nGap1);
			nHV+=ret*ret;	
		}

		nHV=nHV/nHV_Gap;
		gAccountTrace[nOrder].history_volatility=sqrt(nHV);*/



		nGap1=0; //3
		nAverHV=0.0;
		nHV_Gap=30;//20211207
		//nIV_Gap=0;
	

		for(i=0;i<nHV_Gap;i++){

			if(gAccountTrace[nOrder].stock0[i+1+nGap1].close==0||gAccountTrace[nOrder].stock0[i].close==0){ //数据有错
				gAccountTrace[nOrder].buy_factor=0.0;
				gAccountTrace[nOrder].profitrange=0.0;
				return false;

			}

			//ret=log((float)(gAccountTrace[nOrder].stock0[i].close)/(float)(gAccountTrace[nOrder].stock0[i+1+nGap1].close));
			ret=(float)(gAccountTrace[nOrder].stock0[i].close)/(float)(gAccountTrace[nOrder].stock0[i+1+nGap1].close);

			//ret=MyAbs((float)(gAccountTrace[nOrder].stock0[i].close-gAccountTrace[nOrder].stock0[i+1+nGap1].close)/gAccountTrace[nOrder].stock0[i+1+nGap1].close);
			//if(ret>log(1.4)||ret<log(0.6)){
			
			//参数修正 20211212
			//if(ret>log(2.0)||ret<log(0.5)){ //单日增幅过大或过小的情况去掉
			if(ret>log(1.25)||ret<log(0.75)){ //单日增幅过大或过小的情况去掉
				
				//return false;
				//nAverIV+=ret;
				//nIV_Gap++;
			}

			if(ret>1.04)ret=1.04;
			if(ret<0.96)ret=0.96;
			ret=log(ret);

			//if(ret>log(1.1))ret=log(1.1);
			//if(ret<log(0.9))ret=log(0.9);
			

			//if(ret>log(2.0)||ret<log(0.5)){ //单日增幅过大或过小的情况去掉
			//	return false;
			//}
			nAverHV+=ret;	
		}
		nAverHV/=nHV_Gap;
		//nAverIV/=nIV_Gap;

		nHV=0.0;
		for(i=0;i<nHV_Gap;i++){
			//ret=log((float)(gAccountTrace[nOrder].stock0[i].close)/(float)(gAccountTrace[nOrder].stock0[i+1+nGap1].close));
			ret=(float)(gAccountTrace[nOrder].stock0[i].close)/(float)(gAccountTrace[nOrder].stock0[i+1+nGap1].close);
			
			if(ret>1.04)ret=1.04;
			if(ret<0.96)ret=0.96;
			ret=log(ret);


			//ret=MyAbs((float)(gAccountTrace[nOrder].stock0[i].close-gAccountTrace[nOrder].stock0[i+1+nGap1].close)/gAccountTrace[nOrder].stock0[i+1+nGap1].close);
			ret=(ret-nAverHV)*(ret-nAverHV);
		//	if(ret<log(1.1){
		//		nIV+=ret;
		//	}
			nHV+=ret;
			
		}
		nHV/=nHV_Gap;
		//nIV/=nIV_Gap;

		
		//gAccountTrace[nOrder].imply_volatility=sqrt(nIV);
		
		

		//参数修正区

		
		gAccountTrace[nOrder].history_volatility=sqrt(nHV);
		//gAccountTrace[nOrder].history_volatility*=0.8;
		float k;
		k=gAccountTrace[nOrder].today_aver20_3_profit;
		if(k>0.5)k=0.5;
		if(k<-0.5)k=-0.5;

		gAccountTrace[nOrder].history_volatility*=1+k*0.8;
		ret=gAccountTrace[nOrder].history_volatility*16;
		//if(ret<0.5)return false;

		//if(gAccountTrace[nOrder].history_volatility>0.12)gAccountTrace[nOrder].history_volatility=0.12;

		//	gAccountTrace[nOrder].history_volatility=0.08;
		//}

	//	if(gAccountTrace[nOrder].history_volatility<0.1)return false;

		//if(nWeekDay!=5)return false;

		/*if(nWeekDay==1){
			gAccountTrace[nOrder].sellgap-=nWeekDay;
			gAccountTrace[nOrder].keep_days=gAccountTrace[nOrder].sellgap;
			gAccountTrace[g_nAccountTraceNum].awayday=gAccountTrace[nOrder].sellgap;
		}*/

		//gAccountTrace[nOrder].buy_factor=(gAccountTrace[nOrder].history_volatility/2)*sqrt(gAccountTrace[nOrder].sellgap)*1.0; //卖出隐含波动率要高些 >1.0
		ret=sqrt(gAccountTrace[nOrder].sellgap);

		
		gAccountTrace[nOrder].buy_factor=(gAccountTrace[nOrder].history_volatility/2)*ret;

	//	gAccountTrace[nOrder].buy_factor*=0.8; //20211206
		//if(gAccountTrace[nOrder].buy_factor>0.08){
		//	gAccountTrace[nOrder].buy_factor=0.08; //20211206
		//}
			//gAccountTrace[nOrder].buy_factor=1.0; //20211206

		gAccountTrace[nOrder].option_price=((float)(gAccountTrace[nOrder].stock0[0].close)/1000)*gAccountTrace[nOrder].buy_factor;

	/*	ret=gAccountTrace[nOrder].history_volatility*16*100;
		if(ret>90.0){

			gAccountTrace[nOrder].profitrange=0.0;
			return ;
		}
*/

		gAccountTrace[nOrder].buy_style=0;
//		gAccountTrace[nOrder].buy_factor=0.06;//20211203
		
		

		switch(gAccountTrace[nOrder].buy_style){
		case 0:
		//1.跨式做多
		//if(MyAbs(gAccountTrace[nOrder].buyprice)>=gn_ctrl_LowPriceLimit_int){//&&gAccountTrace[nOrder].today_aver20_3_profit>0.2){//20202020 保留这个区域日后讨论

			
			ret=gAccountTrace[nOrder].history_volatility*16;
		//	if(ret>1.5)return false;

		buycost=MyAbs(gAccountTrace[nOrder].buyprice*gAccountTrace[nOrder].buy_factor);
	//	pricegap=MyAbs(nSellPrice*1000-gAccountTrace[nOrder].stock1[0].close);
		pricegap=MyAbs(gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice);
		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			ret=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);
		}
		gAccountTrace[nOrder].profitrange=ret; //201912
	 	if(gAccountTrace[nOrder].profitrange<-0.75)gAccountTrace[nOrder].profitrange=-0.75; //20202020 如果没有波动，期权到期前提前一天卖出
		
		//}
//		ReCaculateProfit(nOrder,pCalcCost,pProcess);
		if(pCalcCost!=NULL){
			sprintf(pCalcCost,"(%.2f*%.2f=%.3f)",(float)gAccountTrace[nOrder].price,gAccountTrace[nOrder].buy_factor,(float)buycost/1000);
		}
		if(pProcess!=NULL){
			sprintf(pProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",(float)pricegap/1000,(float)buycost/1000,(float)buycost/1000,gAccountTrace[nOrder].profitrange);
		}


		break;
		
		case 1:
		//2.跨式做空
		//if(MyAbs(gAccountTrace[nOrder].buyprice)>=gn_ctrl_LowPriceLimit_int){//&&gAccountTrace[nOrder].today_aver20_3_profit>0.2){//20202020 保留这个区域日后讨论

			
			ret=gAccountTrace[nOrder].history_volatility*16;
		//	if(ret>1.5)return false;

		pricegap=MyAbs(gAccountTrace[nOrder].buyprice*gAccountTrace[nOrder].buy_factor);

		buycost=MyAbs(gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice);
		float tmp;

		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			ret=(float)(MyAbs(pricegap)*2-buycost)/(gAccountTrace[nOrder].buyprice);//buycost);
		}
		gAccountTrace[nOrder].profitrange=ret; //为负值，说明是做空
	 	//if(gAccountTrace[nOrder].profitrange<-0.75)gAccountTrace[nOrder].profitrange=-0.75; //20202020 如果没有波动，期权到期前提前一天卖出
		
		//}
//		ReCaculateProfit(nOrder,pCalcCost,pProcess);
		if(pCalcCost!=NULL){
			sprintf(pCalcCost,"abs(%.2f-%.2f)=%.2f)",gAccountTrace[nOrder].sellprice,gAccountTrace[nOrder].price,(float)buycost/1000);
		}
		if(pProcess!=NULL){
			sprintf(pProcess,"(%.2f*2-%.2f)/%.2f=%.3f)",(float)pricegap/1000,(float)buycost/1000,gAccountTrace[nOrder].price,gAccountTrace[nOrder].profitrange);
		}


		break;

		//3.期权单式杀跌

		case 2:
		buycost=MyAbs(gAccountTrace[nOrder].buyprice*gAccountTrace[nOrder].buy_factor);
		pricegap=gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice;
		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			if(pricegap>=0.0)gAccountTrace[nOrder].profitrange=-1.0;//-buy_factor;
			else {
				gAccountTrace[nOrder].profitrange=(float)(MyAbs(pricegap)-buycost*1)/(buycost*1);
				if(gAccountTrace[nOrder].profitrange<-0.75)gAccountTrace[nOrder].profitrange=-0.75; //20202020 如果没有波动，期权到期前提前一天卖出
			}
		}
//		ReCaculateProfit(nOrder,pCalcCost,pProcess);		
		if(pCalcCost!=NULL){
			sprintf(pCalcCost,"(%.2f*%.2f=%.3f)",gAccountTrace[nOrder].price,gAccountTrace[nOrder].buy_factor,(float)buycost/1000);
			if(pricegap>0.0)strcpy(pProcess,"");
			else sprintf(pProcess,"(%.2f-%.2f*1)/%.2f*1=%.3f)",MyAbs((float)pricegap/1000),(float)buycost/1000,(float)buycost/1000,gAccountTrace[nOrder].profitrange);
			
		}
		//if(pProcess!=NULL){
			//sprintf(pProcess,"(%.2f-%.2f*1)/%.2f*1=%.3f)",pricegap,buycost,buycost,gAccountTrace[nOrder].profitrange);
		//	strcpy(pProcess,"");
		//}

		break;
		//4.期权单式追涨
		case 3:		
		buycost=MyAbs(gAccountTrace[nOrder].buyprice*gAccountTrace[nOrder].buy_factor);
		pricegap=gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice;
		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			if(pricegap<=0.0)gAccountTrace[nOrder].profitrange=-1.0;//-buy_factor;
			else {
				gAccountTrace[nOrder].profitrange=(float)(MyAbs(pricegap)-buycost*1)/(buycost*1);
				if(gAccountTrace[nOrder].profitrange<-0.75)gAccountTrace[nOrder].profitrange=-0.75; //20202020 如果没有波动，期权到期前提前一天卖出
			}
		}
		break;


		//4.正股+期权 单式杀跌
		
		case 4:
		buycost=MyAbs(gAccountTrace[nOrder].buyprice*gAccountTrace[nOrder].buy_factor);
		pricegap=gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice;
		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			if (pricegap >= 0.0)gAccountTrace[nOrder].profitrange = -gAccountTrace[nOrder].buy_factor;//-buy_factor;
			else {
				//ret=(float)(-pricegap-buycost)/(buycost);
				
				ret=(float)(gAccountTrace[nOrder].sellprice *1000-gAccountTrace[nOrder].buyprice)/MyAbs(gAccountTrace[nOrder].buyprice);
				gAccountTrace[nOrder].profitrange=-ret- gAccountTrace[nOrder].buy_factor;
				
			}
		}
		break;
		
		
		

		//5.正股+期权 单式追涨
		case 5:
	buycost=MyAbs(gAccountTrace[nOrder].buyprice*gAccountTrace[nOrder].buy_factor);
		pricegap=gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice;
		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			if(pricegap<=0.0)gAccountTrace[nOrder].profitrange=-gAccountTrace[nOrder].buy_factor;
			else {
				//ret=(float)(-pricegap-buycost)/(buycost);
				
				ret=(float)(gAccountTrace[nOrder].sellprice *1000-gAccountTrace[nOrder].buyprice)/MyAbs(gAccountTrace[nOrder].buyprice);
				gAccountTrace[nOrder].profitrange=ret- gAccountTrace[nOrder].buy_factor;
				
			}
		}

	break;
//  6.锁定追涨
		case 6:
		

		nClose=gAccountTrace[nOrder].buyprice;
		buycost=nClose*gAccountTrace[nOrder].buy_factor;
		
		pricegap=MyAbs(gAccountTrace[nOrder].sellprice*1000-nClose);

		


		
		if(gAccountTrace[nOrder].maxgap>buy_lock_gap){ //开始启动锁保护
			ret=MyAbs(gAccountTrace[nOrder].sellprice *1000-nClose)/nClose;
			if(ret<buy_lock_gap)pricegap=nClose*buy_lock_gap-buycost*0.5;//必须是0.5Cost 再出手 //MyAbs(gAccountTrace[nOrder].stock1[0].close)*(buy_lock_gap*(1-0.2)); //保证按照购入价计算保额pricegap，但锁的成本0.4比例左右 20202020
			else pricegap=pricegap-buycost*0.5; //类似又多了一个成本,必须是0.5Cost 再出手 //MyAbs(gAccountTrace[nOrder].stock1[0].close)*(buy_lock_gap*0.2);
			
		}
		
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			ret=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);
		}
		
		gAccountTrace[nOrder].profitrange=ret; 
		
		
		break;	

		//  7.提前套利追涨
		case 7:


			int nPriceLockGap;
		nClose=gAccountTrace[nOrder].buyprice;
		buycost=nClose*gAccountTrace[nOrder].buy_factor;
		nPriceLockGap=nClose*buy_lock_gap;
		
		pricegap=MyAbs(gAccountTrace[nOrder].sellprice*1000-nClose);

		


		
		if(gAccountTrace[nOrder].maxgap_flag=='0'){
			gAccountTrace[nOrder].profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);
			
		}
		else {
		

			if(gAccountTrace[nOrder].maxgap_flag=='+'){ 
				ret=(float)(gAccountTrace[nOrder].sellprice*1000-nClose)/nClose;
				if(ret>0.0){
					//gAccountTrace[nOrder].profitrange=(float)(nPriceLockGap-buycost*2)/(buycost*2);
					gAccountTrace[nOrder].profitrange=0.0;
				}
				else gAccountTrace[nOrder].profitrange=(float)(MyAbs(pricegap))/(buycost*2);
				
			}
			else{ //gAccountTrace[nOrder].maxgap_flag=='-'
				ret=(float)(gAccountTrace[nOrder].sellprice*1000-nClose)/nClose;
				if(ret<0.0){
					//gAccountTrace[nOrder].profitrange=(float)(nPriceLockGap-buycost*2)/(buycost*2);
					gAccountTrace[nOrder].profitrange=0.0;

				}
				else gAccountTrace[nOrder].profitrange=(float)(MyAbs(pricegap))/(buycost*2);
				

			}
		
			
		}
		if(pCalcCost!=NULL){
			sprintf(pCalcCost,"(%.2f*%.2f=%.3f)",(float)gAccountTrace[nOrder].price,gAccountTrace[nOrder].buy_factor,(float)buycost/1000);
		}
		if(pProcess!=NULL){
			sprintf(pProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",(float)pricegap/1000,(float)buycost/1000,(float)buycost/1000,gAccountTrace[nOrder].profitrange);
		}

		break;


		//10.正股+期权 备兑开仓
		
		case 10:
		buycost=gAccountTrace[nOrder].buyprice;//*gAccountTrace[nOrder].buy_factor);
		pricegap=gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice;
		

		//ret=(float)(MyAbs(pricegap)-buycost)/buycost;
		//ret=ret/2;
		ret=0.0;
		if(buycost<0.01)ret=0.0; //说明数据有错20202020
		else{
			if(pricegap>=0.0){
				gAccountTrace[nOrder].profitrange=gAccountTrace[nOrder].buy_factor;
				
			}
			else {
				//ret=(float)(-pricegap-buycost)/(buycost);
				
				ret=(float)(gAccountTrace[nOrder].sellprice*1000-gAccountTrace[nOrder].buyprice)/MyAbs(gAccountTrace[nOrder].buyprice);
				gAccountTrace[nOrder].profitrange=gAccountTrace[nOrder].buy_factor+ret;
				if(gAccountTrace[nOrder].profitrange>0.1){
					i=0;
				}
				
			}
		}

		if(pCalcCost!=NULL){
			//sprintf(pCalcCost,"(%.2f*%.2f=%.3f)",(float)gAccountTrace[nOrder].stock1[0].close/1000,gAccountTrace[nOrder].buy_factor,(float)buycost/1000);
			sprintf(pCalcCost,"(%.3f)   ",gAccountTrace[nOrder].price);
		}
		if(pProcess!=NULL){
			if(pricegap>=0.0)sprintf(pProcess,"正股+卖Call->buy factor=%.3f",gAccountTrace[nOrder].buy_factor);
			else sprintf(pProcess,"正股+卖Call->%.3f+(%.3f)=%.3f",gAccountTrace[nOrder].buy_factor,ret,gAccountTrace[nOrder].profitrange);
		}
		break;
		


	}

		
	}	
	//if(MyAbs(gAccountTrace[nOrder].sellprice-(float)gAccountTrace[nOrder].stock1[nSellGap].close/1000)>0.01){
	//	i=0;
	//	}
	//if(gAccountTrace[nOrder].sellday!=gAccountTrace[nOrder].stock1[nSellGap].day){
	//		i=0;
	//	}

	

//	gAccountTrace[nOrder].sellday=gAccountTrace[nOrder].stock1[nSellGap].day;
//	gAccountTrace[nOrder].awayday=nSellGap;
//	gAccountTrace[nOrder].sellgap=nSellGap;
return true;

	
}


void ReverseStock()
{
	
	int i;	
	int tmp;

	
		//strncpy(gAccountTrace[g_nAccountTraceNum].buyday,p,8);gAccountTrace[g_nAccountTraceNum].buyday[8]='\0';p+=9;

		gAccountTrace[g_nAccountTraceNum].buy_limit=-gAccountTrace[g_nAccountTraceNum].buy_limit;
		gAccountTrace[g_nAccountTraceNum].todayprofit=-gAccountTrace[g_nAccountTraceNum].todayprofit;
		gAccountTrace[g_nAccountTraceNum].buyprice=-gAccountTrace[g_nAccountTraceNum].buyprice;
		gAccountTrace[g_nAccountTraceNum].price=-gAccountTrace[g_nAccountTraceNum].price;

		

		gAccountTrace[g_nAccountTraceNum].original_price=-gAccountTrace[g_nAccountTraceNum].original_price;
		gAccountTrace[g_nAccountTraceNum].first_open=-gAccountTrace[g_nAccountTraceNum].first_open;

		gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit=-gAccountTrace[g_nAccountTraceNum].today_aver20_3_profit;
		gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit=-gAccountTrace[g_nAccountTraceNum].first_aver20_3_profit;

/*		gAccountTrace[g_nAccountTraceNum].first_open=-gAccountTrace[g_nAccountTraceNum].first_open;
		gAccountTrace[g_nAccountTraceNum].first_min=-gAccountTrace[g_nAccountTraceNum].first_min;
		gAccountTrace[g_nAccountTraceNum].first_close=-gAccountTrace[g_nAccountTraceNum].first_close;
		gAccountTrace[g_nAccountTraceNum].second_close=-gAccountTrace[g_nAccountTraceNum].second_close;
		gAccountTrace[g_nAccountTraceNum].third_max=-gAccountTrace[g_nAccountTraceNum].third_max;
		gAccountTrace[g_nAccountTraceNum].third_close=-gAccountTrace[g_nAccountTraceNum].third_close;
		gAccountTrace[g_nAccountTraceNum].fourth_close=-gAccountTrace[g_nAccountTraceNum].fourth_close;
		gAccountTrace[g_nAccountTraceNum].fourth_open=-gAccountTrace[g_nAccountTraceNum].fourth_open;
		gAccountTrace[g_nAccountTraceNum].fourth_max=-gAccountTrace[g_nAccountTraceNum].fourth_max;
		gAccountTrace[g_nAccountTraceNum].fourth_min=-gAccountTrace[g_nAccountTraceNum].fourth_min;
*/
	
		gAccountTrace[g_nAccountTraceNum].sellprice=-gAccountTrace[g_nAccountTraceNum].sellprice;

		gAccountTrace[g_nAccountTraceNum].profitrange=gAccountTrace[g_nAccountTraceNum].profitrange;
		gAccountTrace[g_nAccountTraceNum].prev_profit=-gAccountTrace[g_nAccountTraceNum].prev_profit;

		
		for(i=0;i<MAX_SELLGAP;i++){
			
			gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=-gAccountTrace[g_nAccountTraceNum].everydayprofit[i];

		}
		
		gAccountTrace[g_nAccountTraceNum].main_para=-gAccountTrace[g_nAccountTraceNum].main_para;
		gAccountTrace[g_nAccountTraceNum].second_para=-gAccountTrace[g_nAccountTraceNum].second_para;
		
		
/*		gAccountTrace[g_nAccountTraceNum].stock_zuo.open=-gAccountTrace[g_nAccountTraceNum].stock_zuo.open;
		tmp=gAccountTrace[g_nAccountTraceNum].stock_zuo.max;
		gAccountTrace[g_nAccountTraceNum].stock_zuo.max=-gAccountTrace[g_nAccountTraceNum].stock_zuo.min;
		gAccountTrace[g_nAccountTraceNum].stock_zuo.min=-tmp;
		gAccountTrace[g_nAccountTraceNum].stock_zuo.close=-gAccountTrace[g_nAccountTraceNum].stock_zuo.close;
*/		

		
		for(i=0;i<MAX_HISTORYGAP;i++){
			
			gAccountTrace[g_nAccountTraceNum].stock0[i].open=-gAccountTrace[g_nAccountTraceNum].stock0[i].open;
			tmp=gAccountTrace[g_nAccountTraceNum].stock0[i].max;
			gAccountTrace[g_nAccountTraceNum].stock0[i].max=-gAccountTrace[g_nAccountTraceNum].stock0[i].min;
			gAccountTrace[g_nAccountTraceNum].stock0[i].min=-tmp;
			gAccountTrace[g_nAccountTraceNum].stock0[i].close=-gAccountTrace[g_nAccountTraceNum].stock0[i].close;
		}			
		for(i=0;i<MAX_SELLGAP;i++){
			
			gAccountTrace[g_nAccountTraceNum].stock1[i].open=-gAccountTrace[g_nAccountTraceNum].stock1[i].open;
			tmp=gAccountTrace[g_nAccountTraceNum].stock1[i].max;
			gAccountTrace[g_nAccountTraceNum].stock1[i].max=-gAccountTrace[g_nAccountTraceNum].stock1[i].min;
			gAccountTrace[g_nAccountTraceNum].stock1[i].min=-tmp;
			gAccountTrace[g_nAccountTraceNum].stock1[i].close=-gAccountTrace[g_nAccountTraceNum].stock1[i].close;
		}			

		if(gAccountTrace[g_nAccountTraceNum].first_open==0)gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].stock1[0].close;

		if(gAccountTrace[g_nAccountTraceNum].first_close==0){
			gAccountTrace[g_nAccountTraceNum].first_close=gAccountTrace[g_nAccountTraceNum].stock1[0].close; 
		}
	/*	if(bProfitSimu==true){
		
			gAccountTrace[g_nAccountTraceNum].profitrange=nProfitSimu;
			gAccountTrace[g_nAccountTraceNum].sellprice=
				gAccountTrace[g_nAccountTraceNum].price*(1.0+gAccountTrace[g_nAccountTraceNum].profitrange);
		}*/





}

int ReadTraceHistoryNoFilter(char * pFileName,bool bNewRead,bool bNeedControl)
{
	
//写日志文件
	char buf[2048],sProfitBuf[216];
	int len;
	FILE * fp,* fp1;
	char *p;
	char tmp[128];
//	float nPrice;
	char filename[128];
	CString strShow;
	 


	char stockname[32],codename[32];;
	int i;
	int nSellGap;

	if(bNewRead){
		g_nAccountTraceNum=0;
		ResetTraceRecord_SysResult();
	}

	//sprintf(filename,"comm\\%s",pDisplay);
	
	strcpy(sProfitBuf,"");
	GetPrivateProfileString ("Control_Para", "Ctrl_SimulateProfit", "0.0", sProfitBuf, 80, 
                         g_sSetupFile);
	bProfitSimu=false;
	if(strcmp(sProfitBuf,"0.0")!=0){
		bProfitSimu=true;
		nProfitSimu=atof(sProfitBuf);
	}

	//针对blacklist;

	

	if((fp=fopen(pFileName,"r"))==NULL)return 0;
	
	
	float nValue;
	float ret;
//	char stockname[32];
	char namebuf[64];
	__int64 nVol;
	int nNum1,nNum2;
	int nCurDay;
	int nCurDayNum;
	int nDirectionType,nMethodType;//,nVibrationType;

	nCurDay=0;
	nCurDayNum=0;
	
	nVol=0;
	nNum1=0;nNum2=0;

	char sStockSymbol[16];
	char sPrevCode[128],code1[32],code2[32];
	bool bFirstReadOK;
	int nDay1;
	bFirstReadOK=false;
	
	strcpy(sPrevCode,"");
	while(!feof(fp))
	{	


		strcpy(buf,"");
		fgets(buf,2048,fp);

		if((len=strlen(buf))<16)continue;
		p=buf;

	

		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].day=atoi(tmp);p+=9;

		if(gAccountTrace[g_nAccountTraceNum].day==20180813){
			i=0;
		}

		nDay1=gAccountTrace[g_nAccountTraceNum].day%100;
		if(bFirstReadOK==false&&nDay1>20){
		//	continue;
		}
		bFirstReadOK=true;
		if(nCurDay!=gAccountTrace[g_nAccountTraceNum].day){
			nCurDay=gAccountTrace[g_nAccountTraceNum].day;
			nCurDayNum=0;
			for(i=0;i<100;i++){
				strcpy(gsOneDayCodeRead[i],"");
			}
		}
		
	
		//strncpy(gAccountTrace[g_nAccountTraceNum].buyday,p,8);gAccountTrace[g_nAccountTraceNum].buyday[8]='\0';p+=9;

		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].mode=atoi(tmp);p+=4;
		strncpy(gAccountTrace[g_nAccountTraceNum].code,p,32);gAccountTrace[g_nAccountTraceNum].code[32]='\0';p+=33;
		strcpy(codename,gAccountTrace[g_nAccountTraceNum].code);
		int len1,len2;
		len1=strlen(sPrevCode);
		len2=strlen(codename);
		if(len1!=0){
			strcpy(code1,sPrevCode+len1-8);
			strcpy(code2,codename+len2-8);
			if(strcmp(code1,code2)==0){
				//continue; //2017
			}
		}

		strcpy(sPrevCode,gAccountTrace[g_nAccountTraceNum].code);
		
		
	
		if(IfStockCodeOkUse(codename,stockname)==false){};

		

		nSellGap=0;
		nDirectionType=0;
		nMethodType=0;
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==29){
				i=0;
			}
			if(gScene_SellRule[i].mode==gAccountTrace[g_nAccountTraceNum].mode){
				nSellGap=gScene_SellRule[i].sellgap;
				nDirectionType=gScene_SellRule[i].direction_type;
				nMethodType=gScene_SellRule[i].method_type;
//				nVibrationType=gScene_SellRule[i].vibration_type;
				gAccountTrace[g_nAccountTraceNum].buy_limit=gScene_SellRule[i].buy_limit;
				if(gb_ctrl_PrevSetOrder==true||gb_ctrl_SetOrderDirect==true){
					gAccountTrace[g_nAccountTraceNum].prev_profit=gScene_SellRule[i].prev_profit;//每只股票的prev_profit只在数据读入时人工控制

				}
				break;
			}
		}

		//strncpy(gAccountTrace[g_nAccountTraceNum].name,p,32);gAccountTrace[g_nAccountTraceNum].name[32]='\0';p+=33;
		
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].buyprice=atof(tmp)*1000;p+=9;
		gAccountTrace[g_nAccountTraceNum].price=atof(tmp);

		if(gb_ctrl_UseOppositePrice==false){

		}

		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].original_price=atof(tmp);p+=9;
		gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].original_price*1000;

/*		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].first_open=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].first_min=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].first_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].second_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].third_max=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].third_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_close=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_open=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_max=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].fourth_min=atoi(tmp);p+=11;*/

		GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,sStockSymbol);
		if(strstr(gs_ctrl_UseStocksName,sStockSymbol)==0){

		}
//		if(nCurDay==20160218&&strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)!=0){//TQQQ
	//		i=0;
	//	}
		//if(strcmp(GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,namebuf),"TSX")==0)
		
		
		


		//if(gAccountTrace[g_nAccountTraceNum].price<3.0&&gAccountTrace[g_nAccountTraceNum].price>0.5&&
		//	strcmp(GetStockSymbolName(gAccountTrace[g_nAccountTraceNum].code,namebuf),"TSX")!=0)continue;
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"BPT")!=0)
		{
			i=0;

		}
		if(nMethodType==2){
		}
		else {
			if(nDirectionType==0){
			//if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit||gAccountTrace[g_nAccountTraceNum].price<-gn_ctrl_HighPriceLimit)continue;
				if(gAccountTrace[g_nAccountTraceNum].price>gn_ctrl_HighPriceLimit){}
			}
			else {
				//if(gAccountTrace[g_nAccountTraceNum].price<-100.0)continue;//反向仍然要控制
			}
			if(gAccountTrace[g_nAccountTraceNum].price<gn_ctrl_LowPriceLimit&&gAccountTrace[g_nAccountTraceNum].price>-gn_ctrl_LowPriceLimit){};
		}
		
		


		strncpy(tmp,p,12);tmp[12]='\0';gAccountTrace[g_nAccountTraceNum].volume=atoi(tmp);p+=13;//9999
		
		
		nValue=MyAbs(gAccountTrace[g_nAccountTraceNum].price)*gAccountTrace[g_nAccountTraceNum].volume;
		gAccountTrace[g_nAccountTraceNum].value=nValue;

		if(nMethodType==2){
		}
		else{
			//if(strstr(gAccountTrace[g_nAccountTraceNum].code,"SPY.")!=0) //2017
			if(strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_UP)!=0||strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_ETF_DOWN)!=0) //2017
			{
				i=0;
			
			}
			else 
				if(nValue<gn_ctrl_MinValueLimit||nValue>gn_ctrl_MaxValueLimit){}; //2017
				
		}
		
		

		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].aver_gap=atof(tmp);p+=7; 
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].sellday=atoi(tmp);p+=9; 
		strncpy(tmp,p,2);tmp[2]='\0';gAccountTrace[g_nAccountTraceNum].awayday=atoi(tmp);p+=3; 
		if(gAccountTrace[g_nAccountTraceNum].awayday!=3){
			i=0;
		}

		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].sellprice=atof(tmp);p+=9; //111

		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].profitrange=atof(tmp);p+=7; //111
		strncpy(tmp,p,6);tmp[6]='\0';
		if(gb_ctrl_PrevSetOrder!=true&&gb_ctrl_SetOrderDirect!=true)gAccountTrace[g_nAccountTraceNum].prev_profit=atof(tmp);p+=7; //111

		/*if(gb_ctrl_PrevSetOrder==true){
			switch(gAccountTrace[g_nAccountTraceNum].mode){
				case 20:gAccountTrace[g_nAccountTraceNum].prev_profit=0.8;			break;
			
				case 33:gAccountTrace[g_nAccountTraceNum].prev_profit=0.7;			break;
				case 32:gAccountTrace[g_nAccountTraceNum].prev_profit=0.6;			break;
				case 31:gAccountTrace[g_nAccountTraceNum].prev_profit=0.5;			break;
		
				case 18:gAccountTrace[g_nAccountTraceNum].prev_profit=0.3;			break;
				case 29:gAccountTrace[g_nAccountTraceNum].prev_profit=0.2;			break;
				case 49:gAccountTrace[g_nAccountTraceNum].prev_profit=0.1;			break;
				case 59:gAccountTrace[g_nAccountTraceNum].prev_profit=0.05;			break;
				case 9:gAccountTrace[g_nAccountTraceNum].prev_profit=0.03;			break;
				case 89:gAccountTrace[g_nAccountTraceNum].prev_profit=0.02;			break;
				default:gAccountTrace[g_nAccountTraceNum].prev_profit=0.0;			break;
				//case 98:gAccountTrace[g_nAccountTraceNum].prev_profit=0.2;			break;

			}
		}*/

		strncpy(tmp,p,1);tmp[1]='\0';gAccountTrace[g_nAccountTraceNum].continuesell=atoi(tmp);p+=2; //111

		
		for(i=0;i<MAX_SELLGAP;i++){
			
			strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=atof(tmp);p+=7;

		}
		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].todayprofit=atof(tmp);;p+=7;

		//if(gAccountTrace[g_nAccountTraceNum].todayprofit>-0.04)continue;
	//	if(gAccountTrace[g_nAccountTraceNum].todayprofit>gn_ctrl_TodayProfitLimit)continue;
//		if(gAccountTrace[g_nAccountTraceNum].todayprofit<-0.13)continue;
		



		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].main_para=atof(tmp);p+=7;
		strncpy(tmp,p,6);tmp[6]='\0';gAccountTrace[g_nAccountTraceNum].second_para=atof(tmp);p+=7;
		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].dayrank=atoi(tmp);p+=4;

		//if(gAccountTrace[g_nAccountTraceNum].second_para<gn_ctrl_PrevDownLimit||gAccountTrace[g_nAccountTraceNum].second_para>-0.15){
		if(gAccountTrace[g_nAccountTraceNum].second_para<gn_ctrl_PrevDownLimit){
			//continue;
		}
		//gAccountTrace[g_nAccountTraceNum].second_para+=gAccountTrace[g_nAccountTraceNum].main_para;
		/*if(gb_ctrl_UseValueMainPara==1){
		
			nValue=gAccountTrace[g_nAccountTraceNum].price*gAccountTrace[g_nAccountTraceNum].volume;
			gAccountTrace[g_nAccountTraceNum].main_para=(nValue/10000.00);
		}*/
		//if(nValue>1000000.00)continue;
	//	if(gAccountTrace[g_nAccountTraceNum].mode==20&&gAccountTrace[g_nAccountTraceNum].second_para>-0.2)continue;
		//if(gAccountTrace[g_nAccountTraceNum].main_para<-0.29)continue;

		
		//if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"                   AMEX\\TRXC.csv")==0){
		
		//if(nSellGap==1&&gAccountTrace[g_nAccountTraceNum].dayrank>=gn_ctrl_MaxRankUse)continue;
		
		if(nCurDayNum<=99)strcpy(gsOneDayCodeRead[nCurDayNum],gAccountTrace[g_nAccountTraceNum].code);
		nCurDayNum++;
		if(nCurDay==20150826&&strstr(gAccountTrace[g_nAccountTraceNum].code,"TQQQ")!=0){
			i=0;
		}
		if(bNeedControl){
			//if(gAccountTrace[g_nAccountTraceNum].dayrank>=gn_ctrl_MaxRankUse-1)continue;
			
			//if(nCurDayNum>=gn_ctrl_MaxRankUse)continue;//原先
		//	if(nCurDayNum>=gn_ctrl_MaxRankUse&&
		//		(strstr(gAccountTrace[g_nAccountTraceNum].code,gs_ctrl_OnlyETF)==NULL) //TQQQ
		//		&&gb_ctrl_UseSignalMode==false
		//		){
				//continue;
		//	}
				
		}
		
/*		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.day=atoi(tmp);p+=9;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.open=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.max=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.min=atoi(tmp);p+=11;
		strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.close=atoi(tmp);p+=11;
		strncpy(tmp,p,12);tmp[12]='\0';gAccountTrace[g_nAccountTraceNum].stock_zuo.volume=atoi(tmp);p+=13;*/

		int nKeepDays;
		nKeepDays=0;
		for(i=0;i<MAX_SELLGAP;i++){
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].day=atoi(tmp);p+=9;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].open=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].max=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].min=atoi(tmp);p+=11;
			strncpy(tmp,p,10);tmp[10]='\0';gAccountTrace[g_nAccountTraceNum].stock1[i].close=atoi(tmp);p+=11;
			if(gAccountTrace[g_nAccountTraceNum].stock1[i].close!=0){
				nKeepDays++;
			}

		}
		if(nKeepDays!=16){
			i=0;
		}
		gAccountTrace[g_nAccountTraceNum].keep_days=nKeepDays;
		
	/*	ret=((float)(gAccountTrace[g_nAccountTraceNum].stock1[0].min-gAccountTrace[g_nAccountTraceNum].stock1[0].close))/gAccountTrace[g_nAccountTraceNum].stock1[0].close;
		if(ret>-0.06){
			//gAccountTrace[g_nAccountTraceNum].prev_profit+=1.0;
			//看股下单法
			continue;
		}*/
	
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"LABD")!=NULL){
			//continue;
			i=0;
		}
	
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"NHTC")!=NULL){
			//continue;
		i=0;
		}
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"JGBL")!=NULL){
			//continue;
		i=0;
		}
	//	if(strstr(gAccountTrace[g_nAccountTraceNum].code,"JNUG")!=NULL){
	//		i=0;
	//	}

		bool bVibrate;
		bVibrate=false;
		for(i=0;i<g_nVibrationTotal;i++){
			if(strlen(gVibrationList[i].code)==0)continue;
			if(strstr(gAccountTrace[g_nAccountTraceNum].code,gVibrationList[i].code)!=NULL){
				
				bVibrate=true;
				break;
			

			}

		}
		
		//if(bVibrate==true)continue;
		

		bool bBadStock;
		int nDateGap;
		strShow.Format("Process BlackList and ShortList,Code Order=%d\n",g_nAccountTraceNum);
		SysDisplayMsg(strShow,false);
		
		
		char real_code[8];
		GetRealCode(gAccountTrace[g_nAccountTraceNum].code,real_code);
		
		
		

		if(gAccountTrace[g_nAccountTraceNum].first_open==0)gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].stock1[0].close;

	//	if(gAccountTrace[g_nAccountTraceNum].first_open==0)gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].stock1[0].close;


//		if(gAccountTrace[g_nAccountTraceNum].first_min==0)gAccountTrace[g_nAccountTraceNum].first_min=0;//gAccountTrace[g_nAccountTraceNum].stock1[0].close;
		if(gAccountTrace[g_nAccountTraceNum].first_close==0){
			gAccountTrace[g_nAccountTraceNum].first_close=gAccountTrace[g_nAccountTraceNum].stock1[0].close; 
		}

		//ret=(float)(gAccountTrace[g_nAccountTraceNum].first_min-gAccountTrace[g_nAccountTraceNum].buyprice)/gAccountTrace[g_nAccountTraceNum].buyprice;
		//pbuf=(char*)LPCTSTR(sBuf);
		//nRes=atoi(sBuf);
		//if(nRes==1)gb_ctrl_LowPriceUse=true;
		if(bProfitSimu==true){
		
			gAccountTrace[g_nAccountTraceNum].profitrange=nProfitSimu;
			gAccountTrace[g_nAccountTraceNum].sellprice=
				gAccountTrace[g_nAccountTraceNum].price*(1.0+gAccountTrace[g_nAccountTraceNum].profitrange);
		}




//		gAccountTrace[g_nAccountTraceNum].buy_minute=240;
		gAccountTrace[g_nAccountTraceNum].rec_type=0;
		gAccountTrace[g_nAccountTraceNum].useflag=false;
//		gAccountTrace[g_nAccountTraceNum].enable_flag=false;
		gAccountTrace[g_nAccountTraceNum].sold=0;

		gAccountTrace[g_nAccountTraceNum].buy_times=0;
		gAccountTrace[g_nAccountTraceNum].order_num=0;
		gAccountTrace[g_nAccountTraceNum].allow_buy_times=0;
		gAccountTrace[g_nAccountTraceNum].profit=0.0;
		gAccountTrace[g_nAccountTraceNum].bOpenBuy=false;



		//if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"002148")==0&&
		//	gAccountTrace[g_nAccountTraceNum].day==20000228){
		if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"002148")==0){
		//	gAccountTrace[g_nAccountTraceNum].day==20000228){
			len=len;
		}



		g_nAccountTraceNum++;
		if(feof(fp))break;
	}
	//nVol=nVol/g_nAccountTraceNum;
	//g_nAccountTraceNum=num;
	fclose(fp);
	//定顺序

	int nCurMode;
//	int nCurDay;
	int nDayRank;
	int nDayModeRank;
	int j;

	for(j=0;j<g_nAccountTraceNum;j++){
	
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==gAccountTrace[j].mode){

				gAccountTrace[j].sellgap=gScene_SellRule[i].sellgap;
				break;
			}
		}
	}
	
	return g_nAccountTraceNum;

	
}

int ReadTradeHistory(char * pFileName)
{
	char buf[1024];
	int len;
	FILE * fp;
	char *p;
	char tmp[128];
	float nProfitSimu;
//	bool bProfitSimu;
//	char stockname[32],codename[32];;
	int i;
	float nInitMoney;

//	fgets(buf,1024,fp);
	//sscanf(buf,"%f",&nInitMoney);
	if((fp=fopen(pFileName,"r"))==NULL)return 0;
	g_nAccountTraceNum_tmp=0;
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);

		if(strlen(buf)<=8)continue;
		
		FindStringBySignOrder(buf,"|",0, tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].day=atoi(tmp);

		FindStringBySignOrder(buf,"|",1, tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].mode=atoi(tmp);
		
		FindStringBySignOrder(buf,"|",2, gAccountTrace_tmp[g_nAccountTraceNum_tmp].code);

		FindStringBySignOrder(buf,"|",3, tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].price=atof(tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].buyprice=gAccountTrace_tmp[g_nAccountTraceNum_tmp].price*1000;

		FindStringBySignOrder(buf,"|",4, tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].sellday=atoi(tmp);
		
		FindStringBySignOrder(buf,"|",5, tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].sellprice=atof(tmp);

		//FindStringBySignOrder(buf,"|",5, tmp);
		//gAccountTrace[g_nAccountTraceNum].profitrange=atof(tmp);
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].profitrange=
			(gAccountTrace_tmp[g_nAccountTraceNum_tmp].sellprice-gAccountTrace_tmp[g_nAccountTraceNum_tmp].price)/gAccountTrace_tmp[g_nAccountTraceNum_tmp].price;
		gAccountTrace_tmp[g_nAccountTraceNum_tmp].useflag=false;

		gAccountTrace_tmp[g_nAccountTraceNum_tmp].volume=1000000;
		g_nAccountTraceNum_tmp++;
		if(feof(fp))break;
	}
	//g_nAccountTraceNum=num;
	fclose(fp);
	//定顺序

	int nCurMode;
	int nCurDay;
	int nDayRank;
	int nDayModeRank;
	int j;
	
	nCurDay=0;
	nDayRank=0;
	nCurMode=-1;
	for(j=0;j<g_nAccountTraceNum_tmp;j++){
		if(strcmp(gAccountTrace_tmp[j].code,"000551")==0&&gAccountTrace_tmp[j].day==20000118){
			j=0;
		}
		if(gAccountTrace_tmp[j].day!=nCurDay||gAccountTrace_tmp[j].mode!=nCurMode){
			nDayModeRank=0;
			nCurMode=gAccountTrace_tmp[j].mode;
		}
		else {
			nDayModeRank++;
		}
		if(gAccountTrace_tmp[j].day!=nCurDay){
			nDayRank=0;
			nCurDay=gAccountTrace_tmp[j].day;
		}
		else nDayRank++;
		gAccountTrace_tmp[j].dayrank=nDayRank;
		gAccountTrace_tmp[j].day_mode_rank=nDayModeRank;
	}

	
	return g_nAccountTraceNum_tmp;

	
}

int UpdateTradeHistory()
{
	char buf[1024];
	int len;
	FILE * fp;
	char *p;
	char tmp[128];
//	float nProfitSimu;
//	bool bProfitSimu;
	char stockname[32],codename[32];;
	int i,j;
	float nInitMoney;

	int nLastTradeDay;

	//1.以Tmp为基础，更新Tmp里已有的记录
	int num;
	int nGap;
	num=0;
	/*for(j=0;j<g_nAccountTraceNum_tmp;j++){
		gAccountTrace_tmp[j].continuesell=1;
		gAccountTrace_tmp[j].volume=1000000;

		for(i=0;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[i].day==gAccountTrace_tmp[j].day&&
				gAccountTrace[i].mode==gAccountTrace_tmp[j].mode&&
				strcmp(gAccountTrace[i].code,gAccountTrace_tmp[j].code)==0){
				gAccountTrace_tmp[j]=gAccountTrace[i];
				num++;
				break;
			}
		}
	}*/
	
	//2.增加新的后面的记录
	bool bFind;
	
	nLastTradeDay=gAccountTrace_tmp[g_nAccountTraceNum_tmp-1].day;
	for(j=0;j<g_nAccountTraceNum_tmp;j++){
		//正常刚买入后填入,进入自动模式
		bFind=false;
		if(gAccountTrace_tmp[j].sellday==0){
			
			for(i=0;i<g_nAccountTraceNum;i++){
				if(gAccountTrace[i].day==gAccountTrace_tmp[j].day&&
				gAccountTrace[i].mode==gAccountTrace_tmp[j].mode&&
				strcmp(gAccountTrace[i].code,gAccountTrace_tmp[j].code)==0){
					gAccountTrace_tmp[j].sellday=gAccountTrace[i].sellday;
					gAccountTrace_tmp[j].sellprice=gAccountTrace[i].sellprice;
					gAccountTrace_tmp[j].profitrange=gAccountTrace[i].profitrange;
					bFind=true;
					break;
				}
			}
			if(bFind==true)continue;
		}
		if(gAccountTrace_tmp[j].sellday==0&&bFind==false){
			nGap=GetIndexDateGap(gAccountTrace_tmp[j].day,nLastTradeDay);
			if(nGap>=3){
				gAccountTrace_tmp[j].sellday=nLastTradeDay;
				gAccountTrace_tmp[j].sellprice=gAccountTrace_tmp[j].price;
				gAccountTrace_tmp[j].profitrange=0.0;
			}
		
		
		}

	}

	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].day>nLastTradeDay){
			gAccountTrace_tmp[g_nAccountTraceNum_tmp]=gAccountTrace[j];
			g_nAccountTraceNum_tmp++;
		}
		
	}
	//3.将Tmp拷贝到正规空间里

	for(j=0;j<g_nAccountTraceNum_tmp;j++){
		gAccountTrace[j]=gAccountTrace_tmp[j];
	}
	g_nAccountTraceNum=g_nAccountTraceNum_tmp;

	return g_nAccountTraceNum;

	
}


/*

int ReadTraceEndFile(char * pFileName,bool bNewRead)
{
	
//写日志文件
	char buf[512];
	int len;
	FILE * fp;
	char *p;
	char tmp[128];
	

	if(bNewRead){
		g_nAccountTraceNum=0;
		ResetTraceRecord_SysResult();
	}

	//sprintf(filename,"comm\\%s",pDisplay);
	
	if((fp=fopen(pFileName,"r"))==NULL)return 0;
	
	
	
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);

		if((len=strlen(buf))<16)continue;
		p=buf;

		
		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].day=atoi(tmp);p+=9;
		//strncpy(gAccountTrace[g_nAccountTraceNum].buyday,p,8);gAccountTrace[g_nAccountTraceNum].buyday[8]='\0';p+=9;

		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].mode=atoi(tmp);p+=4;
		strncpy(gAccountTrace[g_nAccountTraceNum].code,p,32);gAccountTrace[g_nAccountTraceNum].code[32]='\0';p+=33;
		strncpy(gAccountTrace[g_nAccountTraceNum].name,p,32);gAccountTrace[g_nAccountTraceNum].name[32]='\0';p+=33;
		
		strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[g_nAccountTraceNum].buyprice=atof(tmp)*1000;p+=8;
		strncpy(tmp,p,9);tmp[9]='\0';gAccountTrace[g_nAccountTraceNum].volume=atoi(tmp);p+=10;//9999

		
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].order=atoi(tmp);p+=5; //111
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].dayrank=atoi(tmp);p+=5;
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].day_mode_rank=atoi(tmp);

//		gAccountTrace[g_nAccountTraceNum].buy_minute=240;
		gAccountTrace[g_nAccountTraceNum].rec_type=0;



		//if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"002148")==0&&
		//	gAccountTrace[g_nAccountTraceNum].day==20000228){
		if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"002148")==0){
		//	gAccountTrace[g_nAccountTraceNum].day==20000228){
			len=len;
		}



		g_nAccountTraceNum++;
		if(feof(fp))break;
	}
	//g_nAccountTraceNum=num;
	fclose(fp);
	//排序



	
	return g_nAccountTraceNum;

	
}*/

/*

int ReadTraceHistoryWithMinute(char * pFileName)
{
	
//写日志文件
	char buf[512];
	int len,num;
	FILE * fp;
	char *p;
	char tmp[128];
	

	g_nAccountTraceNum=0;

	//sprintf(filename,"comm\\%s",pDisplay);
	
	if((fp=fopen(pFileName,"r"))==NULL)return 0;
	
	num=0;
	
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);

		if((len=strlen(buf))<16)continue;
		p=buf;

			

			

		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[num].day=atoi(tmp);p+=9;
		//strncpy(gAccountTrace[num].buyday,p,8);gAccountTrace[num].buyday[8]='\0';p+=9;

		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[num].mode=atoi(tmp);p+=4;
		strncpy(gAccountTrace[num].code,p,32);gAccountTrace[num].code[32]='\0';p+=33;
		strncpy(gAccountTrace[num].name,p,32);gAccountTrace[num].name[32]='\0';p+=33;
		
		strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[num].buyprice=atof(tmp)*1000;p+=8;
	
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[num].order=atoi(tmp);p+=5;
		strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[num].buy_minute=atoi(tmp);p+=4;
		strncpy(tmp,p,1);tmp[1]='\0';gAccountTrace[num].rec_type=atoi(tmp);

		

		num++;
		if(feof(fp))break;
	}
	g_nAccountTraceNum=num;
	fclose(fp);
	//排序



	
	return g_nAccountTraceNum;

	
}*/

//3.2 延展每只买入股票后面的数据信息
void ExtendSellMsgToSysresult(int nStartDay,int nEndDay,bool bDisp)
{
	
}




//3.3 模拟交易


bool FindIfHappenBefore(char code[],int  j)
{
	int i;

//	return false;
	//if(gb_ctrl_PreventSameToday==false)return false;

	int nGap;
	//return false;
	int nOrder,nOrder1;
	//for(i=0;i<g_nAccountTraceNum;i++){
	for(i=g_nAccountTraceNum-1;i>=0;i--){
		
		//if(strcmp(gAccountTrace[i].code,code)==0&&gAccountTrace[i].day<gAccountTrace[j].day&&gAccountTrace[i].sold==true){//已卖掉的
		//if(strcmp(gAccountTrace[i].code,code)==0&&gAccountTrace[i].day<gAccountTrace[j].day&&gAccountTrace[i].useflag==true){//已下单的
		if(strcmp(gAccountTrace[i].code,code)==0&&gAccountTrace[i].day<gAccountTrace[j].day&&gAccountTrace[i].buynum>0){//按已买入的参照为最优
			nOrder1=GetOrderFromIndex(gAccountTrace[i].day);
			nOrder=GetOrderFromIndex(gAccountTrace[j].day);
			nGap=nOrder-nOrder1;
			if(nGap<8)return true;
			//if(nGap<gn_ctrl_SecondBuyMinGap)return true;
			//if(nGap==2||nGap==3||nGap==4)return true;
		}
	}
	return false;
	
	/*
	int nOrder1,nOrder2;
	nOrder1=GetOrderFromIndex(nLastDay);
	nOrder2=GetOrderFromIndex(nCurDay);
	if(nOrder2-nOrder1>GP_SPAN){
		return false;
	}
	return true;*/

}


//计算近来股票表现
void RankRuleByRecent(int nCurDay)
{
	


}



void RankRuleByHistory_new(int nCurDay)
{
	
}




void RankRuleByHistory(int nCurDay)
{
	
}







//4.模拟结束后，读入当前帐户
int ReadAccount()
{
	FILE * fp;
	char buf[1024],filename[128],tmp[64];
	int nOrder;
	int num;
	int i;
	
	//buf1[1024],
	// TODO: Add extra initialization here
		// TODO: Add your control notification handler code here


	

	//开始分析文件	
	//sprintf(filename,"%s\\%s",gs_RecordPath,pAccountFile);
	//strcpy(filename,"comm\\account_buy_vir1.txt");

	GetPrivateProfileString("System_Buffer", "StockPath","",buf,1024, g_sSetupFile);
	sprintf(filename,"%s\\record\\Account_real.txt",buf);
	//sprintf(filename,"%s%s\\record\\Account_real.txt",gs_ctrl_DataInstallPath,buf);

	//if((fp=fopen(gs_file_Account,"r"))==NULL)
	if((fp=fopen(filename,"r"))==NULL)
	{	
		return 0;
	}
	
	num=0;
	fgets(buf,1024,fp);
	sscanf(buf,"%f,%f",&g_nMoneyUse_Vir,&g_nMoneyTotal_Vir);//20202020
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);

		if(strlen(buf)<=8)break;
	//	for(i=0;i<strlen(buf);i++)if(buf[i]==' ')buf[i]='_';
		
		
		FindStringBySignOrder(buf,"|",0, gAccountStock_Vir[num].code);
		
		FindStringBySignOrder(buf,"|",1, gAccountStock_Vir[num].name);
	
		FindStringBySignOrder(buf,"|",2,tmp);
		sscanf(tmp,"%8d",&gAccountStock_Vir[num].buyprice);
		
		FindStringBySignOrder(buf,"|",3,tmp);
		sscanf(tmp,"%12I64d",&gAccountStock_Vir[num].count);
		
		FindStringBySignOrder(buf,"|",4,tmp);
		sscanf(tmp,"%8d",&gAccountStock_Vir[num].buyday);
		
		FindStringBySignOrder(buf,"|",5,tmp);
		sscanf(tmp,"%3d",&gAccountStock_Vir[num].mode);
		
		FindStringBySignOrder(buf,"|",6,tmp);
		sscanf(tmp,"%1d",&gAccountStock_Vir[num].ifuse);
		
		FindStringBySignOrder(buf,"|",7,tmp);
		sscanf(tmp,"%8d",&gAccountStock_Vir[num].curprice);

		FindStringBySignOrder(buf,"|",8,tmp);
		sscanf(tmp,"%02d",&gAccountStock_Vir[num].sellgap);

		FindStringBySignOrder(buf,"|",10,tmp);
		sscanf(tmp,"%02d",&gAccountStock_Vir[num].curgap);

		/*sscanf(buf,"%32s|%32s|%6d|%12I64d|%8d|%3d|%1d|%06d|%02d|%02d",
			gAccountStock_Vir[num].code,
			gAccountStock_Vir[num].name,
			&gAccountStock_Vir[num].buyprice,
			&gAccountStock_Vir[num].count,
			&gAccountStock_Vir[num].buyday,
			&gAccountStock_Vir[num].mode,
			&gAccountStock_Vir[num].ifuse,
			&gAccountStock_Vir[num].curprice,
			&gAccountStock_Vir[num].sellgap,
			&gAccountStock_Vir[num].curgap);*/
			
			
			
			for(nOrder=0;nOrder<RULE_MAX;nOrder++)
			{
				if(gScene_SellRule[nOrder].mode==gAccountStock_Vir[num].mode)break;
			}
			if(nOrder==RULE_MAX){//这种情况其实不允许发生
				gAccountStock_Vir[num].sellgap=10000;
				gAccountStock_Vir[num].profitprice=gAccountStock_Vir[num].buyprice*(1+0.5);
				gAccountStock_Vir[num].escprice=gAccountStock_Vir[num].buyprice*(1-0.5);
			}
			else {
				//gAccountStock_Vir[num].sellgap=gScene_SellRule[nOrder].sellgap;
				gAccountStock_Vir[num].profitprice=gAccountStock_Vir[num].buyprice*(1+gScene_SellRule[nOrder].profit);
				gAccountStock_Vir[num].escprice=gAccountStock_Vir[num].buyprice*(1-gScene_SellRule[nOrder].escprofit);
			}
			
			//g_nMoneyUse_Vir+=(gAccountStock_Vir[num].buyprice/1000)*gAccountStock_Vir[num].count;
		num++;
		if(feof(fp))break;
	}





	g_nAccountStockNum_Vir=num;
	//g_nMoneyUnit_Vir=g_nMoneyTotal_Vir/g_nMaxBuyNum_Vir
	//for(i=0;i<g_nAccountStockNum_Vir;i++){
	//	g_nMoneyTotal_Vir=
	//}
	
	fclose(fp);
	return num;
}


void ShowLastCalcInfo()
{
	//return ;
//写日志文件
	char buf[4096];
	int len;
	FILE * fp;
	char *p;
	char tmp[128];
	int i;

	CString strShow;
	char pFileName[256];
	int nBuyScanDay;
	
	//sprintf(pFileName,"%s\\buy_trace_new.txt",gs_RecordPath);
	//if((fp=fopen(pFileName,"r"))==NULL)goto Line1;
		
	
	nBuyScanDay=0;
	//fscanf(fp,"%d\n",&nBuyScanDay);
	strcpy(buf,"最近一次计算结果如下:\n");
	strShow=buf;
	SysDisplayMsg(strShow,false);

	
	//g_nAccountTraceNum=0;
	/*while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);

		if((len=strlen(buf))<16)continue;
		p=buf;


			

		strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].day=atoi(tmp);p+=9;
		//strncpy(gAccountTrace[g_nAccountTraceNum].buyday,p,8);gAccountTrace[g_nAccountTraceNum].buyday[8]='\0';p+=9;

		strncpy(tmp,p,2);tmp[2]='\0';gAccountTrace[g_nAccountTraceNum].mode=atoi(tmp);p+=3;
		strncpy(gAccountTrace[g_nAccountTraceNum].code,p,32);gAccountTrace[g_nAccountTraceNum].code[32]='\0';p+=33;
		strncpy(gAccountTrace[g_nAccountTraceNum].name,p,32);gAccountTrace[g_nAccountTraceNum].name[32]='\0';p+=33;
		
		strncpy(tmp,p,7);tmp[7]='\0';gAccountTrace[g_nAccountTraceNum].buyprice=atof(tmp)*1000;p+=8;
		strncpy(tmp,p,9);tmp[9]='\0';gAccountTrace[g_nAccountTraceNum].volume=atoi(tmp);p+=10;//9999
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].order=atoi(tmp);p+=5;
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].dayrank=atoi(tmp);p+=5;
		strncpy(tmp,p,4);tmp[4]='\0';gAccountTrace[g_nAccountTraceNum].day_mode_rank=atoi(tmp);

		gAccountTrace[g_nAccountTraceNum].buy_minute=240;
		gAccountTrace[g_nAccountTraceNum].rec_type=0;



		if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"000028")==0&&
			gAccountTrace[g_nAccountTraceNum].day==20000228){
			len=len;
		}

		sprintf(buf,"%8d|%03d|%6s|%8s|%07.3f|%09d|%04d|%04d|%04d", //9990
					gAccountTrace[g_nAccountTraceNum].day,
					gAccountTrace[g_nAccountTraceNum].mode,
					gAccountTrace[g_nAccountTraceNum].code,
					gAccountTrace[g_nAccountTraceNum].name,
					(float)gAccountTrace[g_nAccountTraceNum].buyprice/1000,
					gAccountTrace[g_nAccountTraceNum].volume,
					gAccountTrace[g_nAccountTraceNum].order,
					gAccountTrace[g_nAccountTraceNum].dayrank,
					gAccountTrace[g_nAccountTraceNum].day_mode_rank);
		
		strShow=buf;
		SysDisplayMsg(strShow,true);
			
		g_nAccountTraceNum++;
		if(feof(fp))break;
	}*/
	//g_nAccountTraceNum=num;
//	fclose(fp);
Line1:
	ShowLastResult();
	/*GetPrivateProfileString("System_Buffer", "Method_Good","",buf,4096, g_sSetupFile); 
	for(i=0;i<strlen(buf);i++)if(buf[i]==',')buf[i]='\n';
	strShow.Format("目前可采用规则(每天前四低价排名):\n%s",buf);
	SysDisplayMsg(strShow,true);
	
	//GetPrivateProfileString(g_pCurDataPut->sSceneName, "Method_Bad","",buf,4096, g_sSetupFile); 
	//for(i=0;i<strlen(buf);i++)if(buf[i]==',')buf[i]='\n';
	//strShow.Format("目前暂不用规则:\n%s",buf);
	//SysDisplayMsg(strShow,true);

	GetPrivateProfileString("System_Buffer", "Total_ScanEffect","",buf,512, g_sSetupFile); 
	strShow.Format("今日大盘情况:%s\n",buf);
	SysDisplayMsg(strShow,true);

	GetPrivateProfileString("System_Buffer", "Method_Effect","",buf,512, g_sSetupFile); 
	strShow.Format("已成交规则情况:%s\n",buf);
	SysDisplayMsg(strShow,true);


	GetPrivateProfileString("System_Buffer", "Total_Effect","",buf,1024, g_sSetupFile); 
	strShow.Format("总体情况:%s",buf);
	SysDisplayMsg(strShow,true);

	GetPrivateProfileString("System_Buffer", "Month_Effect","",buf,2048, g_sSetupFile); 
	strShow.Format("月分析:%s",buf);
	SysDisplayMsg(strShow,true);
	
	*/
}
void ShowLastResult()
{
	CString strShow;
	char buf[4096];
	int i;

	GetPrivateProfileString("System_Buffer", "Method_Good","",buf,4096, g_sSetupFile); 
	for(i=0;i<strlen(buf);i++)if(buf[i]==',')buf[i]='\n';
	strShow.Format("目前可采用规则(每天前四低价排名):\n%s",buf);
	SysDisplayMsg(strShow,true);
	
	//GetPrivateProfileString(g_pCurDataPut->sSceneName, "Method_Bad","",buf,4096, g_sSetupFile); 
	//for(i=0;i<strlen(buf);i++)if(buf[i]==',')buf[i]='\n';
	//strShow.Format("目前暂不用规则:\n%s",buf);
	//SysDisplayMsg(strShow,true);

	GetPrivateProfileString("System_Buffer", "Total_ScanEffect","",buf,512, g_sSetupFile); 
	strShow.Format("今日大盘情况:%s\n",buf);
	SysDisplayMsg(strShow,true);

	GetPrivateProfileString("System_Buffer", "Method_Effect","",buf,1024, g_sSetupFile); 
	strShow.Format("已成交规则情况:%s\n",buf);
	SysDisplayMsg(strShow,true);


	GetPrivateProfileString("System_Buffer", "Total_Effect","",buf,1024, g_sSetupFile); 
	strShow.Format("总体情况:%s",buf);
	SysDisplayMsg(strShow,true);

	GetPrivateProfileString("System_Buffer", "Month_Effect","",buf,2048, g_sSetupFile); 
	strShow.Format("月分析:%s",buf);
	SysDisplayMsg(strShow,true);
	
}
//显示当前帐户

void ShowAccount()
{
	int i;
	char buf[512];
	CString strShow;
	
	
	
	//显示可买入
	g_nCurBuyNum_Vir=0;
//	g_nMoneyTotal_Vir=g_nMoneyUse_Vir;
	float value1;
	for(i=0;i<g_nAccountStockNum_Vir;i++)
	{
		//g_nMoneyTotal_Vir+=MyAbs(((float)gAccountStock_Vir[i].buyprice/1000))*gAccountStock_Vir[i].count;
		value1=((float)gAccountStock_Vir[i].curprice/1000)*gAccountStock_Vir[i].count;
		//g_nMoneyTotal_Vir+=value1; //20221228

		//g_nMoneyTotal_Vir+=((float)gAccountStock_Vir[i].curprice/1000)*gAccountStock_Vir[i].count;
		/*if(abs(gAccountStock_Vir[i].curprice)<0.01){
			g_nMoneyTotal_Vir+=MyAbs(((float)gAccountStock_Vir[i].buyprice/1000))*gAccountStock_Vir[i].count;
		}
		else g_nMoneyTotal_Vir+=MyAbs(((float)gAccountStock_Vir[i].curprice/1000))*gAccountStock_Vir[i].count;*/
		g_nCurBuyNum_Vir++;

		//strShow.Format("value:%.2f, %.2f",value1,g_nMoneyTotal_Vir);
		//SysDisplayResult_Vir(strShow,true);
	}
	//g_nMoneyUnit_Vir=g_nMoneyTotal_Vir/g_nMaxBuyNum_Vir; 

	sprintf(buf,"可用:%.2f 总资产:%.2f 可用股数:%d 资金单元:%.2f 今日限买:%d 已买:%d",
		g_nMoneyUse_Vir,g_nMoneyTotal_Vir,g_nCurUseAccount_Vir,
		gScene_Exchange.nMoneyUnit,
		gScene_Exchange.nMaxBuyNum,
		g_nCurBuyNum_Vir);
	
	strShow=buf;
	SysDisplayResult(strShow,false);

	strShow="当前股份:";
	//SysDisplayResult_Vir(strShow,true);

	int n;
	char sFlag[8];
	int nRuleOrder;
	float nRange,value;
	
	for(i=0;i<g_nAccountStockNum_Vir;i++)
	{
		


		
		
		//nRange=(float)(gAccountStock_Vir[i].curprice-gAccountStock_Vir[i].buyprice)/gAccountStock_Vir[i].buyprice;
		value=(float)gAccountStock_Vir[i].curprice/1000;
		value*=gAccountStock_Vir[i].count;
		sprintf(buf,"[%02d] %032s %08d %02d  买入:%6.3f (当前:%6.3f) 股数:%I64d 价值:%.2f元 ",
				i+1,
				gAccountStock_Vir[i].code,
				gAccountStock_Vir[i].buyday,
				gAccountStock_Vir[i].mode,
				(float)gAccountStock_Vir[i].buyprice/1000, 
				(float)(gAccountStock_Vir[i].curprice)/1000, 
				gAccountStock_Vir[i].count,
			
				value);
			strShow=buf;
			SysDisplayResult(strShow,true);
			
		
		}

	

	
//	Sleep(1000);
	strShow="";
	//SysDisplayResult(strShow,false);
}

//5.模拟交易后进行各项统计


void CalcProfitByMonth(char * pFileName)
{

}



void CalcProfitByYear(char * pFileName)
{
	
return ;
}


void Report_AllMethods_Compare(char * pFileName,int nStartDate,char * pOtherResFile)
{
return;
}	

//6.模拟交易后计算各方法流水帐及总体/成交的平均盈利率
void Report_EachMethod_Detail(char * pFileName,int nStartDate)
{
	return;

}



void Report_EachMethod_Trade_ProfitAndLoss(char * pFileName,int nStartDate)
{
	
	return;

	
}






void Report_AllMethods_Trade_Histroy(char * pFileName,int nStartDate)
{
	
return;
}


void Report_AllMethods_StarProbMap(char * pFileName,int nStartDate)
{
	
return;
	
}



void Report_EachMethod_StarProbMap(char * pFileName,int nStartDate)
{
	return;

}







void Report_Equal_Happened(char * pFileName,int nStartDate,int nType)
{
	
return;
	
}




//void TestExchange(TStockOneDay OneStock[],int nOrder,int nResultNum,char * pDisplay)
void TestExchange(TStockOneDay OneStock[],int nOrder,int nResultNum,char * pFileName)
{
	return;
}

/* 等分法  2部分
42:  0.017 14 30000
41: 0.021 27 26000
5:0.015 95 99000
11:0.066 9 18000
61:0.083 4 47000
3:0.014 35 11000
23:0.024 24 30000
32:0.036 18 55000*/

/* 等资金30000
61:0.11 3 9500
11:0.066 9 16000
32:0.036 38 17000
23:0.018 23 9800
42:0.017 14 5300
5: 0.015 95 32000
3:0.014 35 11000
41:0.010 26 4200


*/
void OrganizeSysResultByAverGap()
{

	return;
}	
//目前已不用
void OrganizeSysResultByProfit(char * pFileName,int nEndDate,bool bNeedWrite)
	
{
	return;
	
}









void OrganizeByExOrder()
{
	return;

}

float GetUseMoney(float nBalance,int nMethod,float nMinMoneyUnit,int nMaxPartNum,int nCurPartNum)
{
	float nAvaMoney;
	float nTimes;
	static float nNewMinMoneyUnit=0.0;
	
	nBalance*=g_nMoneyPutRatio;
	switch(nMethod){
		case 0://完全投入法，最大利用率
			//if(nBalance<3000.00)return 0.0; //yjy verynew
			//else nAvaMoney=nBalance;
			nAvaMoney=nBalance;
			break;
			//if(nBalance<nMinMoneyUnit)return 0.0;
			//else nAvaMoney=nBalance;
			//break;

		case 1://递增等分完全投入法
		case 2://等分完全投入法
			if(nCurPartNum>=nMaxPartNum)return 0.0;
			//nAvaMoney=nBalance/(nMaxPartNum-nCurPartNum);
			nAvaMoney=nBalance/nMaxPartNum;
			
			//if(nAvaMoney<nMinMoneyUnit*0.9)return 0.0; //模拟点
			break;
	
		case 3://等资金投入法
			//if(nCurPartNum>=nMaxPartNum)return 0.0;
		//if(nBalance<nMinMoneyUnit)return 0.0; //模拟点
			if(nBalance<nMinMoneyUnit*0.3)return 0.0;  //0.6
			if(gb_ctrl_FixedMoneyFloating==false){
				nAvaMoney=nMinMoneyUnit;
			
			}
			else {
				if(nNewMinMoneyUnit<0.01)nNewMinMoneyUnit=nMinMoneyUnit;

				nTimes=nBalance/nNewMinMoneyUnit;
				if(nTimes>10)nNewMinMoneyUnit=nBalance/10;
			
				nAvaMoney=nNewMinMoneyUnit;
			}

			break;
		
		default:
			return 0.0;
	}
	return nAvaMoney;

}


float GetUseMoneyByProfit(float nBalance,int nMethod,float nMinMoneyUnit,int nMaxPartNum,int nCurPartNum,float nProfitTime)
{
	float nAvaMoney,nAvaMoney1;
	
	nBalance*=g_nMoneyPutRatio;
	switch(nMethod){
		case 0://完全投入法，最大利用率
			if(nBalance<3000.00)return 0.0; //yjy verynew
			else nAvaMoney=nBalance;
			break;
			//if(nBalance<nMinMoneyUnit)return 0.0;
			//else nAvaMoney=nBalance;
			//break;

		case 1://递增等分完全投入法
		case 2://等分完全投入法
			if(nCurPartNum>=nMaxPartNum)return 0.0;
			nAvaMoney=nBalance/(nMaxPartNum-nCurPartNum);
			nAvaMoney1=nAvaMoney*nProfitTime;
			if(nAvaMoney1<nBalance)nAvaMoney=nAvaMoney1;
			

			//if(nAvaMoney<nMinMoneyUnit*0.9)return 0.0; //模拟点
			break;
	
		case 3://等资金投入法
			//if(nCurPartNum>=nMaxPartNum)return 0.0;
			if(nBalance<nMinMoneyUnit)return 0.0; //模拟点
			nAvaMoney=nMinMoneyUnit;
			break;
		
		default:
			return 0.0;
	}
	return nAvaMoney;

}







void ScanLaterForSell_beforegood(char * code,TStockOneDay OneStock[],int j,int nOrder,
					  		float nRealProfit,float nRealEsc,float nRealFirstProfit,int nSellGap,int Aver60[],int nSelect,int mode)
{		


}	




int GetDayDataFromFile(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,char * pDataPath)
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TStock1{
		int year;
		int month;
		int day;
		float open;
		float max;
		float min;
		float close;
		int volume;

	};
	struct TOrgStockOneDay_Dzh_Index {

		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
		
		
	};
	struct TOrgStockOneDay_Dzh_Index OneStock1_index;
	struct TOrgStockOneDay_Dzh {
	
		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
	};
	struct TOrgStockOneDay_Dzh OneStock1;
	struct TStock1 stock1;


	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i;
	

	//读入该股票每天数据
	if(strlen(pDataPath)==0)strcpy(filename,code);
	else sprintf(filename,"%s\\%s",pDataPath,code);

	if(bIndex==true){
		sprintf(filename,"%s\\%s",pDataPath,code);
		if((fp=fopen(filename,"r"))==NULL)return 0;
	}
	else {
		//if(code[0]=='0')sprintf(filename,"%s\\%s.sz.csv","C:\\YLoader\\data",code);
		//else 
			sprintf(filename,"%s\\%s",pDataPath,code);
		if((fp=fopen(filename,"r"))==NULL)return 0;
	
	}

	
	int nRealDate;
	int nClose;

	//2.如果是普通的情况


Line_general:
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	nOrder=0;
	nCurMaxDate=0;	
	tmp=0;
	char buf[1024];
	char * p;
	int len;
	nOrder=0;
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<16)break;
		sscanf(buf,"%d/%d/%d,%f,%f,%f,%f,%d",
			&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume);
		
		if(stock1.year<1990)continue;

		OneStock1.day=stock1.year*10000+stock1.month*100+stock1.day;

	
		OneStock1.open=(stock1.open+0.0005)*1000;
		OneStock1.max=(stock1.max+0.0005)*1000;
		OneStock1.min=(stock1.min+0.0005)*1000;

		OneStock1.close=(stock1.close+0.0005)*1000;
		OneStock1.volume=stock1.volume;
		
		//if(OneStock1.max==OneStock1.min)continue; //Yahoo的数据实际为停牌 yjyyjy


		OneStock[nOrder].day=OneStock1.day;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		//if(OneStock[nOrder].volume==0){
		//	continue;  //yjyyjy
		//}

		nOrder++;
		
	}
	

	fclose(fp);
	return nOrder;


}

/*char * getRequestParameter(char * a) {
         var b = document.location.search || document.location.hash;
         if (a == null) return b;
         if (b) {
             b = b.substring(1).split("&");
             for (var c = 0; c < b.length; c++) 
				 if (b[c].substring(0, b[c].indexOf("=")) == a) 
					 return b[c].substring(b[c].indexOf("=") + 1)
         }
         return ""
     }
*/
char buff[100000];
int GetDayDataFromFileFaster(const char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,const char * pDataPath,bool bReadAll)
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TStock1{
		int year;
		int month;
		int day;
		float open;
		float max;
		float min;
		float close;
		int volume;

	float close_AAA;
	float close_BBB;
	float hedgeraito;
	float AAA_Aver;
	float AAA_TotoalAver;


	};
	/*struct TOrgStockOneDay_Dzh_Index {

		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
		
		
	};
	struct TOrgStockOneDay_Dzh_Index OneStock1_index;
	struct TOrgStockOneDay_Dzh {
	
		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
	};
	struct TOrgStockOneDay_Dzh OneStock1;*/
	struct TStock1 stock1;


	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i;
	long int size,real_size;

	char *p,*pHead;
	//char buff[100000];

	//读入该股票每天数据
	if(strlen(pDataPath)==0)strcpy(filename,code);
	else sprintf(filename,"%s\\%s",pDataPath,code);

	if(bIndex==true){
		sprintf(filename,"%s\\%s",pDataPath,code);
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	}
	else {
		//if(code[0]=='0')sprintf(filename,"%s\\%s.sz.csv","C:\\YLoader\\data",code);
		//else 
			
	
		
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	
	}

	
	int nRealDate;
	int nClose;

	//2.如果是普通的情况



	fseek(fp,0,SEEK_END);
	size=ftell(fp);
	//buff=(char *) malloc(size);
	fseek(fp,0,SEEK_SET);
	real_size=fread(buff,1,size,fp);
	if (real_size!=size) {

		//printf("read error!!");

	}


	fclose(fp);
	//return 100;

	

	nOrder=0;
	pHead=buff;
	while(1)
	{
		p=strstr(pHead,"\n");
		if(p==NULL)break;
		*p='\0';
		//*p=',';
		//*(p+1)='\0';
		
	
		memset(&stock1,0,sizeof(struct TStock1));
		//memset(&OneStock1,0,sizeof(struct TOrgStockOneDay_Dzh));


		if(bReadAll==0){
			sscanf(pHead,"%d/%d/%d,%f,%f,%f,%f,%d",
				&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume);
		}
		else {
			sscanf(pHead,"%d/%d/%d,%f,%f,%f,%f,%d,%f,%f,%f,%f,%f",
				&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume,
				&stock1.close_AAA,&stock1.close_BBB,&stock1.hedgeraito,&stock1.AAA_Aver,&stock1.AAA_TotoalAver);
		}
		pHead+=strlen(pHead)+1;
		
		if(stock1.year<1990)continue;
		//sscanf(buf,"%d/%d/%d,%f,%f,%f,%f,%d",
		//	&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume);
		struct TStockOneDay OneStock1;
		OneStock1.day=stock1.year*10000+stock1.month*100+stock1.day;
	

	

		OneStock1.open=(stock1.open+0.0005)*1000;
		OneStock1.max=(stock1.max+0.0005)*1000;
		OneStock1.min=(stock1.min+0.0005)*1000;

		OneStock1.close=(stock1.close+0.0005)*1000;
		OneStock1.volume=stock1.volume;
		
		//if(OneStock1.max==OneStock1.min)continue; //Yahoo的数据实际为停牌 yjyyjy


		OneStock[nOrder].day=OneStock1.day;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		//if(OneStock[nOrder].volume==0){
		//	continue;  //yjyyjy
		//}*/

		OneStock[nOrder].day=stock1.year*10000+stock1.month*100+stock1.day;
		OneStock[nOrder].open=(stock1.open+0.0005)*1000;
		OneStock[nOrder].max=(stock1.max+0.0005)*1000;
		OneStock[nOrder].min=(stock1.min+0.0005)*1000;
		OneStock[nOrder].close=(stock1.close+0.0005)*1000;
		OneStock[nOrder].volume=stock1.volume;
		/*OneStock[nOrder].close_AAA=(stock1.close_AAA+0.0005)*1000,
		OneStock[nOrder].close_BBB=(stock1.close_BBB+0.0005)*1000,
		OneStock[nOrder].hedgeraito=stock1.hedgeraito,
		OneStock[nOrder].AAA_Aver=(stock1.AAA_Aver+0.0005)*1000,
		OneStock[nOrder].AAA_TotoalAver=(stock1.AAA_TotoalAver+0.0005)*1000;
		*/

	
		nOrder++;
		
	}
	
	

//	free(buff);

;
	return nOrder;
/*
Line_general:
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	char buf[1024];
//	char * p;
	int len;
	nOrder=0;
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<16)break;
		sscanf(buf,"%d/%d/%d,%f,%f,%f,%f,%d",
			&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume);
		
		if(stock1.year<1990)continue;

		OneStock1.day=stock1.year*10000+stock1.month*100+stock1.day;

		if(OneStock1.day==20050712){
			i=0;
		}
		OneStock1.open=stock1.open*1000;
		OneStock1.max=stock1.max*1000;
		OneStock1.min=stock1.min*1000;

		OneStock1.close=stock1.close*1000;
		OneStock1.volume=stock1.volume;
		
		//if(OneStock1.max==OneStock1.min)continue; //Yahoo的数据实际为停牌 yjyyjy


		OneStock[nOrder].day=OneStock1.day;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		//if(OneStock[nOrder].volume==0){
		//	continue;  //yjyyjy
		//}

		nOrder++;
		
	}
	

	fclose(fp);
	return nOrder;

*/
}




int GetDayDataFromFile_Fast(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,char * pDataPath)
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TStock1{
		int year;
		int month;
		int day;
		float open;
		float max;
		float min;
		float close;
		int volume;

	};
	struct TOrgStockOneDay_Dzh_Index {

		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
		
		
	};
	struct TOrgStockOneDay_Dzh_Index OneStock1_index;
	struct TOrgStockOneDay_Dzh {
	
		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
	};
	struct TOrgStockOneDay_Dzh OneStock1;
	struct TStock1 stock1;


	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i;
	long int size,real_size;

	char *p,*pHead;
	//char buff[100000];

	//读入该股票每天数据
	if(strlen(pDataPath)==0)strcpy(filename,code);
	else sprintf(filename,"%s\\%s",pDataPath,code);

	if(bIndex==true){
		sprintf(filename,"%s\\%s",pDataPath,code);
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	}
	else {
		//if(code[0]=='0')sprintf(filename,"%s\\%s.sz.csv","C:\\YLoader\\data",code);
		//else 
			sprintf(filename,"%s\\%s",pDataPath,code);
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	
	}

	
	int nRealDate;
	int nClose;

	//2.如果是普通的情况



	fseek(fp,0,SEEK_END);
	size=ftell(fp);
	//buff=(char *) malloc(size);
	fseek(fp,0,SEEK_SET);
	real_size=fread(buff,1,size,fp);
	if (real_size!=size) {

		//printf("read error!!");

	}


	fclose(fp);
	//return 100;


	nOrder=0;
	pHead=buff;
	while(1)
	{
		p=strstr(pHead,"\n");
		if(p==NULL)break;
		*p='\0';
		
	
		sscanf(pHead,"%d/%d/%d,%f,%f,%f,%f,%d",
			&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume);
		pHead+=strlen(pHead)+1;
		//FindStringBySignOrder(buff,"\n",i, sTmp);
		//if(strlen(sTmp)==0)break;
		if(stock1.year<1990)continue;

		OneStock1.day=stock1.year*10000+stock1.month*100+stock1.day;

		if(OneStock1.day==20050712){
			i=0;
		}
		OneStock1.open=stock1.open*1000;
		OneStock1.max=stock1.max*1000;
		OneStock1.min=stock1.min*1000;

		OneStock1.close=stock1.close*1000;
		OneStock1.volume=stock1.volume;
		
		//if(OneStock1.max==OneStock1.min)continue; //Yahoo的数据实际为停牌 yjyyjy


		OneStock[nOrder].day=OneStock1.day;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		//if(OneStock[nOrder].volume==0){
		//	continue;  //yjyyjy
		//}

		nOrder++;
		
	}
	
	

//	free(buff);

;
	return nOrder;

Line_general:
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	char buf[1024];
//	char * p;
	int len;
	nOrder=0;
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<16)break;
		sscanf(buf,"%d/%d/%d,%f,%f,%f,%f,%d",
			&stock1.month,&stock1.day,&stock1.year,&stock1.open,&stock1.max,&stock1.min,&stock1.close,&stock1.volume);
		
		if(stock1.year<1990)continue;

		OneStock1.day=stock1.year*10000+stock1.month*100+stock1.day;

		if(OneStock1.day==20050712){
			i=0;
		}
		OneStock1.open=stock1.open*1000;
		OneStock1.max=stock1.max*1000;
		OneStock1.min=stock1.min*1000;

		OneStock1.close=stock1.close*1000;
		OneStock1.volume=stock1.volume;
		
		//if(OneStock1.max==OneStock1.min)continue; //Yahoo的数据实际为停牌 yjyyjy


		OneStock[nOrder].day=OneStock1.day;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		//if(OneStock[nOrder].volume==0){
		//	continue;  //yjyyjy
		//}

		nOrder++;
		
	}
	

	fclose(fp);
	return nOrder;


}


float TestExchangeNew_AcountTrace(int nInvestType,float nBalance,float nMinMoney,int nMoneyPart,
					 int nMaxPartNum,bool bVirtualOperate,int nStartDate,int nEndDate)
	
{

	int i;
	
	//float nBalance=60000.00;
	//float nMinMoney=gn_ctrl_LowPriceLimit_int.00;
	//float nMoneyPart=30000.00;
	//int nMaxPartNum=2;

	int nMethodType;
	float nAvaMoney;
    __int64 nCount;
	int nRes;
	char buf[1024];

	
	__int64 abc = 6854775807;

	//strcpy(buf,"  1293230075");
	//sscanf(buf,"%12I64d",&abc);

	float nRate=0.00; 
	g_nMoneyPutRatio=1.00;

	
	int nResultOrder;
	int j,m,n,a,b;
	
	int nCurDay;
	int nTotalUse,nPart,nPart1;
	FILE * fp,*fp1,*fp_ex;
	float money1;
	bool bBuy;
	CString str;
	int nCurMonth;
	
	FILE * f1;
	float ret;
	float nMoneyToday;
	
	nRate=gScene_Exchange.nRate;

	if(nInvestType==0)nMaxPartNum=1;

	
	bool bFlag;
	char filename[128];
	int nTotalOrder;
	int nSysOrder;
	int nExOrder;
	bool bStart,bStartDisp;
	char sSellType[16];
	char sFixType[16];
	int num1;
	int left;
	float nTotalFixProfitRange_Succ=0.0;
	int nTotalFix_Succ=0;
	float nTotalFixProfitRange=0.0;
	int nTotalFix=0;
	char sAux[16];

	CString strShow;
	bool bTodayCanBuy;


	int nTotalSzzsDay=0,nTotalNoBuyDay=0;
//	int nEscAlarm;
	int nAlarmDays=0;

	//全局战略参数
	float nMoneyAver;	
	bool bTodaySold=false,bNoBuy=false;
	float nCurMoneyTotal;
	int nAlreadyWaitDays=0;
	float nDif=0.0;

	float nCurMoneyTotal_Last=0.0,nCurMoneyTotal_Rate=0.0,nMoneyRate=0.0;
	float nCurMoneyTotal_Range=0.0;
	int nCurMoneyTotal_Count=0;

	struct TRule{
		int rule;
		char profit;
	};
	struct TRule nOneDayRules[RULE_MAX],nOneDayBuyRules[RULE_MAX];
	float nOneDayBalance;
	
	char sRemind[64];
	bool bAdvanceSell;
	char sGap[32];
	float nDayProfitAver=0.0;
	int nTotalAccounts=0;
	int nUsedAccounts=0;
	int nCurDayAccountsAfterBuy=0;
	int nCurDayAccountsBeforeSell=0;
	int nDayOrder,nStart,nEnd;
	FILE * fp_t,*fp_u;
	char codename[256];
	char code_real_name[128];
	char code_stock_name[128];
	float nTodayBalanceAfterSell;

	int nTotalCode;
	char rootDir[128];
	//StrBuf="ook";
	//	SysDisplayMsg(strShow,"OK");
	
	
	//if(gb_ctrl_UseSzzsDateRank==true){
		
		/*sprintf(rootDir,"%s",gs_ctrl_StockPath);
		nTotalCode=FindAllDirectoryCodes(rootDir,"Data");//gs_Filter);//pDirFilter);
		gn_TotalDirectoryCode=nTotalCode;
	
		InitialDateRank(nEndDate,rootDir);*/
	
//	}

	nStart=GetIndexDateOrder(nStartDate);
	nEnd=GetIndexDateOrder(nEndDate);
	for(i=0;i<RULE_MAX;i++){
		Accounts[i].balance=0.0;
	}
	//单独对固定帐号情况置初植
	if(nInvestType==9){
		for(i=0;i<RULE_MAX;i++){
			gScene_SellRule[i].order=gScene_SellRule[i].mode;
		}
		nBalance=0.0;
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].buygrade!=10000){
				Accounts[i].balance=nMoneyPart;//gn_ctrl_LowPriceLimit_int.00;
				nBalance+=nMoneyPart;
			}
		}
	}

	g_nTotalEx=0;
	gn_TotalOrder=0;

	nTotalAccounts=0;
	nUsedAccounts=0;
	
	nCurDayAccountsAfterBuy=0;
	nCurDayAccountsBeforeSell=0;


	

	nExOrder=1;
	nTotalOrder=0;
	bStart=false;
	bStartDisp=false;

		
		//sprintf(filename,"%s\\comm\\MoneyGrow.txt",g_sKlineDir);
		strcpy(filename,g_sMoneyGrowFile);
		f1=fopen(filename,"w");
		//assert(f1);
		_ASSERTE(f1);
	
	//if(bNeedWrite)fp=fopen(pFileName,pFlag);
	//if(bNeedWrite)fp=fopen(gs_File_Result,pFlag);
	
	//sprintf(filename,"%s\\MyTrade.txt",gs_RecordPath);
	//fp_t=fopen(filename,"w");
	//fp_t=fopen(gs_file_MyTrade,"w");
	if(strlen(gs_file_MyTradeUse)==0)fp_u=NULL;
	else fp_u=fopen(gs_file_MyTradeUse,"w");

	//sprintf(filename,"%s\\exchange.txt",gs_RecordPath);
	//fp_ex=fopen(filename,"w");
	fp_ex=fopen(gs_file_Exchange,"w");
	
	fprintf(fp_ex,"%.2f,%.3f\n",nBalance,gScene_Exchange.nRate);
	


	


	if(bVirtualOperate==true){
		
		/*for(j=0;j<nSysResultNum;j++){
			
			if(gAccountTrace[j].continuesell==1)SysResult[j].sellday=0;
		}*/
	}
	
	for(i=0;i<128;i++){
		Accounts[i].balance=gScene_Exchange.nMoneyUnit;
	}

	for(i=0;i<nMaxPartNum;i++)
	{
		Accounts[i].bUseFlag=false;
	}
	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace[j].partorder=-1;
		gAccountTrace[j].szzs_gap=0.0;
		for(i=0;i<gScene_nSzzsIndexTotal;i++){
				if(gScene_SzzsIndex[i].day==gAccountTrace[j].day){
					gAccountTrace[j].szzs_gap=(float)(gScene_SzzsIndex[i].close-gScene_SzzsAver20[i])/gScene_SzzsAver20[i];
					break;
				}
			}

	}

	//记录每个方法获利情况,先清零
	for(j=0;j<RULE_MAX;j++){
		gScene_SellRule[j].dayprofit_total=0.0;
		gScene_SellRule[j].dayprofit=0.0;
		gScene_SellRule[j].win_szzs_profit=0.0;

		gScene_SellRule[j].daycount=0;
		gScene_SellRule[j].offset10=0.0;
		gScene_SellRule[j].total_exchange=0;
		gScene_SellRule[j].total10=0;

		gScene_SellRule[j].dayprofit_aux_total=0.0;
		gScene_SellRule[j].daycount_aux=0;
		gScene_SellRule[j].dayprofit_aux=0.0;
		for(i=0;i<MAX_SELLGAP;i++){
			gScene_SellRule[j].previous_close[i]=0.0;
			gScene_SellRule[j].following_close[i]=0.0;
		}
		gScene_SellRule[j].exchange_total=0;
		gScene_SellRule[j].exchange_ratio=0.0;
		gScene_SellRule[j].exchange_total_profit=1.0;
		gScene_SellRule[j].good_rule=true;
		
	}
	//必须按级别给Rule排序
	struct TSellRule rRule;
	for(j=0;j<RULE_MAX;j++){
		for(i=j+1;i<RULE_MAX;i++){
			if(gScene_SellRule[i].buygrade<gScene_SellRule[j].buygrade){
				//if(gScene_SellRule[i].plus_percent>gScene_SellRule[j].plus_percent){
				rRule=gScene_SellRule[j];
				gScene_SellRule[j]=gScene_SellRule[i];
				gScene_SellRule[i]=rRule;
				
			}
		}
		
	}
	//金额记录清空
	memset(gMoneyRecord,0,8192*2*sizeof(struct TMoneyRecord)); //2024

	
	//nResultOrder=0;
	nCurPartNum=0;
	nCurMonth=0;


//	nEscAlarm=0;
	nMoneyAver=nBalance;		
	nCurMoneyTotal=nBalance;
//	nBalanceForBuy=nBalance;
	nCurMoneyTotal_Last=nBalance;

	float nOffset10;

	memset(g_nMoneyRecord,0,GP_LONG*2*sizeof(float)); //2024
	strcpy(sAux,"R");	
	int nFirstDay=0;
	int nCurDayStockNum;
	

	char timebuf[128];
	struct tm t1,t2;
	time_t t_of_day,t_of_day1,t_of_day2, t_gap;

			FILE * fp_order;
		float tmp_money;
		int tmp_count;
		char buyflag;



	t_of_day1=GetTimeByDate(nStartDate);
	t_of_day2=GetTimeByDate(nEndDate);
	
	sprintf(timebuf,"%s",ctime(&t_of_day1));
	sprintf(timebuf,"%s",ctime(&t_of_day2));
	t_gap=t_of_day2-t_of_day1;

	int nCurStartOrder;
	nCurStartOrder=0;
	float nBankMoney_total;



	//fprintf(fp_t,"\n\n今日收盘日期:%d\n",nEndDate);
	if(fp_u!=NULL){
		fprintf(fp_u,"\n\n今日收盘日期:%d\n",nEndDate);
		fprintf(fp_u,"股池数目:%d\n",nMaxPartNum);
	}

	for(nPart=0;nPart<128;nPart++){
		Accounts[nPart].bUseFlag=false;
	}
	g_nMoneyRecord[0]=nBalance;
	nBankMoney_total=nBalance;
//	g_nMoneyTotal_Estimate=nBalance;

	float gStockCurDayRate;

	int nSzzsTodayOrder;
	float nSzzsAver20Gap,nSzzsAver10Gap,nSzzsAver60Gap,nSzzsAver20Gap_next;
	
	for(t_of_day=t_of_day1,nDayOrder=0; t_of_day<=t_of_day2; t_of_day+=3600*24,nDayOrder++)
	{
	//for(nDayOrder=nStart;nDayOrder<nEnd;nDayOrder++)
	//{
		struct tm *local;
		local=localtime(&t_of_day);
		nCurDay=(local->tm_year+1900)*10000+(local->tm_mon+1)*100+local->tm_mday;
		//nCurDay=gScene_SzzsIndex[nDayOrder].day;
	
		//计算今天大盘涨跌
		gStockCurDayRate=0.0;
		nSzzsTodayOrder=0;
		nSzzsAver20Gap=0.0;
		nSzzsAver10Gap=0.0;
		nSzzsAver20Gap_next=0.0;
		for(i=0;i<GP_LONG;i++){
			if(gScene_SzzsIndex[i].day==nCurDay){
				if(gScene_SzzsIndex[i].close!=0)
					gStockCurDayRate=(float)(gScene_SzzsIndex[i].close-(float)gScene_SzzsIndex[i-1].close)/gScene_SzzsIndex[i-1].close;
					nSzzsTodayOrder=i;
				break;
			}
		}

		if(gScene_SzzsAver20[nSzzsTodayOrder]!=0){
			//nSzzsAver20Gap=(float)(gScene_SzzsIndex[nSzzsTodayOrder].close-gScene_SzzsAver20[nSzzsTodayOrder])/gScene_SzzsAver20[nSzzsTodayOrder];
			nSzzsAver20Gap=(float)(gScene_SzzsAver20[nSzzsTodayOrder]-gScene_SzzsAver20[nSzzsTodayOrder-1])/gScene_SzzsAver20[nSzzsTodayOrder-1];
			nSzzsAver10Gap=(float)(gScene_SzzsAver10[nSzzsTodayOrder]-gScene_SzzsAver10[nSzzsTodayOrder-1])/gScene_SzzsAver10[nSzzsTodayOrder-1];
		}
		if(gScene_SzzsAver20[nSzzsTodayOrder+1]!=0){
			//nSzzsAver20Gap=(float)(gScene_SzzsIndex[nSzzsTodayOrder].close-gScene_SzzsAver20[nSzzsTodayOrder])/gScene_SzzsAver20[nSzzsTodayOrder];
			nSzzsAver20Gap_next=(float)(gScene_SzzsAver20[nSzzsTodayOrder+1]-gScene_SzzsAver20[nSzzsTodayOrder])/gScene_SzzsAver20[nSzzsTodayOrder];
			
		}
		//目的是取出完整的日期，并以日期顺序进行扫描
		nCurDayStockNum=0;
		nCurDayAccountsAfterBuy=0;
		nCurDayAccountsBeforeSell=0;
		
		g_nDateRecord[nDayOrder]=nCurDay;
		if(nDayOrder!=0)g_nMoneyRecord[nDayOrder]=g_nMoneyRecord[nDayOrder-1]; //必须先赋值以保持总金额的连贯性，否则会出现零值
		g_nCalendarDays=nDayOrder;

//		if(nEscAlarm!=0)nEscAlarm--;
		
		bAdvanceSell=false;
		
	//	if(nExOrder!=1)	if(bNeedWrite)fprintf(fp,"\n");
		
		if(bStart)nTotalSzzsDay++;
		//if(nCurDay==20001107){
		str.Format("CurDay=%d",nCurDay);
		SysDisplayMsg(str,false);
		
		if(nCurDay==20240112){
			i=0;
		}
		
		if(nCurDay<nStartDate)continue;

		if(nCurDay>nEndDate)break;

		str.Format("CurDay=%d,Begin to Calc...",nCurDay);
		SysDisplayMsg(str,false);

		//Sleep(5000);

		
		int nRtn;
		int n;
		if(nCurDay==20230923){
			i=0;
		}
		if(nCurDay==20230921){
			i=0;
		}
		
		if(nCurDay==20230922){
			i=i;
		}
		
		if(gScene_Exchange.nMaxBuyNum!=4){
		i = i;
		}
		nRtn=CopyCurDayFromAccountTrace(nCurDay,0);
		if(nRtn>0){
			bStartDisp=true;
		}
//		if(bStartDisp==true&&nRtn!=0)fprintf(fp_ex,"\n");
		
	
		int year,month,day;
				

		year=nCurDay/10000;
		month=nCurDay/100%100;
		day=nCurDay%100;	
		bTodayCanBuy=false;

		
		for(i=0;i<RULE_MAX;i++){
			nOneDayRules[i].rule=0;nOneDayRules[i].profit='*';
			nOneDayBuyRules[i].rule=0;nOneDayRules[i].profit='*';
		}
		nOneDayBalance=0.0;

		if(month!=nCurMonth){
			if(nCurMonth!=0&&bStart==true){
				//if(bNeedWrite)fprintf(fp,"\nMonth->%04d%02d\n",year,month);
			}
			nCurMonth=month;
		}
		
		if(year==2015&&month==10&&day==5)
		{
			str=str;
		}			
		

		if(nCurDay==20190103)
		{
			str=str;
		}			
		

		

		//每日重置
		//for(i=0;i<RULE_MAX;i++){
			//gScene_SellRule[i].daycount=0;
		//}
		
		//如有高级别买入信号，是否提前卖当前股票，该功能已屏蔽
		//DecideSellInAdvance(nMaxPartNum,nCurDay);

		
		bTodaySold=false;
		bool bEscHappen;
		float money_org;
	

		
		if(nCurDay==nEndDate){
			//fprintf(fp_t,"\n\n1.下一日开盘时卖出股票如下:\n");
			if(fp_u!=NULL)fprintf(fp_u,"\n\n1.本日收盘后可卖出股票如下:\n");
		}
		//1.先判断某只股是否该天可卖，卖出后资金可迅速在尾市吃进新股
		bEscHappen=false;
		float money_buy;
		//for(nPart=0;nPart<nMaxPartNum;nPart++)
		fprintf(fp_ex,"\n%d: Today Find Stocks to sell...\n",nCurDay);
		for(nPart=0;nPart<128;nPart++){
			
			if(Accounts[nPart].bUseFlag==true)	{
				nCurDayStockNum++;
				nCurDayAccountsBeforeSell++;

				nSysOrder=Accounts[nPart].nOrder;//nSysOrder代表该笔在排序表中对应的记录
				
				
				if(year==2011&&month==11&&day==9)
				{
					str=str;
				}			
				//if((SysResult[nSysOrder].sellday==nCurDay&&SysResult[nSysOrder].continuesell==0)||
				//	Accounts[nPart].bNeedSellInAdvance==true){

				if(gAccountTrace[nSysOrder].sellday!=0&&nCurDay-gAccountTrace[nSysOrder].sellday>8){
					gAccountTrace[nSysOrder].sellday=nCurDay; //20131221 防止停留过长时间，重要
					//AfxMessageBox("股票过长时间!");
				}

				bool bSellOk;
				bSellOk=false;
				float ret1,ret2,ret3;
				
				//if(nCurDay==20181109){
				//	i=0;
				//}

				ret1=0.0;
				ret2=0.0;
				ret3=0.0;
				for(i=2;i<gAccountTrace[nSysOrder].org_sellgap;i++){
					if(gAccountTrace[nSysOrder].stock1[i].day==nCurDay){
						//if(i==2)bSellOk=true;

						if(gAccountTrace[nSysOrder].price<0.0){
							if(nSzzsAver20Gap>0.001&&gb_ctrl_UseSzzsGapBuy==true){//0.001
							//	bSellOk=true;
							}
						}	
					
						if(gAccountTrace[nSysOrder].price>0.0){
							if(nSzzsAver20Gap<-0.0008&&gb_ctrl_UseSzzsGapBuy==true){ //-0.0008
							//	bSellOk=true; //20190531
							}
						}

						/*if(gAccountTrace[nSysOrder].price<0.0){
							if(nSzzsAver10Gap>0.0007)bSellOk=true;//0.001
						}	
					
						if(gAccountTrace[nSysOrder].price>0.0){
							if(nSzzsAver10Gap<-0.0006){ //-0.0008
								bSellOk=true; //20190531
							}
						}*/
						
					//	if(strstr(gAccountTrace[nSysOrder].code,"UBX")!=NULL){
					//		i=0;
					//	}




						if(gAccountTrace[nSysOrder].org_sellgap>=10){//&&i<=10){
							ret1=(float)(gAccountTrace[nSysOrder].stock1[i].close-gAccountTrace[nSysOrder].buyprice)/MyAbs(gAccountTrace[nSysOrder].buyprice);
						}

						if(gAccountTrace[nSysOrder].price<0.0&&gAccountTrace[nSysOrder].org_sellgap>=10&&i>=2){ //8不要再修改了

							ret2=(float)(gAccountTrace[nSysOrder].stock1[i].close-gAccountTrace[nSysOrder].buyprice)/MyAbs(gAccountTrace[nSysOrder].buyprice);
						}

						
						//if(gAccountTrace[nSysOrder].sellgap>=5){
						//	ret3=(float)(gAccountTrace[nSysOrder].stock1[i].close-gAccountTrace[nSysOrder].buyprice)/MyAbs(gAccountTrace[nSysOrder].buyprice);
						//}


						//if(ret1>0.15||ret2<-0.25)bSellOk=true; //20202020 这里先屏蔽了提前卖出 统一止损 新位置
						
					//	if(ret1>0.3)bSellOk=true; //20202020 这里先屏蔽了提前卖出 统一止损 新位置
//对提前卖出的股票重新计算
						if(bSellOk==true){
						//	ReCaculateProfit(nSysOrder,gAccountTrace[nSysOrder].org_sellgap,i); //20202020 统一止损
						
							//ret=(float)(gAccountTrace[nSysOrder].stock1[i].close-gAccountTrace[nSysOrder].buyprice)/MyAbs(gAccountTrace[nSysOrder].buyprice);

							
						/*	ret=MyAbs(ret)-0.1;
							if(ret<0.0){
								ret=-0.9;
							}
							else ret=ret*5;*/
							//gAccountTrace[nSysOrder].profitrange=MyAbs(ret)-0.1; //2020
						//	gAccountTrace[nSysOrder].profitrange=0.02; //201912
						//	gAccountTrace[nSysOrder].sellprice=gAccountTrace[j].price*(1+ret);//2020
							

						//	gAccountTrace[nSysOrder].profitrange=ret;
						//	gAccountTrace[nSysOrder].sellprice=(float)(gAccountTrace[nSysOrder].stock1[i].close)/1000;//gAccountTrace[j].price*(1+ret);//201912
						//	gAccountTrace[nSysOrder].sellday=nCurDay;//gAccountTrace[nSysOrder].stock1[i].day;
						//	gAccountTrace[nSysOrder].awayday=i;
						//	gAccountTrace[nSysOrder].sellgap=i;


//							Accounts[nPart].range=gAccountTrace[nSysOrder].profitrange; //非常重要的步骤
								//bSellOk=true;
							//break;
						
						}
					}

					
				}


				if(gAccountTrace[nSysOrder].sellday==nCurDay){
				//if(gAccountTrace[nSysOrder].sellday==nCurDay){
				
					
					//money_buy=MyAbs(Accounts[nPart].buyprice)*Accounts[nPart].buynum;
					money_buy=Accounts[nPart].buyprice*Accounts[nPart].buynum;
					
					
				//	money_org=gAccountTrace[nSysOrder].sellprice*gAccountTrace[nSysOrder].buynum;
					
					if(Accounts[nPart].buyprice>0.0){
						money_org=money_buy*(1+gAccountTrace[nSysOrder].profitrange);//Accounts[nPart].range);
//						g_nMoneyTotal_Estimate+=money_buy*gAccountTrace[nSysOrder].profitrange;
					}
					else {
						money_org=money_buy*(1-gAccountTrace[nSysOrder].profitrange);//Accounts[nPart].range);
//						g_nMoneyTotal_Estimate+=money_buy*(-gAccountTrace[nSysOrder].profitrange);

					}

					
					float nFee,nFeeMax;
					if(Accounts[nPart].buynum==0)money1=0.0;
					else {
						if(gAccountTrace[nSysOrder].sellgap==1||gAccountTrace[nSysOrder].sellgap==2){
							if(gb_ctrl_UseFixFee1==true)nFee=gn_ctrl_TransFee;
							else{
								nFee=MyAbs(Accounts[nPart].buynum*0.002);
								nFeeMax=MyAbs(money_org*0.002);
								if(nFee<1.0)nFee=1.0;
								if(nFee>nFeeMax)nFee=nFeeMax;
							}
							
						}
						else {
							if(gb_ctrl_UseFixFee==true)nFee=gn_ctrl_TransFee;
							else{
								nFee=MyAbs(Accounts[nPart].buynum*0.005);
								nFeeMax=MyAbs(money_org*0.005);
								if(nFee<1.0)nFee=1.0;
								if(nFee>nFeeMax)nFee=nFeeMax;
							}
							
						}

						if(gAccountTrace[nSysOrder].buy_times==1){
							//money1=money_org-Accounts[nPart].buynum*0.005*2;
							money1=money_org-nFee*2;
							gAccountTrace[nSysOrder].trans_fee=nFee*2;

						}
						else {
						//money1=money_org-Accounts[nPart].buynum*0.005*3;
							money1=money_org-nFee*3;				
							gAccountTrace[nSysOrder].trans_fee=nFee*3;
						}
					}
					money1=money_org; //20202020 暂时不考虑手续费

				
					
					nBalance+=money1;//0.996;
					Accounts[nPart].balance+=money1; //补充：卖完后无论如何，加一笔于对应分帐上
					
					if(Accounts[nPart].buynum!=0)gAccountTrace[nSysOrder].sold=true;
					gAccountTrace[nSysOrder].profit=money1-money_buy;
					//SysResult[nSysOrder].profit+=Accounts[nPart].buyprice*Accounts[nPart].buynum*(Accounts[nPart].range-nRate);
					//SysResult[nSysOrder].fee+=money1*nRate;

					

					//SysResult[nSysOrder].soldmoney+=money1;
		
					
					gAccountTrace[nSysOrder].ex_order=nExOrder;

					Accounts[nPart].bUseFlag=false;  //卖出后重置标志

						
							
					nBankMoney_total=GetTotalAccountValue(nBalance,nCurDay);
					//计算此时帐户总市值
					float ret10,ret20;
					if(nCurDay==20080122){
						i=0;
					}

					

				
					if(Accounts[nPart].buynum==0){
						fprintf(fp_ex,"<-[%02d]|%8d|%4d|%1d|%32s|%03d|%02d|%7.2f\n",
						nPart,
						gAccountTrace[nSysOrder].sellday,
						0,
						gAccountTrace[nSysOrder].buy_times,
						gAccountTrace[nSysOrder].code,
						//gAccountTrace[nSysOrder].name,
						gAccountTrace[nSysOrder].mode,
						gAccountTrace[nSysOrder].dayrank,
						gAccountTrace[nSysOrder].sellprice
						);
					
					}
					
					
					else 
					fprintf(fp_ex,"<-[%02d]|%8d|%4d|%1d|%32s|%03d|%02d|%7.2f->%7.2f|%6.3f|%12I64d|%15.2f|%s|%7.4f|%15.2f|%15.2f|%15.2f|Estimate:%15.2f\n",
						nPart,
						gAccountTrace[nSysOrder].sellday,
						0,
						gAccountTrace[nSysOrder].buy_times,
						gAccountTrace[nSysOrder].code,
						//gAccountTrace[nSysOrder].name,
						gAccountTrace[nSysOrder].mode,
						gAccountTrace[nSysOrder].dayrank,
						gAccountTrace[nSysOrder].price,
						gAccountTrace[nSysOrder].sellprice,
						0.0,
						Accounts[nPart].buynum,
						money1,
						"-",
						gAccountTrace[nSysOrder].profitrange,
						money1-Accounts[nPart].buymoney,
						nBalance,
						nBankMoney_total,
						g_nMoneyTotal_Vir						
						);
						
					if(nCurDay==nEndDate){

						GetCodeName(gAccountTrace[nSysOrder].code,codename);


						//char code_real_name[128];
						//char code_stock_name[128];
						GetStockSymbolName(gAccountTrace[nSysOrder].code,code_stock_name);
						if(strcmp(code_stock_name,"TSX")==0)strcpy(code_stock_name,"CDN");
						else strcpy(code_stock_name,"US");

						GetRealCode(gAccountTrace[nSysOrder].code,code_real_name);

						if(fp_u!=NULL)fprintf(fp_u,"市场:%3s 股票:%6s,名字:%32s 方法:%03d %.2f 卖出价格:开盘价%.3f左右 股数:%12I64d 总价值:%.2f (购买日:%d第二日开盘,价格:%.3f)\n",
						//gAccountTrace[nSysOrder].code,
						code_stock_name,
						code_real_name,
						codename,
						gAccountTrace[nSysOrder].mode,
						gAccountTrace[nSysOrder].main_para,
						gAccountTrace[nSysOrder].sellprice,
						gAccountTrace[nSysOrder].buynum,
						gAccountTrace[nSysOrder].sellprice*gAccountTrace[nSysOrder].buynum,
						gAccountTrace[nSysOrder].day,
						gAccountTrace[nSysOrder].price
						);

						if(strcmp(gs_ctrl_DefaultMarket,"QuoteMedia_US_QUICK")==0){

						
						tmp_money=1050.00;
						if(gAccountTrace[nSysOrder].price>0.0)buyflag='B';
						else buyflag='S';
						tmp_count=(int)(tmp_money/MyAbs(gAccountTrace[nSysOrder].price));


						sprintf(filename,"rename %s\\Order\\0_%d_%c_%s_%d_%d_%.2f_%d 1_%d_%c_%s_%d_%d_%.2f_%d",
							gs_ctrl_DataInstallPath,
							gAccountTrace[nSysOrder].day,
							buyflag,
							code_real_name,
							gAccountTrace[nSysOrder].mode,
							gAccountTrace[nSysOrder].sellgap,
							MyAbs(gAccountTrace[nSysOrder].price),
							tmp_count,
							
							gAccountTrace[nSysOrder].day,
							buyflag,
							code_real_name,
							gAccountTrace[nSysOrder].mode,
							gAccountTrace[nSysOrder].sellgap,
							MyAbs(gAccountTrace[nSysOrder].price),
							tmp_count);

						system(filename);
						}
		

					}

					nOneDayBalance=nBankMoney_total;
					

					if(bVirtualOperate==true){//&&nCurDay==nEndDate){
						//strShow=buf;
						//SysDisplayResult_Vir(strShow,true);
					}

						
				
					nExOrder++;
					nCurPartNum--;
					bTodaySold=true;


					for(n=0;n<RULE_MAX;n++)	{
						if(gScene_SellRule[n].mode==gAccountTrace[nSysOrder].mode){
							//strcpy(sRemind,gScene_SellRule[n].comments);
							
							gScene_SellRule[n].exchange_total++; //每个规则登记交易次数
							gScene_SellRule[n].exchange_total_profit*=1.0+gAccountTrace[nSysOrder].profitrange;
							

							//gScene_SellRule[n].exchange_ratio=(float)gScene_SellRule[n].exchange_total/nExOrder;
							
							break;
						}
					}
				}
			}
		}	
		
		



	

		//3.再考虑是否进行正常情况的购买		
		int nCurOrder;
		int nRealMaxPart;
		char sVolumeLimit[32];
		char sBorrowLimit[32];
		float nSellLoss;
		char code_real_name1[64],code_real_name2[64];
		float ret_1,ret_2;
		int nCount1;
		int nDirectionType;
		
		
		bool bBuyTemp;
		int nETFOrder;

		//fprintf(fp_ex,"\n");

		//if(gStockCurDayRate>0.02)continue; //用大盘来决定是否买
		
		nTodayBalanceAfterSell=nBalance;

		nResultOrder=0;

		int nTodayBuyNum;
		nTodayBuyNum=0;

 		if(nCurDay==20130320){
				i=0;
		}

	

		if(gb_ctrl_SecondDayLowBuy==true)nRealMaxPart=nMaxPartNum*gn_ctrl_BuyTimes;
		else nRealMaxPart=nMaxPartNum;

		for(nPart=0;nPart<nRealMaxPart;nPart++){ //改动! //yjy verynew
			
			if(Accounts[nPart].buynum==0){
				Accounts[nPart].bUseFlag=false; //非常关键! yjy verynew 20131107
			}
			if(Accounts[nPart].bUseFlag==false)nTodayBuyNum++;

			if(Accounts[nPart].bUseFlag==true)Accounts[nPart].today_already_ordered=true;
			else Accounts[nPart].today_already_ordered=false;

		}

		float nNewMinLimit;
		ret=((float)gScene_SzzsIndex[nSzzsTodayOrder].close/1000)/gn_ctrl_ValueFactor;//16000.00
		nNewMinLimit=(gn_ctrl_MinValueLimit*ret)/10000;

		fprintf(fp_ex,"%d: Today Available Account Number=%d,当天最低金额要求:%.2f万\n",nCurDay,nTodayBuyNum,nNewMinLimit);

		bBuyTemp=false;
		if(nRealMaxPart==nTodayBuyNum){
			bBuyTemp=true;
		}

		
		

		int nPrevDay;
		
		char sBuyFlag[8];
		float buyprice1,second_min;
		float nSecondLimit1;
		float nLowPrice1,nLowerPrice1;
		int nTotal_UP_OkBuy,nTotal_DOWN_OkBuy;
	

		if(nCurDay==20200821){
			i=0;
		}

 		if(nSzzsAver20Gap<-0.002){
			Active_ETF_DOWN();
		}
		if(nSzzsAver20Gap>0.0015){
			
			Active_ETF_UP();
		}

		//if(nSzzsAver20Gap<-0.004)Disable_Long();
		//if(nTotal_UP_OkBuy<2)D
		//if(nTotal_DOWN_OkBuy==0)Active_ETF_DOWN();
		nPrevDay=GetPrevDayFromIndex(nEndDate,2);
		if(nCurDay==nPrevDay)
		{
			i=0;
		}

		JudgeBuyStockEveryDay(fp_ex,nSzzsAver20Gap,nSzzsAver20Gap_next,nLowPrice1,nLowerPrice1,nCurDay,nTotal_UP_OkBuy,nTotal_DOWN_OkBuy,0);
		
		ret=(float)(gScene_ETFAver5[gn_nCurETFDayOrder]-gScene_ETFAver5[gn_nCurETFDayOrder-1])/MyAbs(gScene_ETFAver5[gn_nCurETFDayOrder-1]);
		if(ret<-0.04){
			//Disable_Short();
			
		}

		if(nSzzsAver20Gap>0.002){
			//Disable_Short();
			
		}

		if(nTotal_UP_OkBuy==0){
			Active_ETF_UP();
			//JudgeBuyStockEveryDay(fp_ex,nSzzsAver20Gap,nLowPrice1,nLowerPrice1,nCurDay,nTotal_UP_OkBuy,nTotal_DOWN_OkBuy,1);
		}
//			Active_ETF_UP();
		//Active_Short_DOWN();

		//if(nTotal_UP_OkBuy==0)Disable_Short();
		//nSzzsAver20Gap=(float)(gScene_SzzsAver20[nSzzsTodayOrder]-gScene_SzzsAver20[nSzzsTodayOrder-1])/gScene_SzzsAver20[nSzzsTodayOrder-1];
		//if(nSzzsAver10Gap>0.001){
		//	Disable_Short();
		//	Active_ETF_UP();
		//}
		//if(nSzzsAver20Gap<0.0)Active_Short_DOWN();
		

		nPrevDay=GetPrevDayFromIndex(nEndDate,2);
		if(nCurDay==nPrevDay)
		{
			fprintf(fp_u,"\n\n1.5 前一日%d收盘后已验证的可买入股票观察名单(股票总只数:%d):\n",nPrevDay,nSysResultNumTmp);
			ShowStockForBuyLastDay(fp_u,nSzzsAver20Gap);
			
		}
		nPrevDay=GetPrevDayFromIndex(nEndDate,3);
		if(nCurDay==nPrevDay)
		{
			fprintf(fp_u,"\n\n1.6 前二日%d收盘后已验证的可买入股票观察名单(股票总只数:%d):\n",nPrevDay,nSysResultNumTmp);
			ShowStockForBuyLastDay(fp_u,nSzzsAver20Gap);
			
		}
		nPrevDay=GetPrevDayFromIndex(nEndDate,4);
		if(nCurDay==nPrevDay)
		{
			fprintf(fp_u,"\n\n1.6 前三日%d收盘后已验证的可买入股票观察名单(股票总只数:%d):\n",nPrevDay,nSysResultNumTmp);
			ShowStockForBuyLastDay(fp_u,nSzzsAver20Gap);
			
		}
	

		if(nCurDay==nEndDate){
			fprintf(fp_u,"\n\n2.本日%d收盘后买入股票观察名单(股票总只数:%d):\n",nCurDay,nSysResultNumTmp);
			
			if(nCurDay%100<=6){
				fprintf(fp_u,"\n\n注意是否公布季报！！！\n\n");
			}

			ShowStockForBuy(fp_u,nCurDay);
			ShowRiskHint(fp_u);

		}

		

		
		//nETFOrder=0;
		//for(i=nResultOrder;i<nSysResultNumTmp;i++)	{	
		//	if(strstr(gAccountTrace_tmp[i].code,gs_ctrl_OnlyETF)!=0){//TQQQ
		//		nETFOrder=i;
		//		break;
		//	}
		//}	
		//if(nSysResultNumTmp!=1)continue;
		int nTodayBought;

		nTodayBought=0;
		for(nCurOrder=0;nCurOrder<nSysResultNumTmp;nCurOrder++)	{	

			char real_code1[8];
			GetRealCode(gAccountTrace_tmp[nCurOrder].code,real_code1);
			
			if(gAccountTrace_tmp[nCurOrder].option_flag==1){
				//if(IfHasOption(real_code1)==0)continue; //20202020 有意屏蔽实际交易没有期权的股票
			}




			if(strstr(gAccountTrace_tmp[nCurOrder].code,"SRTY")!=NULL){//CYTK
				i=0;
			}
			if(gAccountTrace_tmp[nCurOrder].bOkBuySuccessful==false){
				continue;
			}
			if(gAccountTrace_tmp[nCurOrder].day!=nEndDate){

				if(gAccountTrace_tmp[nCurOrder].stock1[0].close==0){
					continue;
				}
			}


			//if(nTodayBought>5)break;

			//ret=((float)(gAccountTrace[nCurOrder].stock1[1].open-gAccountTrace[nCurOrder].stock1[0].close))/MyAbs(gAccountTrace[nCurOrder].stock1[0].close);
			//if(ret>-0.02)continue;

			
			
			
			if(strstr(gAccountTrace_tmp[nCurOrder].code,"TWM")!=NULL){//CYTK
				i=0;
			}

			if(gb_ctrl_UseETF==false){
				//if(strstr(gAccountTrace_tmp[nCurOrder].code,gs_ctrl_OnlyETF)!=0)continue;//TQQQ
			}
			
			if(bBuyTemp==false){
				//if(gAccountTrace_tmp[nCurOrder].mode==9)continue;
			}

			strcpy(sVolumeLimit,"");
			strcpy(sBorrowLimit,"");

			
			if(nCurDay==20170927){
				i=0;
			}
			
			
			j=gAccountTrace_tmp[nCurOrder].org_order;
			


			if(nCurDay==nEndDate){
				GetStockSymbolName(gAccountTrace[j].code,code_stock_name);
				GetRealCode(gAccountTrace[j].code,code_real_name);
				if(strcmp(code_stock_name,"TSX")==0)strcpy(code_stock_name,"CDN");
				else strcpy(code_stock_name,"US");
			
				GetCodeName(gAccountTrace[j].code,codename);
				gAccountTrace[j].lastdate_flag=true;
			}
			

			//不是今日的数据，则跳出
			if(nCurDay<gAccountTrace_tmp[nCurOrder].day)break;
			if(nCurDay<nStartDate)break;

					
			
			
			//扫描已经排序好的表，同一天如果有多只股票可买，选第一个符合条件的股票
			bool bFindLastDay;

			bFindLastDay=false;


			//
			//对每只股，有这样的顺序
			

			//************************
			
			if(gAccountTrace[j].sellgap==1||gAccountTrace[j].sellgap==2)gAccountTrace[j].allow_buy_times=1;
			else gAccountTrace[j].allow_buy_times=2;
			gAccountTrace[j].ok_sell_second_day=0;
			
			float ret;
			float nTimes1;
			int nCurRule;
			float nSecondLimit;

			nDirectionType=0;
				
			int nOrder=10000;
			if (nCurDay == 20201214) {
				i = 0;
			}

			nOrder= -9999;
			for(i=0;i<RULE_MAX;i++){
  				if(gScene_SellRule[i].mode==gAccountTrace[j].mode){
					nOrder=gScene_SellRule[i].order;
					nCurRule=i;
					nDirectionType=gScene_SellRule[i].direction_type;
					nMethodType=gScene_SellRule[i].method_type;
						
					break;
				}
			}

			if (nOrder == -9999)continue;
			

			//char sFistStock[64],sSecondStock[64];
			//char sLastTwo1[32],sLastTwo2[32],sLast1[32],sLast2[32];;
			//int nCompareLen;
			//if(nMethodType==2)nCompareLen=2;
			//else nCompareLen=2;
			



				//**********************控制相同股票的购买数量*******************20202020
				
			int nBuyNum;
			int nOrder1,nOrder2;
			bool bTooClose;

			nBuyNum=0;
			nOrder1=0;
			nOrder2=0;
			nOrder1=GetOrderFromIndex(gAccountTrace_tmp[nCurOrder].day);

			/*GetRealCode(gAccountTrace_tmp[nCurOrder].code,code_real_name1);
			if(nMethodType==2){
				GetLastStockName(code_real_name1,sLast1);
				GetSecondLastStockName(code_real_name1,sLastTwo1);
			}
			else {
				if(strlen(code_real_name1)==1)strcpy(sLastTwo1,code_real_name1);
				else strcpy(sLastTwo1,code_real_name1+strlen(code_real_name1)-nCompareLen);
			}*/
				
				//else strcpy(sLastTwo1,code_real_name1+strlen(code_real_name1)-nCompareLen);
			
			//bTooClose=false;


			int nSameModeNum;
			
			nSameModeNum=FindSameModeTotalBefore( j, nMaxPartNum);
			if(nSameModeNum>=gn_ctrl_MaxBuyNumber){
				//continue;
			}
			//nMethodType = 99;
			nBuyNum=CalcTodayStockNum(j,nMaxPartNum,nMethodType);//2019
			
			
				//对当日最多买入数，再做修正
			if(gAccountTrace[j].allow_buy_times>=2)gAccountTrace[j].allow_buy_times=2;
			if(gb_ctrl_SecondDayLowerBuy==false	||gAccountTrace[j].sellgap==1||gAccountTrace[j].sellgap==2){	
				gAccountTrace[j].allow_buy_times=1;
			}
			

			if(nBuyNum>gn_ctrl_TodaySameNumber){ //2019 需要括号
				fprintf(fp_ex,"->List:%d|%32s|%6.3f Already bought  before! balance=%.2f!\n",gAccountTrace[j].day,gAccountTrace[j].code,gAccountTrace[j].price,nBalance);

				continue;
			}
			if(gAccountTrace[j].allow_buy_times==0){
				fprintf(fp_ex,"->List:%d|%32s Allow Buytime is over!\n",gAccountTrace[j].day,gAccountTrace[j].code);
				continue;
			}


			nResultOrder=nCurOrder+1;

			bBuy=false;
				
				

			//记录今天能买入的规则
			bool bFind1;
			bFind1=false;
			for(i=0;i<RULE_MAX;i++){
				if(nOneDayRules[i].rule==gAccountTrace[j].mode){bFind1=true;break;}
			}
			if(bFind1==false){
				//记录今天规则的偏移情况
				for(i=0;i<RULE_MAX;i++){
					if(gScene_SellRule[i].mode==gAccountTrace[j].mode)break;
				}
				if(i!=RULE_MAX){
					//gScene_SellRule[i].offset10+=nOffset10; !!!yjy verynew 20100321
					//gScene_SellRule[i].total10++; !!! yjy verynew 20100321
				}
				for(i=0;i<RULE_MAX;i++){
					if(nOneDayRules[i].rule==0){
						nOneDayRules[i].rule=gAccountTrace[j].mode;
						if(gAccountTrace[j].profitrange>0.03)nOneDayRules[i].profit='+';
						else if(gAccountTrace_tmp[j].profitrange<-0.03)nOneDayRules[i].profit='-';
						else nOneDayRules[i].profit='*';
						break;
					}
				}
			}

			//尽量买下
			
			if(nCurDay==20150819&&strstr(gAccountTrace[j].code,"DUST")!=NULL){
					j=0;
			}				
			if(nCurDay==20140321&&strstr(gAccountTrace[j].code,"SSY")!=NULL){
				j=0;
			}	

				
				//int nOrder=10000;
				


			if(nInvestType==9||nInvestType==10)nMaxPartNum=128;
				//if(gb_ctrl_SecondDayLowBuy==true)nRealMaxPart=nMaxPartNum*gn_ctrl_BuyTimes;
				//else nRealMaxPart=nMaxPartNum;

			if(strstr(gAccountTrace[j].code,"ICPT")!=NULL){
				i=0;
			}
			/*fprintf(fp_ex,"->List:%8d|%4d|%1d|%32s|%03d|%02d|%7.2f|%5.3f\n",
						gAccountTrace[j].day,
						gn_TotalOrder,
						gAccountTrace[j].buy_times,
						gAccountTrace[j].code,
					//	gAccountTrace[j].name,
						gAccountTrace[j].mode,
						gAccountTrace[j].dayrank,
						
						gAccountTrace[j].original_price,
						gAccountTrace[j].todayprofit);*/

			
			bool bBought;
		
			
//			bBought=ScanAccountForBuy(j);
			if(nCurDay==20190103){
				i=0;
			}
			
			//if(gAccountTrace[j].stock1[0].close==0){
			//	gAccountTrace[j].price=(float)gAccountTrace[j].stock1[0].close/1000;
			//	gAccountTrace[j].buyprice=gAccountTrace[j].stock1[0].close;
			//}


			nPart=ScanAccountForBuy(j,nInvestType,nBankMoney_total,nBalance,nMaxPartNum,nAvaMoney,nCount);
			if(nPart==-1){
				fprintf(fp_ex,"->List:%d|%32s|%3d|%6.3f Not approved for buying, balance=%.2f!\n",gAccountTrace[j].day,gAccountTrace[j].code,gAccountTrace[j].mode,gAccountTrace[j].price,nBalance);
				continue;
			}
			
			Accounts[nPart].bNeedSellInAdvance=false;
			Accounts[nPart].nBuyGrade=gAccountTrace[j].buygrade;
			Accounts[nPart].nMode=gAccountTrace[j].mode;
			Accounts[nPart].nOrder=j;//记下该笔在排序表中的位置
			Accounts[nPart].buyday=gAccountTrace[j].day;
		
			nRes=(int)(nAvaMoney/gAccountTrace[j].price)%100;
	
				//	gAccountTrace[j].profitrange=(gAccountTrace[j].sellprice-gAccountTrace[j].price)/gAccountTrace[j].price;
			Accounts[nPart].buyprice=gAccountTrace[j].price;
		//	Accounts[nPart].range=gAccountTrace[j].profitrange;
					
				

			if(gb_ctrl_SecondDayLowBuy==false||gb_ctrl_SecondDayLowerBuy==false){
				gAccountTrace[j].order_num=1;
				//gAccountTrace[j].buy_times=1;
						
			}
		
			Accounts[nPart].buynum=nCount;


			Accounts[nPart].bUseFlag=true;
			Accounts[nPart].today_already_ordered=true;
			money1=gAccountTrace[j].price*Accounts[nPart].buynum;
			nTodayBalanceAfterSell-=nAvaMoney;//money1;
			nBalance-=money1;

			Accounts[nPart].balance-=money1; //	补充：买完后无论如何，减一笔于对应分帐上????

			if(nCurDay!=nEndDate)gAccountTrace[j].bBought=true;

			gAccountTrace[j].buynum=Accounts[nPart].buynum;
			//gAccountTrace[j].sell_loss=nSellLoss;
			//gAccountTrace[j].sell_loss_money=Accounts[nPart].buynum*nSellLoss;
			gAccountTrace[j].buymoney=money1;
			Accounts[nPart].buymoney=money1;
			gAccountTrace[j].partorder=nPart;
			gAccountTrace[j].useflag=true;
			gAccountTrace[j].profit=0.0;
			gAccountTrace[j].ex_order=nExOrder;
			strcpy(Accounts[nPart].code,gAccountTrace[j].code);
		//	gAccountTrace[j].buy_limit=nSecondLimit;

			
			nTodayBought++;
			nCurPartNum++;

					
			if(bStart==false)bStart=true;

			

			if(gAccountTrace[j].sell_type==-1)strcpy(sSellType,"大盈!");
			else if(gAccountTrace[j].sell_type==-3)strcpy(sSellType,"止损!");
			else sprintf(sSellType,"%d",gAccountTrace[j].sell_type);
					


			//记录今天已买入的规则
			bool bFind2;
			bFind2=false;
			for(i=0;i<RULE_MAX;i++){
				if(nOneDayBuyRules[i].rule==gAccountTrace[j].mode){bFind2=true;break;}
			}
			if(bFind2==false){
				for(i=0;i<RULE_MAX;i++){
					if(nOneDayBuyRules[i].rule==0){
						nOneDayBuyRules[i].rule=gAccountTrace[j].mode;
						if (nDirectionType==0)nOneDayBuyRules[i].profit='+';
						else nOneDayBuyRules[i].profit='-';
						break;
					}
				}
			}

					//计算此时帐户总市值
			if(nCurDay==20181214){
						i=0;
			}
			nBankMoney_total=GetTotalAccountValue(nBalance,nCurDay);
					
			if(gAccountTrace[j].continuesell==0)gn_TotalOrder+=gAccountTrace[j].order_num;

			if(Accounts[nPart].buynum==0){
						sprintf(buf,"->[%02d]|%8d|%4d|%1d|%32s|%03d|%02d|%7.2f|%5.3f\n",
						nPart,	
						gAccountTrace[j].day,
						gn_TotalOrder,
						gAccountTrace[j].buy_times,
						gAccountTrace[j].code,
					//	gAccountTrace[j].name,
						gAccountTrace[j].mode,
						gAccountTrace[j].dayrank,
						
						gAccountTrace[j].original_price,
						gAccountTrace[j].todayprofit
						
						);
					}
			else
					sprintf(buf,"->[%02d]|%8d|%4d|%1d|%32s|%03d|%02d|%7.2f|%6.3f|%12I64d|%15.2f|%s|0000.00|%15.2f|%15.2f|%15.2f\n",
						nPart,	
						gAccountTrace[j].day,
						gn_TotalOrder,
						gAccountTrace[j].buy_times,
						gAccountTrace[j].code,
					//	gAccountTrace[j].name,
						gAccountTrace[j].mode,
						gAccountTrace[j].dayrank,
						
						gAccountTrace[j].price,
						gAccountTrace[j].todayprofit,
						Accounts[nPart].buynum,
						money1,
						sVolumeLimit,
						0.0,
						nTodayBalanceAfterSell,
						nBankMoney_total
						);
                        fprintf(fp_ex,"%s",buf);
					
					
			if(nCurDay==nEndDate){

/*						if(fp_u!=NULL)fprintf(fp_u,"市场:%3s 股票:%6s %48s 价格:%8.3f(基线:%.3f 买一:%.3f 基线:%.3f 买二:%.3f 前日原价:%7.3f 前日股数:%12d) 股数:%12I64d 总价值:%.2f %s%s 使用方法:%3d 排名:%2d %.3f\n",
						//gAccountTrace[j].code,
						code_stock_name,
						code_real_name,
						codename,
					//	(float)gAccountTrace[j].buyprice/1000,
						//gAccountTrace[j].price,
						gAccountTrace[j].original_price,
					
						gAccountTrace[j].buy_limit,
						//nSecondLimit,
						nLowPrice1,
						
						gAccountTrace[j].buy_limit+gn_ctrl_SecondDayLowerBuyGap,
						nLowerPrice1,
						
						(float)gAccountTrace[j].third_close/1000, //快速查找
						gAccountTrace[j].volume,
						Accounts[nPart].buynum,
						gAccountTrace[j].price*Accounts[nPart].buynum,
						sBorrowLimit,
						sVolumeLimit,
						gAccountTrace[j].mode,
						gAccountTrace[j].dayrank,
						gAccountTrace[j].main_para

						);*/
					
					nExOrder++;
					
					bBuy=true;
					bTodayCanBuy=true;


					
					//break;

				
			}

			

						//if(nPart==nMaxPartNum)break; //买扫描结束后，直接退出
			if(nTodayBought==gn_ctrl_MaxBuyNumber)break;
						
		}
		
	
		//5.本日结束

		//(买卖股票时，尽量让交易尽快成交。但如果推荐的股票买一和卖一相差3%以上时，或该股票没有成交量时，
//不要买入该股票，或卖出股票。对于买的情况此时选择“可选股票”中的股票来买。例如对于0.27的股票，如果买方出0.27，
//而卖方出0.275可买进0.275,但如果卖方出0.28，则不要按0.28买进)

		if(nCurDay==nEndDate){
//			fprintf(fp_t,"\n若上述需买入的股票开盘已经涨太多，不要买该股，还可选如下的股票买入相同的金额:\n");
			if(fp_u!=NULL)fprintf(fp_u,"\n若上述需买入的股票开盘已经涨太多，不要买该股，还可选如下的股票买入相同的金额:\n");
		//	nResultOrder=nResultOrder+1;
			for(j=nCurOrder;j<nSysResultNumTmp;j++)	{
				GetCodeName(gAccountTrace[j].code,codename);
				GetStockSymbolName(gAccountTrace_tmp[j].code,code_stock_name);
				GetRealCode(gAccountTrace_tmp[j].code,code_real_name);
				if(strcmp(code_stock_name,"TSX")==0)strcpy(code_stock_name,"CDN");
				else strcpy(code_stock_name,"US");
				nAvaMoney=GetUseMoney(nBankMoney_total,nInvestType,gScene_Exchange.nMinMoney,gScene_Exchange.nMaxBuyNum,0);	
				nCount=(__int64)(nAvaMoney/gAccountTrace_tmp[j].price); //yjytest
				ret=(float)nCount/gAccountTrace_tmp[j].volume;
				if(ret>gn_ctrl_MinVolumeTimesNeed){
						continue;
				}
				money1=MyAbs(gAccountTrace_tmp[j].price)*nCount;
					

		//		if(fp_u!=NULL)fprintf(fp_u,"市场:%3s 股票:%6s 名字:%16s 价格:%.2f 股数:%12I64d 总价值:%.2f\n",
		//		
		//		code_stock_name,
		//		code_real_name,
		//		codename,
		//		(float)gAccountTrace[j].buyprice/1000,
		//		Accounts[nPart].buynum,
		//		gAccountTrace[j].price*Accounts[nPart].buynum
				

			
				if(fp_u!=NULL)fprintf(fp_u,"市场:%3s 股票:%6s 名字:%32s 价格:%.3f 股数:%12I64d 总价值:%.2f\n",
					code_stock_name,
					code_real_name,
					codename,
					(float)gAccountTrace_tmp[j].buyprice/1000,
					//gAccountTrace_tmp[j].price,
					nCount,
					money1);
			}
		}

		

//		memset(SysResultReuse_LastDay,0,16*sizeof(struct TReuseStock));
		//for(i=0;i<16;i++){
		//	SysResultReuse_LastDay[i]=SysResultReuse_Today[i];
	//	}
//		nReuseCount_LastDay=nReuseCount_Today;
		//memset(SysResultReuse_ToDay,16*sizeof(struct TReuseStock));
		//nReuseCount_Today=0;

	

		
		
		//向文件写入今天能买入和已买的规则
		//float nMoneyToday;
		nMoneyToday=nBalance;//nBalance;
		g_nMoneyUse_Vir=nBalance;
			
		//for(nPart1=0;nPart1<nMaxPartNum;nPart1++)			{
	
		if(nCurDay==20221228){
			i=0;
		}
		float nCurStockMoney=0.0;
		int nFollowingDay;
	
		nMoneyToday=GetTotalAccountValue(nBalance,nCurDay);
		//nMoneyToday=g_nMoneyTotal_Estimate;//20202020 20221228
		g_nMoneyTotal_Vir=nMoneyToday;

		g_nMoneyRecord[nDayOrder]=nMoneyToday;

		if(gb_ctrl_UseIndexAverPrice==true){
			g_nMoneyRecord[nDayOrder]=0.0;
			for(i=0;i<GP_LONG*2;i++){
				if(gScene_SzzsIndex[i].day==nCurDay){
					g_nMoneyRecord[nDayOrder]=(float)gScene_SzzsIndex[i].close;
					if(g_nMoneyRecord[nDayOrder]<0.01)g_nMoneyRecord[nDayOrder]=g_nMoneyRecord[nDayOrder-1];
					break;
				}
			}
		}

	
		char buff1[1024],buff2[1024];

		if(bStart==true){		
			fprintf(f1,"%8d|%9.2f|",nCurDay,g_nMoneyRecord[nDayOrder]);//nMoneyToday);
			gMoneyRecord[nTotalSzzsDay].date=nCurDay;
			gMoneyRecord[nTotalSzzsDay].money=g_nMoneyRecord[nDayOrder];//nMoneyToday;
			

			bool bFind3;
			bFind3=false;
			strcpy(buff1,"");
			for(i=0;i<RULE_MAX;i++){
				if(nOneDayBuyRules[i].rule!=0){
					fprintf(f1,"%03d%c,",nOneDayBuyRules[i].rule,nOneDayBuyRules[i].profit);bFind3=true;
					sprintf(buff2,"%03d%c,",nOneDayBuyRules[i].rule,nOneDayBuyRules[i].profit);
					strcat(buff1,buff2);
				}
			}
			if(bFind3==false)fprintf(f1,",|");
			else fprintf(f1,"|");
			strcpy(gMoneyRecord[nTotalSzzsDay].all_method,buff1);

			bool bFind4;
			bFind4=false;
			strcpy(buff1,"");

			for(i=0;i<RULE_MAX;i++){
				if(nOneDayRules[i].rule!=0){
					fprintf(f1,"%03d%c,",nOneDayRules[i].rule,nOneDayRules[i].profit);bFind4=true;
					sprintf(buff2,"%03d%c,",nOneDayRules[i].rule,nOneDayRules[i].profit);
					strcat(buff1,buff2);
				}
			}
			if(bFind4==false)fprintf(f1,",|");
			else fprintf(f1,"|");
			strcpy(gMoneyRecord[nTotalSzzsDay].use_method,buff1);

			//if(g_nMoneyPutRatio<0.99||g_nMoneyPutRatio>1.01)
			//	fprintf(f1,"%3.1f",g_nMoneyPutRatio);
			float nRatio;
			int nRes;
			char buff100[32];
			nRatio=(float)nCurDayStockNum/nMaxPartNum;
			nRes=nRatio*10;
			
			if(nRes==10)strcpy(buff100,"a");
			else sprintf(buff100,"%d",nRes);
			
			fprintf(f1,"%s",sAux);
			fprintf(f1,"%s",buff100);
			
			gMoneyRecord[nTotalSzzsDay].money_use_ratio=nRes;
			//gMoneyRecord[nTotalSzzsDay].
			//gMoneyRecord[nTotalSzzsDay].


			fprintf(f1,"\n");
						
		}
		


	}
	fclose(f1);
	

	str.Format("Complete Transaction Today!");
	SysDisplayMsg(str, false);

//	fprintf(fp_t,"\n\n4.下一日操作后应持有股票:\n\n");
	if(fp_u!=NULL)fprintf(fp_u,"\n\n4.本日操作后应持有股票:\n\n");
	if(gnBlackListTotal>0)fprintf(fp_u,"\n注意有黑名单股票被禁止使用!\n\n");

	if(gb_ctrl_UseSzzsDateRank==true){
		ret=nGetTotalSzzsMinusByDate(nCurDay);//2020
		if(fp_u!=NULL)fprintf(fp_u,"今天股票总体下跌比例:%.3f\n\n",ret);
	}
	
	char sFileName[128];
	char affix[128];
	int nGap;

	g_nMoneyUse_Vir=nBalance;
	float value;
	int nNum=0;
	struct TAccount Account1;
	
	
	for(nPart=0;nPart<nMaxPartNum;nPart++){
		//if(Accounts[nPart].bUseFlag==false)continue;
		for(i=nPart+1;i<nMaxPartNum;i++){
			if(Accounts[i].buyday<Accounts[nPart].buyday){
				Account1=Accounts[nPart];
				Accounts[nPart]=Accounts[i];
				Accounts[i]=Account1;
			}
		}

	}


	if(bVirtualOperate==true){

		int nSellPrice;
		sprintf(filename,"%s\\record\\Account_real.txt",gs_ctrl_StockPath);


		fp1=fopen(filename,"w");
		//fp1=fopen(gs_file_Account,"w");

		fprintf(fp1,"%.2f,%.2f\n",g_nMoneyUse_Vir,g_nMoneyTotal_Vir);
		for(nPart=0;nPart<128;nPart++) 	{
			if(Accounts[nPart].bUseFlag==false)continue;
			//if(gAccountTrace[nSysOrder].buynum<1)continue;
			nNum++;
			nSysOrder=Accounts[nPart].nOrder;
			//value=MyAbs(gAccountTrace[nSysOrder].price)*gAccountTrace[nSysOrder].buynum;
			value=gAccountTrace[nSysOrder].sellprice*gAccountTrace[nSysOrder].buynum; //原来是gAccountTrace[nSysOrder].price*gAccountTrace[nSysOrder].buynum;
			nSellPrice=gAccountTrace[nSysOrder].sellprice*1000;
			fprintf(fp1,"%32s|%32s|%8d|%012I64d|%8d|%03d|%1d|%08d|%02d|%02d\n",
				gAccountTrace[nSysOrder].code,
				gAccountTrace[nSysOrder].name,
				gAccountTrace[nSysOrder].buyprice,
				

				gAccountTrace[nSysOrder].buynum,
				gAccountTrace[nSysOrder].day,
				gAccountTrace[nSysOrder].mode,1,
				nSellPrice, //原来是buyprice,改进 
				gAccountTrace[nSysOrder].sellgap,
				gAccountTrace[nSysOrder].curgap
				);
			//nTotalMoney+=SysResult[nSysOrder].sellprice*SysResult[nSysOrder].buynum;
			//GetCodeName(gAccountTrace[nSysOrder].code,codename);
		//	GetCodeNameFromCompanyList(gAccountTrace[nSysOrder].code,codename);
			

			TStockOneDay OneStock[GP_LONG];
			int nTotal,nOrder;
			char rootDir[128],realcode[32];
			float nLastPrice;
			char sBuy[32];
			char market_cap[64];
			char sector[128];
			char industry[128];

			//strcpy(rootDir,"c:\\yloader\\data");
			sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
			//GetRealCode(gAccountTrace[j].code,realcode);
			sscanf(gAccountTrace[nSysOrder].code,"%s",realcode);

			nGap=0;
			//if(strstr(gAccountTrace[nSysOrder].code,"INGN")!=NULL){
			//	i=0;
			//}


			for(i=0;i<=gAccountTrace[nSysOrder].sellgap;i++){
				//if(gAccountTrace[nSysOrder].stock1[i].day==gAccountTrace[nSysOrder].day){
				//	nOrder=i;
				//}
				if(gAccountTrace[nSysOrder].sellday!=0){
					if(gAccountTrace[nSysOrder].stock1[i].day==gAccountTrace[nSysOrder].sellday){
						nGap=i;
						break;
					}
				}
				if(gAccountTrace[nSysOrder].stock1[i].day==0){
					nGap=i-1;
					break;
				}
			}
			

			nLastPrice=(float)OneStock[nGap].close/1000;
			if(gAccountTrace[nSysOrder].price<0.0)nLastPrice=-nLastPrice;


			
			//原先的计算方法
			/*nTotal=GetDayDataFromFile(realcode,OneStock,0,nEndDate,false,rootDir);
			nOrder=0;
			for(i=nTotal-1;i>0;i--){
				if(OneStock[i].day==gAccountTrace[nSysOrder].day){
					nOrder=i;break;
				}
			}
			nGap=nTotal-1-nOrder;
			nLastPrice=(float)OneStock[nTotal-1].close/1000;
			if(gAccountTrace[nSysOrder].price<0.0)nLastPrice=-nLastPrice;

			*/

			//if(strstr(gAccountTrace[nSysOrder].code,"CGC")!=NULL){
			//	i=0;
			//}
			if(nGap==0)strcpy(sBuy,"待买价格:");
			else strcpy(sBuy,"买入价格:");
			//nGap-=3;
			char * p1;

//			gAccountTrace[nSysOrder].keep_days=nGap;
		

			GetStockSymbolName(gAccountTrace[nSysOrder].code,code_stock_name);
			GetRealCode(gAccountTrace[nSysOrder].code,code_real_name);
			p1=GetCodeNameFromCompanyList(code_real_name,codename,market_cap,sector,industry);
			
		
			if(p1==NULL){

				GetCodeName(gAccountTrace[nSysOrder].code,codename);
				strcpy(sector,"Unknown");
				strcpy(industry,"Unknown");
				strcpy(codename,"Unknown");
				
			}
		
			codename[63]='\0';
			sector[32]='\0';

			if(strcmp(code_stock_name,"TSX")==0)strcpy(code_stock_name,"CDN");
			else strcpy(code_stock_name,"US");

			float nEscPrice;

			
			if(gAccountTrace[nSysOrder].sellgap>10){
				if(gAccountTrace[nSysOrder].price<0.0)
					nEscPrice=gAccountTrace[nSysOrder].price*(1-0.13);
				else 
					nEscPrice=gAccountTrace[nSysOrder].price*(1+0.13);
			}
			else {
				if(gAccountTrace[nSysOrder].price<0.0)
					nEscPrice=-999.0;
				else 
					nEscPrice=999.0;
			}

			
	
			if(fp_u!=NULL)fprintf(fp_u,"[%02d][P:%03d]:市场:%3s 股票:%6s,  名字:%32s 类别:%24s  %s%8.3f,现价:%8.3f,股数:%8I64d,总价值:%.2f 买入日期:%d第二日开盘 使用方法:%d %.3f 股票已持有:%d天 目标:%d天 (main6=%.3f second20=%.3f)\n",
				nNum,
				nPart,
				//gAccountTrace[nSysOrder].code,
				code_stock_name,
				code_real_name,
				codename,
				sector,
				sBuy,
				gAccountTrace[nSysOrder].price,
				gAccountTrace[nSysOrder].sellprice,
				//nLastPrice,
				//gAccountTrace[nSysOrder].price*(1+gn_ctrl_StopLimitSell),
				//gAccountTrace[nSysOrder].price*(1+0.13),
				
				gAccountTrace[nSysOrder].buynum,
				value,
				gAccountTrace[nSysOrder].day,
				gAccountTrace[nSysOrder].mode,
				//gAccountTrace[nSysOrder].todayprofit,
				gAccountTrace[nSysOrder].profitrange,
				nGap,
				gAccountTrace[nSysOrder].sellgap,//affix
				gAccountTrace[nSysOrder].main_para,
				gAccountTrace[nSysOrder].second_para
				);
			g_nMoneyUse_Vir+=value;
			//if(fp_u!=NULL)fprintf(fp_u,"value=%.2f 账户总价值:%.2f\n",value,g_nMoneyUse_Vir);


			if(strcmp(gs_ctrl_DefaultMarket,"QuoteMedia_US_QUICK")==0&&	gb_ctrl_MakeOrder==true){
				if(nGap==1){
					tmp_money=1050.00;
					if(gAccountTrace[nSysOrder].price>0.0)buyflag='B';
					else buyflag='S';
					tmp_count=(int)(tmp_money/MyAbs(gAccountTrace[nSysOrder].price));


					sprintf(filename,"%s\\Order\\0_%d_%c_%s_%d_%d_%.2f_%d",
						gs_ctrl_DataInstallPath,
						gAccountTrace[nSysOrder].day,
						buyflag,
						code_real_name,
						gAccountTrace[nSysOrder].mode,
						gAccountTrace[nSysOrder].sellgap,
						MyAbs(gAccountTrace[nSysOrder].price),
						tmp_count);
					fp_order=fopen(filename,"w");
					if(fp_order!=NULL)fclose(fp_order);

				}
			}



		}
		fclose(fp1);

				
	}
	
	

//	fprintf(fp_t,"账面余额:%.2f, 账户总价值:%.2f\n",nBalance,g_nMoneyUse_Vir);
	if(fp_u!=NULL)fprintf(fp_u,"账面余额:%.2f, 账户总价值:%.2f\n",nBalance,nMoneyToday);//g_nMoneyTotal_Estimate);//g_nMoneyUse_Vir); //20202020
	
	WritePrivateProfileString("System_Buffer", "StockPath",gs_ctrl_StockPath, g_sSetupFile); 


	//统计各规则比例,并再做一次规则统计

	str.Format("统计各规则比例,并再做一次规则统计");
	SysDisplayMsg(str, false);

	struct TSellRule tmp;
	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			if(gScene_SellRule[m].prev_profit<gScene_SellRule[n].prev_profit){
					tmp=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp;
			}
		
		}
	}
	strcpy(g_sRemind,"");
	for(m=0;m<RULE_MAX;m++){
			if(gScene_SellRule[m].buygrade!=10000){
				
				sprintf(buf,"%d:%.3f ",gScene_SellRule[m].mode,gScene_SellRule[m].prev_profit);
				strcat(g_sRemind,buf);
			}
			
	}
	
	//单独计算 lastprofit
	float nProfitNew;
	float nLastProfit;
	int nLastNum;

	int nMonth,nPrevMonth;
	
	for(m=0;m<RULE_MAX;m++){
		nLastNum=0;

		nMonth=0;
		nPrevMonth=0;
		nLastProfit=0.0;
		nLastNum=0;
		if(gScene_SellRule[m].buygrade!=10000){
		//for(j=0;j<g_nAccountTraceNum;j++){
			for(j=g_nAccountTraceNum-1;j>0;j--){
				
				
	 			if(	gAccountTrace[j].mode==gScene_SellRule[m].mode&&gAccountTrace[j].sold==true){
					nMonth=gAccountTrace[j].day/10;
					if(nMonth==nPrevMonth){
						continue;

					}
					nPrevMonth=nMonth;
					nProfitNew=gAccountTrace[j].profitrange;
					if(gAccountTrace[j].profitrange>0.18)nProfitNew=0.18;
					if(gAccountTrace[j].profitrange<-0.18)nProfitNew=-0.18;

					nLastProfit+=nProfitNew;//gAccountTrace[j].profitrange;
					nLastNum++;
					
					if(nLastNum==8)break;
				}
					
			}
		}
			
		if(nLastNum!=0)gScene_SellRule[m].last_profit=nLastProfit/nLastNum;
		else nLastProfit=0.0;
		gScene_SellRule[m].total10=nLastNum;
	}
	
//5.计算成交规则的平均下降坡度，并排序
	float nPara;
	float nProfit;
	int nParaNum;
	int nTotalMinus;
	int nTotal1;
	float nSzzsProfit1,nSzzsProfit2;
	float nSzzsProfit11,nSzzsProfit22;
	int nTotalParaNum;

	int nSzzsClose0,nSzzsClose1,nSzzsClose4;
	
	nSzzsProfit11=0.0;
	nSzzsProfit22=0.0;
	nTotalParaNum=0;
//	int nMonth,nPrevMonth;
	for(m=0;m<RULE_MAX;m++){
		nPara=0.0;
		nProfit=0.0;
		nParaNum=0;
		nTotalMinus=0;
		nTotal1=0;
		gScene_SellRule[m].offset10=-1.0;
		gScene_SellRule[m].profit=0.0;
		//gScene_SellRule[m].last_profit=0.0;
		gScene_SellRule[m].near_minus_percent=0.0;
		gScene_SellRule[m].near_plus_percent=0.0;
		gScene_SellRule[m].exchange_ratio=0.0;
		
		nSzzsProfit1=0.0;
		nSzzsProfit2=0.0;
	
		nMonth=0;
		nPrevMonth=0;
		float nProfitNew;
		if(gScene_SellRule[m].buygrade!=10000){
			//for(j=0;j<g_nAccountTraceNum;j++){
			for(j=g_nAccountTraceNum-1;j>0;j--){
				//if(	gAccountTrace[j].mode==gScene_SellRule[m].mode)nTotal1++;
				if(	gAccountTrace[j].order_num!=0&&gAccountTrace[j].continuesell==0)nTotal1+=gAccountTrace[j].order_num;
		 		if(	gAccountTrace[j].mode==gScene_SellRule[m].mode&&gAccountTrace[j].sold==true){
					
					//nTotal1++;
					/*if(gb_ctrl_OnlyCalcMinus==1){
						if(gAccountTrace[j].profitrange>0.0)continue;
					}
					else{ 
						if(gAccountTrace[j].profitrange<0.0)continue;
					}*/

				//if(	gAccountTrace[j].mode==gScene_SellRule[m].mode){
					//nSzzsClose0=GetIndexDateClose(gAccountTrace[j].stock1[0].day);
					nSzzsClose0=GetIndexDateClose(gAccountTrace[j].stock1[0].day);
					nSzzsClose1=GetIndexDateClose(gAccountTrace[j].stock1[1].day);
					nSzzsClose4=GetIndexDateClose(gAccountTrace[j].stock1[4].day);
					
					if(nSzzsClose0!=0)nSzzsProfit1+=(float)(nSzzsClose1-nSzzsClose0)/nSzzsClose0;
					if(nSzzsClose1!=0)nSzzsProfit2+=(float)(nSzzsClose4-nSzzsClose1)/nSzzsClose1;



					if(gAccountTrace[j].price<0.0){
						nPara+=-gAccountTrace[j].main_para;
					}
					else  {
						nPara+=gAccountTrace[j].main_para;

					}
					nProfit+=gAccountTrace[j].profitrange;
					
					
					if(gAccountTrace[j].profitrange<0.0)nTotalMinus++;
					
								
					nParaNum++;
					
					
				}
			}
		}
		gScene_SellRule[m].offset10=0.0;
		gScene_SellRule[m].moneytoday=nMoneyToday;
		if(nParaNum!=0){
			gScene_SellRule[m].offset10=nPara/nParaNum;
			gScene_SellRule[m].profit=nProfit/nParaNum;
			//gScene_SellRule[m].last_profit=nLastProfit/nLastNum;
			//gScene_SellRule[m].last_profit=gScene_SellRule[m].profit; //开关,如果不用last_profit,就要将其赋值为profit
			//gScene_SellRule[m].total10=nParaNum;
			gScene_SellRule[m].near_minus_percent=(float)nTotalMinus/nParaNum;
			gScene_SellRule[m].near_plus_percent=1.0-gScene_SellRule[m].near_minus_percent;
			gScene_SellRule[m].exchange_ratio=(float)nParaNum/nTotal1;
			gScene_SellRule[m].szzs_profit1=nSzzsProfit1/nParaNum;
			gScene_SellRule[m].szzs_profit2=nSzzsProfit2/nParaNum;
			gScene_SellRule[m].moneytoday=nMoneyToday; //123456
			gScene_SellRule[m].near_total=nParaNum;
			gScene_SellRule[m].near_plus_count=nParaNum-nTotalMinus;

			if(gb_ctrl_OnlyCalc20Less==1){
				if(gScene_SellRule[m].mode<20){
					nSzzsProfit11+=gScene_SellRule[m].szzs_profit1;
					nSzzsProfit22+=gScene_SellRule[m].szzs_profit2;	
					nTotalParaNum++;
				}
			}
			else {
				if(gScene_SellRule[m].mode>=20){
					nSzzsProfit11+=gScene_SellRule[m].szzs_profit1;
					nSzzsProfit22+=gScene_SellRule[m].szzs_profit2;	
					nTotalParaNum++;
				}
			}

		}
	}

	struct TSellRule tmp1;

	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			if(gScene_SellRule[m].offset10>gScene_SellRule[n].offset10){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}


	if(fp_u!=NULL)fprintf(fp_u,"\n\n5.各种成交规则按坡度排序:\n\n");
	char buffer[2048],buff1[16];
	strcpy(buffer,"");
	
	
	
	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].mode==30){
			i=0;
		}
		if(gScene_SellRule[m].buygrade!=10000){//&&gScene_SellRule[m].total10!=0){
				//fprintf(fp_t,"方法:%2d 名称:%64s 平均利润%.2f\n",gScene_SellRule[m].mode,gScene_SellRule[m].comments,gScene_SellRule[m].prev_profit);
				if(fp_u!=NULL)fprintf(fp_u,"方法:%3d 名称:%64s 平均6日坡度%6.3f 第1日大盘升降:%6.3f 后3日大盘升降:%6.3f 平均利润%6.3f 平均亏损率:%.3f 最后几天平均利润%6.3f\n",
				gScene_SellRule[m].mode,
				gScene_SellRule[m].comments,
				gScene_SellRule[m].offset10,
				gScene_SellRule[m].szzs_profit1,
				gScene_SellRule[m].szzs_profit2,
				gScene_SellRule[m].profit,
				gScene_SellRule[m].near_minus_percent,
				gScene_SellRule[m].last_profit);
				
				sprintf(buff1,"%d,",gScene_SellRule[m].mode);
				strcat(buffer,buff1);

			}
			
			
	}
	char sMethod[32];
	if(gb_ctrl_OnlyCalc20Less==1)strcpy(sMethod,"小于20的方法、");
	else strcpy(sMethod,"大于30的方法、");
	/*if(gb_ctrl_OnlyCalcMinus==1)strcat(sMethod,"收益为负");
	else strcat(sMethod,"收益为正");*/
	if(nTotalParaNum!=0)
		fprintf(fp_u,"%s结果总计->第1日大盘升降:%6.3f 若大盘为16000.00点相当于升降%.2f点 后3日大盘升降:%6.3f 相当于升降%.2f点\n",
		sMethod,
		nSzzsProfit11/nTotalParaNum,
		(nSzzsProfit11/nTotalParaNum)*16000,
		nSzzsProfit22/nTotalParaNum,
		(nSzzsProfit22/nTotalParaNum)*16000);



	//各种成交规则按总贡献排序
	float nTotalContribute,nTotalContributeSum;
	int nTotalExchange;
	float nTotalPrice;

	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].buygrade!=10000&&gScene_SellRule[m].mode!=0){
			
			gScene_SellRule[m].total_exchange=0;
			
			if(gScene_SellRule[m].mode==59){
				i=0;
			}
			nTotalContribute=1.0;
			nTotalContributeSum=0.0;
			nTotalExchange=0;
			nTotalPrice=0.0;
			
			for(j=g_nAccountTraceNum-1;j>0;j--){
				if(	gAccountTrace[j].mode==gScene_SellRule[m].mode&&gAccountTrace[j].sold==true){

					nTotalContribute*=1+gAccountTrace[j].profitrange;
					nTotalContributeSum+=gAccountTrace[j].profitrange;
					nTotalExchange++;
					nTotalPrice+=gAccountTrace[j].price;
				}
			}
			gScene_SellRule[m].total_contribute=nTotalContributeSum; //20202020修改为nTotalContributeSum
			if(nTotalExchange!=0){
				gScene_SellRule[m].aver_contribute=nTotalContributeSum/nTotalExchange;
				gScene_SellRule[m].aver_price=nTotalPrice/nTotalExchange;
			}
			else gScene_SellRule[m].aver_contribute=0.0;
			gScene_SellRule[m].total_exchange=nTotalExchange;

		}
			
	}

	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			if(gScene_SellRule[m].total_contribute<gScene_SellRule[n].total_contribute){
			//if(gScene_SellRule[m].aver_contribute<gScene_SellRule[n].aver_contribute){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}

	
	str.Format("各种成交规则按总贡献排序");
	SysDisplayMsg(str, false);

	if(fp_u!=NULL)fprintf(fp_u,"\n\n6.各种成交规则按总贡献排序:\n\n");



//	char buffer[256],buff1[16];
//	char buffer_new[256];
	strcpy(buffer,"");
	
	
//	int nTotalTrade;
	
	//nTotalTrade=0;
	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].mode==59){
			i=0;
		}
		if(gScene_SellRule[m].buygrade!=10000){//&&gScene_SellRule[m].total10!=0){
				//fprintf(fp_t,"方法:%2d 名称:%64s 平均利润%.2f\n",gScene_SellRule[m].mode,gScene_SellRule[m].comments,gScene_SellRule[m].prev_profit);
				if(fp_u!=NULL)fprintf(fp_u,"方法:%3d 名称:%64s 成交数:%3d 总贡献(求和):%.2f\n",
				gScene_SellRule[m].mode,
				gScene_SellRule[m].comments,
				gScene_SellRule[m].total_exchange,
				gScene_SellRule[m].total_contribute);
//				gScene_SellRule[m].aver_contribute);
				//nTotalTrade+=gScene_SellRule[m].total_exchange;
				
				sprintf(buff1,"%d,",gScene_SellRule[m].mode);
				strcat(buffer,buff1);

			}
			
			
	}
	//fprintf(fp_u,"\n1.成交总数:%d\n",nTotalTrade);
	fprintf(fp_u,"\n1.所有方法按总贡献排序:%s\n",buffer);
/**********/
	

	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			//if(gScene_SellRule[m].total_contribute<gScene_SellRule[n].total_contribute){
			if(gScene_SellRule[m].aver_contribute<gScene_SellRule[n].aver_contribute){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}

	
	str.Format("各种成交规则按贡献平均排序");
	SysDisplayMsg(str, false);

	if(fp_u!=NULL)fprintf(fp_u,"\n\n6.各种成交规则按贡献平均排序:\n\n");



//	char buffer[256],buff1[16];
//	char buffer_new[256];
	strcpy(buffer,"");
	
	
//	int nTotalTrade;
	
	//nTotalTrade=0;
	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].mode==59){
			i=0;
		}
		if(gScene_SellRule[m].buygrade!=10000){//&&gScene_SellRule[m].total10!=0){
				//fprintf(fp_t,"方法:%2d 名称:%64s 平均利润%.2f\n",gScene_SellRule[m].mode,gScene_SellRule[m].comments,gScene_SellRule[m].prev_profit);
				if(fp_u!=NULL)fprintf(fp_u,"方法:%3d 名称:%64s 成交数:%3d 总贡献平均:%.3f,平均价格:%.2f\n",
				gScene_SellRule[m].mode,
				gScene_SellRule[m].comments,
				gScene_SellRule[m].total_exchange,
//				gScene_SellRule[m].total_contribute);
				gScene_SellRule[m].aver_contribute,
				gScene_SellRule[m].aver_price);
				//nTotalTrade+=gScene_SellRule[m].total_exchange;
				
				sprintf(buff1,"%d,",gScene_SellRule[m].mode);
				strcat(buffer,buff1);

			}
			
			
	}
	//fprintf(fp_u,"\n1.成交总数:%d\n",nTotalTrade);
	
	fprintf(fp_u,"\n1.所有方法按贡献平均排序:%s\n",buffer);
/**********/



//各种成交规则按成交数排序
	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			if(gScene_SellRule[m].total_exchange<gScene_SellRule[n].total_exchange){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}

	
	str.Format("各种成交规则按成交数排序");
	SysDisplayMsg(str, false);

	if(fp_u!=NULL)fprintf(fp_u,"\n\n7.各种成交规则按成交数排序:\n\n");
//	char buffer[256],buff1[16];
	char buffer_new[1024];
	strcpy(buffer,"");
	
	
	int nTotalTrade;
	
	nTotalTrade=0;
	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].mode==63){
			i=0;
		}
		if(gScene_SellRule[m].buygrade!=10000){//&&gScene_SellRule[m].total10!=0){
				//fprintf(fp_t,"方法:%2d 名称:%64s 平均利润%.2f\n",gScene_SellRule[m].mode,gScene_SellRule[m].comments,gScene_SellRule[m].prev_profit);
				if(fp_u!=NULL)fprintf(fp_u,"方法:%3d 名称:%64s 平均6日坡度%6.3f 第1日大盘升降:%6.3f 后3日大盘升降:%6.3f 平均利润%6.3f 平均亏损率:%.3f 成交数:%d\n",
				gScene_SellRule[m].mode,
				gScene_SellRule[m].comments,
				gScene_SellRule[m].offset10,
				gScene_SellRule[m].szzs_profit1,
				gScene_SellRule[m].szzs_profit2,
				gScene_SellRule[m].profit,
				gScene_SellRule[m].near_minus_percent,
				gScene_SellRule[m].total_exchange);
				nTotalTrade+=gScene_SellRule[m].total_exchange;
				
				sprintf(buff1,"%d,",gScene_SellRule[m].mode);
				strcat(buffer,buff1);

			}
			
			
	}
	fprintf(fp_u,"\n1.成交总数:%d\n",nTotalTrade);
	fprintf(fp_u,"\n1.所有方法按成交数排序:%s\n",buffer);
	

	/////////************>
	strcpy(buffer,"");
	strcpy(buffer_new,"");
	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			if(gScene_SellRule[n].prev_profit>gScene_SellRule[m].prev_profit){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}
	for(m=0;m<RULE_MAX;m++){
		//if(gScene_SellRule[m].total10!=0){
		if(gScene_SellRule[m].buygrade!=10000&&gScene_SellRule[m].sellgap<=8){
			sprintf(buff1,"%d,",gScene_SellRule[m].mode);
			strcat(buffer,buff1);
		}
		if(gScene_SellRule[m].buygrade!=10000&&gScene_SellRule[m].sellgap>8){
			sprintf(buff1,"%d,",gScene_SellRule[m].mode);
			strcat(buffer_new,buff1);
		}
	}
	fprintf(fp_u,"\n2.自定义区->天数小于等于8方法排序:%s\n",buffer);
	fprintf(fp_u,"\n2.自定义区->天数大于8方法排序:%s\n",buffer_new);


	//5. 计算所有规则的平均下降坡度
	float nPara1;
	
	for(m=0;m<RULE_MAX;m++){
		nPara=0.0;
		nPara1=0.0;
		nProfit=0.0;
		nParaNum=0;
		gScene_SellRule[m].offset10=-1.0;
		//gScene_SellRule[m].profit=0.0;
		if(gScene_SellRule[m].buygrade!=10000){
			for(j=0;j<g_nAccountTraceNum;j++){
		 		if(	gAccountTrace[j].mode==gScene_SellRule[m].mode&&gAccountTrace[j].sold==true){
				//if(	gAccountTrace[j].mode==gScene_SellRule[m].mode){
					if(gAccountTrace[j].price>0.0){
						nPara+=gAccountTrace[j].second_para;
						nPara1+=gAccountTrace[j].main_para;
					}
					else{
						nPara+=-gAccountTrace[j].second_para;
						nPara1+=-gAccountTrace[j].main_para;
					}
					
					//nProfit+=gAccountTrace[j].profitrange;
					nParaNum++;
				}
			}
		}
		if(nParaNum!=0){
			gScene_SellRule[m].offset10=nPara/nParaNum;
			gScene_SellRule[m].offset6=nPara1/nParaNum;
			//gScene_SellRule[m].profit=nProfit/nParaNum;
			gScene_SellRule[m].total10=nParaNum;
		}
	}
//	struct TSellRule tmp1;

	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			if(gScene_SellRule[n].offset10<gScene_SellRule[m].offset10){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}

	int nTotalMethod;

	str.Format("所有规则对20日线坡度排序");
	SysDisplayMsg(str, false);

	if(fp_u!=NULL)fprintf(fp_u,"\n\n8.所有规则对20日线坡度排序:\n\n");
	//char buff_new[128];

	strcpy(buffer,"");
	nTotalMethod=0;

	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].mode==10){
			i=0;
		}
			if(gScene_SellRule[m].buygrade!=10000&&gScene_SellRule[m].total_exchange!=0){
				//fprintf(fp_t,"方法:%3d 名称:%64s 平均利润%.2f\n",gScene_SellRule[m].mode,gScene_SellRule[m].comments,gScene_SellRule[m].prev_profit);
				//if(fp_u!=NULL)fprintf(fp_u,"方法:%3d 名称:%64s 平均6日坡度%6.3f\n",gScene_SellRule[m].mode,gScene_SellRule[m].comments,gScene_SellRule[m].offset10);
				if(fp_u!=NULL)fprintf(fp_u,"方法:%3d 名称:%-64s 成交数:%3d 平均对20日坡度%6.3f 平均6日坡度%6.3f 方向:%d 类型:%2d 天数:%2d 买入:%6.3f\n",
					gScene_SellRule[m].mode,
					gScene_SellRule[m].comments,
					gScene_SellRule[m].total10,
					gScene_SellRule[m].offset10,
					gScene_SellRule[m].offset6,
					gScene_SellRule[m].direction_type,
					gScene_SellRule[m].method_type,
					gScene_SellRule[m].sellgap,
					gScene_SellRule[m].buy_limit
					

					);
				
				sprintf(buff1,"%d,",gScene_SellRule[m].mode);
				strcat(buffer,buff1);
				nTotalMethod++;

			}
			
			
	}
	fprintf(fp_u,"方法总数:%d\n",nTotalMethod);
	fprintf(fp_u,"\n方法明细:%s\n",buffer);

	char buff11[128],buffer1[1024],buffer2[1024],buffer3[1024],buffer4[1024],buffer5[1024];

	fprintf(fp_u,"\n8.账号成交次数明细:\n");
	int nTotal,nTotal2;
	nTotal=0;
	//for(j=0;j<gScene_Exchange.nMaxBuyNum;j++){
	for (j = 0; j < nMaxPartNum; j++) { //2024
		nTotal2=0;
		for(i=0;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[i].partorder==j)nTotal2++;
		}
		memset(buffer1,'*',nTotal2);
		buffer1[nTotal2]='\0';
		fprintf(fp_u,"%02d:%03d->%s\n",j,nTotal2,buffer1);
		nTotal+=nTotal2;
	}
	fprintf(fp_u,"账号成交总次数:%d\n\n",nTotal);


	str.Format("所有规则对20日线坡度排序");
	SysDisplayMsg(str, false);


	fprintf(fp_u,"\n9.大盘围绕20线波动成交次数明细:\n");
//	int nTotal2;
	float nTotalGap=0.2;
	int nGapNum=40;
	float nOneGrid,nCurGap,nPrevGap,nBase;;
	int nTotal3;
	int nPercent;
	int nTotalSzzsDays;
	nTotal=0;
	nTotalSzzsDays=0;


	nOneGrid=nTotalGap/nGapNum;
	nBase=-nOneGrid*(nGapNum/2);
	for(j=0;j<nGapNum;j++){
		nCurGap=nBase+nOneGrid*(j+1);
		nPrevGap=nBase+nOneGrid*j;
		if(j==0)nPrevGap=-0.999;
		if(j==nGapNum-1)nCurGap=0.999;

		
		nTotal2=0;
		strcpy(buffer1,"");
		if(nCurGap>0.02){
			i=0;
		}
		for(i=0;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[i].partorder!=-1&&gAccountTrace[i].szzs_gap<nCurGap&&gAccountTrace[i].szzs_gap>nPrevGap&&gAccountTrace[i].sold==true){
				if(gAccountTrace[i].profitrange>0.0)strcat(buffer1,"+");
				else strcat(buffer1,"-");
				nTotal2++;
			}
			
		}
		nTotal3=0;
	

		for(i=0;i<gScene_nSzzsIndexTotal;i++){
			if(gScene_SzzsIndex[i].day<gScene_nExchangeStartDate)continue;
			ret=(float)(gScene_SzzsIndex[i].close-gScene_SzzsAver20[i])/gScene_SzzsAver20[i];
			if(ret<nCurGap&&ret>nPrevGap){
				nTotal3++;
			}

			
		}
		nTotalSzzsDays+=nTotal3;

		ret=0.0;
		if(nTotal3!=0)ret=(float)nTotal2/nTotal3;
		//nPercent=ret*10;
		//memset(buffer1,'*',nPercent);
		//buffer1[nPercent]='\0';
		
		fprintf(fp_u,"[%02d:%6.3f->%6.3f]%3d只/%3d天=%5.2f:%s\n",j,nPrevGap,nCurGap,nTotal2,nTotal3,ret,buffer1);
		nTotal+=nTotal2;
	}
	fprintf(fp_u,"大盘总天数:%d\n",nTotalSzzsDays);

	fprintf(fp_u,"账号成交总次数:%d\n\n",nTotal);


	fprintf(fp_u,"\n10.今日本股波动明细:\n");
//	int nTotal2;
	/*float nTotalGap=0.2;
	int nGapNum=40;
	float nOneGrid,nCurGap,nPrevGap,nBase;;
	int nTotal3;
	int nPercent;
	int nTotalSzzsDays;*/
	nTotalGap=0.4;
	nGapNum=40;
	nTotal=0;
	nTotalSzzsDays=0;
	


	nOneGrid=nTotalGap/nGapNum;
	nBase=-nOneGrid*(nGapNum/2);
	for(j=0;j<nGapNum;j++){
		nCurGap=nBase+nOneGrid*(j+1);
		nPrevGap=nBase+nOneGrid*j;
		if(j==0)nPrevGap=-0.999;
		if(j==nGapNum-1)nCurGap=0.999;

		
		nTotal2=0;
		strcpy(buffer1,"");
		for(i=0;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[i].partorder!=-1&&gAccountTrace[i].todayprofit<nCurGap&&gAccountTrace[i].todayprofit>nPrevGap){
				if(gAccountTrace[i].profitrange>0.0)strcat(buffer1,"+");
				else strcat(buffer1,"-");
				nTotal2++;
			}
			
		}
		
		//ret=0.0;
		//if(nTotal3!=0)ret=(float)nTotal2/nTotal3;
		//nPercent=ret*10;
		//memset(buffer1,'*',nPercent);
		//buffer1[nPercent]='\0';

		fprintf(fp_u,"[%02d:%6.3f->%6.3f]%3d只=:%s\n",j,nPrevGap,nCurGap,nTotal2,buffer1);
		nTotal+=nTotal2;
	}
	//fprintf(fp_u,"大盘总天数:%d\n",nTotalSzzsDays);

	//fprintf(fp_u,"账号成交总次数:%d\n\n",nTotal);


	fprintf(fp_u,"\n11.方法排序:\n");

	for(m=0;m<RULE_MAX;m++){
		for(n=m+1;n<RULE_MAX;n++){
			//if(gScene_SellRule[n].prev_profit>gScene_SellRule[m].prev_profit){
			if(gScene_SellRule[n].mode<gScene_SellRule[m].mode){
					tmp1=gScene_SellRule[m];
					gScene_SellRule[m]=gScene_SellRule[n];
					gScene_SellRule[n]=tmp1;
			}
		}
	}
	int nMethodNum;
	
	
	strcpy(buffer,"");
	strcpy(buffer1,"");
	strcpy(buffer2,"");
	strcpy(buffer3,"");
	strcpy(buffer4,"");
	strcpy(buffer5,"");

	//int nTotalMethod;
	nTotalMethod=0;
	for(m=0;m<RULE_MAX;m++){
		if(gScene_SellRule[m].buygrade!=10000){
			nTotalMethod++;
			sprintf(buff11,"%d,",gScene_SellRule[m].mode);
				strcat(buffer,buff11);
			if(gScene_SellRule[m].direction_type==0){
				strcat(buffer1,buff11);
			}
			else{
				strcat(buffer2,buff11);
			}
//			if(gScene_SellRule[m].vibration_type==1){
				//strcat(buffer3,buff11);

		//	}
			
			
			
			/*if(gScene_SellRule[m].method_type==0){
				if(gScene_SellRule[m].direction_type==1){
					sprintf(buff11,"%d,",gScene_SellRule[m].mode);
					strcat(buffer1,buff11);
				
				}
				else{
					sprintf(buff11,"%d,",gScene_SellRule[m].mode);
					strcat(buffer3,buff11);
				}
			}
			else  {
				sprintf(buff11,"%d,",gScene_SellRule[m].mode);
				strcat(buffer2,buff11);
				
			}*/


			if(gScene_SellRule[m].method_type==0&&gScene_SellRule[m].direction_type==0)
			{
			}
			else {
				//sprintf(buff11,"%d,",gScene_SellRule[m].mode);
				strcat(buffer4,buff11);
				
			}
			/*if(gScene_SellRule[m].direction_type==0){
				sprintf(buff11,"%d,",gScene_SellRule[m].mode);
				strcat(buffer5,buff11);
				
			}*/
			if(strstr(gScene_SellRule[m].comments,"隔3")!=0&&gScene_SellRule[m].direction_type==0){
				sprintf(buff11,"%d,",gScene_SellRule[m].mode);
				strcat(buffer5,buff11);
			}
		
			if(strstr(gScene_SellRule[m].comments,"隔3")==0&&gScene_SellRule[m].direction_type==0){
				sprintf(buff11,"%d,",gScene_SellRule[m].mode);
				strcat(buffer3,buff11);
			}
	


		}

	}

	fprintf(fp_u,"所有方法排序(总数:%d):%s\n",nTotalMethod,buffer);
	fprintf(fp_u,"a.做多方法排序:%s\n",buffer1);
	fprintf(fp_u,"b.做空方法排序:%s\n",buffer2);
	//fprintf(fp_u,"b.调整与震荡方法排序:%s\n",buffer2);
	//fprintf(fp_u,"c.杀跌方法排序:%s\n",buffer3);
	
	fprintf(fp_u,"c.保险方法(无杀跌)排序:%s\n",buffer4);
	
	fprintf(fp_u,"d.隔3做多方法排序:%s\n",buffer5);
	fprintf(fp_u,"e.非隔3做多方法排序:%s\n",buffer3);
	
		


//	WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 

	//sprintf(buf,"notepad %s\\Modes.ini",gs_SymbolPath);
	//WinExec(buf, SW_SHOWNORMAL); 
	//ShowLastCalcInfo();




	fclose(fp_ex);
//	fclose(fp_t);
	if(fp_u!=NULL)fclose(fp_u);

	char filename100[128];
	sprintf(filename100,"%s\\MainParaRes.txt",gs_RecordPath);
	fp_u=fopen(filename100,"w");
	for(j=0;j<g_nAccountTraceNum;j++){
		
			if(	gAccountTrace[j].sold==true){
				
				fprintf(fp_u,"%03d %6.2f %6.2f\n",gAccountTrace[j].mode,gAccountTrace[j].main_para,gAccountTrace[j].profitrange);
				//fprintf(fp,"%s\n",buf);
			}
	}
	fclose(fp_u);

		
		
	
	
	

	char cmd[256];
	//sprintf(cmd,"copy %s\\MyTrade.txt %s\\%d_MyTrade.txt",gs_RecordPath,gs_RecordPath,nEndDate);
	//system(cmd);
	/*int nPrevDate;

	nPrevDate=GetPrevDayFromIndex(nEndDate,10);
	sprintf(cmd,"delete %s\\%d*.*",gs_RecordPath,nPrevDate);
	system(cmd);

	sprintf(cmd,"copy %s\\MyTrade.txt %s\\%d_MyTrade.txt",gs_RecordPath,gs_RecordPath,nEndDate);
	system(cmd);
	sprintf(cmd,"copy %s\\exchange.txt %s\\%d_exchange.txt",gs_RecordPath,gs_RecordPath,nEndDate);
	system(cmd);
	sprintf(cmd,"copy %s\\buy_trace_dayend.txt %s\\%d_buy_trace_dayend.txt",gs_RecordPath,gs_RecordPath,nEndDate);
	system(cmd);
*/
	//fclose(fp_ex);
	//fclose(fp_u);
	return nMoneyToday;//nCurTotalMoney;	

}

int CopyCurDayFromAccountTrace(int nCurDay,int nStartOrder)
{
	int nFirst;
	int nEnd;
	int i;
	int j;
	int  m, n;
	class TRecordStockDay *p;

	if(nCurDay==20160321){ //20070721
		//j=0;
	}
	static int nBad1=0,nBad2=0;;
	

	
	//1.确定边界		
	
	//yjy verynew!!! 由于GP_RESMAX太大,memset函数非常占用CPU时间,故屏蔽
	//memset(SysResultTmp,0,GP_RESMAX*sizeof(class TRecordStockDay));	

	//RankRuleByHistory(nCurDay);

	if(nCurDay==20200821){ //20070721
		j=0;
	}
	
	nFirst=-1;nEnd=-1;
	nSysResultNumTmp=0;
	for(j=nStartOrder;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].day==nCurDay &&nFirst==-1)nFirst=j;
		if(gAccountTrace[j].day==nCurDay)nEnd=j;
		if(nFirst!=-1&&gAccountTrace[j].day!=nCurDay){
			break;
		}
	}
	if(nFirst==-1)return -1;
	
	//nStartOrder=nFirst;
	nStartOrder=0;

	if(gb_ctrl_UseSignalMode==true){ //Mode=49是信号模式
		
		nSysResultNumTmp=nEnd-nFirst+1;
		for(i=0;i<nSysResultNumTmp;i++){
			gAccountTrace_tmp[i]=gAccountTrace[nFirst+i];

		}
		return nSysResultNumTmp;

	}
	
	
	/******************对每个规则每天产生的股票分别进行利润平均******************yjytest*/

	
	float  profit_aver;

	if(gb_ctrl_MergeDayProfit==true){
	for(j=0;j<RULE_MAX;j++){
		if(gScene_SellRule[j].mode==87){
		i=0;
		}
		gScene_SellRule[j].everyday_profit=0.0;
		gScene_SellRule[j].everyday_num=0;
		for(i=nFirst;i<=nEnd;i++){   //yjy verynew
			if(gAccountTrace[i].mode==gScene_SellRule[j].mode){
				gScene_SellRule[j].everyday_profit+=gAccountTrace[i].profitrange;
				gScene_SellRule[j].everyday_num++;
			}
		}
		if(gScene_SellRule[j].everyday_num!=0)gScene_SellRule[j].everyday_profit/=gScene_SellRule[j].everyday_num;
		for(i=nFirst;i<=nEnd;i++){
			if(gAccountTrace[i].mode==gScene_SellRule[j].mode){
				gAccountTrace[i].profitrange=gScene_SellRule[j].everyday_profit;
				gAccountTrace[i].sellprice=gAccountTrace[i].price*(1.0+gAccountTrace[i].profitrange);
				gAccountTrace[i].third_close=gAccountTrace[i].sellprice*1000;
			}
		}
	}
	}

	/*************************************/


	//3.根据过去是否发生和规则的好坏进行选择性拷贝
	class TAccountTrace tmp1;	
	bool bGoodRule;
	bool bFind;
	float ret;
	float nLowPrice;

	//float nGoodRuleProfit=0.022; //若该为0.02可取得更佳值，但这两年曲线较难看，0.025有冲上的气势
	
		
		/*for(j=nFirst;j<=nEnd;j++){
	    	for(i=j+1;i<=nEnd;i++){
	
				if(gAccountTrace_tmp[i].prev_profit>gAccountTrace_tmp[j].prev_profit
				||(MyAbs(gAccountTrace_tmp[i].prev_profit-gAccountTrace_tmp[j].prev_profit)<0.0001&&gAccountTrace_tmp[i].price<gAccountTrace_tmp[j].price)){
	
					tmp1=gAccountTrace_tmp[j];
					gAccountTrace_tmp[j]=gAccountTrace_tmp[i];
					gAccountTrace_tmp[i]=tmp1;
				}
			}
		}*/

	nSysResultNumTmp=0;
	int nMethodType;

	nMethodType=0;
//	bool bJudge;
	CString str1;
	for(j=nFirst;j<=nEnd;j++){
		str1.Format("Curday=%d,Today total=%d Order=%d",nCurDay,nEnd-nFirst+1,j-nFirst); //20202020
		SysDisplayMsg(str1,false);

//		bJudge=JudgeStockOKBuyToday(j);
	//	if(bJudge==false)continue; //2020
	
		//if(nSysResultNumTmp==1)break;
		//if(strcmp(gAccountTrace[j].code,"                    NYSE\\FBN.csv")==0){
		//	j=0;
		//}
		//gAccountTrace[j].dayrank=10000;//将所有未选择前的今天的股票dayrank先置为最大值
		//SysResult[j].day_mode_rank=10000;//yjy!!!
		nMethodType=0;
		for(m=0;m<RULE_MAX;m++){
			if(gScene_SellRule[m].mode==gAccountTrace[j].mode){
				gScene_SellRule[m].prev_profit=gAccountTrace[j].prev_profit;
				nMethodType=gScene_SellRule[m].method_type;
				if(nMethodType>2){
					i=0;
				}
				break;
			}
		}

	//	if(gScene_SellRule[i].good_rule==false)continue; //yjy 201211
//		if(gAccountTrace[j].sellgap==1&&gAccountTrace[j].buyprice<300)continue;

		if(gScene_SellRule[m].buygrade==10000)continue;	
//		if(nCurDay<gScene_SellRule[m].start_use_date)continue;
		//if(gScene_SellRule[m].end_use_date!=0&&nCurDay>gScene_SellRule[m].end_use_date)continue;

		if(nCurDay==20150105){ //20070721
			j=j;
			}
		if(nCurDay==20151231){ //20070721
			j=j;
			}
		if(nCurDay==20160119){ //20070721
			j=j;
			}
		bFind=false;
		//删去当天相同的股票
		char sFirstStock[64],sSecondStock[64];
		char sLastTwo1[32],sLastTwo2[32],sLast1[32],sLast2[32];
		float nPriceGap;
		int nCompareLen;

		if(nMethodType==2)nCompareLen=2;
		else nCompareLen=2;

		if(gb_ctrl_PreventSameToday==true){
//			if(FindIfHappenBefore(gAccountTrace[j].code,j)==true){
			//	continue;//20160528
		//	}

			GetRealCode(gAccountTrace[j].code,sFirstStock);

			if(nMethodType==2){
				GetSecondLastStockName(sFirstStock,sLastTwo1);
				GetLastStockName(sFirstStock,sLast1);
			}
			else {
				if(strlen(sFirstStock)==1)strcpy(sLastTwo1,sFirstStock);
				else strcpy(sLastTwo1,sFirstStock+strlen(sFirstStock)-nCompareLen);
			}
				

			//strncpy(nFirstTwo1,gAccountTrace[j].code,2);
			//if(strlen(sFirstStock)==1)strcpy(sLastTwo1,sFirstStock);
			//else strcpy(sLastTwo1,sFirstStock+strlen(sFirstStock)-nCompareLen);
				
			if(nMethodType>2){
					i=i;
				}

			for(i=0;i<nSysResultNumTmp;i++){
				//if(strstr(gAccountTrace[j].code,gs_ctrl_OnlyETF)!=NULL){//TQQQ
				//	bFind=false;
				//	break;
				//}
				
				if(strcmp(gAccountTrace[j].code,gAccountTrace_tmp[i].code)==0){
				//	bFind=true; //2020
				//	break;
				}
				//nPriceGap=(gAccountTrace_tmp[i].price-gAccountTrace[j].price)/gAccountTrace[j].price;
				nPriceGap=(gAccountTrace_tmp[i].todayprofit-gAccountTrace[j].todayprofit)/gAccountTrace[j].todayprofit;
				
				//if(ret>-0.02&&ret<0.02){
				//	bFind=true;
				//	break;
				//}
				//strncpy(nFirstTwo2,gAccountTrace[i].code,2);
				GetRealCode(gAccountTrace_tmp[i].code,sSecondStock);
				
				/*if(strncmp(nFirstTwo1,nFirstTwo2,1)==0&&(nPriceGap>-0.03&&nPriceGap<0.03)){
					bFind=true;
					break;
				}
				if(strncmp(nFirstTwo1,nFirstTwo2,2)==0){
					bFind=true; 
					break;
				}*/

				if(nMethodType==2){
					GetSecondLastStockName(sSecondStock,sLastTwo2);
					GetLastStockName(sSecondStock,sLast2);
					if(strncmp(sLastTwo1,sLastTwo2,nCompareLen)==0||strncmp(sLast1,sLast2,nCompareLen)==0){

						bFind=true; //20170216
						break;
					}

				}
				else {
					if(strlen(sSecondStock)==1)strcpy(sLastTwo2,sSecondStock);
					else strcpy(sLastTwo2,sSecondStock+strlen(sSecondStock)-nCompareLen);
					//if(strncmp(sLastTwo1,sLastTwo2,nCompareLen)==0){
					if(strcmp(sFirstStock,sSecondStock)==0&&
						MyAbs(gAccountTrace[j].buy_limit-gAccountTrace_tmp[i].buy_limit)<0.01
						){ //2020
					
						bFind=true; //20170216 //2020
						break;
					}

				}

				//if(strlen(sSecondStock)==1)strcpy(sLastTwo2,sSecondStock);
				//else strcpy(sLastTwo2,sSecondStock+strlen(sSecondStock)-nCompareLen);
				

			}
			if(bFind==true)continue;
			gAccountTrace_tmp[nSysResultNumTmp]=gAccountTrace[j];
			gAccountTrace_tmp[nSysResultNumTmp].org_order=j;
		
			nSysResultNumTmp++;
		}
		
		else {
			gAccountTrace_tmp[nSysResultNumTmp]=gAccountTrace[j];
			gAccountTrace_tmp[nSysResultNumTmp].org_order=j;
		
			nSysResultNumTmp++;
		}

		/*//删去不同天相同的股票
		int nPart;
		int nBuyNum;
		nBuyNum=0;
		bFind=false;
		for(nPart=0;nPart<128;nPart++){
			
			if(Accounts[nPart].bUseFlag==true){
				if(strcmp(gAccountTrace[j].code,Accounts[nPart].code)==0){
					//bFind=true;
					//break;
					nBuyNum++;
				}
			}
		}
		//if(bFind==true)continue;
		if(nBuyNum>=gn_ctrl_StockSameNumber){
			continue;
		}*/

		
	
		
	}


	return nSysResultNumTmp;

}

//此函数多余,应予精简
//float ExchangeFromAccountTrace(char * pReadFileName,char * pWriteResultName,char * pAccountFile,int nStartDate,int nEndDate,bool bUseAnaMoney)
float ExchangeFromAccountTrace(int nStartDate,int nEndDate,bool bUseAnaMoney)
{
	int i,j;
	char sResFileName[256];
	char buf1[256],sBuf[256];
	CString strShow;
	HWND hwnd;
	int nDayOrder1,nDayOrder2;

	float nMoneyUnit,nStartMoney,nMinMoney;
	int nInvestType,nMaxBuyNum;
	float nCurTotalMoney=0.0;


	//以下读入模拟帐户信息
	//ReadAccount();
	
	
	//sprintf(sResFileName,"%s_res.txt",pWriteResultName);
	strShow="Read Sys Result...";
	SysDisplayMsg(strShow,false);
	Sleep(1000);
	
/*	ReadSysResult(pReadFileName,false,0);//nStartDate);  //DDD 2009 yjy 先关闭读文件功能

	

	for(i=0;i<nSysResultNum;i++){
		SysResult[i].bMask=false;	}

	strShow="Test Exchange New...";
	SysDisplayMsg(strShow,false);
	
	*/
	nCurTotalMoney=TestExchangeNew_AcountTrace(
		gScene_Exchange.nInvestType,
		gScene_Exchange.nStartMoney,
		gScene_Exchange.nMinMoney,
		gScene_Exchange.nMoneyUnit,
		gScene_Exchange.nMaxBuyNum,
		true,
		nStartDate,
		nEndDate); //EEE
	
	ReadAccount();
	g_nCurUseAccount_Vir=0;


	strShow.Format("仿真开始日期:%d,当前日期:%d",nStartDate,nEndDate);
	SysDisplayResult(strShow,true);
	
	ClearResultScreen();
	ClearResultScreen_Vir();	
	
	

	ReportMethodProfit_AfterExchange(nStartDate,nEndDate,
		nCurTotalMoney/gScene_Exchange.nStartMoney,
		gScene_Exchange.nMaxBuyNum,nCurTotalMoney);
	
	//ShowAccountToFile_Vir(pWriteResultName,"a",nEndDate);
	
	WritePrivateProfileString("System_Buffer", "Method_Good",g_sRemind, g_sSetupFile); 
	WritePrivateProfileString("System_Buffer", "Method_Bad",g_sWarning, g_sSetupFile); 


	ShowLastCalcInfo();
	ShowAccount();	
	g_nMoneyUse_Vir=0.0;
	return nCurTotalMoney;// g_nMoneyUse_Vir;
	
}



void ReportMethodProfit_BeforeExchange(int nStartDate)
{
	
	
	char buff[512];
	
	
	int i,j,m;


//	memset(rSellRule,0,RULE_MAX*sizeof(struct TSellRule));
	
	//fp=fopen("comm\\ex.log","a+");
	//if(pFileName==NULL)return;
	//fp=fopen(pFileName,"a+");
	//fprintf(fp,"\n\n");
	

	int nPlus,nMinus;
	int nPlus_real,nMinus_real;
	float nProfitPlus,nProfitMinus;
	float nProfitPlus_real,nProfitMinus_real;
	//float nAverProfit=0.0,nTotalProfit=0.0,nAverProfit1=0.0;
	int nTotal,nTotal_real;

	

	//int nMaxNum=0;
	
	//float nValueHistory[256],nValueHistory1[256];;
	
	//nAverProfit=GetSlideAver(SysResult[j].profitrange*SysResult[j].money_ratio,nValueHistory,nSpan);	
	
	//for(i=0;i<256;i++)nValueHistory[i]=-10000.0;




		nPlus=0,nMinus=0;
		nPlus_real=0,nMinus_real=0;
		nProfitPlus=0.0,nProfitMinus=0.0;
		nProfitPlus_real=0.0,nProfitMinus_real=0.0;


		char buf[1024],buf1[1024];
		
		int nPrevDay=0;
		float nPrevProfit=0.0;

		for(j=0;j<g_nAccountTraceNum;j++){
			if(gAccountTrace[j].day<nStartDate)continue;
			if(gAccountTrace[j].day!=nPrevDay){
					nPrevDay=gAccountTrace[j].day;
					nPrevProfit=(nProfitPlus+nProfitMinus)/nTotal;
					//gAccountTrace[j].prev_profit=nPrevProfit;
			}
			gAccountTrace[j].prev_profit=nPrevProfit;

			if(gAccountTrace[j].profitrange>0.0&&gAccountTrace[j].day_mode_rank<4){
				nPlus++;
				nProfitPlus+=gAccountTrace[j].profitrange;
			}
			if(gAccountTrace[j].profitrange<=0.0&&gAccountTrace[j].day_mode_rank<4){
				nMinus++;
				nProfitMinus+=gAccountTrace[j].profitrange;
			}
			nTotal=nPlus+nMinus;
			
			
				
	}
	
	

	
	
}

char sMonthBuffer[8096 * 8];
void ReportMethodProfit_AfterExchange(int nStartDate,int nEndDate,float nMoneyTimes,int nMaxBuyNum,float nTotalMoney)
{
	
	
	char buff[512];
	char buf1[4096];
	int i,j,m;
	int nTotalDays,nTotalDays1;
	float nMonths;
	float nMonthAmount;
	float nDayAmount;
	
//	memset(rSellRule,0,RULE_MAX*sizeof(struct TSellRule));
	
	//fp=fopen("comm\\ex.log","a+");
	//if(pFileName==NULL)return;
	//fp=fopen(pFileName,"a+");
	//fprintf(fp,"\n\n");
	

	int nPlus,nMinus;
	int nPlus_real,nMinus_real;
	float nProfitPlus,nProfitMinus;
	float nProfitPlus_real,nProfitMinus_real;
	//float nAverProfit=0.0,nTotalProfit=0.0,nAverProfit1=0.0;
	int nTotal,nTotal_real;
	float nMonthTimes1,nMonthTimes2;
	float nMoneyVerify;
	int nMaxBuyTimes,nRealBuyTimes;
	float nEverydayProfit[MAX_SELLGAP],nEverydayProfit_real[MAX_SELLGAP];
	float ret;
	int nTotal_real_nocount;
	int nTotalCapitalDays;
	
	


	nTotalCapitalDays=0;
	nStartDate=0;
	for(j=0;j<g_nAccountTraceNum;j++){
		
		if(	gAccountTrace[j].sold==false)continue;
		nStartDate=gAccountTrace[j].day;
		break;
	
	}

	//1.分析每月盈亏比例
	nTotalDays=GetIndexDateGap(nStartDate,nEndDate);
	nTotalDays1=GetCalendarDateGap(nStartDate,nEndDate);
	nMonths=(float)nTotalDays1/30;

	nMonthTimes1=pow(nMoneyTimes,1/nMonths);
	nMoneyVerify=pow(nMonthTimes1,nMonths);
	
	nMaxBuyTimes=nMaxBuyNum*(nTotalDays/gn_ctrl_MainStockGap);
	

	//int nMaxNum=0;
	
	//float nValueHistory[256],nValueHistory1[256];;
	
	//nAverProfit=GetSlideAver(SysResult[j].profitrange*SysResult[j].money_ratio,nValueHistory,nSpan);	
	
	//for(i=0;i<256;i++)nValueHistory[i]=-10000.0;

		float nPrevMonthMoney;
		float nTimesTotal,nTimesAver;
		int nNum;
		int nTotalPlus,nTotalMinus;
		float nPlusRate;
		int nWeekDay, year, month, day;
		
		nTimesTotal=0.0;
		nTimesAver=0.0;
		nNum=0;
		nTotalPlus=0;
		nTotalMinus=0;
		nTimesTotal=1;
		nTotal_real_nocount = 0;
		
		strcpy(afx_buf,"");

		nPrevMonthMoney=g_nMoneyRecord[0];
		for(i=0;i<g_nCalendarDays;i++){
			if(g_nDateRecord[i]<nStartDate)continue;

			year=g_nDateRecord[i]/10000;
			month=g_nDateRecord[i]/100%100;
			day=g_nDateRecord[i]%100;	

			nWeekDay=getWeekdayByYearday(year,month,day);
			//if(g_nDateRecord[i]%100==1||i==g_nCalendarDays-1){
			//if(g_nDateRecord[i]%100==1||i==g_nCalendarDays-1){
			if(nWeekDay==5){//2024
			

				nMonthTimes2=g_nMoneyRecord[i]/nPrevMonthMoney;
				if(nMonthTimes2>0.98)nTotalPlus++;
				else nTotalMinus++;

				nPrevMonthMoney=g_nMoneyRecord[i];
				//if(nMonthTimes2>0.98)sprintf(buff,"%d:%.2f ",g_nDateRecord[i],nMonthTimes2);
				//else sprintf(buff,"%d:%.2f ",g_nDateRecord[i],nMonthTimes2);
				sprintf(buff,"%d:%.2f %.2f ",g_nDateRecord[i],nMonthTimes2,g_nMoneyRecord[i]/10000);
				strcat(afx_buf,buff);//2024
				nTimesTotal*=nMonthTimes2;
				nNum++;
			}
		}
		
		ret=nTotalPlus+nTotalMinus;
		nTimesAver=pow(nTimesTotal,1/(float)(nTotalPlus+nTotalMinus));
		
		
		nPlusRate=(float)nTotalPlus/(nTotalPlus+nTotalMinus);
		sprintf(buff," 每周为上周%.3f倍 0.98计算的周胜率 %.2f",nTimesAver,nPlusRate);
		strcat(afx_buf,buff);
		
//2.分析个股盈亏比例
		nPlus=0,nMinus=0;
		nPlus_real=0,nMinus_real=0;
		nProfitPlus=0.0,nProfitMinus=0.0;
		nProfitPlus_real=0.0,nProfitMinus_real=0.0;

		for(i=0;i<MAX_SELLGAP;i++){
			nEverydayProfit[i]=0.0;
			nEverydayProfit_real[i]=0.0;
		}


		char buf[2048],namebuf[16];
		
		int nPrevDay=0;
		int nTotalOrderNum;
		float nPrevProfit=0.0;
		nRealBuyTimes=0;
		int nTsx;
		float nPriceTotal=0.0,nPriceAver=0.0;
		float nPriceTotal_real=0.0,nPriceAver_real=0.0,nPriceTotal_Tsx_real=0.0;
		float nPriceSellTotal_real=0.0,nPriceSellAver_real=0.0;
		float nSellLossTotal;

		nTsx=0;
		nSellLossTotal=0.0;
		nTotalOrderNum=0;

		for(j=0;j<g_nAccountTraceNum;j++){
			if(gAccountTrace[j].day<nStartDate)continue;

			gAccountTrace[j].prev_profit=nPrevProfit;
			nPriceTotal+=gAccountTrace[j].price;
			

			//if(gAccountTrace[j].profitrange>0.0&&gAccountTrace[j].day_mode_rank<4){
			for(i=0;i<MAX_SELLGAP;i++){
				nEverydayProfit[i]+=gAccountTrace[j].everydayprofit[i];
			}

			if(gAccountTrace[j].profitrange>0.0){
				nPlus++;
				nProfitPlus+=gAccountTrace[j].profitrange;
				
			}
			if(gAccountTrace[j].profitrange<=0.0){
			//if(gAccountTrace[j].profitrange<=0.0&&gAccountTrace[j].day_mode_rank<4){
				nMinus++;
				nProfitMinus+=gAccountTrace[j].profitrange;
			}
			nTotal=nPlus+nMinus;
			if(gAccountTrace[j].day!=nPrevDay){
					nPrevDay=gAccountTrace[j].day;
					nPrevProfit=(nProfitPlus+nProfitMinus)/nTotal;
			}
			if(gAccountTrace[j].sold==false&&gAccountTrace[j].order_num!=0)nTotalOrderNum+=gAccountTrace[j].order_num;
			//if(	gAccountTrace[j].sold==true&&gAccountTrace[j].buynum!=0){//&&SysResult[j].day_mode_rank<2
			//if(	gAccountTrace[j].buynum!=0){//&&SysResult[j].day_mode_rank<2
			if(	gAccountTrace[j].bBought!=0){//&&SysResult[j].day_mode_rank<2

				nTotalCapitalDays+=gAccountTrace[j].awayday;
				
				nSellLossTotal+=gAccountTrace[j].sell_loss;

				for(i=0;i<MAX_SELLGAP;i++){
					nEverydayProfit_real[i]+=gAccountTrace[j].everydayprofit[i];
				}
				nPriceTotal_real+=gAccountTrace[j].price;
				nPriceSellTotal_real+=gAccountTrace[j].sellprice;
				
				if(strcmp(GetStockSymbolName(gAccountTrace[j].code,namebuf),"TSX")==0){
					nPriceTotal_Tsx_real+=gAccountTrace[j].price;
					nTsx++;
				}
				nRealBuyTimes++;
				if(gAccountTrace[j].profitrange>0.0){
					nPlus_real++;
					nProfitPlus_real+=gAccountTrace[j].profitrange;
				}
				else{
					nMinus_real++;
					nProfitMinus_real+=gAccountTrace[j].profitrange;
				}
			}
			if(	gAccountTrace[j].sold==true&&gAccountTrace[j].buynum==0){
				nTotal_real_nocount++;
			}
				
	}
	
	
	

	nTotal_real=nPlus_real+nMinus_real;
	nTotal=nPlus+nMinus;
	
	char buf2[512*4],tmp[16];
	strcpy(buf2,"总体每天增益:");

	for(i=0;i<MAX_SELLGAP;i++){
		nEverydayProfit[i]/=nTotal;
		sprintf(tmp,"%6.3f ",nEverydayProfit[i]);
		strcat(buf2,tmp);
		
	}
	/*
	for(i=MAX_SELLGAP;i>0;i--){
		nEverydayProfit[i]-=nEverydayProfit[i-1];
		
		
	}
	for(i=0;i<MAX_SELLGAP;i++){
		
		sprintf(tmp,"%.3f ",nEverydayProfit[i]);
		strcat(buf2,tmp);
		
	}*/

	//if(nTotal_real>0&&nTsx>0){
	if(nTotal_real>0){
		strcat(buf2," 成交每天增益:");
		for(i=0;i<MAX_SELLGAP;i++){
			nEverydayProfit_real[i]/=nTotal_real;
			sprintf(tmp,"%6.3f ",nEverydayProfit_real[i]);
			strcat(buf2,tmp);
		
		}
		nPriceAver=nPriceTotal/nTotal;
		nPriceAver_real=nPriceTotal_real/nTotal_real;
		nPriceSellAver_real=nPriceSellTotal_real/nTotal_real;

	
		sprintf(buf,"总成交:%d 虚拟成交:%d 资金率:%.2f 盈利:%d 亏损:%d 盈利率:%.2f 盈利平均:%.3f 亏损平均:%.3f 平均利润:%.3f;;;"
			" 总只数:%d 盈利:%d 亏损:%d  盈利率:%.2f 盈利平均:%.3f 亏损平均:%.3f 平均利润:%.3f"
			" 总成交TSX=%d 占%.2f 总平均价:%.2f 成交均价:%.3f,卖出均价:%.3f,卖损均价:%.3f,参考利润:%.3f TSX 成交均价:%.2f",
			nTotal_real,nTotal_real_nocount,
			//(float)nRealBuyTimes/nMaxBuyTimes,
			(float)(nTotalCapitalDays+nTotalOrderNum)/(nTotalDays*nMaxBuyNum),
			nPlus_real,
			nMinus_real,
			(float)nPlus_real/nTotal_real,
			nProfitPlus_real/nPlus_real,
			nProfitMinus_real/nMinus_real,
			(nProfitPlus_real+nProfitMinus_real)/nTotal_real,
			nTotal,
			nPlus,
			nMinus,
			(float)nPlus/nTotal,
			nProfitPlus/nPlus,
			nProfitMinus/nMinus,
			(nProfitPlus+nProfitMinus)/nTotal,
			nTsx,
			(float)nTsx/nTotal_real,
			nPriceAver,
			nPriceAver_real,
			nPriceSellAver_real,
			nSellLossTotal/nTotal_real,
			(float)(nPriceSellAver_real-nPriceAver_real)/nPriceAver_real,
			(float)nPriceTotal_Tsx_real/nTsx);

		strcat(buf,buf2);
//		WritePrivateProfileString("System_Buffer", "Method_Effect",buf, g_sSetupFile); 
	}
	
	nMonthAmount=(float)nTotal_real/nMonths;
	nDayAmount=(float)nTotal_real/nTotalDays;
	sprintf(buf,"资金为原来 %.3f倍 天数:%d 每天成交:%.2f 共%.2f月 每月成交:%.2f 每月为上月:%.3f倍",
		nMoneyTimes,nTotalDays,nDayAmount,nMonths,nMonthAmount,nMonthTimes1);
	WritePrivateProfileString("System_Buffer", "Total_Effect",buf, g_sSetupFile);
	WritePrivateProfileString("System_Buffer", "Month_Effect",afx_buf, g_sSetupFile);
	

	//3.统计成交的大盈大亏的股票
	
	FILE * fp;
	char filename[128];
	float nOpenProfit,nOpenProfit_plus,nOpenProfit_minus,nOpenProfit_plus_real,nOpenProfit_minus_real;
	float nFirstDayProfit,nFirstDayProfit_plus,nFirstDayProfit_minus,nFirstDayProfit_plus_real,nFirstDayProfit_minus_real;
//	int nTotal;
	int nOpenTotal_Minus;
	int nOpenTotal_Minus_real;

	float ret1;
	//int nPlus_real,nMinus_real;
	float nOpen4,nMax4,nMin4,nClose4;
	float nOpen4_real,nMax4_real,nMin4_real,nClose4_real;
	
	//sprintf(filename,"%s\\SpecialTrade.txt",gs_RecordPath);
	//strcpy(gs_SpecialTrade);
	fp=fopen(gs_file_SpecialTrade,"w");

	nPlus_real=0;
	nMinus_real=0;
	nPlus=0;
	nMinus=0;
	nTotal=0;

	nOpenProfit=0.0;
	nOpenProfit_plus=0.0;
	nOpenProfit_minus=0.0;
	nOpenProfit_plus_real=0.0;
	nOpenProfit_minus_real=0.0;
	nOpenTotal_Minus=0;
	nOpenTotal_Minus_real=0;

	
	nFirstDayProfit=0.0;
	nFirstDayProfit_plus=0.0;
	nFirstDayProfit_minus=0.0;
	nFirstDayProfit_plus_real=0.0;
	nFirstDayProfit_minus_real=0.0;
	nOpen4=0.0;nMax4=0.0;nMin4=0.0;nClose4=0.0;
	nOpen4_real=0.0;nMax4_real=0.0;nMin4_real=0.0;nClose4_real=0.0;

	fprintf(fp,"当前日期：%d\n",nEndDate);
	float nBuyPriceAver,nSellPriceAver,nProfitAver;
	int nRegularBuy,nOppositeBuy;
	int nRealNum;
	int nOpenBuyTotal;
	nBuyPriceAver=0.0;
	nRegularBuy=0;
	nOppositeBuy=0;
	nOpenBuyTotal=0;
		
	nSellPriceAver=0.0;
	nProfitAver=0.0;
			
	nRealNum=0;
	char volumebuf[1284];
	float zje_plus,zje_minus;
	float nProfitGap1;

	nProfitGap1=0.0;
	zje_plus=0.0;
	zje_minus=0.0;
	int  nOrderNum1;
	nOrderNum1=0;
	char sExtraBuy[16];
	char sOpenBuy[16];
	char sSellDay[8];
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day==20201028){
			//	i=0;
			//}
			//if(gAccountTrace[j].day<nStartDate)continue;
			if(gAccountTrace[j].dayrank>10){
			//	continue;
			}
			if(	gAccountTrace[j].order_num!=0&&gAccountTrace[j].continuesell==0)nOrderNum1+=gAccountTrace[j].order_num;
			nTotal++;
			//if(gAccountTrace[j].profitrange>0.0)nPlus++;
			//else nMinus++;

			ret=(float)(gAccountTrace[j].price-gAccountTrace[j].original_price)/gAccountTrace[j].original_price;
			//ret=((float)gAccountTrace[j].first_close/1000-gAccountTrace[j].original_price)/gAccountTrace[j].original_price;
			nOpenProfit+=ret;
			if(ret<0.0001)nOpenTotal_Minus++;

			//ret1=gAccountTrace[j].everydayprofit[0];//-ret;
			ret1=((float)gAccountTrace[j].first_close/1000-gAccountTrace[j].original_price)/gAccountTrace[j].original_price;
			nFirstDayProfit+=ret1;

			gAccountTrace[j].firstday_profit=ret1;

			if(gAccountTrace[j].profitrange>gn_ctrl_ProfitBaseLine){
				nPlus++;
				nOpenProfit_plus+=ret;
				nFirstDayProfit_plus+=ret1;
			}
			if(gAccountTrace[j].profitrange<-gn_ctrl_ProfitBaseLine){
				nMinus++;
				nOpenProfit_minus+=ret;
				nFirstDayProfit_minus+=ret1;
			}
			nOpen4+=(float)(gAccountTrace[j].stock1[4].open-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
			nMax4+=(float)(gAccountTrace[j].stock1[4].max-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
			nMin4+=(float)(gAccountTrace[j].stock1[4].min-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
			nClose4+=(float)(gAccountTrace[j].stock1[4].close-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
				
			char awaybuf[16];
			char flagbuf[16];
			float zje,zje1;
			float nProfit1,nProfit2,nProfit3,nProfit4,nProfit5,nProfit6,nProfit7,nProfit8,nProfit9,nProfit10,nProfit11,nProfit12,nProfit13,nProfit14,nProfit15;
			float nMin1,nMin2,nMin3,nMin4,nMin5,nMin6,nMin7,nMin8,nMin9,nMin10,nMin11,nMin12,nMin13,nMin14,nMin15;
			/*char sExtraBuy[16];
			char sOpenBuy[16];
			char sSellDay[8];
			*/

			

			strcpy(awaybuf,"");
			strcpy(flagbuf,"");
			strcpy(volumebuf,"");

		
			nProfit1=0.0;
			nProfit2=0.0;
			nProfit3=0.0;
			nProfit4=0.0;
			nProfit5=0.0;
			nProfit6=0.0;
			nProfit7=0.0;
			nProfit8=0.0;
			nProfit9=0.0;
			nProfit10=0.0;
			nProfit11=0.0;
			nProfit12=0.0;
			nProfit13=0.0;
			nProfit14=0.0;
			nProfit15=0.0;
		
			nMin1=0.0;
			nMin2=0.0;
			nMin3=0.0;
			nMin4=0.0;
			nMin5=0.0;
			nMin6=0.0;
			nMin7=0.0;
			nMin8=0.0;
			nMin9=0.0;
			nMin10=0.0;
			nMin11=0.0;
			nMin12=0.0;
			nMin13=0.0;
			nMin14=0.0;
			nMin15=0.0;
		
			float nMinToBuy;
			nMinToBuy=0.0;
			for(i=2;i<gAccountTrace[j].sellgap;i++){

				ret=(float)(gAccountTrace[j].stock1[i].min-gAccountTrace[j].buyprice)/gAccountTrace[j].buyprice;
				if(ret<nMinToBuy)nMinToBuy=ret;

			}
		//	if(	gAccountTrace[j].sold==true&&gAccountTrace[j].buynum!=0){//&&SysResult[j].day_mode_rank<2
			//if(	gAccountTrace[j].buynum!=0&&gAccountTrace[j].first_min!=0){//&&SysResult[j].day_mode_rank<2
			//if(	gAccountTrace[j].buynum!=0&&gAccountTrace[j].stock1[0].min!=0){//&&SysResult[j].day_mode_rank<2
			if(	gAccountTrace[j].buynum!=10000&&gAccountTrace[j].sold==true){//20210711 !=0 before
			
			
				nRealNum++;
				if(ret<0.0001)nOpenTotal_Minus_real++;
				
				nOpen4_real+=(float)(gAccountTrace[j].stock1[4].open-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
				nMax4_real+=(float)(gAccountTrace[j].stock1[4].max-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
				nMin4_real+=(float)(gAccountTrace[j].stock1[4].min-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
				nClose4_real+=(float)(gAccountTrace[j].stock1[4].close-gAccountTrace[j].stock1[3].close)/gAccountTrace[j].stock1[3].close;
							
				if(gAccountTrace[j].price>0.0){
					nBuyPriceAver+=gAccountTrace[j].price;
					nSellPriceAver+=gAccountTrace[j].sellprice;
					nRegularBuy++;
	
				}
				else {
					nBuyPriceAver+= -gAccountTrace[j].sellprice;
					nSellPriceAver+= -gAccountTrace[j].price;
					nOppositeBuy++;
				}
				nProfitAver+=gAccountTrace[j].profitrange;
				nProfitGap1+=MyAbs(gAccountTrace[j].profitrange);
					//(float)(gAccountTrace[j].sellprice-gAccountTrace[j].price)/gAccountTrace[j].price;

				ret=(float)gAccountTrace[j].buynum/gAccountTrace[j].volume;
				sprintf(volumebuf,"%I64d/%d=%6.4f",gAccountTrace[j].buynum,gAccountTrace[j].volume,ret);
				//zje=(gAccountTrace[j].price*gAccountTrace[j].volume)/10000;
				//zje1=(gAccountTrace[j].price*gAccountTrace[j].buynum)/10000;
				zje=gAccountTrace[j].value/10000;
				
				
				if(gAccountTrace[j].stock1[0].close!=0){
					nProfit1=((float)(gAccountTrace[j].stock1[0].close-gAccountTrace[j].stock1[0].close))/MyAbs(gAccountTrace[j].stock1[0].close);
					nMin1=((float)(gAccountTrace[j].stock1[0].min-gAccountTrace[j].stock1[0].close))/MyAbs(gAccountTrace[j].stock1[0].close);
				}
				if(gAccountTrace[j].stock1[1].close!=0){
					nProfit2=((float)(gAccountTrace[j].stock1[2].close-gAccountTrace[j].stock1[1].close))/MyAbs(gAccountTrace[j].stock1[1].close);
					nMin2=((float)(gAccountTrace[j].stock1[2].min-gAccountTrace[j].stock1[1].close))/MyAbs(gAccountTrace[j].stock1[1].close);
				}
				if(gAccountTrace[j].stock1[2].close!=0){
					nProfit3=((float)(gAccountTrace[j].stock1[3].close-gAccountTrace[j].stock1[2].close))/MyAbs(gAccountTrace[j].stock1[2].close);
					nMin3=((float)(gAccountTrace[j].stock1[3].min-gAccountTrace[j].stock1[2].close))/MyAbs(gAccountTrace[j].stock1[2].close);
				}
				if(gAccountTrace[j].stock1[3].close!=0){
					nProfit4=((float)(gAccountTrace[j].stock1[4].close-gAccountTrace[j].stock1[3].close))/MyAbs(gAccountTrace[j].stock1[3].close);
					nMin4=((float)(gAccountTrace[j].stock1[4].min-gAccountTrace[j].stock1[3].close))/MyAbs(gAccountTrace[j].stock1[3].close);
				}
				if(gAccountTrace[j].stock1[4].close!=0){
					nProfit5=((float)(gAccountTrace[j].stock1[5].close-gAccountTrace[j].stock1[4].close))/MyAbs(gAccountTrace[j].stock1[4].close);
					nMin5=((float)(gAccountTrace[j].stock1[5].min-gAccountTrace[j].stock1[4].close))/MyAbs(gAccountTrace[j].stock1[4].close);
				}
				if(gAccountTrace[j].stock1[5].close!=0){
					nProfit6=((float)(gAccountTrace[j].stock1[6].close-gAccountTrace[j].stock1[5].close))/MyAbs(gAccountTrace[j].stock1[5].close);
					nMin6=((float)(gAccountTrace[j].stock1[6].min-gAccountTrace[j].stock1[5].close))/MyAbs(gAccountTrace[j].stock1[5].close);
				}
				

				if(gAccountTrace[j].stock1[6].close!=0){
					nProfit7=((float)(gAccountTrace[j].stock1[7].close-gAccountTrace[j].stock1[6].close))/MyAbs(gAccountTrace[j].stock1[6].close);
					nMin7=((float)(gAccountTrace[j].stock1[7].min-gAccountTrace[j].stock1[6].close))/MyAbs(gAccountTrace[j].stock1[6].close);
				}
				if(gAccountTrace[j].stock1[7].close!=0){
					nProfit8=((float)(gAccountTrace[j].stock1[8].close-gAccountTrace[j].stock1[7].close))/MyAbs(gAccountTrace[j].stock1[7].close);
					nMin8=((float)(gAccountTrace[j].stock1[8].min-gAccountTrace[j].stock1[7].close))/MyAbs(gAccountTrace[j].stock1[7].close);
				}
				if(gAccountTrace[j].stock1[8].close!=0){
					nProfit9=((float)(gAccountTrace[j].stock1[9].close-gAccountTrace[j].stock1[8].close))/MyAbs(gAccountTrace[j].stock1[8].close);
					nMin9=((float)(gAccountTrace[j].stock1[9].min-gAccountTrace[j].stock1[8].close))/MyAbs(gAccountTrace[j].stock1[8].close);
				}
				if(gAccountTrace[j].stock1[9].close!=0){
					nProfit10=((float)(gAccountTrace[j].stock1[10].close-gAccountTrace[j].stock1[9].close))/MyAbs(gAccountTrace[j].stock1[9].close);
					nMin10=((float)(gAccountTrace[j].stock1[10].min-gAccountTrace[j].stock1[9].close))/MyAbs(gAccountTrace[j].stock1[9].close);
				}
				if(gAccountTrace[j].stock1[10].close!=0){
					nProfit11=((float)(gAccountTrace[j].stock1[11].close-gAccountTrace[j].stock1[10].close))/MyAbs(gAccountTrace[j].stock1[10].close);
					nMin11=((float)(gAccountTrace[j].stock1[11].min-gAccountTrace[j].stock1[10].close))/MyAbs(gAccountTrace[j].stock1[10].close);
				}
				if(gAccountTrace[j].stock1[11].close!=0){
					nProfit12=((float)(gAccountTrace[j].stock1[12].close-gAccountTrace[j].stock1[11].close))/MyAbs(gAccountTrace[j].stock1[11].close);
					nMin12=((float)(gAccountTrace[j].stock1[12].min-gAccountTrace[j].stock1[11].close))/MyAbs(gAccountTrace[j].stock1[11].close);
				}
				

				if(gAccountTrace[j].stock1[12].close!=0){
					nProfit13=((float)(gAccountTrace[j].stock1[13].close-gAccountTrace[j].stock1[12].close))/MyAbs(gAccountTrace[j].stock1[12].close);
					nMin13=((float)(gAccountTrace[j].stock1[13].min-gAccountTrace[j].stock1[12].close))/MyAbs(gAccountTrace[j].stock1[12].close);
				}
				if(gAccountTrace[j].stock1[13].close!=0){
					nProfit14=((float)(gAccountTrace[j].stock1[14].close-gAccountTrace[j].stock1[13].close))/MyAbs(gAccountTrace[j].stock1[13].close);
					nMin14=((float)(gAccountTrace[j].stock1[14].min-gAccountTrace[j].stock1[13].close))/MyAbs(gAccountTrace[j].stock1[13].close);
				}
				if(gAccountTrace[j].stock1[14].close!=0){
					nProfit15=((float)(gAccountTrace[j].stock1[15].close-gAccountTrace[j].stock1[14].close))/MyAbs(gAccountTrace[j].stock1[14].close);
					nMin15=((float)(gAccountTrace[j].stock1[15].min-gAccountTrace[j].stock1[14].close))/MyAbs(gAccountTrace[j].stock1[14].close);
				}
			


				
				//nSecondDayProfit=(float)(gAccountTrace[j].second_close-gAccountTrace[j].first_close)/gAccountTrace[j].first_close;
				//nThirdDayProfit=(float)(gAccountTrace[j].third_close-gAccountTrace[j].second_close)/gAccountTrace[j].second_close;

				//if(gAccountTrace[j].awayday!=6)
				sprintf(awaybuf,"天数: %d",gAccountTrace[j].awayday);
				
				if(gAccountTrace[j].buy_times==1)strcpy(sExtraBuy,"*");
				else if(gAccountTrace[j].buy_times==2)strcpy(sExtraBuy,"D");
				else strcpy(sExtraBuy,"T");
				if(gAccountTrace[j].bOpenBuy==true){
					strcpy(sOpenBuy,"Op");
					nOpenBuyTotal++;
				}
				else strcpy(sOpenBuy,"..");

				char realcode[32];
				sscanf(gAccountTrace[j].code,"%s",realcode);

				if(strstr(gAccountTrace[j].code,"OSTK")!=NULL&&gAccountTrace[j].day==20201022){
					i=0;
				}
				if(gAccountTrace[j].sellday==0)strcpy(sSellDay,"N");
				else strcpy(sSellDay,"S");

				if(gAccountTrace[j].profitrange>gn_ctrl_ProfitBaseLine){
					//sprintf(awaybuf,"天数: %d",gAccountTrace[j].awayday);
				
					//sprintf(volumebuf,"%I64d %f",gAccountTrace[j].buynum,ret);
					strcpy(flagbuf,"+");
					nPlus_real++;
					nOpenProfit_plus_real+=ret;
					nFirstDayProfit_plus_real+=ret1;
					ret=gAccountTrace[j].value/10000;
					if(ret>200.00)ret=200.0;
					zje_plus+=ret;//gAccountTrace[j].value/10000;12345
					//nProfitPlus_real+=gAccountTrace[j].profitrange;
					//if(nMin1<-0.18||nMin2<-0.18||nMin3<-0.18||nMin4<-0.18||nMin5<-0.18||nMin6<-0.18)
					
				
					//fprintf(fp,"%d(%04d) %03d %2s %1s %2s %24s 昨天:%7.2f %6.3f 买入点1:%.3f [第一天开盘:%7.2f 最低:%7.2f 最高:%7.2f 买入:%7.2f 次数:%d 收盘:%7.2f 日1:%5.2f %5.2f 日2:%5.2f %5.2f 日3:%5.2f %5.2f 日4:%5.2f %5.2f 日5:%5.2f %5.2f 日6:%5.2f %5.2f 日7:%5.2f %5.2f 日8:%5.2f %5.2f 日9:%5.2f %5.2f 日10:%5.2f %5.2f 日11:%5.2f %5.2f 日12:%5.2f %5.2f 日13:%5.2f %5.2f 日14:%5.2f %5.2f 日15:%5.2f %5.2f 卖出次日最高:%7.2f] 最终卖出%7.2f 日期%d %6.3f %s %s 量比:%s 总额:%.2f mainpara:%.3f se:%.3f MinToBuy:%.3f\n",
					fprintf(fp,"%d(%04d) %03d %2s %1s %2s %24s 今天:%7.2f %6.3f 买入点1:%7.2f [今日收盘:%7.2f 第2天Open:%7.2f 第2天Min:%7.2f 次数:%d 收盘:%7.2f] 历史每天波动性:%6.4f 年化率:%6.2f 波段率:%6.3f 单向买入价格:%7.2f 最终卖出%7.2f 日期%d %6.3f %s %s 量比:%s 总额:%.2f mainpara:%.3f se:%.3f MinToBuy:%.3f\n",
					
						gAccountTrace[j].day,
						nRealNum,
						gAccountTrace[j].mode,sSellDay,
						sExtraBuy,
						sOpenBuy,
						realcode,//gAccountTrace[j].code,
						gAccountTrace[j].original_price,
						gAccountTrace[j].todayprofit,
						gAccountTrace[j].price,
						(float)gAccountTrace[j].stock1[0].close/1000,
						(float)gAccountTrace[j].stock1[1].open/1000,
						(float)(gAccountTrace[j].stock1[1].min)/1000,
						
					
						gAccountTrace[j].buy_times,
						(float)gAccountTrace[j].stock1[0].close/1000,
						gAccountTrace[j].history_volatility,
						gAccountTrace[j].history_volatility*16*100,
						gAccountTrace[j].buy_factor,
						gAccountTrace[j].option_price,
						
						/*nProfit1,nMin1,
						nProfit2,nMin2,
						nProfit3,nMin3,
						nProfit4,nMin4,
						nProfit5,nMin5,
						nProfit6,nMin6,
						nProfit7,nMin7,
						nProfit8,nMin8,
						nProfit9,nMin9,
						nProfit10,nMin10,
						nProfit11,nMin11,
						nProfit12,nMin12,
						nProfit13,nMin13,
						nProfit14,nMin14,
						nProfit15,nMin15,
						
						(float)gAccountTrace[j].stock1[15].close/1000,*/
						gAccountTrace[j].sellprice,
						gAccountTrace[j].sellday,
				//		gAccountTrace[j].sell_loss,
						gAccountTrace[j].profitrange,
						flagbuf,
						awaybuf,
						volumebuf,
						zje,
						gAccountTrace[j].main_para,
						gAccountTrace[j].second_para,
						nMinToBuy);

				}
				else if(gAccountTrace[j].profitrange<-gn_ctrl_ProfitBaseLine){

					strcpy(flagbuf,"-");
					//sprintf(awaybuf,"天数: %d",gAccountTrace[j].awayday);
					nMinus_real++;
					nOpenProfit_minus_real+=ret;
					nFirstDayProfit_minus_real+=ret1;
					ret=gAccountTrace[j].value/10000;
					if(ret>200.00)ret=200.0;
					zje_minus+=ret;//gAccountTrace[j].value/10000;
					//zje_minus+=gAccountTrace[j].value/10000;
					//nProfitMinus_real+=gAccountTrace[j].profitrange;

				

				//fprintf(fp,"\n%d(%04d) %03d %2s %1s %2s %24s 昨天:%7.2f %6.3f 买入点2:%.3f [第一天开盘:%7.2f 最低:%7.2f 最高:%7.2f 买入:%7.2f 次数:%d 收盘:%7.2f 日1:%5.2f %5.2f 日2:%5.2f %5.2f 日3:%5.2f %5.2f 日4:%5.2f %5.2f 日5:%5.2f %5.2f 日6:%5.2f %5.2f 日7:%5.2f %5.2f 日8:%5.2f %5.2f 日9:%5.2f %5.2f 日10:%5.2f %5.2f 日11:%5.2f %5.2f 日12:%5.2f %5.2f 日13:%5.2f %5.2f 日14:%5.2f %5.2f 日15:%5.2f %5.2f 卖出次日最高:%7.2f] 最终卖出%7.2f 日期%d %6.3f %s %s 量比:%s 总额:%.2f mainpara:%.3f se:%.3f MinToBuy:%.3f\n",
					fprintf(fp,"\n%d(%04d) %03d %2s %1s %2s %24s 今天:%7.2f %6.3f 买入点2:%7.2f [今日收盘:%7.2f 第2天Open:%7.2f 第2天Min:%7.2f 次数:%d 收盘:%7.2f] 历史每天波动性:%6.4f 年化率:%6.2f 波段率:%6.3f 单向买入价格:%7.2f 最终卖出%7.2f 日期%d %6.3f %s %s 量比:%s 总额:%.2f mainpara:%.3f se:%.3f MinToBuy:%.3f\n",
						gAccountTrace[j].day,
						nRealNum,
						gAccountTrace[j].mode,
						sSellDay,
						sExtraBuy,
						sOpenBuy,
						realcode,//gAccountTrace[j].code,
						gAccountTrace[j].original_price,
						gAccountTrace[j].todayprofit,
						gAccountTrace[j].price,
						
						(float)gAccountTrace[j].stock1[0].close/1000,
						(float)(gAccountTrace[j].stock1[1].open)/1000,
						(float)(gAccountTrace[j].stock1[1].min)/1000,
						
						
						gAccountTrace[j].buy_times,
						(float)gAccountTrace[j].stock1[0].close/1000,
						gAccountTrace[j].history_volatility,
						gAccountTrace[j].history_volatility*16*100,
						gAccountTrace[j].buy_factor,
						gAccountTrace[j].option_price,

						//(float)gAccountTrace[j].stock1[0].close/1000,//gAccountTrace[j].price,
						/*nProfit1,nMin1,
						nProfit2,nMin2,
						nProfit3,nMin3,
						nProfit4,nMin4,
						nProfit5,nMin5,
						nProfit6,nMin6,
						nProfit7,nMin7,
						nProfit8,nMin8,
						nProfit9,nMin9,
						nProfit10,nMin10,
						nProfit11,nMin11,
						nProfit12,nMin12,
						nProfit13,nMin13,
						nProfit14,nMin14,
						nProfit15,nMin15,
						(float)gAccountTrace[j].stock1[15].close/1000,*/
						gAccountTrace[j].sellprice,
						gAccountTrace[j].sellday,
				//		gAccountTrace[j].sell_loss,
						gAccountTrace[j].profitrange,
						flagbuf,
						awaybuf,
						volumebuf,
						
						zje,
						gAccountTrace[j].main_para,
						gAccountTrace[j].second_para,
						nMinToBuy);

				}
			}
			
				
	}
	float nRatio;
	
	
	if(nRealNum!=0){
				nRatio=(float)nRegularBuy/(nRegularBuy+nOppositeBuy);
				nBuyPriceAver/=nRealNum;
				nSellPriceAver/=nRealNum;
				nProfitAver/=nRealNum;
				nProfitGap1/=nRealNum;
				

				fprintf(fp,"\n总只数:%d 总买入平均:%.3f 总卖出平均:%.3f 做多次数:%d 做空次数:%d 做多比例:%.2f 低开买入次数:%d 低开比例:%.3f 参考利润(由于高价格在里面权大失真):%.3f 利润平均波动率:%.3f, 实际利润:%.3f \n",
				nRealNum,nBuyPriceAver,nSellPriceAver,nRegularBuy,nOppositeBuy,nRatio,nOpenBuyTotal,(float)nOpenBuyTotal/nRealNum,(nSellPriceAver-nBuyPriceAver)/nBuyPriceAver,nProfitGap1,nProfitAver);
	}
	
	
	
	fprintf(fp,"\n总(前10)开盘升值=%.3f 低开比例:%.2f 总第一天盈利=%.3f; \n所有:%d 大赢=%d,大亏=%d,大盈率=%.3f 大亏率=%.3f; \n"
		"总大盈开盘升值=%.3f,总大亏开盘升值=%.3f,总第一天大盈盈利=%.3f,总第一天大亏盈利=%.3f\n"
		"第四天:Open=%.3f,Max==%.3f,Min=%.3f,Close=%.3f\n\n",
		nOpenProfit/nTotal,
		(float)nOpenTotal_Minus/nTotal,
		nFirstDayProfit/nTotal,nTotal,
		nPlus,nMinus,
		(float)nPlus/nTotal,
		(float)nMinus/nTotal,
		nOpenProfit_plus/nPlus,
		nOpenProfit_minus/nMinus,
		nFirstDayProfit_plus/nPlus,
		nFirstDayProfit_minus/nMinus,
		nOpen4/nTotal,
		nMax4/nTotal,
		nMin4/nTotal,
		nClose4/nTotal
);

	fprintf(fp,"\n成交:%d 低开比例:%.2f 利润基线:+/-%.2f%%-> 大赢=%d,大亏=%d,大盈率=%.3f 大亏率=%.3f;\n"
		"大盈平均成交量=%.3f,大亏平均成交量=%.3f,"
		"大盈开盘升值=%.3f,大亏开盘升值=%.3f,第一天大盈盈利=%.3f,第一天大亏盈利=%.3f \n"
		"第四天:Open=%.3f,Max==%.3f,Min=%.3f,Close=%.3f\n\n",
		nTotal_real,(float)nOpenTotal_Minus_real/nTotal_real,
		gn_ctrl_ProfitBaseLine,
		nPlus_real,nMinus_real,
		(float)nPlus_real/nTotal_real,
		(float)nMinus_real/nTotal_real,
		zje_plus/nPlus_real,
		zje_minus/nMinus_real,

		nOpenProfit_plus_real/nPlus_real,
		nOpenProfit_minus_real/nMinus_real,
		nFirstDayProfit_plus_real/nPlus_real,
		nFirstDayProfit_minus_real/nMinus_real,
		nOpen4_real/nTotal_real,
		nMax4_real/nTotal_real,
		nMin4_real/nTotal_real,
		nClose4_real/nTotal_real

		);

	float nCalcRank;
	float nDayRatio,nAverGap;
	int nTotalGap,nTotal1;
	nTotalGap=0;
	nTotal1=0;
	int nRulePos;

	
	for(i=0;i<RULE_MAX;i++){
		if(gScene_SellRule[i].buygrade!=10000){
			nTotalGap+=gScene_SellRule[i].sellgap;
			nTotal1++;
			nRulePos=i;
		}
		
		
	}
	nAverGap=(float)nTotalGap/nTotal1;
	nDayRatio=(float)(4.0/nAverGap);
	if(gb_ctrl_UseGapFactor==0){	
		nDayRatio=1.0;
	}
	if(nTotal1==1){//针对只有新方法的情况
//		nProfitAver=gScene_SellRule[nRulePos].last_profit;
	}
	
	nCalcRank=((float)nPlus_real/nTotal_real)*nProfitAver*((float)nTotal_real/nOrderNum1)*nDayRatio;
	fprintf(fp,"\n全程分析->Win:%5.3f %3d/%3d(Order:%d) Profit:%5.3f Exchange:%5.3f DayRatio:%4.2f W*E*P*D:%7.5f\n",
		(float)nPlus_real/nTotal_real,nPlus_real,nTotal_real,nOrderNum1,
		nProfitAver,(float)nTotal_real/nOrderNum1,nDayRatio,
		nCalcRank);

	


//统计利润与买入次数的关系
	float nProfit_1,nProfit_2;
	int nNum_1,nNum_2;
	int nOrderNum;
	float nMoney_Profit;
	float nMoneyTotal,nMoneyTransFee,nMoneySellLoss;
	int nTotalTrade;
	float nTodayProfit;
	

	nProfit_1=0.0;
	nProfit_2=0.0;
	nNum_1=0;
	nNum_2=0;
	nOrderNum=0;
	nMoney_Profit=0.0;
	nTodayProfit=0.0;
	
	int nSecondTimes;
	nSecondTimes=0;


	nMoneyTotal=0.0;
	nMoneyTransFee=0.0;
	nMoneySellLoss=0.0;
	for(j=0;j<g_nAccountTraceNum;j++){
		
		if(	gAccountTrace[j].order_num!=0&&gAccountTrace[j].continuesell==0)nOrderNum+=gAccountTrace[j].order_num;
		if(	gAccountTrace[j].sold==false)continue;
		nMoney_Profit+=gAccountTrace[j].profit;
		nMoneyTotal+=MyAbs(gAccountTrace[j].buymoney);
		nMoneyTransFee+=gAccountTrace[j].trans_fee;
		nMoneySellLoss+=gAccountTrace[j].sell_loss_money;
		nTodayProfit+=gAccountTrace[j].todayprofit;
		
		
		
		if(gAccountTrace[j].buy_times==1){
		//if(gAccountTrace[j].firstday_profit>-0.15){
			nNum_1++;;
			nProfit_1+=gAccountTrace[j].profitrange;
				
		}
		else if(gAccountTrace[j].buy_times!=1){
		//if(gAccountTrace[j].firstday_profit<-0.15){
			nNum_2++;;
			nProfit_2+=gAccountTrace[j].profitrange;
				
		}
		else {
			j=0;
		}
		if(gAccountTrace[j].ok_sell_second_day==1){
			nSecondTimes++;
		}
				
	}
	
	if(nNum_1!=0)fprintf(fp,"\n一次买入情况:次数%d,总平均利润:%6.3f\n",nNum_1,nProfit_1/nNum_1);
	if(nNum_2!=0)fprintf(fp,"二次买入情况:次数%d,总平均利润:%6.3f\n",nNum_2,nProfit_2/nNum_2);
	nTotalTrade=nNum_1+nNum_2;
	

	if(nOrderNum!=0&&nTotalTrade!=0){
		nTodayProfit=nTodayProfit/nTotalTrade;
		
		fprintf(fp,"\n成交次数:%d 总下单次数:%d,天数:%d 每天下单:%.2f 总成功率:%6.2f 总佣金:%.2f "
			"平均每股用资金:%.3f 佣金:%.3f 卖损:%.3f,利润:%.3f 收盘当日降幅:%.3f 每千元利润:%.3f\n",
			nTotalTrade,nOrderNum,nTotalDays,(float)nOrderNum/nTotalDays,(float)nTotalTrade/nOrderNum,
			nMoneyTransFee,
			nMoneyTotal/nTotalTrade,
			nMoneyTransFee/nTotalTrade,
			nMoneySellLoss/nTotalTrade,
			nMoney_Profit/nTotalTrade,
			nTodayProfit,
			(nMoney_Profit/nMoneyTotal)*1000);
	}
		

	if(nSecondTimes!=0)fprintf(fp,"\n第二天如愿卖出次数:%d 占比例:%.3f\n",nSecondTimes,(float)nSecondTimes/(nNum_1+nNum_2));
	

	//以下统计月成交情况
	int nMonth;
	int nMonthNum;
	int nCurMonth;
	int nMonthLowNum;
	char sBuffer[256];

	
	int nTotalEx;

/*********************************************/
	fprintf(fp,"\n月可买股票情况(参考-0.09):\n");

	nMonth=0;
	nMonthNum=0;
	nCurMonth=0;
	nTotalEx=0;
	strcpy(sBuffer,"");
	strcpy(sMonthBuffer,"");
	nMonthLowNum=0;

	for(j=0;j<g_nAccountTraceNum;j++){
		if(	gAccountTrace[j].allow_buy_times!=0){
			nTotalEx++;
			nMonth=gAccountTrace[j].day/100;
			if(nMonth==201308){
				i=0;		
			}
			
			if(nMonth!=nCurMonth){
				
				

				//需要时打开if(strlen(sMonthBuffer)!=0)fprintf(fp,"%d:%3d/%3d %s\n",nCurMonth,nMonthNum,nMonthLowNum,sMonthBuffer);
				if(strlen(sMonthBuffer)!=0)fprintf(fp,"%d:%3d/%3d\n",nCurMonth,nMonthNum,nMonthLowNum);
			
			
				
				
				nCurMonth=nMonth;
				nMonthNum=1;
				ret=(float)(gAccountTrace[j].stock1[0].min-gAccountTrace[j].stock1[0].close)/MyAbs(gAccountTrace[j].stock1[0].close);
				if(ret<-0.09)nMonthLowNum=1;
				else nMonthLowNum=0;
				sprintf(sMonthBuffer,"%3d:%.3f ",gAccountTrace[j].mode,ret);
				
				
			}
			else {
				nMonthNum++;
				
				ret=(float)(gAccountTrace[j].stock1[0].min-gAccountTrace[j].stock1[0].close)/MyAbs(gAccountTrace[j].stock1[0].close);
				if(ret<-0.09)nMonthLowNum++;
				sprintf(sBuffer,"%3d:%.3f ",gAccountTrace[j].mode,ret);
				strcat(sMonthBuffer,sBuffer);
				
				
			}
			
		}
	}
	fprintf(fp,"Total Read=%d\n",nTotalEx);



/****************************************************/

fprintf(fp,"\n月可买股票情况(参考-0.06):\n");

	nMonth=0;
	nMonthNum=0;
	nCurMonth=0;
	nTotalEx=0;
	strcpy(sBuffer,"");
	strcpy(sMonthBuffer,"");
	nMonthLowNum=0;

	for(j=0;j<g_nAccountTraceNum;j++){
		if(	gAccountTrace[j].allow_buy_times!=0){
			nTotalEx++;
			nMonth=gAccountTrace[j].day/100;
			if(nMonth==201308){
				i=0;		
			}
			
			if(nMonth!=nCurMonth){
				
				//if(nCurMonth!=0)sprintf(sMonthBuffer,"%d:%3d ",nCurMonth,nMonthNum);
				//for(i=0;i<nMonthNum;i++){
				//	strcat(sBuffer,"*");
				//}
				
				//if(strlen(sMonthBuffer)!=0)fprintf(fp,"%d:%3d/%3d %s\n",nCurMonth,nMonthNum,nMonthLowNum,sMonthBuffer);
				if(strlen(sMonthBuffer)!=0)fprintf(fp,"%d:%3d/%3d\n",nCurMonth,nMonthNum,nMonthLowNum);
				
				
				
				nCurMonth=nMonth;
				nMonthNum=1;
				ret=(float)(gAccountTrace[j].stock1[0].min-gAccountTrace[j].stock1[0].close)/gAccountTrace[j].stock1[0].close;
				if(ret<-0.06)nMonthLowNum=1;
				else nMonthLowNum=0;
				sprintf(sMonthBuffer,"%3d:%.3f ",gAccountTrace[j].mode,ret);
				//strcpy(sMonthBuffer,"*"); //可替换上一句
				
			}
			else {
				nMonthNum++;
				
				ret=(float)(gAccountTrace[j].stock1[0].min-gAccountTrace[j].stock1[0].close)/gAccountTrace[j].stock1[0].close;
				if(ret<-0.06)nMonthLowNum++;
				sprintf(sBuffer,"%3d:%.3f ",gAccountTrace[j].mode,ret);
				strcat(sMonthBuffer,sBuffer);
				//strcat(sMonthBuffer,"*"); //可替换上一句
				
			}
			
		}
	}
	fprintf(fp,"Total Read=%d\n",nTotalEx);


	////////////////////
	fprintf(fp,"\n月信号程度:\n");

	int nTotalMonth;
	nMonth=0;
	nMonthNum=0;
	nCurMonth=0;
	nTotalEx=0;
	nTotalMonth=0;
	strcpy(sBuffer,"");
	strcpy(sMonthBuffer,"");

	for(j=0;j<g_nAccountTraceNum;j++){
		
			nTotalEx++;
			nMonth=gAccountTrace[j].day/100;
			if(nMonth==201604){
				i=0;		
			}
			
			if(nMonth!=nCurMonth){
				
				//if(nCurMonth!=0)sprintf(sMonthBuffer,"%d:%3d ",nCurMonth,nMonthNum);
				//for(i=0;i<nMonthNum;i++){
				//	strcat(sBuffer,"*");
				//}
				//if(strlen(sMonthBuffer)!=0)
				if(nCurMonth!=0)fprintf(fp,"%d:%3d %s\n",nCurMonth,nMonthNum,sMonthBuffer);
			
				//if(nCurMonth!=0)sprintf(sMonthBuffer,"%d:%3d ",nCurMonth,nMonthNum);
				strcpy(sMonthBuffer,"");
				//if(	gAccountTrace[j].profitrange>0.0)strcat(sMonthBuffer,"+");
				//else strcat(sMonthBuffer,"-");
				nCurMonth=nMonth;
				nMonthNum=1;
				nTotalMonth++;
				
			}
			else {
				nMonthNum++;
				//if(	gAccountTrace[j].profitrange>0.0)strcat(sMonthBuffer,"+");
				//else strcat(sMonthBuffer,"-");
			}
			if(nMonthNum>0&&nMonthNum%10==0)strcat(sMonthBuffer,"*");
			
		
	}
	//最后一个月的情况
	if(nCurMonth!=0)sprintf(sBuffer,"%d:%3d ",nCurMonth,nMonthNum);
	//for(i=0;i<nMonthNum;i++){
	//	strcat(sBuffer,"*");
	//}
	//if(strlen(sMonthBuffer)!=0)fprintf(fp,"%d:%3d %s\n",nCurMonth,nMonthNum,sMonthBuffer);
	if(nMonthNum!=0)fprintf(fp,"%d:%3d %s\n",nCurMonth,nMonthNum,sMonthBuffer);

	if(nTotalMonth!=0)fprintf(fp,"Month=%d Total Ex=%d,Ever=%.2f\n",
		nTotalMonth,nTotalEx,(float)nTotalEx/nTotalMonth);
	//fprintf(fp,"Final Money=%.2f\n",nTotalMoney)


/******************************************************/


	fprintf(fp,"\n月成交情况:\n");

	nMonth=0;
	nMonthNum=0;
	nCurMonth=0;
	nTotalEx=0;
	nTotalMonth=0;
	strcpy(sBuffer,"");
	strcpy(sMonthBuffer,"");

	for(j=0;j<g_nAccountTraceNum;j++){
		if(	gAccountTrace[j].sold==true&&gAccountTrace[j].buynum!=0){
			nTotalEx++;
			nMonth=gAccountTrace[j].day/100;
			if(nMonth==201308){
				i=0;		
			}
			
			if(nMonth!=nCurMonth){
				
				//if(nCurMonth!=0)sprintf(sMonthBuffer,"%d:%3d ",nCurMonth,nMonthNum);
				//for(i=0;i<nMonthNum;i++){
				//	strcat(sBuffer,"*");
				//}
				//if(strlen(sMonthBuffer)!=0)
				if(nCurMonth!=0)fprintf(fp,"%d:%3d %s\n",nCurMonth,nMonthNum,sMonthBuffer);
			
				//if(nCurMonth!=0)sprintf(sMonthBuffer,"%d:%3d ",nCurMonth,nMonthNum);
				strcpy(sMonthBuffer,"");
				if(	gAccountTrace[j].profitrange>0.0)strcat(sMonthBuffer,"+");
				else strcat(sMonthBuffer,"-");
				nCurMonth=nMonth;
				nMonthNum=1;
				nTotalMonth++;
				
			}
			else {
				nMonthNum++;
				if(	gAccountTrace[j].profitrange>0.0)strcat(sMonthBuffer,"+");
				else strcat(sMonthBuffer,"-");
			}
			
		}
	}
	//最后一个月的情况
	if(nCurMonth!=0)sprintf(sBuffer,"%d:%3d ",nCurMonth,nMonthNum);
	//for(i=0;i<nMonthNum;i++){
	//	strcat(sBuffer,"*");
	//}
	if(strlen(sMonthBuffer)!=0)fprintf(fp,"%d:%3d %s\n",nCurMonth,nMonthNum,sMonthBuffer);

	if(nTotalMonth!=0)fprintf(fp,"Month=%d Total Ex=%d,Ever=%.2f\n",
		nTotalMonth,nTotalEx,(float)nTotalEx/nTotalMonth);
	//fprintf(fp,"Total Ex=%d\n",nTotalEx);
	fprintf(fp,"Final Money=%.2f\n",nTotalMoney);

//////////////////

	fprintf(fp,"\n实际成交总体概率分布图:->\n");
	struct TMap{
		float range;
		int num;
		int day;
	}rMap[65];
	float nProfitGap=0.03;
	int nMaxNum=0;
	
	float nValueHistory[256],nValueHistory1[256];;
	
	//nAverProfit=GetSlideAver(SysResult[j].profitrange*SysResult[j].money_ratio,nValueHistory,nSpan);	
	
	for(i=0;i<256;i++)nValueHistory[i]=-10000.0;

	for(i=0;i<=64;i++){
		rMap[i].range=(i-32)*nProfitGap;
		rMap[i].num=0;
	}

	for(i=0;i<=64;i++){
		rMap[i].range=(i-32)*nProfitGap;
		rMap[i].num=0;
	}




		int nGap;
		

//		char buf[1024],buf1[1024];
		int nBaseLine=55;
	
		nMaxNum=0;
		for(j=0;j<g_nAccountTraceNum;j++){
			if(gAccountTrace[j].day<nStartDate)continue;
			if(	gAccountTrace[j].sold==true){//&&SysResult[j].day_mode_rank<2
			//	if(	j==j){//&&SysResult[j].day_mode_rank<2

				//if(SysResult[j].profitrange<0.05&&SysResult[j].profitrange>-0.05)continue;

				
				strcpy(buf,"");
				sprintf(buf1,"%8d%8s(%03d)%5.2f",gAccountTrace[j].day,gAccountTrace[j].name,gAccountTrace[j].mode,gAccountTrace[j].profitrange);
				PutMsg2DispBuf(buf,buf1,0,128);
				
				strcpy(buf1,"|");
				PutMsg2DispBuf(buf,buf1,nBaseLine,128);
				
				

				int nDistance;
				nDistance=gAccountTrace[j].profitrange/nProfitGap;
				//rMap[i].range=-0.5+0.02*i;
				if(nDistance+32>=64)nDistance=32; //2020
				rMap[nDistance+32].num++;
				if(rMap[nDistance+32].num>nMaxNum)nMaxNum=rMap[nDistance+32].num;
				
				
			
				//strcpy(buf1,"@");
				//nGap=nBaseLine+nAverProfit*100;
				//PutMsg2DispBuf(buf,buf1,nGap,128);


				


				//fprintf(fp,"%s\n",buf);
			}
		

		
		
	}
	
	//	return; //20231205
	int nK;
	int nDistanceAver;

	nDistanceAver=32+nProfitAver/nProfitGap;

	

	//nMaxNum=0;
	//for(i=0;i<=64;i++){
	//	if(rMap[i].num>nMaxNum)nMaxNum=rMap[i].num;
	//}
	nK=1+nMaxNum/50;

	for(i=0;i<=64;i++){
			
		strcpy(buf,"");
		sprintf(buf1,"%5.2f",rMap[i].range);
		nGap=15;
			
		PutMsg2DispBuf(buf,buf1,nGap,128);
		if(i==32){
			strcpy(buf1,"0.0***************************");
			PutMsg2DispBuf(buf,buf1,nGap,128);
		}
		if(i==nDistanceAver){
			sprintf(buf1,"Aver=%.2f----------------------------------------------------------------------------",nProfitAver);
			PutMsg2DispBuf(buf,buf1,nGap,128);
		}

		//nGap=nBaseLine+rMap[i].num*2*nk;//(rMap[i].num+nK-1)/nK;
		nGap=nBaseLine+(rMap[i].num)/nK;
		if(rMap[i].num==0)strcpy(buf1,"|");
		else {
			strcpy(buf1,"*");
			//nGap+=1;
		}
			
			
		PutMsg2DispBuf(buf,buf1,nGap,128);
		fprintf(fp,"%s\n",buf);

			
	}
	
	fprintf(fp,"\n");

////////////////////////////////////////////////
	///////////////////////////////////////
		
	

	nBaseLine=55;
	int nCurDay=0;
	//int nCurMonth=0
	int nMonth1;
	int nSpan;
	float nAverProfit,nAverProfit1;

	nAverProfit = 0.0;
	nAverProfit1 = 0.0;
	nSpan=3;
	
	fprintf(fp,"************** 实际成交Top2树林路径图 Span=%d ************\n\n",nSpan);
	
		
	if(g_nAccountTraceNum!=0){
		nCurDay=gAccountTrace[0].day;
		nCurMonth=gAccountTrace[0].day/100;
	}
	strcpy(buf,"");

	for(i=0;i<256;i++)nValueHistory[i]=-10000.0;		
	for(i=0;i<256;i++)nValueHistory1[i]=-10000.0;		

	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].day<nStartDate)continue;
		
		nMonth1=gAccountTrace[j].day/100;
		//if(	nMonth1!=nCurMonth){//到日期变化时才显示输出//&&SysResult[j].day_mode_rank<2
		if(gAccountTrace[j].day!=nCurDay){//到日期变化时才显示输出//&&SysResult[j].day_mode_rank<2

			sprintf(buf1,"%8d",nCurDay);
			//sprintf(buf1,"%6d",nCurMonth);
			PutMsg2DispBuf(buf,buf1,0,128);
				
			strcpy(buf1,"|");
			PutMsg2DispBuf(buf,buf1,nBaseLine,128);


			//strcpy(buf1,"1");
			//nGap=nBaseLine+nAverProfit*100;
			//PutMsg2DispBuf(buf,buf1,nGap,128);

			//strcpy(buf1,"!");
			//nGap=nBaseLine+nAverProfit1*100;
			//PutMsg2DispBuf(buf,buf1,nGap,128);

			
		//	if(strstr(buf,"=")!=NULL)
				fprintf(fp,"%s\n",buf);
			nCurDay=gAccountTrace[j].day;
			//nCurMonth=SysResult[j].day/100;
			strcpy(buf,"");
		}	
			
		nGap=nBaseLine+gAccountTrace[j].profitrange*100;
		if(nGap<0)nGap=0;
		strcpy(buf1,"");
		if(	gAccountTrace[j].sold==true)strcpy(buf1,"@");
		else if(gAccountTrace[j].dayrank<2)strcpy(buf1,".");
		PutMsg2DispBuf(buf,buf1,nGap,128);

		//注意:使用的是dayrank而非day_mode_rank
		if(gAccountTrace[j].dayrank<2)nAverProfit=GetSlideAver(gAccountTrace[j].profitrange,nValueHistory,nSpan);

		if(	gAccountTrace[j].sold==true)
			nAverProfit1=GetSlideAver(gAccountTrace[j].profitrange,nValueHistory1,nSpan);
	
				
	}				
	
	if(strlen(buf)!=0){
		sprintf(buf1,"%8d",nCurDay);
		//sprintf(buf1,"%6d",nCurMonth);
		PutMsg2DispBuf(buf,buf1,0,128);
				
		strcpy(buf1,"|");
		PutMsg2DispBuf(buf,buf1,nBaseLine,128);

		//strcpy(buf1,"1");
		//nGap=nBaseLine+nAverProfit*100;
		//PutMsg2DispBuf(buf,buf1,nGap,128);

		//strcpy(buf1,"!");
		//nGap=nBaseLine+nAverProfit1*100;
		//PutMsg2DispBuf(buf,buf1,nGap,128);


		//if(strstr(buf,"=")!=NULL)
			fprintf(fp,"%s\n",buf);

	}

	fprintf(fp,"!=%.3f 1=%.3f\n",nAverProfit1,nAverProfit);
		
		
//8888

	fprintf(fp,"************** 实际账目路径图 Span=%d ************\n\n",nSpan);
	
		
	if(g_nAccountTraceNum!=0){
		nCurDay=gAccountTrace[0].day;
		nCurMonth=gAccountTrace[0].day/100;
	}
	strcpy(buf,"");

	for(i=0;i<256;i++)nValueHistory[i]=-10000.0;		
	for(i=0;i<256;i++)nValueHistory1[i]=-10000.0;		


	int nDateOrder;
	int nTodayNum;
	int nTodayNum_plus;
	int nTodayNum_minus;
	int nTodayNum_newmode;
	int nTotalUnits;
	int nUseUnits;
	char sMode[16];
	int nNewMode;

	GetPrivateProfileString ("Scene_Method_New", "Priority", NULL, sMode, 80, 
                         g_sSetupFile);
	nNewMode=atoi(sMode);


	nTotalUnits=0;
	nUseUnits=0;
	//nTotalUnits=gScene_nSzzsIndexTotal*nMaxBuyNum;
	for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){
		
		nCurDay=gScene_SzzsIndex[nDateOrder].day;
		if(nCurDay<nStartDate)continue;
	//	if(nCurDay==20230214){
			//i=0;
	//	}
		nTotalUnits+=nMaxBuyNum;

		nTodayNum=0;
		nTodayNum_plus=0;	
		nTodayNum_minus=0;	
		nTodayNum_newmode=0;	
		strcpy(buf,"");

		for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue;
			//if(nCurDay>gAccountTrace[j].day&&nCurDay<=gAccountTrace[j].sellday&&gAccountTrace[j].buynum!=0&&
			//if(nCurDay>gAccountTrace[j].day&&nCurDay<=gAccountTrace[j].sellday&&gAccountTrace[j].buynum!=0&&
			if(gAccountTrace[j].day<nCurDay&&gAccountTrace[j].sellday>nCurDay&&gAccountTrace[j].buynum!=0){
				if(gAccountTrace[j].price>0.0&&gAccountTrace[j].mode!=nNewMode){
					nTodayNum_plus++;
				}
				if(gAccountTrace[j].price<0.0&&gAccountTrace[j].mode!=nNewMode){
					nTodayNum_minus++;
				}
				if(gAccountTrace[j].mode==nNewMode)nTodayNum_newmode++;
				//if(nCurDay==20180615)fprintf(fp,"%s %d %d %d\n",gAccountTrace[j].code,gAccountTrace[j].day,gAccountTrace[j].sellday,gAccountTrace[j].buynum);
			}


			if(nCurDay>gAccountTrace[j].day&&gAccountTrace[j].sellday==0&&gAccountTrace[j].buynum!=0){
				if(gAccountTrace[j].price>0.0&&gAccountTrace[j].mode!=nNewMode){
					nTodayNum_plus++;
				}
				if(gAccountTrace[j].price<0.0&&gAccountTrace[j].mode!=nNewMode){
					nTodayNum_minus++;
				}
				if(gAccountTrace[j].mode==nNewMode){
					nTodayNum_newmode++;
				}
				//if(nCurDay==20180615)fprintf(fp,"%s %d %d %d\n",gAccountTrace[j].code,gAccountTrace[j].day,gAccountTrace[j].sellday,gAccountTrace[j].buynum);
			}

			

		}

		nTodayNum=nTodayNum_plus+nTodayNum_minus+nTodayNum_newmode;	
		
		//nMonth1=gAccountTrace[j].day/100;
		sprintf(buf1,"%8d",nCurDay);
			//sprintf(buf1,"%6d",nCurMonth);
		PutMsg2DispBuf(buf,buf1,0,256);

		sprintf(buf1,"%03d",nTodayNum);
			//sprintf(buf1,"%6d",nCurMonth);
		PutMsg2DispBuf(buf,buf1,10,256);

		ret=(float)(gScene_SzzsIndex[nDateOrder].close-gScene_SzzsAver20[nDateOrder])/MyAbs(gScene_SzzsAver20[nDateOrder]);
		sprintf(buf1,"%7.3f",ret);
		PutMsg2DispBuf(buf,buf1,14,256);


		ret=(float)(gScene_SzzsIndex[nDateOrder].close-gScene_SzzsIndex[nDateOrder-1].close)/MyAbs(gScene_SzzsIndex[nDateOrder-1].close);
		sprintf(buf1,"%7.3f",ret);
		PutMsg2DispBuf(buf,buf1,22,256);

		if(gb_ctrl_UseSzzsDateRank==true){
			ret=nGetTotalSzzsMinusByDate(nCurDay);
			sprintf(buf1,"%0.3f",ret);
			PutMsg2DispBuf(buf,buf1,31,256);
		
		}
				
		strcpy(buf1,"|");
		PutMsg2DispBuf(buf,buf1,nBaseLine,256);


		for(i=0;i<nTodayNum_plus;i++){	
			nGap=nBaseLine+1+i;//gAccountTrace[j].profitrange*100;
			//if(nGap<0)nGap=0;

			strcpy(buf1,"@");
			PutMsg2DispBuf(buf,buf1,nGap,256);
		}
		
		for(i=0;i<nTodayNum_newmode;i++){	
			nGap=nBaseLine+1+nTodayNum_plus+i;//gAccountTrace[j].profitrange*100;
			//if(nGap<0)nGap=0;

			strcpy(buf1,"1");
			PutMsg2DispBuf(buf,buf1,nGap,256);
		}

		for(i=0;i<nTodayNum_minus;i++){	
			nGap=nBaseLine+1+nTodayNum_plus+nTodayNum_newmode+i;//gAccountTrace[j].profitrange*100;
			//if(nGap<0)nGap=0;

			strcpy(buf1,"0");
			PutMsg2DispBuf(buf,buf1,nGap,256);
		}

		strcpy(buf1,"*");
		nGap=nBaseLine+1+35+((gScene_SzzsIndex[nDateOrder].close-gScene_SzzsIndex[0].close)/1000)/50;
		PutMsg2DispBuf(buf,buf1,nGap,256);




		if(strlen(buf)!=0)fprintf(fp,"%s\n",buf);
		nUseUnits+=nTodayNum;
	
				
	}				
	
	fprintf(fp,"资金使用率=%.3f\n\n",(float)nUseUnits/nTotalUnits);

	int nNewNum;
	float nAvg;
	int nWinDirection;
	float nAver_today_aver20_3_profit;
	nNewNum=0;
	nAvg=0.0;
	nWinDirection=0;
	nAver_today_aver20_3_profit=0.0;
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue; //gAccountTrace[j].mode==nNewMode&&
			if(gAccountTrace[j].sold==1){
				fprintf(fp,"%d %03d %24s 今天:%7.2f %6.3f 买入价格:%7.2f [今日收盘:%7.2f 第2天Open:%7.2f 第2天Min:%7.2f 最终卖出%7.2f 日期%d %6.3f\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						gAccountTrace[j].original_price,
						gAccountTrace[j].todayprofit,
						gAccountTrace[j].price,
						//(float)gAccountTrace[j].first_open/1000,
						//(float)gAccountTrace[j].first_min/1000,
						(float)gAccountTrace[j].stock1[0].close/1000,
						(float)(gAccountTrace[j].stock1[1].open)/1000,
						(float)(gAccountTrace[j].stock1[1].min)/1000,
						
						//(float)gAccountTrace[j].first_close/1000,//gAccountTrace[j].price,
						

						gAccountTrace[j].sellprice,
						gAccountTrace[j].sellday,
						//gAccountTrace[j].sell_loss,
						gAccountTrace[j].profitrange
					
						);
				nNewNum++;
				if(MyAbs(gAccountTrace[j].sellprice)>MyAbs(gAccountTrace[j].price))nWinDirection++;
				nAvg+=gAccountTrace[j].profitrange;
				nAver_today_aver20_3_profit+=gAccountTrace[j].today_aver20_3_profit;

			}

	}
	if(nNewNum!=0)fprintf(fp,"总只数=%d, Aver Profitrange=%.2f,Aver Day6_Gap:%.2f 趋高只数:%d, 趋高比例:%.2f\n\n",
		nNewNum,nAvg/nNewNum,nAver_today_aver20_3_profit/nNewNum,nWinDirection,(float)nWinDirection/nNewNum);
	else fprintf(fp,"New Mode Total=0\n");
		
	float nRate1;
	float buycost;
	float buy_factor;
	float profitrange;
	char sProcess[64];
	char sCalcCost[64];
	float pricegap;
	float day1price;
	
	nRate1=0.059;
	fprintf(fp,"大赚%.2f的股票如下:\n",nRate1);
	char code_real_name[16];
	char sector[64];
	char codename[64];
	char industry[64];
    char market_cap[16];
	char * p1;


	nNewNum=0;
	nWinDirection=0;
	nAver_today_aver20_3_profit=0.0;
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue;
			if(gAccountTrace[j].sold==1&&gAccountTrace[j].profitrange>nRate1){
				GetRealCode(gAccountTrace[j].code,code_real_name);
				p1=GetCodeNameFromCompanyList(code_real_name,market_cap,codename,sector,industry);
				if(p1==NULL){
					strcpy(sector,"Unknown");
					strcpy(industry,"Unknown");
					strcpy(codename,"Unknown");
				}

				if(MyAbs(gAccountTrace[j].sellprice)>MyAbs(gAccountTrace[j].price))nWinDirection++;
				nAver_today_aver20_3_profit+=gAccountTrace[j].today_aver20_3_profit;
					

				
				day1price=MyAbs(gAccountTrace[j].stock1[0].close)/1000;
				//if(day1price>15.0){buy_factor=buy_factor_high;} //0.08
				//else buy_factor=buy_factor_low;


				buycost=day1price*gAccountTrace[j].buy_factor;
				pricegap=MyAbs(gAccountTrace[j].sellprice-day1price);
				if(buycost<0.01)profitrange=0.0; //说明数据有错20202020
				else{profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);	}
				//sprintf(sCalcCost,"(%.2f*%.2f=%.3f)",day1price,gAccountTrace[j].buy_factor,buycost);
				//sprintf(sProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",pricegap,buycost,buycost,profitrange);
				ReCaculateProfit(j,sCalcCost,sProcess);

				fprintf(fp,"%d %03d %6s Day6_Gap:%5.2f 收盘:%7.2f 买入:%7.2f 卖出:%7.2f 成本:%20s 过程:%36s 卖出日期:%d %6.3f 触发日期:%d\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						gAccountTrace[j].today_aver20_3_profit,
						(float)gAccountTrace[j].stock0[0].close/1000,
						gAccountTrace[j].price,
						gAccountTrace[j].sellprice,
						sCalcCost,
						sProcess,
						gAccountTrace[j].sellday,
						gAccountTrace[j].profitrange,
						gAccountTrace[j].maxgap_day
						//sector,
						//industry
						);
				nNewNum++;
				

			}

	}
	ret=(float)nWinDirection/nNewNum;
	if(nNewNum!=0)fprintf(fp,"Total=%d, Aver Day6_Gap:%.2f 趋高只数:%d,趋高比例:%.2f\n\n",nNewNum,nAver_today_aver20_3_profit/nNewNum,nWinDirection,ret);

	fprintf(fp,"大亏%.2f的股票如下:\n",-nRate1);
	

	nNewNum=0;
	nWinDirection=0;
	nAver_today_aver20_3_profit=0.0;
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue;
			if(gAccountTrace[j].sold==1&&gAccountTrace[j].profitrange<-nRate1){
				GetRealCode(gAccountTrace[j].code,code_real_name);
				p1=GetCodeNameFromCompanyList(code_real_name,market_cap,codename,sector,industry);
				if(p1==NULL){
					strcpy(sector,"Unknown");
					strcpy(industry,"Unknown");
					strcpy(codename,"Unknown");
				}
				if(MyAbs(gAccountTrace[j].sellprice)>MyAbs(gAccountTrace[j].price))nWinDirection++;
				nAver_today_aver20_3_profit+=gAccountTrace[j].today_aver20_3_profit;

				if(strstr(gAccountTrace[j].code,"INO")!=NULL){
					i=0;
				}


				day1price=MyAbs(gAccountTrace[j].stock1[0].close)/1000;
//				if(day1price>15.0){buy_factor=buy_factor_high;}
//				else buy_factor=buy_factor_low;
				buycost=day1price*gAccountTrace[j].buy_factor;
				pricegap=MyAbs(gAccountTrace[j].sellprice-day1price);
				
				//if(buycost<0.01)profitrange=0.0; //说明数据有错20202020
				//else{profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);	} //20221224

//				sprintf(sCalcCost,"(%.2f*%.2f=%.3f)",day1price,gAccountTrace[j].buy_factor,buycost);
//				sprintf(sProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",pricegap,buycost,buycost,profitrange);
					
					ReCaculateProfit(j,sCalcCost,sProcess);				
					fprintf(fp,"%d %03d %6s Day6_Gap:%5.2f 收盘:%7.2f 买入:%7.2f 卖出:%7.2f 成本:%20s 过程:%30s 日期:%d %6.3f %32s %64s\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						gAccountTrace[j].today_aver20_3_profit,

						(float)gAccountTrace[j].stock0[0].close/1000,
						gAccountTrace[j].price,
						gAccountTrace[j].sellprice,
						sCalcCost,
						sProcess,
						gAccountTrace[j].sellday,
						gAccountTrace[j].profitrange,
						sector,
						industry
						);
				nNewNum++;
				

			}

	}
	ret=(float)nWinDirection/nNewNum;
	if(nNewNum!=0)fprintf(fp,"Total=%d, Aver Day6_Gap:%.2f 趋高只数:%d, 趋高比例:%.2f\n\n",nNewNum,nAver_today_aver20_3_profit/nNewNum,nWinDirection,ret);
	//if(nNewNum!=0)fprintf(fp,"Total=%d\n",nNewNum);

	fprintf(fp,"中间收益股票如下:\n");
	

	nNewNum=0;
	nWinDirection=0;
	nAver_today_aver20_3_profit=0.0;
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue;
			if(gAccountTrace[j].sold==1&&(gAccountTrace[j].profitrange>-nRate1&&gAccountTrace[j].profitrange<nRate1)){
				GetRealCode(gAccountTrace[j].code,code_real_name);
				p1=GetCodeNameFromCompanyList(code_real_name,market_cap,codename,sector,industry);
				if(p1==NULL){
					strcpy(sector,"Unknown");
					strcpy(industry,"Unknown");
					strcpy(codename,"Unknown");
				}
				if(MyAbs(gAccountTrace[j].sellprice)>MyAbs(gAccountTrace[j].price))nWinDirection++;
				nAver_today_aver20_3_profit+=gAccountTrace[j].today_aver20_3_profit;

				day1price=MyAbs(gAccountTrace[j].stock1[0].close)/1000;
//				if(day1price>15.0){buy_factor=buy_factor_high;}
//				else buy_factor=buy_factor_low;
				buycost=day1price*gAccountTrace[j].buy_factor;
				pricegap=MyAbs(gAccountTrace[j].sellprice-day1price);
				
				//if(buycost<0.01)profitrange=0.0; //说明数据有错20202020
				//else{profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);	} //20221224

				//				sprintf(sCalcCost,"(%.2f*%.2f=%.3f)",day1price,gAccountTrace[j].buy_factor,buycost);
//				sprintf(sProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",pricegap,buycost,buycost,profitrange);
				ReCaculateProfit(j,sCalcCost,sProcess);
	
	
	
				fprintf(fp,"%d %03d %6s Day6_Gap:%5.2f 昨天:%7.2f 买入:%7.2f 卖出:%7.2f 成本:%20s 过程:%30s 日期:%d %6.3f %32s %64s\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						gAccountTrace[j].today_aver20_3_profit,
						day1price,
						gAccountTrace[j].price,
						gAccountTrace[j].sellprice,
						sCalcCost,
						sProcess,
						gAccountTrace[j].sellday,
						gAccountTrace[j].profitrange,
						sector,
						industry
						);
				nNewNum++;
				

			}

	}
	ret=(float)nWinDirection/nNewNum;
	if(nNewNum!=0)fprintf(fp,"Total=%d, Aver Day6_Gap:%.2f 趋高只数:%d, 趋高比例:%.2f\n\n",nNewNum,nAver_today_aver20_3_profit/nNewNum,nWinDirection,ret);
	//if(nNewNum!=0)fprintf(fp,"Total=%d\n",nNewNum);

	//return; //20231205
	/***************/
	fprintf(fp,"所有包括未成交的股票收益如下:\n");
	

	nNewNum=0;
	nWinDirection=0;
	nAver_today_aver20_3_profit=0.0;
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue;
	
				GetRealCode(gAccountTrace[j].code,code_real_name);
				p1=GetCodeNameFromCompanyList(code_real_name,market_cap,codename,sector,industry);
				if(p1==NULL){
					strcpy(sector,"Unknown");
					strcpy(industry,"Unknown");
					strcpy(codename,"Unknown");
				}
				if(MyAbs(gAccountTrace[j].sellprice)>MyAbs(gAccountTrace[j].price))nWinDirection++;
				nAver_today_aver20_3_profit+=gAccountTrace[j].today_aver20_3_profit;

				day1price=MyAbs(gAccountTrace[j].stock1[0].close)/1000;
//				if(day1price>15.0){buy_factor=buy_factor_high;}
//				else buy_factor=buy_factor_low;
				buycost=day1price*gAccountTrace[j].buy_factor;
				pricegap=MyAbs(gAccountTrace[j].sellprice-day1price);
				
				//if(buycost<0.01)profitrange=0.0; //说明数据有错20202020
				//else{profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);	} //20221224

				//				sprintf(sCalcCost,"(%.2f*%.2f=%.3f)",day1price,gAccountTrace[j].buy_factor,buycost);
//				sprintf(sProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",pricegap,buycost,buycost,profitrange);
				ReCaculateProfit(j,sCalcCost,sProcess);
	
	
	
				fprintf(fp,"%d %03d %6s Day6_Gap:%5.2f 昨天:%7.2f 买入:%7.2f 卖出:%7.2f 成本:%20s 过程:%30s 日期:%d %6.3f %32s %64s\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						gAccountTrace[j].today_aver20_3_profit,
						day1price,
						gAccountTrace[j].price,
						gAccountTrace[j].sellprice,
						sCalcCost,
						sProcess,
						gAccountTrace[j].sellday,
						gAccountTrace[j].profitrange,
						sector,
						industry
						);
				nNewNum++;
				

	

	}
//	ret=(float)nWinDirection/nNewNum;
//	if(nNewNum!=0)fprintf(fp,"Total=%d, Aver Day6_Gap:%.2f 趋高只数:%d, 趋高比例:%.2f\n\n",nNewNum,nAver_today_aver20_3_profit/nNewNum,nWinDirection,ret);
	//if(nNewNum!=0)fprintf(fp,"Total=%d\n",nNewNum);



  /*******************/

	/************************/
	fprintf(fp,"\n关于波动性的分析:\n");
	
	
	int nTotalSold;
	float nAverGap1;
	int nAverDay;
	nNewNum=0;
	nTotalSold=0;
	nAverGap1=0.0;
	nAverDay=0;
	for(j=0;j<g_nAccountTraceNum;j++){
			//if(gAccountTrace[j].day<nStartDate)continue;
		if(gAccountTrace[j].sold==1){
			nTotalSold++;
			nAverGap1+=gAccountTrace[j].maxgap;
			nAverDay+=gAccountTrace[j].maxgap_day;
		}
	}
	fprintf(fp,"TotalSold=%d AverGap=%.2f,AverDay=%.2f\n",
			nTotalSold,
			nAverGap1/nTotalSold,
			(float)nAverDay/nTotalSold
			);


	fprintf(fp,"有大幅度波动%.4f的股票如下:\n",buy_lock_gap);
	nNewNum=0;
	nAverGap1=0.0;
	nAverDay=0;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].sold==1&&gAccountTrace[j].maxgap>buy_lock_gap){
				nAverGap1+=gAccountTrace[j].maxgap;
				nAverDay+=gAccountTrace[j].maxgap_day;
				GetRealCode(gAccountTrace[j].code,code_real_name);
				p1=GetCodeNameFromCompanyList(code_real_name,market_cap,codename,sector,industry);
				if(p1==NULL){
					strcpy(sector,"Unknown");
					strcpy(industry,"Unknown");
					strcpy(codename,"Unknown");
				}

				day1price=MyAbs(gAccountTrace[j].stock1[0].close)/1000;
				if(day1price>15.0){buy_factor=buy_factor_high;}
				else buy_factor=buy_factor_low;
				buycost=day1price*buy_factor;
				pricegap=MyAbs(gAccountTrace[j].sellprice-day1price);
			//	if(buycost<0.01)profitrange=0.0; //说明数据有错20202020
		//		else{profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);	} //20221224
//				sprintf(sProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",pricegap,buycost,buycost,profitrange);
				ReCaculateProfit(j,sCalcCost,sProcess);
	
				fprintf(fp,"%d %03d %6s 昨天:%7.2f 买入:%7.2f 卖出:%7.2f 过程:%30s 日期:%d %6.3f 最大波动:%5.3f 天数:%2d\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						day1price,
						gAccountTrace[j].price,
						
						gAccountTrace[j].sellprice,
						sProcess,
						gAccountTrace[j].sellday,
						gAccountTrace[j].profitrange,
						gAccountTrace[j].maxgap,
						gAccountTrace[j].maxgap_day
						
						);
				nNewNum++;
				

			}

	}
	if(nNewNum!=0){
		fprintf(fp,"Total=%d,rate=%.2f; 波动幅度=%.2f,AverDay=%.2f\n",
			nNewNum,
			(float)nNewNum/nTotalSold,
			nAverGap1/nNewNum,
			(float)nAverDay/nNewNum
			);
		
	}

	fprintf(fp,"没有波动的股票如下:\n");
	nNewNum=0;
	nAverGap1=0.0;
	nAverDay=0;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].sold==1&&gAccountTrace[j].maxgap<buy_lock_gap){
				nAverGap1+=gAccountTrace[j].maxgap;
				nAverDay+=gAccountTrace[j].maxgap_day;
				GetRealCode(gAccountTrace[j].code,code_real_name);
				p1=GetCodeNameFromCompanyList(code_real_name,market_cap,codename,sector,industry);
				if(p1==NULL){
					strcpy(sector,"Unknown");
					strcpy(industry,"Unknown");
					strcpy(codename,"Unknown");
				}

				day1price=MyAbs(gAccountTrace[j].stock1[0].close)/1000;
			//	if(day1price>15.0){buy_factor=buy_factor_high;}
		//		else buy_factor=buy_factor_low;
				buycost=day1price*gAccountTrace[j].buy_factor;
				pricegap=MyAbs(gAccountTrace[j].sellprice-day1price);
				//if(buycost<0.01)profitrange=0.0; //说明数据有错20202020
				//else{profitrange=(float)(MyAbs(pricegap)-buycost*2)/(buycost*2);	} //20221224
//				sprintf(sProcess,"(%.2f-%.2f*2)/%.2f*2=%.3f)",pricegap,buycost,buycost,profitrange);
				ReCaculateProfit(j,sCalcCost,sProcess);
	
				fprintf(fp,"%d %03d %6s 昨天:%7.2f 买入:%7.2f 卖出:%7.2f 过程:%30s 日期:%d %6.3f 最大波动:%5.3f 天数:%2d\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						day1price,
						gAccountTrace[j].price,
						
						gAccountTrace[j].sellprice,
						sProcess,
						gAccountTrace[j].sellday,
						gAccountTrace[j].profitrange,
						gAccountTrace[j].maxgap,
						gAccountTrace[j].maxgap_day
						
						);
				nNewNum++;
				

			}

	}
	if(nNewNum!=0){
		fprintf(fp,"Total=%d,rate=%.2f; 波动幅度=%.2f,AverDay=%.2f\n",
			nNewNum,
			(float)nNewNum/nTotalSold,
			nAverGap1/nNewNum,
			(float)nAverDay/nNewNum
			);
		
	}


	
//88888*****************/


////////////Top1前后走势图///////
	CStockShape shpOnePeriod,shpTotal;
	
	char CodePath1[128],rootDir[128];
	//int i,j;

	//一定要先清零，供每个规则使用
	shpTotal.Reset();
	
		
	/*for(i=0;i<SELLGAP;i++){
		previous_close_total[i]=0.0;
		following_close_total[i]=0.0;
		curday_previous_close_total[i]=0.0;
		curday_following_close_total[i]=0.0;
			
	}*/
	FILE * fp_view;
		
	struct TStockOneDay OneStock[GP_LONG];
	int nDayOrder;
	
	char cmd[128];
	
	sprintf(cmd,"del /q %s\\StockView\\*.*",gs_ctrl_PubPath);
	system(cmd);
	struct TStockOneDay OneStock1[GP_LONG];
	memset(OneStock1,0,GP_LONG*sizeof(struct TStockOneDay));
	int nTotalOrder;
	int nCurRule;
	char file_total_view[128];
//	int year,month,day;
	int nPrevRule;
	bool bOnlyOneRule;
		
	nTotalOrder=0;
	bOnlyOneRule=true;
	nPrevRule=-1;

	for(j=0;j<g_nAccountTraceNum;j++){
		//if(	gAccountTrace[j].sold!=true)continue;//&&SysResult[j].day_mode_rank<2

		if(	gAccountTrace[j].buynum==0&&gAccountTrace[j].lastdate_flag==false)continue;//&&SysResult[j].day_mode_rank<2
		
		

		shpOnePeriod.Reset();
		
		sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
		
		char buf1[128];
		sscanf(gAccountTrace[j].code,"%s",buf1);
		sprintf(CodePath1,"%s.csv",buf1);

			
		
		nTotal=GetDayDataFromFileFaster(CodePath1,OneStock,0,0,false,rootDir,0);
		if (nTotal<=0)continue;
		nDayOrder=-1;
		for(i=0;i<nTotal;i++){
			if(gAccountTrace[j].day==OneStock[i].day){
				nDayOrder=i;
				break;
			}

		}
		
		if(nDayOrder==-1)continue;
		nCurRule=-1;
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==gAccountTrace[j].mode){
				if(nCurRule=i){
					if(nPrevRule=-1){
						nPrevRule=nCurRule;
					}
					else {
						if(nCurRule!=nPrevRule){
							bOnlyOneRule=false;
						}
					}
					break;
				}
			}
		}

		//if(nTotal-nDayOrder<SELLGAP)continue;
		char file_view[128];
		
		
		GetRealCode(gAccountTrace[j].code,CodePath1);



		
		if(strcmp(gs_ctrl_SourceType,"All")==0){
			sprintf(file_view,"%s\\StockView\\%s_%s_%s_%d.csv",gs_ctrl_PubPath,gs_ctrl_DefaultMarket,CodePath1,gScene_SellRule[nCurRule].averlines,gAccountTrace[j].mode);
		}
		else
			sprintf(file_view,"%s\\StockView\\%d_%s_%s_%d.csv",gs_ctrl_PubPath,OneStock[nDayOrder].day,CodePath1,gScene_SellRule[nCurRule].averlines,gAccountTrace[j].mode);
		

		int nPrevGap,nLaterGap,nMinOrder,nMaxOrder;
		float nClose1,nMax1,nMin1,nOpen1,nVolume1;
		bool bUseTotalView;
		
		nPrevGap=64; //原来64
		nLaterGap=MAX_SELLGAP; //原来32
		int nCurGap;
		//strcpy(shpOnePeriod.filename,CodePath1);
		
		
		//memset(OneStock1,0,1*sizeof(struct TStockOneDay));

		fp_view=fopen(file_view,"w");
		bUseTotalView=true;
		if(nDayOrder-nPrevGap>=0)nMinOrder=nDayOrder-nPrevGap;
		else {
			nMinOrder=0;
			bUseTotalView=false;
		}

		if(nDayOrder+nLaterGap<=nTotal-1)nMaxOrder=nDayOrder+nLaterGap;
		else {
			nMaxOrder=nTotal-1;
			bUseTotalView=false;
		}
		
		//1.生成可供浏览的股票数据
		
		for(i=nMinOrder;i<=nMaxOrder;i++){
		
			nCurGap=i-nDayOrder;
			year=OneStock[i].day/10000;
			month=OneStock[i].day/100%100;
			day=OneStock[i].day%100;	
			
			nOpen1=(float)OneStock[i].open/1000;
			nMax1=(float)OneStock[i].max/1000;
			nMin1=(float)OneStock[i].min/1000;
			nClose1=(float)OneStock[i].close/1000;
			nVolume1=(float)OneStock[i].volume/10000; //将成交量除以10000好计算
			
			if(bUseTotalView){
				OneStock1[GP_LONG/2+nCurGap].open+=OneStock[i].open;
				OneStock1[GP_LONG/2+nCurGap].max+=OneStock[i].max;
				OneStock1[GP_LONG/2+nCurGap].min+=OneStock[i].min;
				OneStock1[GP_LONG/2+nCurGap].close+=OneStock[i].close;
				OneStock1[GP_LONG/2+nCurGap].volume+=OneStock[i].volume/10000;
			}
			

			fprintf(fp_view,"%d/%d/%d,%.2f,%.2f,%.2f,%.2f,%d\n",month,day,year,
					nOpen1,
					nMax1,
					nMin1,
					nClose1,
					OneStock[i].volume);

		}
		fclose(fp_view);
		
		if(bUseTotalView)nTotalOrder++;
		
		//2.生成前后走势的数据
		if(bUseTotalView){
			shpOnePeriod.Reset();
		
			for(i=0;i<MAX_SELLGAP;i++){
				if(OneStock[nDayOrder-i].close!=0){
					shpOnePeriod.previousday[i].close=(float)(OneStock[nDayOrder-1-i].close)/MyAbs(OneStock[nDayOrder].close);
					shpOnePeriod.previousday[i].open=(float)(OneStock[nDayOrder-1-i].open)/MyAbs(OneStock[nDayOrder].close);
					shpOnePeriod.previousday[i].max=(float)(OneStock[nDayOrder-1-i].max)/MyAbs(OneStock[nDayOrder].close);
					shpOnePeriod.previousday[i].min=(float)(OneStock[nDayOrder-1-i].min)/MyAbs(OneStock[nDayOrder].close);
				}
			}
			shpOnePeriod.close=1.0;
			shpOnePeriod.open=(float)(OneStock[nDayOrder].open)/OneStock[nDayOrder].close;
			shpOnePeriod.max=(float)(OneStock[nDayOrder].max)/OneStock[nDayOrder].close;
			shpOnePeriod.min=(float)(OneStock[nDayOrder].min)/OneStock[nDayOrder].close;
		
		
			for(i=0;i<MAX_SELLGAP;i++){
				if(OneStock[nDayOrder-i].close!=0){
					shpOnePeriod.followingday[i].close=(float)(OneStock[nDayOrder+1+i].close)/MyAbs(OneStock[nDayOrder].close);
					shpOnePeriod.followingday[i].open=(float)(OneStock[nDayOrder+1+i].open)/MyAbs(OneStock[nDayOrder].close);
					shpOnePeriod.followingday[i].max=(float)(OneStock[nDayOrder+1+i].max)/MyAbs(OneStock[nDayOrder].close);
					shpOnePeriod.followingday[i].min=(float)(OneStock[nDayOrder+1+i].min)/MyAbs(OneStock[nDayOrder].close);

		
				}
			
			}
		
			shpTotal=shpTotal+shpOnePeriod;
			
		}
	}
	//return; //20231205
	fprintf(fp,"\n成交股票前后走势图:->程序需要改正。。。\n");
	/*for(i=0;i<=MAX_SELLGAP*2;i++){
		rMap[i].day=i-MAX_SELLGAP;
			
	}
		
	rMap[MAX_SELLGAP].num= shpTotal.close*3;
	for(i=0;i<MAX_SELLGAP;i++){
		rMap[i].num= (shpTotal.previousday[31-i]).close*100;
		//rMap[i].num= (shpTotal.previousday[31-i]).close*3;
	}
	for(i=0;i<MAX_SELLGAP;i++){
		rMap[MAX_SELLGAP+1+i].num=  (shpTotal.followingday[i]).close*100;
		//rMap[33+i].num= (shpTotal.followingday[i]).close*3;
	}


	float nOffset;
		
	for(i=0;i<=MAX_SELLGAP*2;i++){

		if(i==MAX_SELLGAP)nOffset=0.0;
		//if(i==32)nOffset=shpTotal.close;

		else if(i>=0&&i<MAX_SELLGAP)nOffset=shpTotal.previousday[31-i].close;
		else nOffset=shpTotal.followingday[i-33].close;

		if(i==MAX_SELLGAP+17){
			//i=0;
			break; //20231204
		}	
			
		strcpy(buf,"");
		if(i==MAX_SELLGAP){
			sprintf(buf1,"---------------------------------------------------------------------------------------------------------------");
			PutMsg2DispBuf(buf,buf1,nBaseLine,128);
		}

		
		sprintf(buf1,"%3d %7.4f",rMap[i].day,nOffset);
		nGap=15;
			
		PutMsg2DispBuf(buf,buf1,nGap,128);
		
			
		nGap=rMap[i].num;
		if(rMap[i].num==0)strcpy(buf1,"|");
		else {
			strcpy(buf1,"*");
				//nGap+=1;
		}
			
			
		PutMsg2DispBuf(buf,buf1,nGap,128);
		fprintf(fp,"%s\n",buf);
			
	}

		
	fprintf(fp,"\n");	
	
	
	 
	fclose(fp);
	return; //20231205
	*/
	//3.开始生成总浏览平均走势数据

	FILE * fp_total_view;
	int nMinDate;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		if(gScene_SzzsIndex[i].day>0){
			nMinDate=i;
			break;
		}
	}

	int nBuyDayOrder,nBuyDay,nSzzsStartOrder;
	nBuyDayOrder=99999999;
	//先取得收盘日对应的大盘日期
	

	int nCurOrder;
	nCurOrder=0;
	nBuyDay = 0;
	for(i=0;i<GP_LONG;i++){
		if(OneStock1[i].close!=0){
			if(i==GP_LONG/2){
				nBuyDayOrder=nCurOrder+nMinDate;
				nBuyDay=gScene_SzzsIndex[nCurOrder+nMinDate].day;
				break;
			}
			nCurOrder++;
			
		}
	}

				
	
	char sBuyDay[16];;
	sprintf(sBuyDay,"%d",nBuyDay);
	sBuyDay[0]='3';
	if(nTotalOrder!=0){
		if(bOnlyOneRule==true){
			sprintf(file_total_view,"%s\\StockView\\%s_TOTAL_%s_0.csv",gs_ctrl_PubPath,sBuyDay,gScene_SellRule[nCurRule].averlines);
			
		}
		else 
			sprintf(file_total_view,"%s\\StockView\\%s_TOTAL_3_0_20_0.csv",gs_ctrl_PubPath,sBuyDay);
		
		fp_total_view=fopen(file_total_view,"w");
		for(i=0;i<GP_LONG;i++){
			if(OneStock1[i].close!=0){
				year=gScene_SzzsIndex[nMinDate].day/10000;//随机借用最后一个股票的OneStock中的日期
				month=gScene_SzzsIndex[nMinDate].day/100%100;
				day=gScene_SzzsIndex[nMinDate].day%100;
				nMinDate++;
				

				fprintf(fp_total_view,"%d/%d/%d,%.2f,%.2f,%.2f,%.2f,%d\n",month,day,year,
					(float)OneStock1[i].open/(1000*nTotalOrder),
					(float)OneStock1[i].max/(1000*nTotalOrder),
					(float)OneStock1[i].min/(1000*nTotalOrder),
					(float)OneStock1[i].close/(1000*nTotalOrder),
					(float)OneStock1[i].volume/nTotalOrder); //原为10000
			}

		}
		fclose(fp_total_view);
	}
	
	


	
	
	
	//4.模拟Real成交	
	
	//FILE * fp;
	//char filename[128];
	//int nPlus_real,nMinus_real;
	
	//sprintf(filename,"%s\\buy_trace_real1.txt",gs_RecordPath);
	//fp=fopen(filename,"w");
	/*if(strlen(gs_file_BuyTraceInExchange)!=0){
		fp=fopen(gs_file_BuyTraceInExchange,"w");

		for(j=0;j<g_nAccountTraceNum;j++){
			if(gAccountTrace[j].day<nStartDate)continue;
			if(	gAccountTrace[j].useflag==true){
				if(j==138){
					j=0;

				}
				if(j==140){
					j=0;

				}
				//20130610|25|TSX\RVX.to.csv|2.410|20130613|2.400

				fprintf(fp,"%8d|%03d%|%s|%7.3f|%d|%6.2f\n",
						gAccountTrace[j].day,
						gAccountTrace[j].mode,
						gAccountTrace[j].code,
						gAccountTrace[j].price,
						gAccountTrace[j].sellday,
						gAccountTrace[j].sellprice
						);

			}
				
		}
	
		fclose(fp);
	
	}
*/

	
}

bool ScanLaterForSell2AccountTrace(char * code,TStockOneDay OneStock[],int j,int nTotal,
					  		float nRealProfit,float nRealEsc,float nRealFirstProfit,int nSellGap,int nSelect,int mode,int nEndDate)
{		

	
	FILE * fp;
	char filename[32],buf[1024],sNameBuf[16];

	//t i;

	
	CString StrBuf,StrResult;

	struct TStockMinutes StockMinutes;
	short nNowOrder;
	int iRtn;
	int year,month,day;
	int nDayOrder;
	int nMaxVol,nMinVol,nAverVol,nMaxPrice;
	int nMinClose,nMaxClose;
	
	int AverLong;
	//bool bFlag;
	float nMaxSubRange,nSzAver60;
	float ftmp;
	CString strShow;
	//int Aver60[GP_LONG],AverVol[GP_LONG];
	int nEndGap;
	int nFixDay;
		//扫描后面
	float ret,ret1;
	int i;
//		j=nOrder;
		//ret=(float)(OneStock[j].close-Aver60[j])/Aver60[j];
		
		//ret=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;
		//SysResult[nSysResultNum].todayprofit=(float)(OneStock[j].close-OneStock[j-1].close)/OneStock[j-1].close;



//		SysResult[nSysResultNum].range=ret;
		
//		strcpy(SysResult[nSysResultNum].name,"aaaaaa");//(char*)GetNameByCode(code));
		//if(SysResult[nSysResultNum].name[0]=='S')return;

		/*year=OneStock[j].day/10000+1999;
		month=OneStock[j].day/100%100-15;

		day=OneStock[j].day%100-20;	*/
		if(mode==23){
			j=0;
		}

		

		//if(g_bUseOpenPrice==true){
		//	if(OneStock[j+1].open!=0)OneStock[j].close=OneStock[j+1].open;	
		//}
		year=OneStock[j].day/10000;
		month=OneStock[j].day/100%100;
		day=OneStock[j].day%100;	


		if(strcmp(code,"600265")==0&&OneStock[j].day==20080424){
		//if(strcmp(code,"000703")==0){
			j=0;
		}

		if(strcmp(code,"000540")==0&&OneStock[j].day==20081008){
		//if(strcmp(code,"000703")==0){
			j=0;
		}

//		sprintf(gAccountTrace[g_nAccountTraceNum].daystr,"%d%02d%02d",year,month,day); 
		gAccountTrace[g_nAccountTraceNum].day=OneStock[j].day;
		strcpy(gAccountTrace[g_nAccountTraceNum].code,code);
		//SysResult[nSysResultNum].code[15]='\0';
		
	

		/*if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"                   AX\\FGI.AX.csv")==0
			&&gAccountTrace[g_nAccountTraceNum].day==20110901){
			i=0;
		}
		
		if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"                   AX\\TNC.AX.csv")==0
			&&gAccountTrace[g_nAccountTraceNum].day==20050712){
			i=0;
		}*/
		
		bool bEsc;
		bool bDiv;
		int nGainDay,nEscDay,nEndDay;

		nGainDay=0;nEscDay=0,nEndDay=0;
		nFixDay=0;
		bEsc=false;
		//nRealProfit=0.10;nRealEsc=0.25;nRealFirstProfit=FIRSTPROFIT;
		//nTotalPart=4;
		//nRealProfit=0.1;nRealEsc=0.025;nRealFirstProfit=FIRSTPROFIT;
		//nSellGap=8;
        int nBuyPrice;
		int nBuyPrice_use;

		//int Aver10[GP_LONG];
		int nSzzsStart,nSzzsEnd,nGap;

		int nAver;

		//nAver=GetAverOneDay(OneStock,j,5);
		nAver=GetAverOneDay(OneStock,j,10);
		if(nAver!=0)
			gAccountTrace[g_nAccountTraceNum].aver_gap=(float)(OneStock[j].close-nAver)/nAver;
		else gAccountTrace[g_nAccountTraceNum].aver_gap=0.0;
	
		gAccountTrace[g_nAccountTraceNum].mode=nSelect;//20060608
		
		nBuyPrice=OneStock[j].close;
	/*	if(g_bUseOpenPrice==true){ //针对国内的时差，用第二天的open 来模拟前一天的close
			if(OneStock[j+1].open!=0){
				nBuyPrice_use=OneStock[j+1].open;	
			}
			else nBuyPrice_use=OneStock[j].close;
		}
		else {
			nBuyPrice_use=OneStock[j].close;	
		}

		if(g_bUseOpenPrice==true){
		
		}*/

		nBuyPrice_use=OneStock[j].close;


		gAccountTrace[g_nAccountTraceNum].price=(float)nBuyPrice_use/1000;
		gAccountTrace[g_nAccountTraceNum].sellprice=(float)(nBuyPrice_use)/1000;
		//gAccountTrace[g_nAccountTraceNum].final=(float)(nBuyPrice_use)/1000;
		gAccountTrace[g_nAccountTraceNum].finalrange=0.0;

		//gAccountTrace[g_nAccountTraceNum].forwardmax=0.0;//重要更正
		

		//找今天之后的最大、最小值，获利、止损数据
		//for (i=1;i<=nSellGap;i++){
		//找出买入时，大盘日期的位置，为今后停盘过久做判断依据
		nSzzsStart=0;
		int m;
		
	
		

		//整个卖出时间段都扫描一遍
		
		int nCurDay;

		bDiv=false;

		//先对卖出赋值,防止useopen打开后，最后一天买入时无当前值写入到Account文件中
			
			
		
			
					
		bool bMakeBigProfit=false;
		
		//nEndDay=1;
		bool bFind;

		
		for (nCurDay=j+1;nCurDay<=nTotal-1;nCurDay++){
			//if(nEndDate==OneStock[nCurDay].day)nEndGap=nCurDay-j;
			//if(j+i>nOrder+MAX_SELLGAP-1)break;//防止越界	16 is defined in button1 clicked
			//if(j+i>nOrder-1+nSellGap)break;//防止越界	

			
			//if(strcmp(code,"600376")==0&&OneStock[nCurDay].day==20080707){
			//	j=0;
			//}
			/*if(strcmp(code,"002151")==0&&OneStock[j].day==20090323){
				j=0;
			}
			if(strcmp(code,"002095")==0){
				j=0;
			}*/

			//万一第2天除权
			/*if(OneStock[nCurDay+1].close!=0){
				ret=(float)(OneStock[nCurDay+1].max-OneStock[nCurDay].close)/OneStock[nCurDay].close;
				if(ret<-0.12)OneStock[nCurDay].close_use=OneStock[nCurDay].close;
			}*/


			nEndDay=nCurDay-j;

			//->new
			/*if(nEndDay>32)break;
			bMakeBigProfit=false;
			ret=(float)(OneStock[nCurDay].close-OneStock[j].close)/OneStock[j].close;//模拟点
			if(ret>0.25){
				bMakeBigProfit=true;
				//nEscDay=0;
				nGainDay=0;
				continue;
			}
			else bMakeBigProfit=false;

			if(nCurDay==j+nSellGap+1&&bMakeBigProfit==false){nEndDay=nSellGap;break;}//最后指定的一天，必须跳出
			//<-new*/
			
			if(nCurDay==j+nSellGap+1){nEndDay=nSellGap;break;}//最后指定的一天，必须跳出

	
			
			//负反馈
			
			//1.正常止损 20130504
			//ret=(float)(OneStock[nCurDay].min-nBuyPrice_use)/nBuyPrice_use;
			/*ret=(float)(OneStock[nCurDay].min-OneStock[j].close)/OneStock[j].close;
			if(ret<-nRealEsc)
			{
				if(nEscDay==0){
					nEscDay=nCurDay-j;
					nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;
				}
				
			}*/



			//2.统一标准，无论何种情况，只要低于10%就抛出 20130926
			//注意判断条件中的第一个close 用的是收盘数据
			//ret=(float)(OneStock[nCurDay].close-OneStock[j].close)/OneStock[j].close;//模拟点
			/*ret=(float)(OneStock[nCurDay].close-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;//模拟点
			//if(ret<-0.2){ 
			if(ret<0.07&&ret>0.0&&nCurDay-j>1){ 
				if(nEscDay==0){
					nEscDay=nCurDay-j;
					nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;//模拟点!!!
				}	
			}
			*/
			
			
			//3.当日跌停，迅速止损
			//交易开关
			//注意判断条件中的第一个close 用的是收盘数据
			//ret=(float)(OneStock[nCurDay].close-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;//模拟点
			//改进:用的是当日与开盘的比较
			/*ret=(float)(OneStock[nCurDay].close-OneStock[nCurDay].open)/OneStock[nCurDay].open;//模拟点
			if(ret<=-0.095){ //提前斩仓卖出，模拟点
				if(nEscDay==0){
					nEscDay=nCurDay-j;
					nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;//模拟点!!!
				}
			}*/
			
			//4.如果今日冲高回落，而且放量，就卖出
			/*int nVolAver,nAver;
			int nAver1,nAver2,nAver3,nAverVol1,nAverVol2;
			float ret1,ret2,ret3;
			
			nAverVol2=0;
			nAverVol2=GetAverVolOneDay(OneStock,nCurDay,5);
			ret1=(float)(OneStock[nCurDay].volume)/nAverVol2;
			ret2=(float)(OneStock[nCurDay].close-OneStock[nCurDay].open)/OneStock[nCurDay].open;
			
			if(ret1>1.5&&ret2<-0.01){//good
				if(nEscDay==0){
					nEscDay=nCurDay-j;
					//nRealEsc=-(float)(OneStock[nCurDay].close-nBuyPrice)/nBuyPrice;//模拟点!!!
					nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;//模拟点!!!
				}	
			}*/

			/*//如果5天没战胜指数卖出
			//交易开关
			float ret_szzs;

			
			
			if(nEndDay>=5){
				ret_szzs=(float)(OneStock[nCurDay].szzs_close-OneStock[j].szzs_close)/OneStock[j].szzs_close;
				ret=(float)(OneStock[nCurDay].close-OneStock[j].close)/OneStock[j].close;//模拟点
				ret=ret-ret_szzs;
				if(ret<-0.0){ 
						if(nEscDay==0){
						nEscDay=nCurDay-j;
						nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;//模拟点!!!
					}	
				}
			}*/
			


			//如果4天没涨，卖出
			//交易开关
	/*		if(nEndDay>=4){
				ret=(float)(OneStock[nCurDay].close-OneStock[j].close)/OneStock[j].close;//模拟点
				if(ret<-0.02){ 
						if(nEscDay==0){
						nEscDay=nCurDay-j;
						nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;//模拟点!!!
					}	
				}
			}*/

		
			//重要补充：停盘过久，卖出
			//交易开关
		
			/*
			nSzzsEnd=0;
			for(i=0;i<gScene_nSzzsIndexTotal;i++)	{	
				if(gScene_SzzsIndex[i].day==OneStock[j+nCurDay].day)nSzzsEnd=i;
				if(nSzzsStart!=0&&nSzzsEnd!=0){
					nGap=nSzzsEnd-nSzzsStart;
					if(nGap>nSellGap+10){ //停盘两周，主动卖出
						nEscDay=nCurDay;
					}
					break;
				}
						
			}*/

	
		
			//4.如果昨日冲高回落，而且放量，就卖出
			
			/*nAver1=GetAverOneDay(OneStock,nCurDay,3);
			nAver2=GetAverOneDay(OneStock,nCurDay-1,3);
			nAver3=GetAverOneDay(OneStock,nCurDay-2,3);

			nAverVol1=0;
			nAverVol1=GetAverVolOneDay(OneStock,nCurDay-1,5);
			*/
			//nVolAver=0;nAver=0;
			//for(i=1;i<=5;i++){
			//	nVolAver+=OneStock[nCurDay-i].volume;
				//nAver+=OneStock[nCurDay-i].close;
			//}
			//nVolAver=nVolAver/5;
			//nAver=nAver/5;
			
			
			//ret1=(float)(OneStock[nCurDay].close-OneStock[nCurDay].max)/OneStock[nCurDay].max;
			//ret3=(float)(OneStock[nCurDay].close-nAver)/nAver;
			
			
			/*ret1=(float)(OneStock[nCurDay-1].volume)/nAverVol1;
			if(ret1>1.5&&nAver2>nAver1&&nAver2>nAver3)
			
			{
				if(nEscDay==0){
					nEscDay=nCurDay-j;
					//nRealEsc=-(float)(OneStock[nCurDay].close-nBuyPrice)/nBuyPrice;//模拟点!!!
					nRealEsc=-(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;//模拟点!!!
				}	
			}*/
			
			
		

			
			


			//发现当天价格低于买入价格20%的止损点
			//交易开关
			//ret=(float)(OneStock[nCurDay].close-nBuyPrice)/nBuyPrice;
			/*ret=(float)(OneStock[nCurDay].min-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;
			if(ret<-0.11&&nEscDay==0&&nCurDay-j>1)
			{
				if(nEscDay==0){
					nEscDay=nCurDay-j;
					//nRealEsc=-(float)(OneStock[nCurDay].close-nBuyPrice)/nBuyPrice;//模拟点!!!
					nRealEsc=-(float)(OneStock[nCurDay-1].close*0.89-nBuyPrice)/nBuyPrice;//模拟点!!!
				}
			}*/
			
			
			
			//碰到盈利后的尖顶刺，应该卖出
			//交易开关
			/*float ret2;
			
			GetAver(OneStock,Aver3,nCurDay,3);
			GetAverVol(OneStock,AverVol,nCurDay,10);
			ret2=(float)(OneStock[nCurDay].close-nBuyPrice)/nBuyPrice;
			//ret1=(float)(OneStock[nCurDay].max-OneStock[nCurDay].close)/OneStock[nCurDay].close;
			ret1=(float)(OneStock[nCurDay].close-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;
			ret=(float)(OneStock[nCurDay-1].volume)/AverVol[nCurDay-1];
			//if(nEndDay>3&&Aver3[nCurDay-1]>Aver3[nCurDay]&&Aver3[nCurDay-1]>Aver3[nCurDay-2]&&ret>1.5){
			//if(Aver3[nCurDay-1]>Aver3[nCurDay]&&Aver3[nCurDay-1]>Aver3[nCurDay-2]&&ret>1.7){
			if(nEndDay>3&&ret2>0.12&&ret>1.7){
				//ret1>0.08&&ret>1.5){ 	//if(ret1>0.06&&ret>1.8){ 
				if(nGainDay==0){
					nGainDay=nCurDay-j;
					nRealProfit=(float)(OneStock[nCurDay].close-nBuyPrice)/nBuyPrice;//模拟点!!!
				}	
			}*/
			
			//如果大盈利，则立即套现 20130504
			/*ret=(float)(OneStock[nCurDay].max-nBuyPrice)/nBuyPrice;//模拟点!!!
			if(ret>=nRealProfit){
				if(nGainDay==0){
					nGainDay=nCurDay-j;
					nRealProfit=(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;
				}
				
			}*/

		/*	ret=(float)(OneStock[nCurDay].close-OneStock[nCurDay-2].close)/MyAbs(OneStock[nCurDay-2].close);//模拟点!!!
			if(ret>=0.3){
				if(nGainDay==0){
					nGainDay=nCurDay-j;
					nRealProfit=(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/MyAbs(nBuyPrice_use);
				}
				
			}*/
			//任何一天,设盈利线 //yjy 2009123456
		/*	if(nCurDay-j>=2){
				ret=(float)(OneStock[nCurDay].max-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;//模拟点
				if(ret>=0.02){ //若有大涨，提前盈利卖出，模拟点
					if(nGainDay==0){
						nGainDay=nCurDay-j;
						//nRealProfit=0.13;//(float)(OneStock[nCurDay].close_use-nBuyPrice_use)/nBuyPrice_use;
						nRealProfit=(float)(OneStock[nCurDay-1].close*1.02-nBuyPrice_use)/nBuyPrice_use;\
						//OneStock[nCurDay].close=OneStock[nCurDay-1].close*1.02;
						//OneStock[nCurDay+1].open=OneStock[nCurDay-1].close*1.02;
					}
				}
			}*/
		
			//最后一天,设盈利线
			/*ret=(float)(OneStock[nCurDay].max-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;//模拟点
			if(mode==23&&nEndDay==nSellGap&&ret==0.04){ //提前盈利卖出，模拟点
				if(nGainDay==0)nGainDay=nCurDay-j;
				nRealProfit=(float)(OneStock[nCurDay-1].close*1.04-nBuyPrice)/nBuyPrice;//模拟点!!!
			}*/
		
			//补仓买入，模拟点
			//交易开关
			/*if(nEndDay==nSellGap-2){
				ret=(float)(OneStock[nCurDay].close-OneStock[j].close)/OneStock[j].close;//模拟点
				if(ret>=-0.06&&ret<=-0.03){ //总结:如果跌幅超过-0.08，补仓效果反而更差,而且最好提前两天补
					nFixDay=nSellGap-2;
					gAccountTrace[g_nAccountTraceNum].fixday=OneStock[nCurDay].day;
					gAccountTrace[g_nAccountTraceNum].fixprice=(float)OneStock[nCurDay].close_use/1000;
					
				}
			}*/

			/*if(nEndDay==nSellGap-1){
				ret=(float)(OneStock[nCurDay].close-OneStock[j].close)/OneStock[j].close;//模拟点
				if(ret>=-0.06&&ret>=-0.03){ //总结:如果跌幅超过-0.08，补仓效果反而更差,而且最好提前两天补
					nFixDay=nSellGap-1;
					gAccountTrace[g_nAccountTraceNum].fixday=OneStock[nCurDay].day;
					gAccountTrace[g_nAccountTraceNum].fixprice=(float)OneStock[nCurDay].close/1000;
					
				}
			}*/

			
			
		

			//重要补充，如果后面是除权的情况,但在条件判断时，已排除除权的情况

			//if(nCurDay+1>nTotal)continue;????

			//如果除权
			/*ret=(float)(OneStock[nCurDay].max-OneStock[nCurDay-1].close)/OneStock[nCurDay-1].close;
			if(ret<-0.12){
				//return; //如果除权,不予考虑,重要新模拟
				
				nEndDay=nCurDay-1-j;//按前一天的为准
				if(nEscDay==nEndDay)nEscDay=0;//!!!对ESC再做一次修订
				
				if(nEndDay==0){
					nEndDay=1;
					nEscDay=0;//!!!
					OneStock[j+1].max=OneStock[j].max;
					OneStock[j+1].min=OneStock[j].min;
					OneStock[j+1].close=OneStock[j].close;
					OneStock[j+1].close_use=OneStock[j].close_use;
					
				}
				bDiv=true;
				//先对最后一天赋值,无论后面如何


				
				gAccountTrace[g_nAccountTraceNum].final=(float)(OneStock[j+nEndDay].close_use)/1000;
				gAccountTrace[g_nAccountTraceNum].sellprice=gAccountTrace[g_nAccountTraceNum].final;					
				ftmp=(float)(gAccountTrace[g_nAccountTraceNum].final-gAccountTrace[g_nAccountTraceNum].price)/gAccountTrace[g_nAccountTraceNum].price;
				gAccountTrace[g_nAccountTraceNum].finalrange=ftmp;
				break;
				

			}
			*/
			//先对最后一天赋值,无论后面如何
			
			if(g_bUseOpenPrice==true){
				if(OneStock[j+nEndDay+1].open!=0)gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEndDay+1].open/1000;
				else gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEndDay].close/1000;
			}
			else gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEndDay].close/1000;
			gAccountTrace[g_nAccountTraceNum].finalrange=(gAccountTrace[g_nAccountTraceNum].sellprice-gAccountTrace[g_nAccountTraceNum].price)/MyAbs(gAccountTrace[g_nAccountTraceNum].price);

			//ftmp=(float)(gAccountTrace[g_nAccountTraceNum].final-gAccountTrace[g_nAccountTraceNum].price)/MyAbs(gAccountTrace[g_nAccountTraceNum].price);
			//gAccountTrace[g_nAccountTraceNum].finalrange=ftmp;
		}
		
		if(strstr(gAccountTrace[g_nAccountTraceNum].code,"CARA")!=NULL){
			j=0;
		}
		

	

		//补充是否需使用精确的截止日期
		gAccountTrace[g_nAccountTraceNum].continuesell=0;
		gAccountTrace[g_nAccountTraceNum].curgap=nEndDay;

		
		
	
		
		//判断止损在前还是获利在前
		/*if(nEscDay!=0)
		{	bEsc=true;
			if (nGainDay!=0)
				if(nEscDay>=nGainDay)bEsc=false;
		}*/

		if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"000042")==0&&OneStock[j].day==20000710){
			j=0;
		}
		int nSellDay;
		//重要模拟，如果补仓，则斩仓失效
		/*if(nFixDay!=0){
			
			gAccountTrace[g_nAccountTraceNum].fixrange=
				(float)(OneStock[j+nEndDay].close_use-OneStock[j+nFixDay].close_use)/OneStock[j+nFixDay].close_use;
			if(nFixDay<=nEscDay)nEscDay=0; 
		}*/

		if((nGainDay!=0&&nEscDay!=0&&nGainDay<nEscDay&&nGainDay<=nEndDay)||
			(nGainDay!=0&&nEscDay==0&&nGainDay<=nEndDay))
		{
			gAccountTrace[g_nAccountTraceNum].profitrange=(float)nRealProfit;
			gAccountTrace[g_nAccountTraceNum].sellprice=gAccountTrace[g_nAccountTraceNum].price*(1+gAccountTrace[g_nAccountTraceNum].profitrange);//(float)OneStock[j+nGainDay].close_use/1000;//
			gAccountTrace[g_nAccountTraceNum].sellday=OneStock[j+nGainDay].day;
			nSellDay=nGainDay;
			
		}
		else if(nEscDay!=0&&nEscDay<=nEndDay){
			gAccountTrace[g_nAccountTraceNum].profitrange=(float)-nRealEsc;
			if(g_bUseOpenPrice==true){
				if(OneStock[j+nEscDay+1].open!=0)gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEscDay+1].open/1000;
				else gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEscDay].close/1000;
			}
			else{
				gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEscDay].close/1000;
			}
			gAccountTrace[g_nAccountTraceNum].sellday=OneStock[j+nEscDay].day;
		
			nSellDay=nEscDay;
		}
		else {
			gAccountTrace[g_nAccountTraceNum].profitrange=gAccountTrace[g_nAccountTraceNum].finalrange;
			if(g_bUseOpenPrice==true){
				if(OneStock[j+nEndDay+1].open!=0)gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEndDay+1].open/1000;
				else gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEndDay].close/1000;
			}
			else{
				gAccountTrace[g_nAccountTraceNum].sellprice=(float)OneStock[j+nEndDay].close/1000;
			}
			
			gAccountTrace[g_nAccountTraceNum].sellday=OneStock[j+nEndDay].day;
			nSellDay=nEndDay;
		
		}
		
		if(nEscDay==0&&nGainDay==0&&nEndDay<nSellGap){

			gAccountTrace[g_nAccountTraceNum].continuesell=1; 
			gAccountTrace[g_nAccountTraceNum].sellday=0;
		}
		



		
//		gAccountTrace[g_nAccountTraceNum].szzs_gap=10000;
		
		//统计打印
		char *p1;
		nSysTotalProfit+=gAccountTrace[g_nAccountTraceNum].profitrange*100;
		//strcpy(gAccountTrace[g_nAccountTraceNum].name,(char*)GetNameByCode(code));
		
		nDayOrder=0;
		gAccountTrace[g_nAccountTraceNum].gainday=nGainDay;
		gAccountTrace[g_nAccountTraceNum].escday=nEscDay;
		gAccountTrace[g_nAccountTraceNum].awayday=nSellDay;
		
		/*char buf1[16];
		year=gAccountTrace[g_nAccountTraceNum].sellday/10000+1999;
		month=gAccountTrace[g_nAccountTraceNum].sellday/100%100-15;
		day=gAccountTrace[g_nAccountTraceNum].sellday%100-20;	
		sprintf(buf1,"%d%02d%02d",year,month,day); */

		gAccountTrace[g_nAccountTraceNum].mode=nSelect;
//		gAccountTrace[g_nAccountTraceNum].showneed=true;
		//		WriteLogFile("comm//m2.log",buf);

		//20060324加入
		gAccountTrace[g_nAccountTraceNum].open=OneStock[j].open;
		gAccountTrace[g_nAccountTraceNum].max=OneStock[j].max;
		gAccountTrace[g_nAccountTraceNum].min=OneStock[j].min;
		gAccountTrace[g_nAccountTraceNum].close=OneStock[j].close;


		//补充：计算战胜大盘能力
		int nSzzsBuyDay=0,nSzzsSellDay=0;
		int Aver10_szzs[GP_LONG];
		//if(num==53){
		//	num=num;
		//}
		if(strcmp(gAccountTrace[g_nAccountTraceNum].code,"600805")==0&&gAccountTrace[g_nAccountTraceNum].day==20000223){
			j=0;
		}
		

		
		if(gAccountTrace[g_nAccountTraceNum].profitrange>1.0||gAccountTrace[g_nAccountTraceNum].profitrange<-1.0){
				//return false; //2020
		}
		
		
		//gAccountTrace[g_nAccountTraceNum].recorded=false;

		gAccountTrace[g_nAccountTraceNum].flag=1;
		gAccountTrace[g_nAccountTraceNum].order=0;
		gAccountTrace[g_nAccountTraceNum].stocklen=500;
		strcpy(gAccountTrace[g_nAccountTraceNum].code,code);
				//strcpy(gAccountTrace[g_nAccountTraceNum].name,gScene_StockName[nOrder].name);
		strcpy(gAccountTrace[g_nAccountTraceNum].name,"NoName");
		gAccountTrace[g_nAccountTraceNum].count=0;

				//	gAccountTrace[g_nAccountTraceNum].volume=pOneStock[GP_SPAN-1].volume;

	
				//gAccountTrace[g_nAccountTraceNum].buyprice=0;
				//gAccountTrace[g_nAccountTraceNum].buymoney=0;
				//	gAccountTrace[g_nAccountTraceNum].curmoney=0;
				//gAccountTrace[g_nAccountTraceNum].profit=0;

		gAccountTrace[g_nAccountTraceNum].day=OneStock[j].day;
//		nFindDay=OneStock[j].day;
				//sprintf(gAccountTrace[g_nAccountTraceNum].buyday,"%6d",nCurDay);
		gAccountTrace[g_nAccountTraceNum].mode=nSelect;

		int nBuy;
		/*if(g_bUseOpenPrice==true){
			if(OneStock[j].open==0)nBuy=OneStock[j].close;
			else nBuy=OneStock[j+1].open;
		}
		else nBuy=OneStock[j].close;*/

		nBuy=OneStock[j].close;
			

		gAccountTrace[g_nAccountTraceNum].buyprice=nBuy;
		gAccountTrace[g_nAccountTraceNum].curprice=nBuy;
		gAccountTrace[g_nAccountTraceNum].volume=OneStock[j].volume; //9999
		gAccountTrace[g_nAccountTraceNum].original_price=(float)nBuy/1000;

		
		for(i=0;i<MAX_SELLGAP;i++){
			
			gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=0.0;
			if(j+i<=nTotal-2){
				//gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=(float)(OneStock[j+i+1].close_use-OneStock[j].close_use)/OneStock[j].close_use;
					gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=(float)(OneStock[j+i+1].close-OneStock[j+i].close)/MyAbs(OneStock[j+i].close);
					if(gAccountTrace[g_nAccountTraceNum].everydayprofit[i]>10.0){
						gAccountTrace[g_nAccountTraceNum].everydayprofit[i]=0.0; //2020 这说明数据有错
					}
			}
		}
		
	
/*		gAccountTrace[g_nAccountTraceNum].first_open=OneStock[j+1].open;
		gAccountTrace[g_nAccountTraceNum].first_min=OneStock[j+1].min;
		gAccountTrace[g_nAccountTraceNum].first_close=OneStock[j+1].close;
		if(j==nTotal-1)gAccountTrace[g_nAccountTraceNum].first_min=0;//gAccountTrace[g_nAccountTraceNum].buyprice;
		if(j==nTotal-1)gAccountTrace[g_nAccountTraceNum].first_open=gAccountTrace[g_nAccountTraceNum].close;
		gAccountTrace[g_nAccountTraceNum].second_close=OneStock[j+2].close;
		gAccountTrace[g_nAccountTraceNum].third_max=OneStock[j+nSellDay].max;
		gAccountTrace[g_nAccountTraceNum].third_close=OneStock[j+nSellDay].close;
		gAccountTrace[g_nAccountTraceNum].fourth_close=OneStock[j+nSellDay+1].close;
		gAccountTrace[g_nAccountTraceNum].fourth_open=OneStock[j+nSellDay+1].open;
		gAccountTrace[g_nAccountTraceNum].fourth_max=OneStock[j+nSellDay+1].max;
		gAccountTrace[g_nAccountTraceNum].fourth_min=OneStock[j+nSellDay+1].min;

		if(j+nSellGap>=nTotal-1&&gAccountTrace[g_nAccountTraceNum].continuesell==0){ 
			gAccountTrace[g_nAccountTraceNum].second_close=OneStock[j+2].close;//OneStock[nTotal-2].close;
			gAccountTrace[g_nAccountTraceNum].third_max=OneStock[nTotal-1].max;
			gAccountTrace[g_nAccountTraceNum].third_close=OneStock[nTotal-1].close;

			gAccountTrace[g_nAccountTraceNum].fourth_close=OneStock[nTotal-1].close;
			gAccountTrace[g_nAccountTraceNum].fourth_open=OneStock[nTotal-1].open;
			gAccountTrace[g_nAccountTraceNum].fourth_max=OneStock[nTotal-1].max;
			gAccountTrace[g_nAccountTraceNum].fourth_min=OneStock[nTotal-1].min;
		}
		

		
		if(gAccountTrace[g_nAccountTraceNum].continuesell==1){
			gAccountTrace[g_nAccountTraceNum].second_close=OneStock[j+2].close;//OneStock[nTotal-2].close;
			gAccountTrace[g_nAccountTraceNum].third_max=OneStock[nTotal-1].max;
			gAccountTrace[g_nAccountTraceNum].third_close=OneStock[nTotal-1].close;
			gAccountTrace[g_nAccountTraceNum].fourth_close=OneStock[nTotal-1].close;
			gAccountTrace[g_nAccountTraceNum].fourth_open=OneStock[nTotal-1].open;
			gAccountTrace[g_nAccountTraceNum].fourth_max=OneStock[nTotal-1].max;
			gAccountTrace[g_nAccountTraceNum].fourth_min=OneStock[nTotal-1].min;
		
		}
*/
		
		gAccountTrace[g_nAccountTraceNum].todayprofit=(float)(OneStock[j].close-OneStock[j-1].close)/MyAbs(OneStock[j-1].close);

		memset(gAccountTrace[g_nAccountTraceNum].stock1,0,8*sizeof(struct TStockOneDay_Short));
		memset(&(gAccountTrace[g_nAccountTraceNum].stock0[1]),0,1*sizeof(struct TStockOneDay_Short));

		
		/*gAccountTrace[g_nAccountTraceNum].stock0[1].open=OneStock[j-1].open;
		gAccountTrace[g_nAccountTraceNum].stock0[1].max=OneStock[j-1].max;
		gAccountTrace[g_nAccountTraceNum].stock0[1].min=OneStock[j-1].min;
		gAccountTrace[g_nAccountTraceNum].stock0[1].close=OneStock[j-1].close;
		gAccountTrace[g_nAccountTraceNum].stock0[1].volume=OneStock[j-1].volume;
		gAccountTrace[g_nAccountTraceNum].stock0[1].day=OneStock[j-1].day;*/

		for(i=0;i<MAX_HISTORYGAP;i++){
			gAccountTrace[g_nAccountTraceNum].stock0[i].day=OneStock[j-i].day;
			gAccountTrace[g_nAccountTraceNum].stock0[i].open=OneStock[j-i].open;
			gAccountTrace[g_nAccountTraceNum].stock0[i].max=OneStock[j-i].max;
			gAccountTrace[g_nAccountTraceNum].stock0[i].min=OneStock[j-i].min;
			gAccountTrace[g_nAccountTraceNum].stock0[i].close=OneStock[j-i].close;
			gAccountTrace[g_nAccountTraceNum].stock0[i].volume=OneStock[j-i].volume;

		}


		int num;
		num=0;
		for(i=0;i<MAX_SELLGAP;i++){
			if(j+i>=nTotal)break;
			if(OneStock[j+i].day!=0){
				num++;

			}
			else{
				i=0;
			}
			
			gAccountTrace[g_nAccountTraceNum].stock1[i].day=OneStock[j+i].day;
			gAccountTrace[g_nAccountTraceNum].stock1[i].open=OneStock[j+i].open;
			gAccountTrace[g_nAccountTraceNum].stock1[i].max=OneStock[j+i].max;
			gAccountTrace[g_nAccountTraceNum].stock1[i].min=OneStock[j+i].min;
			gAccountTrace[g_nAccountTraceNum].stock1[i].close=OneStock[j+i].close;
			gAccountTrace[g_nAccountTraceNum].stock1[i].volume=OneStock[j+i].volume;

		}

		return true;
}	


void OrganizeAccountTrace_AndUpdate()
{
	//排序并筛选重复的
	struct TAccountTrace tmp1;
	int i,j,m;
	char buff1[128],buff2[128];
	long b1,b2; 
	int nCurDay;
	int nDayRank;
	int nDayModeRank;
	CString strShow;
	struct TStockOneDay OneStock[GP_LONG];
	
	

	
	//1.按每天进行排序
		
		
	for(j=0;j<g_nAccountTraceNum;j++){
		if(j%500==0){
			strShow.Format("Total AccountTrace:%d,%d...",g_nAccountTraceNum,j);
			SysDisplayMsg(strShow,false);
		}
		for(i=j+1;i<g_nAccountTraceNum;i++){
			
			
			if(gAccountTrace[i].day<gAccountTrace[j].day
			||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].aver_gap<gAccountTrace[j].aver_gap)
				){
				tmp1=gAccountTrace[j];
				gAccountTrace[j]=gAccountTrace[i];
				gAccountTrace[i]=tmp1;
			}
		}
	}

	//2.对continuesell=1进行扩展
	int nNum;
	int nMode;
	char rootDir[128];
	char code[33];
	int nTotal;
	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
	//strcpy(rootDir,"c:\\yloader\\data");
	
	for(i=0;i<g_nAccountTraceNum;i++){
		gAccountTrace[i].recorded=true;
	}

	nNum=g_nAccountTraceNum;
	for(g_nAccountTraceNum=0;g_nAccountTraceNum<nNum;g_nAccountTraceNum++){
		gAccountTrace[g_nAccountTraceNum].dayrank=0;
		gAccountTrace[g_nAccountTraceNum].day_mode_rank=0;
		
		
		if(gAccountTrace[g_nAccountTraceNum].continuesell==1){

			nMode=gAccountTrace[g_nAccountTraceNum].mode;
			strcpy(code,gAccountTrace[g_nAccountTraceNum].code);
			for(i=0;i<RULE_MAX;i++)	{
		
					if(gAccountTrace[g_nAccountTraceNum].mode==gScene_SellRule[i].mode){
					m=i;
					break;
				}
			}

			char sCodeBuf[48];
			sscanf(code,"%s",sCodeBuf);
			memset(OneStock,0,GP_LONG*sizeof(struct TStockOneDay));
			nTotal=GetDayDataFromFile(sCodeBuf,OneStock,0,0,false,rootDir);
				
			if (nTotal<=0){
				gAccountTrace[i].recorded=false;
				continue;
			}

	
/*			for(i=0;i<nTotal;i++){
				if(g_bUseOpenPrice==true){
					if(OneStock[i+1].open!=0)OneStock[i].close_use=OneStock[i+1].open;	
					else OneStock[i].close_use=OneStock[i].close;
				}
				else {
					OneStock[i].close_use=OneStock[i].close;	
				}
			}*/

			j=-1;
			for(i=0;i<nTotal;i++){		
				if(OneStock[i].day==gAccountTrace[g_nAccountTraceNum].day){
					j=i;break;
				} 
			}
		
				
			bool bGood;
			bGood=ScanLaterForSell2AccountTrace(sCodeBuf,OneStock,j,nTotal, //1.use
					gScene_SellRule[m].profit,gScene_SellRule[m].escprofit,gScene_SellRule[m].firstprofit,
					gScene_SellRule[m].sellgap,nMode,nMode,0);
			if(bGood==false){
				gAccountTrace[i].recorded=false;
				continue;
			}
		}
	}
	//3.删除continuesell=1中万一有不合格的记录
	g_nAccountTraceNum=nNum;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].recorded==false){
			for(i=j;i<g_nAccountTraceNum-1;i++){
				gAccountTrace[i]=gAccountTrace[i+1];
			
			}
			g_nAccountTraceNum--;
			j--;
		}

	}
}

struct TStockOneDay OneStock11[GP_LONG];//2048;
void ReCaclContinuedStock()
{
	char rootDir[128];
	char code[128];;
	
	int i,j,nTotal;
	bool bGood;
	int num,nMode,nRuleNum;

	
	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
	for(num=0;num<g_nAccountTraceNum;num++){
		
		if(gAccountTrace[num].continuesell==0)continue;
		nMode=gAccountTrace[num].mode;
		strcpy(code,gAccountTrace[num].code);

		nTotal=GetDayDataFromFile(code,OneStock11,0,gScene_nMarketLastDate,false,rootDir);
		j=-1;
		for(i=0;i<nTotal;i++){
			if(OneStock11[i].day==gAccountTrace[num].day){
				j=i;
				break;
			}

		}
		if(j==-1)continue;
		nRuleNum=-1;
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==nMode){
				nRuleNum=i;
				break;
			}
		}
	
		if(nRuleNum==-1)continue;

		bGood=ScanLaterForSell2AccountTrace(code,OneStock11,j,nTotal, //1.use
				gScene_SellRule[nRuleNum].profit,gScene_SellRule[nRuleNum].escprofit,
				gScene_SellRule[nRuleNum].firstprofit,gScene_SellRule[nRuleNum].sellgap,nMode,nMode,0);
	
	}
}
//写入前和读出后都有可能用到该函数,但区别是一个是粗排,一个是精排
//1.单方法扫描写入by_trace前,没有对pre_profit排序,是粗排,但对形成单个by_trace文件的排序没有影响,也是正确的,
//不过由于已经通过date排了序,可以用ReportMethod_Profit_BeforeExchange来统计pre_profit累计了.
//2.由于重新形成by_trace_dayend.txt时先读了一次,读出后有对pre_profit排序.所以这时被排过序了,是精排!

void OrganizeAccountTrace_ByDate(bool bCheckDuplicate)
{
	//排序并筛选重复的
	struct TAccountTrace tmp1;
	int i,j,m;
	//char buff1[128],buff2[128];
	long b1,b2; 
	int nCurDay;
	//int nDayRank;
	int nDayModeRank;
	CString strShow;
//	struct TStockOneDay OneStock[GP_LONG];
	
	

	float money1,money2;
	float limit1,limit2;
	float ret1,ret2;
	
	//1.按每天进行排序
	for(j=0;j<g_nAccountTraceNum;j++){
		//if(gAccountTrace[j].day==20221012){ 
		//	i=0;
		//}
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==gAccountTrace[j].mode){

				//gAccountTrace[j].sellgap=gScene_SellRule[i].sellgap;//20211207
				gAccountTrace[j].buygrade=gScene_SellRule[i].buygrade;//20211207
				break;
			}
		}
	}


	//唯一排序地方
	//buygrade 修正20230520
	/*for(j=0;j<g_nAccountTraceNum;j++){
	
			gAccountTrace[j].buygrade=0;
	}*/

for(j=0;j<g_nAccountTraceNum;j++){
	
		if(
			gAccountTrace[j].mode==513
			||gAccountTrace[j].mode==263
			||gAccountTrace[j].mode==202
			||gAccountTrace[j].mode==215
			
			//||gAccountTrace[j].mode==338
//			||gAccountTrace[j].mode==525
//			||gAccountTrace[j].mode==523
		
			){
			gAccountTrace[j].buygrade=0;
		}
	//	else if(gAccountTrace[j].mode==516){
			//gAccountTrace[j].buygrade=2;

	//	}
		else gAccountTrace[j].buygrade=1;
		
	}

	//513,263,512,271,525,202,336,215,335,999,262,332
	//513,263,202,215,201,525,523

	float ret;
		
	for(j=0;j<g_nAccountTraceNum;j++){
		if(j%500==0){
			strShow.Format("Total AccountTrace:%d,%d...",g_nAccountTraceNum,j);
			SysDisplayMsg(strShow,false);
		}

		if(j==19){
			i=0;
		}
		//if(strstr(gAccountTrace[j].code,"603011")!=NULL&&gAccountTrace[j].day==20221012){ //002491
	//	if(gAccountTrace[j].daye,"603011")!=NULL&&){
if(gAccountTrace[j].day==20120807){ 
			i=0;
		}

		money1=gAccountTrace[j].price*gAccountTrace[j].volume;

		//limit1=MyAbs(money1*gAccountTrace[j].todayprofit);
		limit1=MyAbs((float)gAccountTrace[j].stock0[1].close/1000)*gAccountTrace[j].volume*gAccountTrace[j].todayprofit;
		/*if(g_bUseOpenPrice==1){
			ret1=(float)(gAccountTrace[j].stock1[1].open-gAccountTrace[j].stock1[0].close)/gAccountTrace[j].stock1[0].close;
		}
		else {
			ret1=MyAbs(gAccountTrace[j].todayprofit);
		}*/
		//ret1=(float)(gAccountTrace[j].stock0[0].close-gAccountTrace[j].stock0[1].close)/gAccountTrace[j].stock0[1].close;
		//ret1=MyAbs(ret1);
		
	//	ret1=MyAbs(gAccountTrace[j].todayprofit);

	
		ret1=MyAbs((float)(gAccountTrace[j].stock0[0].close-gAccountTrace[j].stock0[4].close)/gAccountTrace[j].stock0[4].close);
	//	ret1/=gAccountTrace[j].price;
		//ret1=MyAbs((float)(gAccountTrace[j].stock1[1].open-gAccountTrace[j].stock0[3].close)/gAccountTrace[j].stock0[3].close);
		//ret1=MyAbs(ret1);
		//	if(ret1-ret>0.0001||ret1-ret<-0.0001){
		//		i=0;
		//	}

	//	ret1=money1*ret1;
		

		for(i=j+1;i<g_nAccountTraceNum;i++){
			if(gAccountTrace[j].mode==999&&gAccountTrace[j].day==20151211&&gAccountTrace[i].day==20140114){
				j=j;
			}
		
			//原来的 20170820!!!
		/*	if(gAccountTrace[i].day<gAccountTrace[j].day
				||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].mode!=gAccountTrace[j].mode&&gAccountTrace[i].prev_profit>gAccountTrace[j].prev_profit)
				||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].mode==gAccountTrace[j].mode
				&&gAccountTrace[i].main_para<gAccountTrace[j].main_para) ){//20150421*/
			
			//buy_limit优先
			/*if(gAccountTrace[i].day<gAccountTrace[j].day
				||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buy_limit>gAccountTrace[j].buy_limit)//) ){
				||(gAccountTrace[i].day==gAccountTrace[j].day
				&&MyAbs(gAccountTrace[i].buy_limit-gAccountTrace[j].buy_limit)<0.001
				&&gAccountTrace[i].todayprofit<gAccountTrace[j].todayprofit)
				||(gAccountTrace[i].day==gAccountTrace[j].day
				&&MyAbs(gAccountTrace[i].buy_limit-gAccountTrace[j].buy_limit)<0.001
				&&MyAbs(gAccountTrace[i].todayprofit-gAccountTrace[j].todayprofit)<0.001
				&&gAccountTrace[i].sellgap<gAccountTrace[j].sellgap	)){*/

				//todayprofit优先
			money2=MyAbs(gAccountTrace[i].price)*gAccountTrace[i].volume;
			//limit2=MyAbs(money2*gAccountTrace[i].todayprofit);
			limit2=MyAbs((float)gAccountTrace[i].stock0[1].close/1000)*gAccountTrace[i].volume*gAccountTrace[i].todayprofit;
			/*if(g_bUseOpenPrice==1){
				ret2=(float)(gAccountTrace[i].stock1[1].open-gAccountTrace[i].stock1[0].close)/gAccountTrace[i].stock1[0].close;
			}
			else {
				ret2=MyAbs(gAccountTrace[i].todayprofit);
			}*/

//			ret2=(float)(gAccountTrace[i].stock0[0].close-gAccountTrace[i].stock0[1].close)/gAccountTrace[i].stock0[1].close;
//			ret2=MyAbs(ret2);
		

			//ret=MyAbs(gAccountTrace[i].todayprofit);
			ret2=MyAbs((float)(gAccountTrace[i].stock0[0].close-gAccountTrace[i].stock0[4].close)/gAccountTrace[i].stock0[4].close);
	//		ret2/=gAccountTrace[i].price;
		//	ret2=MyAbs((float)(gAccountTrace[i].stock1[1].open-gAccountTrace[i].stock0[3].close)/gAccountTrace[i].stock0[3].close);
			
		//	if(ret2-ret>0.0001||ret2-ret<-0.0001){
		//		i=0;
		//	}

	//		ret2=money2*ret2;


		
		/*	if(gAccountTrace[i].day<gAccountTrace[j].day//2020之前
				||(gAccountTrace[i].day==gAccountTrace[j].day&&ret2>ret1)//) ){ //20202020!!! 加入MyAbs进行排序，是一个重大革新
			//	||(gAccountTrace[i].day==gAccountTrace[j].day&&MyAbs(gAccountTrace[i].todayprofit)>MyAbs(gAccountTrace[j].todayprofit))//) ){ //20202020!!! 加入MyAbs进行排序，是一个重大革新
			//	||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].todayprofit<gAccountTrace[j].todayprofit)//) ){ //20202020!!! 加入MyAbs进行排序，是一个重大革新
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&money2<money1)//) ){ //20202020!!! 加入MyAbs进行排序，是一个重大革新
				||(gAccountTrace[i].day==gAccountTrace[j].day&&MyAbs(gAccountTrace[i].todayprofit-gAccountTrace[j].todayprofit)<0.001&&
				gAccountTrace[i].buy_limit>gAccountTrace[j].buy_limit)){ //buy_limit排序更合理 
*/

	/*	if(gAccountTrace[i].day==20120807&&strstr(gAccountTrace[i].code,"002490")!=NULL){
			j=0;
		}
		if(gAccountTrace[j].day==20120807&&strstr(gAccountTrace[j].code,"000506")!=NULL){
			j=0;
		}
		if(gAccountTrace[i].day==20120807&&strstr(gAccountTrace[i].code,"601233")!=NULL){
			j=0;
		}*/

						
			if(gAccountTrace[i].day<gAccountTrace[j].day//2020之前
		//		
				||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade<gAccountTrace[j].buygrade
				//||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&gAccountTrace[i].price>gAccountTrace[j].price)
				||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&ret2>ret1)
				//||gAccountTrace[i].day==gAccountTrace[j].day&&ret2>ret1)
				
				
				//||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].price<gAccountTrace[j].price)
			//	||gAccountTrace[i].day==gAccountTrace[j].day&&MyAbs(ret2-ret1)<0.001&&gAccountTrace[i].buygrade<gAccountTrace[j].buygrade)
				//||gAccountTrace[i].day==gAccountTrace[j].day&&money2>money1)
//				||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].profitrange>gAccountTrace[j].profitrange)
			//	||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].todayprofit<gAccountTrace[j].todayprofit)

		//||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade<gAccountTrace[j].buygrade
			//||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&ret2>ret1)
			
			//||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].buygrade==gAccountTrace[j].buygrade&&gAccountTrace[i].price<gAccountTrace[j].price)
		
	//	||gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].price*rand()>gAccountTrace[j].price*rand())
		{
		

				//if(gAccountTrace[i].day<gAccountTrace[j].day
			//	||(gAccountTrace[i].day==gAccountTrace[j].day&&limit2<limit1)
			//	){ 


			 //gAccountTrace[j].buy_limit;
//	if(gAccountTrace[i].day<gAccountTrace[j].day
//				||(gAccountTrace[i].day==gAccountTrace[j].day&&money2>money1)){
				
				
				
				//gAccountTrace[i].main_para<gAccountTrace[j].main_para) ){
			    //	gAccountTrace[i].sellgap<gAccountTrace[j].sellgap)){



//				gAccountTrace[i].todayprofit<gAccountTrace[j].todayprofit) ){
			//	||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].main_para<gAccountTrace[j].main_para) ){//20150421


				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].mode==gAccountTrace[j].mode
				//&&strcmp(gAccountTrace[i].code,gAccountTrace[j].code)==0
			//	&&gAccountTrace[i].keep_days>gAccountTrace[j].keep_days)){ //快速查找
				//&&gAccountTrace[i].second_para<gAccountTrace[j].second_para)


			//	&&gAccountTrace[i].dayrank<gAccountTrace[j].dayrank)
				//gAccountTrace[i].price<gAccountTrace[j].price) //快速查找
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&gAccountTrace[i].price<gAccountTrace[j].price)
				//||(gAccountTrace[i].day==gAccountTrace[j].day&&MyAbs(gAccountTrace[i].prev_profit-gAccountTrace[j].prev_profit)<0.0001&&gAccountTrace[i].aver_gap<gAccountTrace[j].aver_gap)
	//	||(gAccountTrace[i].day==gAccountTrace[j].day&&MyAbs(gAccountTrace[i].prev_profit-gAccountTrace[j].prev_profit)<0.0001&&gAccountTrace[i].volume>gAccountTrace[j].volume)
				
			
				tmp1=gAccountTrace[j];
				gAccountTrace[j]=gAccountTrace[i];
				gAccountTrace[i]=tmp1;
				ret1=MyAbs((float)(gAccountTrace[j].stock0[0].close-gAccountTrace[j].stock0[4].close)/gAccountTrace[j].stock0[4].close); //ret1要重新计算!20230201
			}
		}
	}
/*for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].day==20221012){ 
			i=0;
			ret=MyAbs((float)(gAccountTrace[j].stock0[0].close-gAccountTrace[j].stock0[3].close)/gAccountTrace[j].stock0[3].close);
		}
}*/
/*	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].mode==999&&strstr(gAccountTrace[j].code,"NYSE\\PAA")!=NULL){
			j=0;
		}
	}*/
	
	//int nCurDay;
	/*int nTodayRank;
	int nCurMode;

	nCurMode=0;
	nCurDay=0;
	nTodayRank=0;
	//按照mode进行排序
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].day!=nCurDay||gAccountTrace[j].mode!=nCurMode){
			
			gAccountTrace[j].dayrank=0;
			nCurDay=gAccountTrace[j].day;
			nCurMode=gAccountTrace[j].mode;
			nTodayRank=1;
			continue;
		}
		gAccountTrace[j].dayrank=nTodayRank;
		//gAccountTrace[j].dayrank=0; //20170820
		nTodayRank++;
		
	}*/
	//删除重复的 yjy20161216

//	if(bCheckDuplicate==false){
//		return ;
//	}

	memcpy(gAccountTrace_tmp,gAccountTrace,GP_RESMAX*sizeof(struct TAccountTrace));
	g_nAccountTraceNum_tmp=g_nAccountTraceNum;
	g_nAccountTraceNum=0;
	int k;
	char realcode1[128];
	char realcode2[128];
	bool bFindSameCode;
//	CString strShow;
	for(j=0;j<g_nAccountTraceNum_tmp;j++){
		bFindSameCode=false;
		if(j%100==0){
			strShow="";//!!!
			strShow.Format("Scan Duplicated Stock, Total=%d, Now=%d...",
				g_nAccountTraceNum_tmp,j);
			SysDisplayMsg(strShow,false);		
		}
		
		for(k=g_nAccountTraceNum-1;k>=0;k--){
		
			//if(gAccountTrace[k].day!=gAccountTrace[j].day)break;
			//if(gAccountTrace_tmp[k].mode==965){
			//	i=0;
			//}
		//	if(strstr(gAccountTrace_tmp[k].code,"BLCM")!=NULL&&gAccountTrace_tmp[k].mode==965){
			//	i=0;
		//	}
			/*sscanf(gAccountTrace_tmp[j].code,"%s",realcode1);
			if(strstr(realcode1,"OIH")!=NULL&&gAccountTrace_tmp[j].mode==88){
				i=0;
			}
			sscanf(gAccountTrace[k].code,"%s",realcode2);*/
			
			//if(gAccountTrace_tmp[j].mode==gAccountTrace[k].mode&&strcmp(realcode1,realcode2)==0&&gAccountTrace_tmp[j].day==gAccountTrace[k].day){
			//if(strcmp(realcode1,realcode2)==0&&gAccountTrace_tmp[j].day==gAccountTrace[k].day){
			if(gAccountTrace[k].day==gAccountTrace_tmp[j].day&&strcmp(gAccountTrace[k].code,gAccountTrace_tmp[j].code)==0
				&&MyAbs(gAccountTrace[k].buy_limit-gAccountTrace[j].buy_limit)<0.01 //2020
				){
				
				bFindSameCode=true;
				break;
			}
			
		}
		if(bFindSameCode==true){
			//gAccountTrace[k]=gAccountTrace_tmp[j];
			continue;
		}
		gAccountTrace[g_nAccountTraceNum]=gAccountTrace_tmp[j];
		g_nAccountTraceNum++;

	}

	//int nCurDay;
	int nTodayRank;
	int nCurMode;

	nCurMode=0;
	nCurDay=0;
	nTodayRank=0;
	//按照全天进行排序
	for(j=0;j<g_nAccountTraceNum;j++){
		if(gAccountTrace[j].day!=nCurDay){
			
			gAccountTrace[j].dayrank=0;
			nCurDay=gAccountTrace[j].day;
			nCurMode=gAccountTrace[j].mode;
			nTodayRank=1;
			continue;
		}
		gAccountTrace[j].dayrank=nTodayRank;
		//gAccountTrace[j].dayrank=0; //20170820
		nTodayRank++;
		
	}

	//int j;
	for(j=0;j<g_nAccountTraceNum;j++){
		if(strstr(gAccountTrace[j].code,"CVAC")!=NULL){
			j=j;
		}
		if(gAccountTrace[j].day==20120807){
			j=j;
		}
	}
	
}


int MakeNewDownLoadBat(int nStartScanDate1,char * pFileName)
{
	
	
	char buf[128],cmd_buf[256],sStocksName[128],sNameTmp[32];
	FILE * fp;
	char * p;
	int i;
	int year,month,day;
	char datebuf[32],datebuf1[32];
	int nStartScanDate,nStartDownloadDate;
	int nGap;
	char rootDir[128];
	char sIndexFile[128];
	int nIndexStartDate;
	char sIndexStartDate[16];
	

	
	nIndexStartDate=GetCalendarDateBefore(gScene_nExchangeStartDate,250);

	nIndexStartDate=20150417; //固定?

	//sprintf(sIndexStartDate,"%8d",nIndexStartDate);
	year=nIndexStartDate/10000;
	month=nIndexStartDate/100%100;
	day=nIndexStartDate%100;
	sprintf(sIndexStartDate,"%d/%d/%d",month,day,year);

	//if(strstr(gs_ctrl_DefaultMarket,"Quick")!=0)return nIndexStartDate;

	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
	
	//nStartDate=GetCalendarDateBefore(nIndexDate,gn_ctrl_DownLoadBefore);

	/*if(nStartScanDate1==0){
		GetPrivateProfileString ("Control_Para", "Ctrl_ScanStartDate", "0", buf, 256, 
                          g_sSetupFile); 
		nStartScanDate=atoi(buf);
	}
	else nStartScanDate=nStartScanDate1;*/


	nStartDownloadDate=nStartScanDate1;
	year=nStartDownloadDate/10000;
	month=nStartDownloadDate/100%100;
	day=nStartDownloadDate%100;
	sprintf(datebuf,"%d/%d/%d",month,day,year);

	year=gScene_nExchangeLastDate/10000;
	month=gScene_nExchangeLastDate/100%100;
	day=gScene_nExchangeLastDate%100;
	sprintf(datebuf1,"%d/%d/%d",month,day,year);

	
	//GetPrivateProfileString ("Control_Para", "UseStocksName", "0", sStocksName, 256, 
                       //   g_sSetupFile); 
	
	//sprintf(sIndexFileName,"c:\\indexgs_ctrl_IndexStocksName

	fp=fopen(pFileName,"w");
	i=0;
	while(1){
		p=FindStringBySignOrder(gs_ctrl_UseStocksName,",",i, sNameTmp);
		if(p==NULL)break;
		//fprintf(fp,"del /q c:\\yloader\\data\\%s\\*.*\n",sNameTmp);重要改进，不删除旧的数据20150728
		i++;
		
	}
	//fprintf(fp,"del /q c:\\yloader\\index\\*.*\n");

	
	i=0;
	while(1){
		p=FindStringBySignOrder(gs_ctrl_UseStocksName,",",i, sNameTmp);
		if(p==NULL)break;
		if(strstr(gs_ctrl_DefaultMarket,"QUICK")==0)
			fprintf(fp,"%s\\yloadercl.exe -c 10 --symbolsfile %c%s\\symbols\\%s_symbols.txt%c --datapath %c%s\\%s%c --datasource %c%s%c --update 1 --noreloadolddata 1 --adjust 0 --startdate %c%s%c --enddate %s\r\n",
				gs_ctrl_YloaderPath,'"',gs_ctrl_StockPath,sNameTmp,'"','"',rootDir,sNameTmp,'"','"',gs_ctrl_StockSource,'"','"',datebuf,'"',datebuf1);
		else
			fprintf(fp,"%s\\yloadercl.exe -c 10 --symbolsfile %c%s\\symbols\\%s_symbols.txt%c --datapath %c%s\\%s%c --datasource %c%s%c --update 1 --noreloadolddata 1 --adjust 0 --startdate %c%s%c\r\n",
				gs_ctrl_YloaderPath,'"',gs_ctrl_StockPath,sNameTmp,'"','"',rootDir,sNameTmp,'"','"',gs_ctrl_StockSource,'"','"',datebuf,'"');


		i++;
		
	}

	fprintf(fp,"del /q %s\\index\\*.*\n",gs_ctrl_StockPath);
	if(strstr(gs_ctrl_DefaultMarket,"QUICK")==0)
		fprintf(fp,"%s\\yloadercl.exe --symbolsfile %c%s\\symbols\\index_symbol.txt%c --datapath %c%s\\index%c --datasource %c%s%c --update 1 --noreloadolddata 1 --startdate %c%s%c --enddate %s\r\n",
			gs_ctrl_YloaderPath,'"',gs_ctrl_StockPath,'"','"',gs_ctrl_StockPath,'"','"',gs_ctrl_StockSource,'"','"',sIndexStartDate,'"',datebuf1);
	else
		fprintf(fp,"%s\\yloadercl.exe --symbolsfile %c%s\\symbols\\index_symbol.txt%c --datapath %c%s\\index%c --datasource %c%s%c --update 1 --noreloadolddata 1 --startdate %c%s%c\r\n",
			gs_ctrl_YloaderPath,'"',gs_ctrl_StockPath,'"','"',gs_ctrl_StockPath,'"','"',gs_ctrl_StockSource,'"','"',sIndexStartDate,'"');
	
	fclose(fp);
	return nStartDownloadDate;
}


TStockOneDay nSzzsIndex1[GP_LONG],nSzzsIndex2[GP_LONG];
int InitIndexDateAndGetLastDate(bool bNeedDownLoad)
{
	
	int i,j;
	char buf[256];
	int date_nasdaq,date_tsx;
	int nTotal,nTotal1,nTotal2;
	int nIndexDate=0;
	FILE * fp;
	
	
	if(bNeedDownLoad==true){
	/*	fp=fopen("c:\\yloader\\symbols\\ybat_index.bat","w");
		fprintf(fp,"c:\\yloader\\yloadercl.exe --symbolsfile %cc:\\yloader\\symbols\\all_index_symbols.txt%c --datapath %cc:\\yloader\\index%c --datasource %cyahoo%c --update 1 --noreloadolddata 1 --startdate %c%s%c\r\n",
		'"','"','"','"','"','"','"',"20070717",'"');
	//	fprintf(fp,"c:\\yloader\\yloadercl.exe --symbolsfile %cc:\\yloader\\symbols\\tsx_index_symbols.txt%c --datapath %cc:\\yloader\\index%c --datasource %cyahoo%c --update 1 --noreloadolddata 1 --startdate %c%s%c\r\n",
	//	'"','"','"','"','"','"','"',"20070717",'"');
		fclose(fp);
		sprintf(buf,"C:\\yloader\\symbols\\ybat_index");
		system(buf);*/
	}

	char sIndexName[128],sIndexPath[128];


	sprintf(sIndexName,"%s.csv",gs_ctrl_IndexStocksName);
	sprintf(sIndexPath,"%s\\index",gs_ctrl_StockPath);
	//sprintf(sIndexPath,"%s%s\\index",gs_ctrl_DataInstallPath,gs_ctrl_StockPath);

	memset(gScene_SzzsAver3,0,GP_LONG*sizeof(int));
	memset(gScene_SzzsAver10,0,GP_LONG*sizeof(int));
	memset(gScene_SzzsAver20,0,GP_LONG*sizeof(int));//2019 提前到这里
	memset(gScene_SzzsAver60,0,GP_LONG*sizeof(int));

	

	nTotal1=GetDayDataFromFile(sIndexName,nSzzsIndex1,0,0,false,sIndexPath); //9999

//	nTotal1=GetDayDataFromFile("^DJI.csv",nSzzsIndex1,0,0,false,"c:\\yloader\\index");
//	//	nTotal1=GetDayDataFromFile("^IXIC.csv",nSzzsIndex1,0,0,false,"c:\\yloader\\index");
//	nTotal1=GetDayDataFromFile("IJR.csv",nSzzsIndex1,0,0,false,"c:\\yloader\\index");


	//char DirectoryBuffer[1024] = {'\0'};
//GetCurrentDirectory(1024, DirectoryBuffer);   //Length1 = 40
		//sprintf(DirectoryBuffer,"%s,kkk,%s,%s,%d",DirectoryBuffer,sIndexName,sIndexPath,nTotal1);
		//AfxMessageBox(DirectoryBuffer);

	if(nTotal1==0)return 0;
	

	//date_nasdaq=nSzzsIndex1[nTotal1-1].day;
	nIndexDate=nSzzsIndex1[nTotal1-1].day;
	

	//下面给大盘定时间
	struct TStockOneDay OneStock[GP_LONG];
	int nStartDate,nEndDate;
	char sBuf[256];
	char * pbuf;
	char filename[128];

	/*GetPrivateProfileString ("Control_Para", "Ctrl_OnlyETF", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
//	strcpy(gs_ctrl_OnlyETF,pbuf);
*/
	/*sprintf(filename,"%s.csv",gs_ctrl_OnlyETF);//用其中一支基金来定实际下载的各股最后时间更准确,以后需用nSzzsIndex2来代替OneStock
	nTotal2=GetDayDataFromFile(filename,OneStock,0,0,false,"c:\\yloader\\data");
	nStartDate=OneStock[0].day;
	nEndDate=OneStock[nTotal2-1].day;*/

/*
//	nTotal2=GetDayDataFromFile(gs_ctrl_IndexStocksName,nSzzsIndex2,0,0,false,gs_RecordPath); //9999 gs_ctrl_OnlyETF
	nStartDate=nSzzsIndex2[0].day;
	nEndDate=nSzzsIndex2[nTotal2-1].day;
	
	if(bNeedDownLoad==true)nEndDate=nSzzsIndex1[nTotal1-1].day; //重要，表明当前日期开始要用新日期了
	nIndexDate=nEndDate;

*/

	int nStartScanDate1;


	gScene_nSzzsIndexTotal=0;
	
	nStartDate=gScene_nScanStartDate;  //用0比较保险，特别是切换日期段的时候 20190403
	//nStartDate=gScene_nExchangeStartDate;
	
	/*for(i=0;i<nTotal1;i++){
		//if(nTotal1-i>30&&nSzzsIndex1[i+30].day<nStartScanDate1)continue;
	//	if(nSzzsIndex1[i].day<nStartDate||nSzzsIndex1[i].day>nEndDate)continue;
		if(nSzzsIndex1[i].day<nStartDate)continue; //2019
		gScene_SzzsIndex[gScene_nSzzsIndexTotal].day=nSzzsIndex1[i].day;
		gScene_SzzsIndex[gScene_nSzzsIndexTotal].close=nSzzsIndex1[i].close;
		gScene_SzzsIndex[gScene_nSzzsIndexTotal].bRank=false;
		gScene_nSzzsIndexTotal++;
	}

	//第二次计算*/
	
	int nGap;
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "Ctrl_DownloadGap", "0", sBuf, 256, 
                          g_sSetupFile); 
	nGap=atoi(sBuf);
	gScene_nScanStartDate=GetCalendarDateBefore(gScene_nExchangeStartDate,nGap); //GetPrevDayFromIndex(gScene_nExchangeStartDate,nGap);//gn_ctrl_StockMinLength);
	gScene_nSzzsIndexTotal=0;
	for(i=0;i<nTotal1;i++){
		//if(nTotal1-i>30&&nSzzsIndex1[i+30].day<nStartScanDate1)continue;
	//	if(nSzzsIndex1[i].day<nStartDate||nSzzsIndex1[i].day>nEndDate)continue;
		if(nSzzsIndex1[i].day<gScene_nScanStartDate)continue; //2019
		gScene_SzzsIndex[gScene_nSzzsIndexTotal].day=nSzzsIndex1[i].day;
		gScene_SzzsIndex[gScene_nSzzsIndexTotal].close=nSzzsIndex1[i].close;
		gScene_SzzsIndex[gScene_nSzzsIndexTotal].bRank=false;
		gScene_nSzzsIndexTotal++;
	}

	


	

	//	sprintf(showbuf,"now index total=%d",gScene_nSzzsIndexTotal);
//	AfxMessageBox(showbuf);

	//gScene_nSzzsIndexTotal=nTotal1;
	//统一计算大盘

	//memset(gScene_SzzsAver20,0,GP_LONG*sizeof(int));
	//memset(gScene_SzzsAver10,0,GP_LONG*sizeof(int));
	//memset(gScene_SzzsAver60,0,GP_LONG*sizeof(int));

	
	GetAver(gScene_SzzsIndex,gScene_SzzsAver20,gScene_nSzzsIndexTotal,20);
	GetAver(gScene_SzzsIndex,gScene_SzzsAver10,gScene_nSzzsIndexTotal,10);
	GetAver(gScene_SzzsIndex,gScene_SzzsAver60,gScene_nSzzsIndexTotal,60);
	GetAver(gScene_SzzsIndex,gScene_SzzsAver3,gScene_nSzzsIndexTotal,3);

	/*float ret;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		if(gScene_SzzsIndex[i].day==20181217){
			ret=(float)(gScene_SzzsAver20[i]-gScene_SzzsAver20[i-1])/gScene_SzzsAver20[i-1];
				
			break;
		}
	}*/

	char rootDir[128];
	//char * pbuf;

	GetPrivateProfileString ("Control_Para", "Ctrl_ETF_INDEX", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_ETF_INDEX,pbuf);


	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
	sprintf(sIndexName,"\\%s.csv",gs_ctrl_ETF_INDEX);
	gScene_nETFIndexTotal=GetDayDataFromFile(sIndexName,gScene_ETFIndex,0,0,false,rootDir);
	GetAver(gScene_ETFIndex,gScene_ETFAver5,gScene_nETFIndexTotal,5);

//	char * pBuf;
//	char sBuf[256];
	GetPrivateProfileString ("Control_Para", "Ctrl_SpecifyAnalysisDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	if(strcmp(pbuf,"NULL")!=0)nIndexDate=atoi(pbuf);


	char showbuf[128];
//	sprintf(showbuf,"now index total=%d",gScene_nSzzsIndexTotal);
//	AfxMessageBox(showbuf);

	return nIndexDate;
}

void MakeChinaSymbols()
{
	int i;
	char code[33];
	FILE * fp;
	char filename[64];

	sprintf(filename,"%s\\%s","C:\\YLoader\\symbols","CN_symbols.txt");
	if((fp=fopen(filename,"w"))==NULL)return ;
	
	for(i=0;i<gScene_nStockNameTotal;i++){	

		memcpy(code,gScene_StockName[i].code,6);
		code[6]='\0';
		if(code[0]=='6'||code[0]=='9')fprintf(fp,"%s.ss ",code);
		else if(code[0]=='0'||code[0]=='3')fprintf(fp,"%s.sz ",code);
	}
	fclose(fp);

}

int GetIndexDateGap(int nStartDate,int nEndDate)
{
	int i,nStart,nEnd;
	
	nStart=-1;
	nEnd=-1;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		//if(gScene_SzzsIndex[i].day==nStartDate)nStart=i;
		if(gScene_SzzsIndex[i].day<=nStartDate)nStart=i;

		//if(gScene_SzzsIndex[i].day==nEndDate){nEnd=i;break;}
		if(gScene_SzzsIndex[i].day<=nEndDate)nEnd=i;
	}
	if(nStart==-1||nEnd==-1)return 0;
	else return nEnd-nStart;
}


int GetIndexDateClose(int nDate)
{
	int i,nOrder;
	
	
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		
		
		if(gScene_SzzsIndex[i].day==nDate){
			nOrder=i;
			return gScene_SzzsIndex[i].close;
			
		}
	}
	return 0;
}

int GetAnotherIndexDate(int nDate,int nGap)
{
	int i,nOrder;
	int nNewOrder;
	
	
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
		
		
		if(gScene_SzzsIndex[i].day==nDate){
			nOrder=i;
			break;
			
		}
	}
	nNewOrder=nOrder+nGap;
	if(nNewOrder>gScene_nSzzsIndexTotal-1)nNewOrder=gScene_nSzzsIndexTotal-1;
	if(nNewOrder<0)nNewOrder=0;
	return gScene_SzzsIndex[nNewOrder].day;

}


int GetIndexDateOrder(int nDate)
{
	int i,nOrder;
	
	nOrder=-1;
	
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
	
		if(gScene_SzzsIndex[i].day==nDate){nOrder=i;break;}
	}
	return nOrder;
}


float GetTotalAccountValue(float nBalance,int nCurDay)
{
	//struct TAccount Accounts[];
	int i,j,nPart1;
	float nMoney;
	float price1;

	/*nMoney=nBalance;
	for(nPart1=0;nPart1<128;nPart1++){			
		if(Accounts[nPart1].bUseFlag==false)continue;
		i=Accounts[nPart1].nOrder;
		nMoney+=MyAbs(gAccountTrace[i].price)*Accounts[nPart1].buynum;
	}
	return nMoney;*/

	nMoney=nBalance;
	for(nPart1=0;nPart1<128;nPart1++){			
		if(Accounts[nPart1].bUseFlag==false)continue;
		j=Accounts[nPart1].nOrder;
		
		price1=gAccountTrace[j].price;
		if(gAccountTrace[j].sold==1){
			
			
			
		}
		else{
			
			for(i=0;i<MAX_SELLGAP;i++){
				if(gAccountTrace[j].stock1[i].day!=0&&gAccountTrace[j].stock1[i].day<=nCurDay){
					price1=(float)gAccountTrace[j].stock1[i].close/1000;
					
				}
			}
			if(gAccountTrace[j].stock1[0].day==nCurDay&&gAccountTrace[j].stock1[0].close!=0){
				price1=(float)gAccountTrace[j].stock1[0].close/1000; //由于采用第二天买入，所以要用第二天的数值
			}
		}
		
		//nMoney+=MyAbs(price1*Accounts[nPart1].buynum);
		nMoney+=price1*Accounts[nPart1].buynum;
		
	}
	//nMoney+=price1*Accounts[nPart1].buynum;
	
	return nMoney;
}

bool IfStockCodeOkUse(char codename[],char stockname[])
{
	int i;
	//char stockname[32];
	if (strstr(codename,".url")!=NULL){
		for(i=0;i<strlen(codename);i++){
			if(codename[i]=='\\'){
				codename[i]='\0';
				break;	
			}
		}
	
		sscanf(codename,"%s",stockname);
		
	}
	else {

		if (strstr(codename,"Pairs")==NULL){
			strcpy(stockname,"Data");
		}
		else{

			for(i=0;i<strlen(codename);i++){
				if(codename[i]=='\\'){
					codename[i]='\0';
					break;	
				}
			}
			sscanf(codename,"%s",stockname);
		}
	}
	//if(strstr(gs_ctrl_UseStocksName,stockname)==NULL)return false;
	if(strstr(gs_Filter,stockname)==NULL)return false;

	else return true;
}




char * GetStockSymbolName(char codename[],char stockname[])
{
	int i;
	//char stockname[32];
	char code[64];
	strcpy(code,codename);
	
	for(i=0;i<strlen(code);i++){
		if(code[i]=='\\'){
		code[i]='\0';
			break;	
		}
	}
	sscanf(code,"%s",stockname);
	return stockname;	
}

char * GetRealCode(char code[],char codename[])
{
	int i;
	

	FILE * fp;
	
	char stockname[32],filename[128];
	char buf[1024],buf1[128];
	char code_buf[128],name_buf[256];
	char code_real[128];
	char *p;
	char sAffix[32],sAffixAll[32];

	//GetStockSymbolName(code,stockname);
	//1.通过得到股票真名

	sscanf(code,"%s",buf);
	if((p=strstr(buf,"\\"))!=NULL){
		*p='\0';
		strcpy(stockname,buf);
		strcpy(buf1,p+1);
	}

	GetAffixFromStockName(stockname,sAffix);
	if(strcmp(sAffix,"NULL")==0) strcpy(sAffixAll,".csv");
	else	sprintf(sAffixAll,".%s.csv",sAffix);
	

	if((p=strstr(buf1,sAffixAll))!=NULL){
		*p='\0';
	}
	if((p=strstr(buf1,"."))!=NULL){
		*p='\0';
	}
	strcpy(codename,buf1);

	
	return codename;	
}





char * GetCodeName(char code[],char codename[])
{
	int i;
	

	FILE * fp;
	
	char stockname[32],filename[128];
	char buf[1024],buf1[128];
	char code_buf[128],name_buf[256];
	char code_real[128];
	char *p;
	char sAffix[32],sAffixAll[32];

	//GetStockSymbolName(code,stockname);
	//1.通过得到股票真名

	strcpy(codename,"");
	sscanf(code,"%s",buf);
	if((p=strstr(buf,"\\"))!=NULL){
		*p='\0';
		strcpy(stockname,buf);
		strcpy(buf1,p+1);
	}

	GetAffixFromStockName(stockname,sAffix);
	if(strcmp(sAffix,"NULL")==0) strcpy(sAffixAll,".csv");
	else	sprintf(sAffixAll,".%s.csv",sAffix);
	

	if((p=strstr(buf1,sAffixAll))!=NULL){
		*p='\0';
	}
	strcpy(code_real,buf1);

	
	
	//2.打开相应的文件
//	sprintf(filename,"%s\\%s.txt",gs_ctrl_SymbolsDownloadPath,stockname);
sprintf(filename,"%s\\symbols\\Original\\%s.txt",gs_ctrl_StockPath,stockname);
	
	if((fp=fopen(filename,"r"))==NULL)return NULL;
	
	
	
	
	int len,code_len;
	fgets(buf,1024,fp);
	strcpy(codename,"");
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		if((len=strlen(buf))<1)continue;
		sscanf(buf,"%s %s",code_buf,name_buf);
		
		if(strcmp(code_buf,code_real)==0){
			code_len=strlen(code_buf);
			strcpy(buf1,buf+code_len);
			for(i=0;i<strlen(buf1);i++){
				if(buf1[i]!=' '||buf1[i]!='\t'){
					strcpy(codename,buf1+i);
					codename[63]='\0';
					
					break;
				}
			}
			
			break;
		}
		
	}
	
	/*for(i=0;i<strlen(codename);i++){
		if(codename[i]=='\t'){
			codename[i]=' ';
			break;
		}
		if(codename[i]=='\n'){
			codename[i]='\0';
			break;
		}
	}*/
	fclose(fp);



	for(i=0;i<strlen(codename);i++){
		if(codename[i]=='\t'||codename[i]=='\n'){
			codename[i]=' ';
			
		}
	}
	//sscanf(codename,"%s",stockname);*/
	return codename;	
}

void MakeNewSellRuleFromDll()
{
	//int *pNewMethod(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
	typedef int(* NewMethod)(char * ,TStockOneDay[],int,int);
	typedef int(* GetDllFuncTotal)(int&);
	typedef int(* GetDllFuncName)(char * ,int&,int&,int);
	NewMethod pNewMethod;
	GetDllFuncTotal pGetDllFuncTotal;
	GetDllFuncName pGetDllFuncName;
	
	

	memset(gScene_SellRule,0,RULE_MAX*sizeof(struct TSellRule));


	HMODULE hDllLib = LoadLibrary("c:\\UseDll\\usedll.dll");
	DWORD err;
	if(hDllLib==NULL)	{

		AfxMessageBox("the Dll has not been load.");

		return ; 
	}
	
	char sName[32];
	int nMethodOrder;
	int i,nOrder,nTotal;
	int nMode,nSellGap;
	
	pGetDllFuncTotal=(GetDllFuncTotal)GetProcAddress(hDllLib,"GetDllFunctionTotal");
	err   =   GetLastError();
	pGetDllFuncTotal(nTotal);

	for(i=0;i<RULE_MAX;i++){
		gScene_SellRule[i].buygrade=10000;
	}
	for(nOrder=0;nOrder<nTotal;nOrder++){
		pGetDllFuncName=(GetDllFuncName)GetProcAddress(hDllLib,"GetDllFunctionName");
		err   =   GetLastError();
		pGetDllFuncName(sName,nMode,nSellGap,nOrder);


		pNewMethod=(NewMethod)GetProcAddress(hDllLib,sName);
		err   =   GetLastError();
		gScene_SellRule[nOrder].pMethodFunc=pNewMethod;
		gScene_SellRule[nOrder].mode=nMode;
		gScene_SellRule[nOrder].sellgap=nSellGap;
		//gScene_SellRule[nOrder].sellgap=2;
		gScene_SellRule[nOrder].buygrade=1;

		//gScene_SellRule[nOrder]
	}

}

void GetAffixFromStockName(char * pStockName,char * pAffix)
{
	char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16],*p;
	int i;
	char buf[256];
	int nIndexDate;
	int nDate;
	
	
	GetPrivateProfileString ("Control_Para", "Ctrl_StocksName", "0", sStocksName, 256, 
                          g_sSetupFile); 
	GetPrivateProfileString ("Control_Para", "Ctrl_StocksNameAffix", "0", sStocksNameAffix, 256, 
                          g_sSetupFile); 
	i=0;
	strcpy(pAffix,"");
	while(1){
		p=FindStringBySignOrder(sStocksName,",",i, sNameTmp);
		if(p==NULL)break;
		FindStringBySignOrder(sStocksNameAffix,",",i, sAffixTmp);
		if(strcmp(sNameTmp,pStockName)==0){
			strcpy(pAffix,sAffixTmp);
			return;
		}
		i++;
		//MakeSymbols("MI");
	}
	
}



float nGetTotalSzzsMinusByDate(int nDate)
{
	int i,j;
	int nTotalMinus;
	int nDateOrder;
	int nMinusNeed,nPlusNeed;
	float nMinusRatio;
	nTotalMinus=0;
	nMinusNeed=0;
	nPlusNeed=0;

	for(nDateOrder=0;nDateOrder<gScene_nSzzsIndexTotal;nDateOrder++){
		if(gScene_SzzsIndex[nDateOrder].day!=nDate)continue;
	/*	for(j=0;j<gn_TotalDirectoryCode;j++){ //GP_MAX
			if(gDateAll[nDateOrder][j].today_profit>-0.0009&&nMinusNeed==0){
				nMinusNeed=j-1;
			}
			if(gDateAll[nDateOrder][j].today_profit>0.0009){
				nPlusNeed=gDateAll[nDateOrder][j].day_minus_rank_opp;
				nTotalMinus=nMinusNeed+nPlusNeed;
				
				nMinusRatio=(float)nMinusNeed/nTotalMinus;
				return nMinusRatio;
			}
			//	return gDateAll[nDateOrder][j].order;/2020
		}*///2020
			
		
	}
	return -0.1;
}



int ReadCompanyList_GetStockName()

{
	int i;
	

	FILE * fp;
	
	char stockname[64],filename[128];
	char buf[1024],buf1[128];
	char code[128],name[256];
	char code_real[128];
	char *p;
	

	//2.打开相应的文件
//	sprintf(filename,"%s\\%s.txt",gs_ctrl_SymbolsDownloadPath,stockname);
	sprintf(filename,"%s\\symbols\\Original\\companylist.csv",gs_ctrl_StockPath);
	
	if((fp=fopen(filename,"r"))==NULL)return NULL;
	
	
	
	
	
	char sMarketCap[64];
	char sSector[64];
	char sIndustry[64];
	int len;
	char sign1[8];
	sprintf(sign1,"%c,%c",'"','"');



	gScene_nStockNameTotal=0;
	fgets(buf,1024,fp);
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,1024,fp);
		

		if((len=strlen(buf))<1)continue;



		p=FindStringBySignOrder(buf,sign1,0, code);
		
		if(p==NULL)break;
		p=FindStringBySignOrder(buf,sign1,1, name);
		if(p==NULL)break;
		p=FindStringBySignOrder(buf,sign1,3, sMarketCap);
		if(p==NULL)break;
		p=FindStringBySignOrder(buf,sign1,6, sSector);
		if(p==NULL)break;
		p=FindStringBySignOrder(buf,sign1,7, sIndustry);
		if(p==NULL)break;


		

		strcpy(gScene_StockName[gScene_nStockNameTotal].code,code+1);
		strcpy(gScene_StockName[gScene_nStockNameTotal].name,name+2);
		strcpy(gScene_StockName[gScene_nStockNameTotal].market_cap,sMarketCap+2);
		strcpy(gScene_StockName[gScene_nStockNameTotal].sector,sSector+2);
		strcpy(gScene_StockName[gScene_nStockNameTotal].industry,sIndustry+2);

		gScene_nStockNameTotal++;
	}
	fclose(fp);
	return gScene_nStockNameTotal;	
}

char * GetCodeNameFromCompanyList(char code[],char codename[],char market_cap[],char sector[],char industry[])
{

	int i;
	for(i=0;i<gScene_nStockNameTotal;i++){
		if(strcmp(code,gScene_StockName[i].code)==0){
			strcpy(codename,gScene_StockName[i].name);
			strcpy(market_cap,gScene_StockName[i].market_cap);
			strcpy(sector,gScene_StockName[i].sector);
			strcpy(industry,gScene_StockName[i].industry);
			return codename;
		}
	}
	return NULL;
}


void ShowStockForBuy(FILE * fp_u,int nCurDay)
{
	int j;
	char codename[64];
			//fprintf(fp_t,"\n\n2.本日收盘后买入股票名单(股票总只数:%d):\n",nSysResultNumTmp);
		
			char sBuyFlag[8];
			for(j=0;j<nSysResultNumTmp;j++)	{
					GetCodeName(gAccountTrace_tmp[j].code,codename);
					codename[32]='\0'; //2020

					if(gAccountTrace_tmp[j].bOkBuySuccessful==true)
					strcpy(sBuyFlag,"!!!");
					else strcpy(sBuyFlag,"X  ");
				
					char real_code[8];
					
					GetRealCode(gAccountTrace_tmp[j].code,real_code);
					if(IfHasOption(real_code)==0){
						if(gAccountTrace_tmp[j].bOkBuySuccessful==true)
							strcpy(sBuyFlag,"!x ");
						else 
							strcpy(sBuyFlag,"Xx ");
						
					}
	

				
					if(gAccountTrace_tmp[j].sellgap==1){
						fprintf(fp_u,"%3s 股票:%s 级别:%1d 名字:%32s 当日幅度:%6.3f 价格:%7.3f 4日变化幅度:%7.3f 第二天开盘幅度:%7.3f 购买幅度(%5.3f):%7.3f 期权波动率:%5.3f 年化率:%6.2f 期权幅度:%5.3f 期权(%2d天)价格:%7.2f 使用方法:%3d 策略:%d Main_para:%.3f Second_para:%.3f Value=%.2f万\n",
						sBuyFlag,
						gAccountTrace_tmp[j].code,
						gAccountTrace_tmp[j].buygrade,
						codename,
						gAccountTrace_tmp[j].todayprofit,
						//(float)gAccountTrace[j].buyprice/1000,
						gAccountTrace_tmp[j].price,
						MyAbs((float)(gAccountTrace_tmp[j].stock0[0].close-gAccountTrace_tmp[j].stock0[4].close)/gAccountTrace_tmp[j].stock0[4].close),
						(float)(gAccountTrace_tmp[j].stock1[1].open-gAccountTrace_tmp[j].stock1[0].close)/gAccountTrace_tmp[j].stock1[0].close,
						gAccountTrace_tmp[j].buy_limit,
						gAccountTrace_tmp[j].price*(1+gAccountTrace_tmp[j].buy_limit),
						gAccountTrace_tmp[j].history_volatility,
						gAccountTrace_tmp[j].history_volatility*16*100,
						gAccountTrace_tmp[j].buy_factor,
						gAccountTrace_tmp[j].sellgap,
						gAccountTrace_tmp[j].option_price,
						gAccountTrace_tmp[j].mode,
						gAccountTrace_tmp[j].buy_style,
						gAccountTrace_tmp[j].main_para,
						gAccountTrace_tmp[j].second_para,
						gAccountTrace_tmp[j].value/10000);
					}
					else {
						//if(gAccountTrace_tmp[j].price>0.0){
							
							fprintf(fp_u,"%3s 股票:%s 级别:%1d 名字:%32s 当日幅度:%6.3f 价格:%7.3f 4日变化幅度:%7.3f 第二天开盘幅度:%7.3f 购买幅度(%5.3f):%7.3f 期权波动率:%5.3f 年化率:%6.2f 期权幅度:%5.3f 期权(%2d天)价格:%7.2f 使用方法:%3d 策略:%d Main_para:%.3f Second_para:%.3f Value=%.2f万\n",
							sBuyFlag,
							gAccountTrace_tmp[j].code,
							gAccountTrace_tmp[j].buygrade,
							codename,
							gAccountTrace_tmp[j].todayprofit,
							//(float)gAccountTrace[j].buyprice/1000,
							gAccountTrace_tmp[j].price,
							MyAbs((float)(gAccountTrace_tmp[j].stock0[0].close-gAccountTrace_tmp[j].stock0[4].close)/gAccountTrace_tmp[j].stock0[4].close),
							(float)(gAccountTrace_tmp[j].stock1[1].open-gAccountTrace_tmp[j].stock1[0].close)/gAccountTrace_tmp[j].stock1[0].close,
							gAccountTrace_tmp[j].buy_limit,
							//gn_ctrl_SecondDayLowBuyLimit,
							gAccountTrace_tmp[j].price*(1+gAccountTrace_tmp[j].buy_limit),
							gAccountTrace_tmp[j].history_volatility,
							gAccountTrace_tmp[j].history_volatility*16*100,
							gAccountTrace_tmp[j].buy_factor,
							gAccountTrace_tmp[j].sellgap,
							gAccountTrace_tmp[j].option_price,
							//gAccountTrace_tmp[j].buy_limit+gn_ctrl_SecondDayLowerBuyGap,
							//gAccountTrace_tmp[j].price*(1+gAccountTrace_tmp[j].buy_limit+gn_ctrl_SecondDayLowerBuyGap),
							//gn_ctrl_SecondDayLowBuyLimit+gn_ctrl_SecondDayLowerBuyGap,//-0.025,
							//gAccountTrace_tmp[j].price*(1+gn_ctrl_SecondDayLowBuyLimit+gn_ctrl_SecondDayLowerBuyGap),//-0.025),
							//gn_ctrl_StopLimitSell,
							//gAccountTrace_tmp[j].price*(1+gn_ctrl_SecondDayLowBuyLimit)*(1+gn_ctrl_StopLimitSell),
							gAccountTrace_tmp[j].mode,
							gAccountTrace_tmp[j].buy_style,
							gAccountTrace_tmp[j].main_para,
							gAccountTrace_tmp[j].second_para,
							gAccountTrace_tmp[j].value/10000
							);
						//}
						/*else {
							fprintf(fp_u,"%3s 股票:%s 名字:%32s 当日幅度:%6.3f 价格:%7.3f,购买幅度(%5.3f):%7.3f 期权波动率:%5.3f 年化率:%6.2f 期权幅度:%5.3f 期权(%2d天)价格:%7.2f 使用方法:%3d 策略:%d Main_para:%.3f Second_para:%.3f Value=%.2f万\n",
							gAccountTrace_tmp[j].code,
							codename,
							gAccountTrace_tmp[j].todayprofit,
							//(float)gAccountTrace[j].buyprice/1000,
							gAccountTrace_tmp[j].price,
							gAccountTrace_tmp[j].buy_limit,
							//gn_ctrl_SecondDayLowBuyLimit,
							gAccountTrace_tmp[j].price*(1-gAccountTrace_tmp[j].buy_limit),
							gAccountTrace_tmp[j].history_volatility,
							gAccountTrace_tmp[j].history_volatility*16*100,
							gAccountTrace_tmp[j].buy_factor,
							gAccountTrace_tmp[j].sellgap,
							gAccountTrace_tmp[j].option_price,
							//gn_ctrl_SecondDayLowBuyLimit+gn_ctrl_SecondDayLowerBuyGap,//-0.025,
							//gAccountTrace_tmp[j].price*(1+gn_ctrl_SecondDayLowBuyLimit+gn_ctrl_SecondDayLowerBuyGap),//-0.025),
							//gn_ctrl_StopLimitSell,
							//gAccountTrace_tmp[j].price*(1+gn_ctrl_SecondDayLowBuyLimit)*(1+gn_ctrl_StopLimitSell),
							gAccountTrace_tmp[j].mode,
							gAccountTrace_tmp[j].buy_style,
							gAccountTrace_tmp[j].main_para,
							gAccountTrace_tmp[j].second_para,
							gAccountTrace_tmp[j].value/10000);
						}*/
					}

						
			}
			
		
			
		//	fprintf(fp_t,"\n\n3.下一日开盘时买入股票如下:\n");
			/*期权执行与卖出

　　前面我们已经提到期权是买入或卖出(执行)标的证券的权利。话是没错的，但在实际情况下，大部分期权都不会真正被执行。

　　在前面的例子中，你可以通过以70美元执行期权，然后以78美元将股票卖到市场中，赚取每股8美元的利润。
   你也可以继续持有股票，因为你的买入成本比当前市价要低。　然而大部分情况下，
	期权持有者会选择通过卖出(平仓)的方法来锁定利润。这意味着期权持有者将把期权卖到市场中去，
	而期权立权人通过买入期权来平仓。根据CBOE的数据，只有大约10%的期权被执行，60%通过交易平仓，30%到期价值归零。*/
			

}

void ShowStockForBuyLastDay_old(FILE * fp_u,float nSzzsAver20Gap)
{
	int j;
	float second_min,nSecondLimit1;
	float buyprice1;
	char sBuyFlag[8];
	char codename[64];
	
	
			
	for(j=0;j<nSysResultNumTmp;j++)	{
				if(gAccountTrace_tmp[j].bOkBuySuccessful==false)continue;

				GetCodeName(gAccountTrace_tmp[j].code,codename);
				
				second_min=(float)(gAccountTrace_tmp[j].stock1[0].min)/1000;
				nSecondLimit1=gAccountTrace_tmp[j].buy_limit;

				if(gAccountTrace_tmp[j].price>0.0){
					
					if(nSzzsAver20Gap<-0.0){
						nSecondLimit1+=-0.02;
					}
					buyprice1=gAccountTrace_tmp[j].price*(1+nSecondLimit1);
				}
				else{
					
					if(nSzzsAver20Gap>0.0){
						nSecondLimit1+=-0.02;
					}
					buyprice1=gAccountTrace_tmp[j].price*(1-nSecondLimit1);
					
				}
				if(second_min<buyprice1)strcpy(sBuyFlag,"!!!");
				else strcpy(sBuyFlag,"X  ");

				
				fprintf(fp_u,"%s 股票:%s 名字:%32s 今日降幅:%6.3f 价格:%.3f,购买价格(%.3f):%.3f 第二天最低价格:%.3f 使用方法:%3d Value=%.2f万\n",
						sBuyFlag,
						gAccountTrace_tmp[j].code,
						codename,
						gAccountTrace_tmp[j].todayprofit,
							//(float)gAccountTrace[j].buyprice/1000,
						gAccountTrace_tmp[j].price,
						nSecondLimit1,
						buyprice1,
						second_min,
							
						gAccountTrace_tmp[j].mode,
						gAccountTrace_tmp[j].value/10000
					);
							
	
		}
}


void ShowStockForBuyLastDay(FILE * fp_u,float nSzzsAver20Gap)
{
	int j;
	float second_min_max,nSecondLimit1;
	float buyprice1;
	char sBuyFlag[8];
	char codename[64];
	
	
			
	for(j=0;j<nSysResultNumTmp;j++)	{
				//if(gAccountTrace_tmp[j].bOkBuySuccessful==false)continue;

				GetCodeName(gAccountTrace_tmp[j].code,codename);
				
				
				nSecondLimit1=gAccountTrace_tmp[j].buy_limit;

				/*if(gAccountTrace_tmp[j].price>0.0){
					
					if(nSzzsAver20Gap<-0.0){
						nSecondLimit1+=-0.02;
					}
					buyprice1=gAccountTrace_tmp[j].price*(1+nSecondLimit1);
				}
				else{
					
					if(nSzzsAver20Gap>0.0){
						nSecondLimit1+=-0.02;
					}
					buyprice1=gAccountTrace_tmp[j].price*(1-nSecondLimit1);
					
				}*/
				buyprice1=gAccountTrace_tmp[j].price*(1-nSecondLimit1);

				if(gAccountTrace_tmp[j].bOkBuySuccessful==true)
					strcpy(sBuyFlag,"!!!");
				else strcpy(sBuyFlag,"X  ");
				
					//if(second_min<buyprice1)strcpy(sBuyFlag,"!!!");
				//else strcpy(sBuyFlag,"0  ");
				float nSecondDayGap;

				/*if(nSecondLimit1>0.0){
					nSecondDayGap=(float)(gAccountTrace_tmp[j].stock1[0].max-gAccountTrace_tmp[j].stock1[0].close)/MyAbs(gAccountTrace_tmp[j].stock1[0].close);
					second_min_max=(float)(gAccountTrace_tmp[j].stock1[0].max)/1000;
				}
				else{
					nSecondDayGap=(float)(gAccountTrace_tmp[j].stock1[0].min-gAccountTrace_tmp[j].stock1[0].close)/MyAbs(gAccountTrace_tmp[j].stock1[0].close);
					second_min_max=(float)(gAccountTrace_tmp[j].stock1[0].min)/1000;
				}*/
				nSecondDayGap=(float)(gAccountTrace_tmp[j].stock1[0].close-gAccountTrace_tmp[j].stock1[0].close)/MyAbs(gAccountTrace_tmp[j].stock1[0].close);
				second_min_max=(float)(gAccountTrace_tmp[j].stock1[0].close)/1000; //20202020


				//float nSecondProfit;

				//nSecondProfit
				codename[32]='\0'; //2020
				char real_code[8];
				GetRealCode(gAccountTrace_tmp[j].code,real_code);
		
				
				//if(MyAbs(gAccountTrace_tmp[j].price)<2.0||MyAbs(gAccountTrace_tmp[j].price)>60.0){} //20202020
				//else 
				if(IfHasOption(real_code)==0){
					if(gAccountTrace_tmp[j].bOkBuySuccessful==true)
						strcpy(sBuyFlag,"!x ");
					else 
						strcpy(sBuyFlag,"Xx ");
				}
				fprintf(fp_u,"%3s 股票:%s 名字:%32s 当日幅度:%6.3f 价格:%7.3f 4日变化幅度:%7.3f 第二天开盘幅度:%7.3f 购买幅度(%5.3f):%7.3f 期权波动率:%5.3f 年化率:%6.2f 期权幅度:%5.3f 期权(%2d天)价格:%7.2f 使用方法:%3d 策略:%d Main_para:%.3f Second_para:%.3f Value=%.2f万\n",
						sBuyFlag,
						gAccountTrace_tmp[j].code,
						codename,
						gAccountTrace_tmp[j].todayprofit,
						//(float)gAccountTrace[j].buyprice/1000,
						gAccountTrace_tmp[j].price,
						MyAbs((float)(gAccountTrace_tmp[j].stock0[0].close-gAccountTrace_tmp[j].stock0[4].close)/gAccountTrace_tmp[j].stock0[4].close),
						(float)(gAccountTrace_tmp[j].stock1[1].open-gAccountTrace_tmp[j].stock1[0].close)/gAccountTrace_tmp[j].stock1[0].close,
						gAccountTrace_tmp[j].buy_limit,
						gAccountTrace_tmp[j].price*(1+gAccountTrace_tmp[j].buy_limit),
						gAccountTrace_tmp[j].history_volatility,
						gAccountTrace_tmp[j].history_volatility*16*100,
						gAccountTrace_tmp[j].buy_factor,
						gAccountTrace_tmp[j].sellgap,
						gAccountTrace_tmp[j].option_price,
						gAccountTrace_tmp[j].mode,
						gAccountTrace_tmp[j].buy_style,
						gAccountTrace_tmp[j].main_para,
						gAccountTrace_tmp[j].second_para,
						gAccountTrace_tmp[j].value/10000);
				
				
				/*fprintf(fp_u,"%s 股票:%s 名字:%32s 价格:%7.2f, 当日幅度:%6.3f 购买幅度(%6.3f): 第二天收盘价格:%7.2f 幅度(%6.3f) 使用方法:%3d 策略:%d Value=%.2f万\n",
						sBuyFlag,
						gAccountTrace_tmp[j].code,
						codename,
						
						//(float)gAccountTrace[j].buyprice/1000,
						gAccountTrace_tmp[j].price,
						gAccountTrace_tmp[j].todayprofit,

						//nSecondDayGap,
					
						nSecondLimit1,
						//buyprice1,
						second_min_max,
						nSecondDayGap,
						
							
						gAccountTrace_tmp[j].mode,
						gAccountTrace_tmp[j].buy_style,
						gAccountTrace_tmp[j].value/10000
					);*/
							
	
		}
}

void JudgeBuyStockEveryDay(FILE * fp_ex,float nSzzsAver20Gap,float nSzzsAver20Gap_next,float &nLowPrice1,float &nLowerPrice1,int nCurDay,int &nTotal_UP_OkBuy,int &nTotal_DOWN_OkBuy,bool bBuyAgain)
{
	int j;
	float second_min,nSecondLimit1;
	float buyprice1;
	char sBuyFlag[8];
	char codename[64];
	int nOrder;
	float nSecondDayLowerBuyGap,nSecondLimit;
	int nSellPrice;
	int  nLowPrice,nLowerPrice;
	//float nLowPrice1,nLowerPrice1;
	char sDownBuf[16];
	float szzs_ret;
	//int nTotal_UP_OkBuy;
	//int nTotal_DOWN_OkBuy;

	if(nCurDay==20190805){
		j=0;
	}
	nTotal_UP_OkBuy=0;
	nTotal_DOWN_OkBuy=0;
	int i;
	for(nOrder=0;nOrder<nSysResultNumTmp;nOrder++)	{
		
		j=gAccountTrace_tmp[nOrder].org_order;
		if(gAccountTrace_tmp[nOrder].enable_flag==false){
			gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
			gAccountTrace[j].bOkBuySuccessful=false;

			continue;
		}
		
		
		
		gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
		gAccountTrace[j].bOkBuySuccessful=false;
		//if(strstr(gAccountTrace[j].code,"BLCM")!=0){
		//	i=0;
		//}
		//if(gAccountTrace[j].mode==765){
		//	i=0;
		//}


	//	if(strstr(gAccountTrace[j].code,"SNES")!=NULL){
		//	i=0;
		//}
		/*
		//if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_UP)!=NULL){
		//	continue;
		//}
		//if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_DOWN)!=NULL){
		//	continue;
		//}
		*/


		nSecondDayLowerBuyGap=gn_ctrl_SecondDayLowerBuyGap;
		nSecondLimit=gAccountTrace[j].buy_limit;
		

		//	nSecondLimit+=-0.02;

		//处理SecondLimit;
		
	//	if(gAccountTrace[j].price<0.0){
	//		nSecondLimit=0.06;
	//	}
		if(gb_ctrl_UseFloatingBuy==1){
			if(bBuyAgain==0){
						
				if(nSzzsAver20Gap<-0.0&&gAccountTrace[j].price>=0.0){
						nSecondLimit+=-0.02;
						//if(nMethodType==0)nSecondLimit=-0.05;
				}
					
							//if(nDirectionType==1)nSecondLimit=-0.09;
				if(nSzzsAver20Gap>0.0&&gAccountTrace[j].price<0.0){
					//if(nMethodType==0){
					nSecondLimit+=-0.02;
								
							
				}
			}
			else{
					if(nSzzsAver20Gap<-0.0&&gAccountTrace[j].price>=0.0){
						nSecondLimit+=-0.02;
						//if(nMethodType==0)nSecondLimit=-0.05;
				}
			
			}
				
		}
		if(gAccountTrace[j].buy_limit>0.0){
			nSecondLimit=gAccountTrace[j].buy_limit; //这种情况下，仍然保持不变
		}
		//nSecondLimit=-0.1; //统一改变second_limit

		if(nSzzsAver20Gap_next<-0.0008&&gAccountTrace[j].price>0.0
			||nSzzsAver20Gap_next>0.001&&gAccountTrace[j].price<0.0
			){
			//continue;
					
		}

		if(MyAbs(gAccountTrace[j].buy_limit-0.0)<0.0001){ //是0.000，强制买入
			if(gAccountTrace[j].price>0.0)nTotal_UP_OkBuy++;
			else nTotal_DOWN_OkBuy++;
			nSecondLimit=gAccountTrace[j].buy_limit; 
			gAccountTrace_tmp[nOrder].bOkBuySuccessful=true;
			gAccountTrace[j].bOkBuySuccessful=true;
			fprintf(fp_ex,"Ok to buy: %d %s %6.2f %3d %6.3f %7.3f万\n",gAccountTrace[j].day,gAccountTrace[j].code,gAccountTrace[j].price,gAccountTrace[j].mode,gAccountTrace[j].todayprofit,gAccountTrace[j].value/10000);
			continue ;
		}
			

		
					
					
		
//		gAccountTrace[j].buy_limit=nSecondLimit;//2019
//		gAccountTrace_tmp[j].buy_limit=nSecondLimit;//2019

				
					//nSellPrice=gAccountTrace[j].fourth_open;
		nSellPrice=gAccountTrace[j].sellprice*1000;
					//if(gb_ctrl_UseOppsitePrice==false)
	//	int nBuy;
					
					//nLowPrice=gAccountTrace[j].stock_zuo.close*(1-0.17); 
	//nBuy=gAccountTrace[j].buyprice;

		nLowPrice=gAccountTrace[j].price*(1+nSecondLimit);
		/*if(gAccountTrace[j].price>0)// 针对反向情况 third_close
				nLowPrice=gAccountTrace[j].price*(1+nSecondLimit);  //20202020 stock_zuo
		else 
				nLowPrice=(float)gAccountTrace[j].stock0[1].close*(1-nSecondLimit); 

		if(gAccountTrace[j].original_price>0.0)// 针对反向情况
				nLowerPrice=(float)gAccountTrace[j].stock0[1].close*(1+nSecondLimit+nSecondDayLowerBuyGap);
		else 
				nLowerPrice=(float)gAccountTrace[j].stock0[1].close*(1-nSecondLimit-nSecondDayLowerBuyGap);
*/
					
					
		nLowPrice1=(float)nLowPrice/1000;
		//nLowerPrice1=(float)nLowerPrice/1000;

		
					
	
				
		if(gb_ctrl_SecondDayLowBuy==true){
					
					

			gAccountTrace[j].order_num=gAccountTrace[j].allow_buy_times;

		
			if(gAccountTrace[j].price<0.0&&gAccountTrace[j].first_min==0){
				gAccountTrace[j].first_min=-999000; //20160715
						
					//gAccountTrace[j].first_max=999000; //20160715
			}
			if(gAccountTrace[j].price<0.0&&gAccountTrace[j].stock1[0].min==0){
							
				gAccountTrace[j].stock1[0].min=-999000;
				gAccountTrace[j].stock1[0].max=999000;
			}
		}
				
						

		int nSecondClose;
		int nUseValue;
		int nMaxLimit;
		bool bBuy;


		bBuy=false;
		
		//gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
		//gAccountTrace[j].bOkBuySuccessful=false;
		float nBuyGap=1.0;

		//float nSecondDayGap;
		//nSecondDayGap=0.0;

		if(nSecondLimit>0.0){
			//	nUseValue=gAccountTrace[j].stock1[0].max;
				nUseValue=gAccountTrace[j].buyprice; //20202020
							
				if(nUseValue>nLowPrice*nBuyGap){
					bBuy=true;
				}
				
			
				//nMaxLimit=gAccountTrace[j].stock1[0].min;
				//	ret=(float)(gAccountTrace[j].stock1[0].min-gAccountTrace[j].stock1[0].close)/MyAbs(gAccountTrace[j].stock1[0].close);
				//	if(ret<-0.02){????
				//	bBuy=false;
				//	}
							

		}
		else {
			//	nUseValue=gAccountTrace[j].stock1[0].min;
			nUseValue=gAccountTrace[j].buyprice; //20202020
				if(nUseValue<nLowPrice*nBuyGap){
					bBuy=true;
					
				}
		}

		/*if(gAccountTrace[j].first_aver20_3_rank<1000||gAccountTrace[j].first_aver20_3_rank_opp<1000){}
		else {
	//	if((gAccountTrace[j].first_day_rank<500&&gAccountTrace[j].price>0.0)
	//		||(gAccountTrace[j].first_day_rank_opp<500&&gAccountTrace[j].price<0.0)){
			bBuy=false;
		}*/

		if(bBuy==true){
			
			if(gAccountTrace[j].price>0.0)nTotal_UP_OkBuy++; 
			else nTotal_DOWN_OkBuy++; 

			gAccountTrace_tmp[nOrder].bOkBuySuccessful=true;
			gAccountTrace[j].bOkBuySuccessful=true;
			gAccountTrace[j].buy_limit=nSecondLimit;//2019
			gAccountTrace_tmp[j].buy_limit=nSecondLimit;//2019

			/*fprintf(fp_ex,"%s 股票:%s 名字:%32s 今日降幅:%6.3f 价格:%.3f,购买价格(%.3f):%.3f 第二天最低价格:%.3f 使用方法:%3d Value=%.2f万 能成功买到!\n",
						sBuyFlag,
						gAccountTrace_tmp[j].code,
						codename,
						gAccountTrace_tmp[j].todayprofit,
							//(float)gAccountTrace[j].buyprice/1000,
						gAccountTrace_tmp[j].price,
						nSecondLimit1,
						buyprice1,
						second_min,
							
						gAccountTrace_tmp[j].mode,
						gAccountTrace_tmp[j].value/10000
					);*/
			/*szzs_ret=(float)(gScene_SzzsAver20[gn_nCurSzzsDayOrder]-gScene_SzzsAver20[gn_nCurSzzsDayOrder-1])/MyAbs(gScene_SzzsAver20[gn_nCurSzzsDayOrder-1]);
			if(szzs_ret<-0.02){
			if(gAccountTrace[j].main_para<=-0.1){
				sprintf(sDownBuf,"正常,20日:%6.2f",gAccountTrace[j].main_para);
			}
			else{
				if(gAccountTrace[j].mode!=266){
				sprintf(sDownBuf,"反常,20日:%6.2f",gAccountTrace[j].main_para);
				gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
				gAccountTrace[j].bOkBuySuccessful=false;
				}
			//}
			}*/

			fprintf(fp_ex,"Ok to buy: %d %s %6.2f %3d %6.3f %7.3f万\n",gAccountTrace[j].day,gAccountTrace[j].code,gAccountTrace[j].price,gAccountTrace[j].mode,gAccountTrace[j].todayprofit,gAccountTrace[j].value/10000);
		}

	}					
	return ;
}

//11122222020
bool JudgeStockOKBuyToday(int nOrder)
{
	int j;
	float second_min,nSecondLimit1;
	float buyprice1;
	char sBuyFlag[8];
	char codename[64];
//	int nOrder;
	float nSecondDayLowerBuyGap,nSecondLimit;
	int nSellPrice;
	int  nLowPrice,nLowerPrice;
	//float nLowPrice1,nLowerPrice1;
	char sDownBuf[16];
	float szzs_ret;
	//int nTotal_UP_OkBuy;
	//int nTotal_DOWN_OkBuy;
	/*nSecondLimit=gAccountTrace[j].buy_limit;
		
	if(gb_ctrl_UseFloatingBuy==1){
							
		if(nSzzsAver20Gap<-0.0&&gAccountTrace[j].price>=0.0){
				nSecondLimit+=-0.02;
					//if(nMethodType==0)nSecondLimit=-0.05;
		}
					
							//if(nDirectionType==1)nSecondLimit=-0.09;
		if(nSzzsAver20Gap>0.0&&gAccountTrace[j].price<0.0){
					//if(nMethodType==0){
			nSecondLimit+=-0.02;
								
							
		}
	}
*/


		
	j=nOrder;	

	if(gAccountTrace[j].day==20200806){
		j=0;
	}


	//gAccountTrace[j].bOkBuySuccessful=false;

//		if(strstr(gAccountTrace[j].code,"SNES")!=NULL){
//			j=0;
//		}



	nSecondLimit=gAccountTrace[j].buy_limit;
		
	if(gAccountTrace[j].buy_limit>0.0){
		//	nSecondLimit=gAccountTrace[j].buy_limit; //这种情况下，仍然保持不变
	}
		
	if(MyAbs(gAccountTrace[j].buy_limit-0.0)<0.0001){ //是0.000，强制买入
		return true;
	}

	if(gAccountTrace[j].original_price>0.0)// 针对反向情况 third_close
		nLowPrice=(float)gAccountTrace[j].stock0[1].close*(1+nSecondLimit);  //orginal_price change to stock_zuo 20202020
	else 
		nLowPrice=(float)gAccountTrace[j].stock0[1].close*(1-nSecondLimit); 

		
					
					
//	nLowPrice1=(float)nLowPrice/1000;

		
	if(gAccountTrace[j].price<0.0&&gAccountTrace[j].stock1[0].min==0){
							
		gAccountTrace[j].stock1[0].min=-999000;
		gAccountTrace[j].stock1[0].max=999000;
	}
				
						

	int nSecondClose;
	int nUseValue;
	int nMaxLimit;
	bool bBuy;


	bBuy=false;
		
		//gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
		//gAccountTrace[j].bOkBuySuccessful=false;
	float nBuyGap=1.0;

		//float nSecondDayGap;
		//nSecondDayGap=0.0;

	nUseValue=gAccountTrace[j].stock1[0].close; //2020
	if(nSecondLimit>0.0){

		
							
		if(nUseValue>nLowPrice*nBuyGap){
			//gAccountTrace[j].bOkBuySuccessful=true;
			return true;
		}
		if(nUseValue==0)return true; //202000518 为了弥补当前是最后一天的情况

	}
	else {

		
		if(nUseValue<nLowPrice*nBuyGap){
			//gAccountTrace[j].bOkBuySuccessful=true;
			return true;
					
		}
	}


			
	//
	//gAccountTrace[j].buy_limit=nSecondLimit;//2019
	//gAccountTrace_tmp[j].buy_limit=nSecondLimit;//2019
	gAccountTrace[j].bOkBuySuccessful=false;
						
	return false;
}


void ShowRiskHint(FILE * fp_u)
{			
/*	char code_real_name[16];
	char codename[64];
	int j;

			fprintf(fp_u,"\n股票近期风险性查询(负面新闻的查询在goolge中最好出现叉叉):\n"); //medcine delist halt 各种数据挖掘技术
			//Bind tfsc

			//查 PennyStock101 free newsletter 
			fprintf(fp_u,"\n查询重点提示: 只能用google.com或google.ca,千万不能用google.hk!!!\n");
			fprintf(fp_u,"最重要查询1: receive delisting notice (continue trading) / continued listing standards / shareholder alert / declined underperformed / announced investigation/ report quarter loss? / acquisition merger / seek buyer insider sell \n\n");
			fprintf(fp_u,"最重要查询1.5:pay close attention / high volatility  options\Put had some of the highest implied volatility of all equity options today!!!\n"); //AAOI GTXI
			fprintf(fp_u,"最重要查询2: http://finance.yahoo.com//Sec Filings//Quaterly Report!!!\n\n");
			fprintf(fp_u,"最重要查询3: http://finance.yahoo.com//Interactive//Recent Articles!!!\n\n");

			fprintf(fp_u,"最重要查询4: http://finance.yahoo.com->summary->Press Release 和 http://finance.google.com->news, 并请用网页功能找每个可能的alert\n");
		//	fprintf(fp_u,"最重要查询2: http://www.marketwatch.com/investing/stock/... [Press Releases on...]请动用网页查找功能，能把过去Press出来的东西即使不在当前屏也能翻出来\n");

			fprintf(fp_u,"查证监会1: receive delisting notice\n");
			fprintf(fp_u,"查证监会2: sec investigation delist\n");
			fprintf(fp_u,"查证监会3: continued listing standards\n"); //below //failure to satisfy
			fprintf(fp_u,"查证监会4: failed to comply with  Listing Rule \n");
			
			fprintf(fp_u,"查法律1: law firm attorneys investigate\n");
			fprintf(fp_u,"查法律2: lawyers Securities Class Action Lawsuit\n"); //NHTC受此严重影响
			fprintf(fp_u,"查法律3: investor investigation\n");
			fprintf(fp_u,"查警告1: shareholder alert / investor alert (not in first page of Headline yahoo)\n");
			fprintf(fp_u,"查警告2: shareholder alert Securities Fraud Violations\n");
			fprintf(fp_u,"查计划1: plans layoffs\n");
		
			fprintf(fp_u,"查转卖: to be Acquired by Sold Off \n"); //acquiring the company\n");
			
			fprintf(fp_u,"查增发: Offering of Common Stock\n");

			fprintf(fp_u,"查investoredges->stock centre->news & earning etc.\n");
			fprintf(fp_u,"查yahoo message board->Headline->important investor alert & shareholder alert !!!\n");
			fprintf(fp_u,"查趋势: price fell decline dropped\n");//falling down slipping decline\n"); //reason for /tax cut
			fprintf(fp_u,"查改名: symbol Change\n");
			fprintf(fp_u,"查合并: Merger transfer\n");
			
			fprintf(fp_u,"查Nasdaq: nasdaq current trade halts\n");
			fprintf(fp_u,"查yahoo message board, 论坛人气不足，往往说明前期成交量不足，所以不要买；查近期headline, 若有收到delisting notice信息,通常能显示出来,但可能是一二个月前的信息\n");
			fprintf(fp_u,"看investorsedge的earnings和fundanmentals数据及各市场的涨跌排名\n");
			fprintf(fp_u,"继续研究investorsedge的options数据(必须要有成交记录)\n\n"); //一份股票看涨期权合约就是买入100股股票的选择权

			for(j=0;j<nSysResultNumTmp;j++)	{
				GetRealCode(gAccountTrace_tmp[j].code,code_real_name);
				GetCodeName(gAccountTrace_tmp[j].code,codename);
				fprintf(fp_u,"股票: %32s %6s (%03d D1:%5.3f D6:%5.3f A20:%5.3f)\n",
						codename,code_real_name,gAccountTrace_tmp[j].mode,gAccountTrace_tmp[j].todayprofit,gAccountTrace_tmp[j].main_para,gAccountTrace_tmp[j].second_para);
						
			}			
			fprintf(fp_u,"\n\n3.下一日开盘时买入股票如下(在月头和月尾要注意季报!):\n");*/
		
}

					//if(nPart!=gScene_SellRule[nPart].buygrade)continue; //!!!!!
				
					
					//很多股如NEWL 20131017 1:15并股后，导致20130503 原0.27变为4.05 失去买入资格 
					//FREE 20131202 并股后，导致20130509 原0.64变3.13 失去买入资格
					//CPSL20140528 变OTC
					//HXM 20140502 停盘 NYSE
					//TRXC 20140414 /14notice suddenly drop? 
					//TRXC 8.0->4.0 On April 14, 2014, we sold 1,500,000 shares of common stock at a public offering price of $4.00 per share for aggregate gross proceeds of $50.0 million in an underwritten firm commitment public offering. W
					//ASTI 20140825 10股并成1股，股价升10倍
					//PLUG 20130213 突然降50%
					//END 20141006 变 OTC
					
					//DRL 20150220 方法26 变 OTC
					//DORAL FINANCIAL CORP Files SEC form 8-K, Entry into a Material Definitive Agreement, 
					//Notice of Delisting or Failure tEDGAR Online (Fri, Dec 19)
					//On December 17, 2014, the Company received notice from NYSE Regulation, Inc. 
					//(the "NYSE") that the Company is at risk of violating Section 302.00 of the NYSE listing standards, 
					//which requires listed companies to hold an annual shareholders' meeting during each fiscal year.
					
					//FBN 201406停牌 ，之前 lawsuit August 19, 2013
					
					//KBIO 20151217 方法25 停牌
					
					//STRP 20151104 突降50%,原因是20151029 Headline:SHAREHOLDER ALERT: Levi & Korsinsky, 
					//LLP Announces the Commencement of an Investigation Involving Possible Securities Fraud Violations 
					//by Straight Path Communications, Inc. and Certain Officers and DirectorsBusiness Wire 

					//ESI 合股
					
					//CTP 20150617 使用方法94, 突然关闭，
					//SHAREHOLDER ALERT: Levi & Korsinsky, LLP Reminds Shareholders of CTPartners Executive Search Inc. of 
					//PENDENCY OF CLASS ACTION Lawsuit and a Lead Plaintiff DEADLINE of April 28, 2015 - CTP.
					//情况是：价格1.26,近日成交量25-50万左右，Reuters无分析师预测，Score为2分，Nasdaq网站也无社区综合意见
					//由CTP事件引发的结论是，有的公司股价过低，怕别的公司暗中收购，所以先关闭和进行其他交易，防止恶意并购。
					//据统计一般公司股价跌破5元之后，能够成功回到5刀以上，并且持续成长的不到1%。


					//如要投入Ctrl_HighPriceLimit超过0.5,则一定要打开Ctrl_SecondDayLowerBuy=1
					//SCTY 20160510 季报引起20160505买入大亏
					//GTXI 20180918买入 ，大亏
					//AXON 大跌

int FindSameModeTotalBefore(int j,int nMaxPartNum)
{
	
	int i,nGap;

	int num;
	num=0;
	for(i=0;i<nMaxPartNum;i++){
			
		if(Accounts[i].bUseFlag==true){
			
			if(Accounts[i].nMode==gAccountTrace[j].mode){
												
				nGap=GetIndexDateGap(Accounts[i].buyday,gAccountTrace[j].day);
				if(nGap<=10){//10
					num++;
				}

				
			}

						
		}
	}
	return num;
}

int CalcTodayStockNum(int j,int nMaxPartNum,int nMethodType)
{
int nBuyNum;	
int i;
	if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_UP)!=NULL){ //TQQQ不做统计
		return 0;//
	}
	if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_DOWN)!=NULL){ //TQQQ不做统计
		return 0;//
	}

	char code_real_name1[64],code_real_name2[64];

	char sLastTwo1[32],sLastTwo2[32],sLast1[32],sLast2[32];;
	int nCompareLen;
	int nOrder1,nOrder2;
	nCompareLen=2;
	
	nBuyNum=0;

	GetRealCode(gAccountTrace[j].code,code_real_name1);
	if(nMethodType==2){
		GetLastStockName(code_real_name1,sLast1);
		GetSecondLastStockName(code_real_name1,sLastTwo1);
	}
	else {
			if(strlen(code_real_name1)==1)strcpy(sLastTwo1,code_real_name1);
			else strcpy(sLastTwo1,code_real_name1+strlen(code_real_name1)-nCompareLen);
	}
	for(i=0;i<nMaxPartNum;i++){
			
		if(Accounts[i].bUseFlag==true){
		//ret_1=(float)(gAccountTrace_tmp[nCurOrder].price-Accounts[i].buyprice)/Accounts[i].buyprice;
		//if(ret_1>-0.1&&ret_1<0.1){
			GetRealCode(Accounts[i].code,code_real_name2); //可以防止美国加拿大两边相同名字的股票
												
			
				if(strlen(code_real_name2)==1)strcpy(sLastTwo2,code_real_name2);
				else strcpy(sLastTwo2,code_real_name2+strlen(code_real_name2)-nCompareLen);
				//if(strncmp(sLastTwo1,sLastTwo2,nCompareLen)==0){
				if(strcmp(code_real_name1,code_real_name2)==0){ //2020
						
					gAccountTrace[j].allow_buy_times=gn_ctrl_MaxOrder-Accounts[i].buy_times;

					nOrder2=GetOrderFromIndex(Accounts[i].buyday);
					//if(nOrder1-nOrder2<=1){
							//nBuyNum=9999;
							//gAccountTrace[j].allow_buy_times=0;
							//	bTooClose=true;
					//}
					nBuyNum++;
				}
			
				//if(strlen(code_real_name2)==1)strcpy(sLastTwo2,code_real_name2);
				//else strcpy(sLastTwo2,code_real_name2+strlen(code_real_name2)-nCompareLen);
						
						
		}
	}
	return nBuyNum;
}


int ScanAccountForBuy(int  j,int nInvestType,float  nBankMoney_total,float nBalance,int nMaxPartNum,float &nAvaMoney, __int64 &nCount)
{
	int nPart;	
	
	//float nAvaMoney;
	//int nCount;
	int i;
	float ret;
	float nSellLoss;
	//int nMaxPartNum;
	float nSecondLimit;

	if(nInvestType==9){
		nAvaMoney=GetUseMoney(nBankMoney_total,0,gScene_Exchange.nMoneyUnit,1,0);
						
	}
	else if(nInvestType==0||nInvestType==1){
		nAvaMoney=GetUseMoney(nBankMoney_total,
			nInvestType,
			gScene_Exchange.nMinMoney,
			gScene_Exchange.nMaxBuyNum,0);//nCurPartNum);
	}
	else if(nInvestType==2){ //使用动态确定最多支股票法
			if(nCurPartNum==0){
							
				if(nBalance<500000.00)nMaxPartNum=5;
				//else if(nBalance<1000000.00)nMaxPartNum=10;
							//else if(nBalance<6000000.00)nMaxPartNum=4;
				else nMaxPartNum=10;


							//nAvaMoney=GetUseMoney(nBalanceForBuy,nInvestType,nMoneyPart,nMaxPartNum,nCurPartNum);			
			}
						//nAvaMoney=GetUseMoney(nBalanceForBuy,nInvestType,nMoneyPart,nMaxPartNum,nCurPartNum);			
			nAvaMoney=GetUseMoney(nBankMoney_total,nInvestType,gScene_Exchange.nMinMoney,
							nMaxPartNum,nCurPartNum);			
	}
	else { 
				nAvaMoney=GetUseMoney(nBankMoney_total,nInvestType,gScene_Exchange.nMoneyUnit,
							gScene_Exchange.nMaxBuyNum,nCurPartNum);			
	}


					
	if(nAvaMoney<0.01)return -1;
			
	for(nPart=0;nPart<nMaxPartNum;nPart++) //改动!
	{
		if(Accounts[nPart].bUseFlag==true)continue;

		nCount=(__int64)(nAvaMoney/gAccountTrace[j].price);
		
		gAccountTrace[j].buy_times=1;
		Accounts[nPart].buy_times=1;
		gAccountTrace[j].sell_loss=0.0;
		gAccountTrace[j].sell_loss_money=0.0;

	
		gAccountTrace[j].bOpenBuy=false;
		 return nPart;
	}
	return -1;

	//下面代码屏蔽了不用20221212

	for(nPart=0;nPart<nMaxPartNum;nPart++) //改动!
	{

					//if(nDirectionType==1)continue;
		if(gb_ctrl_UseLongShortBalance==1){
			
			//if(nDirectionType==0&&nPart%3==0)continue;
			//if(nDirectionType==1&&nPart%3!=0)continue;

			if(gAccountTrace[j].price>=0.0&&nPart%3==0)continue;
			if(gAccountTrace[j].price<0.0&&nPart%3!=0)continue;
		}


		
		//if(nInvestType==9||nInvestType==10){
						
		//	if(nPart!=nOrder)return 0;
	//	}
					
					//如果股票被屏蔽则不予考虑
				//if(SysResult[j].bMask==true)break;
					
//				if(nEscAlarm!=0)break; //今日如有ESC,则不买

				//如果资金不够，不必考虑
		
		//if(gb_ctrl_UseSmartOrder==false){
		//			if(Accounts[nPart].today_already_ordered==true)continue;
		//}



					
		
		int nCount_Org;
		gAccountTrace[j].buy_times=0;
		Accounts[nPart].buy_times=0;

					//nAvaMoney=nAvaMoney*0.95;????
		//if (nMoney<0.00)continue;
		int nLowPrice,nLowerPrice,nSellPrice;
		float nLowPrice1,nLowerPrice1;
		int nLowPrice3;

		int nBackupLowPrice;
		float nBackupLowPrice1;
		bool bLow,bLower,bExtraBuy;
					//float nSecondLimit;
		float nSecondDayLowerBuyGap;
					
					
		if(strstr(gAccountTrace[j].code,"DYAX")!=NULL){
					//if(strstr(gAccountTrace[j].code,"FGP")!=NULL){
					//if(strstr(gAccountTrace[j].code,"NLS")!=NULL){
					//if(strstr(gAccountTrace[j].code,"NEWL")!=NULL){
//					if(strstr(gAccountTrace[j].code,"JNUG")!=NULL){
						i=0;
		}
		float nBuyGap=1.0;
				nBuyGap=1.0;

					
		nSecondDayLowerBuyGap=gn_ctrl_SecondDayLowerBuyGap;
		nSecondLimit=gAccountTrace[j].buy_limit;

				
				
					//nSellPrice=gAccountTrace[j].fourth_open;
		nSellPrice=gAccountTrace[j].sellprice*1000;
						

		int nSecondClose;
		int nUseValue;
		int nMaxLimit;
		bool bBuy;
		int nRes;
		float money1;
		int nCount1;
		float nSecondLimit;
						
							
								//原来代码
		
		nSecondClose=gAccountTrace[j].stock1[0].close; //123456
		if(nSecondClose==0){
			nSecondClose=gAccountTrace[j].stock1[0].close;
			//nSecondClose=nLowPrice;
		}
									//如果尾盘拉高，则选择不买
		ret=(float)(nSecondClose-gAccountTrace[j].stock1[0].close)/MyAbs(gAccountTrace[j].stock1[0].close);
									//ret=(float)(nSecondClose-gAccountTrace[j].stock1[0].min)/MyAbs(gAccountTrace[j].stock1[0].close);
		if(ret>0.03){
								//	continue;//third_close快速查找1
		}
		gAccountTrace[j].price=(float)nSecondClose/1000;
		gAccountTrace[j].buyprice=nSecondClose;


		gAccountTrace[j].buy_times=1;
		Accounts[nPart].buy_times=1;


	
		gAccountTrace[j].bOpenBuy=false;
								
		/*if(gb_ctrl_UseOpenBuyFactor==1&&gAccountTrace[j].first_open<(nLowPrice*nBuyGap)){
				
			gAccountTrace[j].price=(float)gAccountTrace[j].first_open/1000;
			gAccountTrace[j].buyprice=gAccountTrace[j].first_open;
			gAccountTrace[j].bOpenBuy=true;
							
								
		}*/
						
						
		nCount=nCount*(1-nSecondLimit)*gn_ctrl_FirstBuyProportion;
		nCount1=nCount;// nCount进行校正	原来是1+0.06
		nCount1=nCount;
						
					
					

		
					
					
					
			//统一处理nCount
		if(gb_ctrl_SecondDayLowBuy==true&&bLow==false){
			nCount=0;
			gAccountTrace[j].buy_times=0;
			Accounts[nPart].today_already_ordered=true;
						
			continue; //退到大循环
		}
		else
		{
			nCount=(__int64)(nAvaMoney/gAccountTrace[j].price);
			nCount*=gAccountTrace[j].buy_times;
			nCount=MyAbs(nCount);
					
		}
//			fprintf(fp_ex,"Start Order in [%d]!\n",nPart);

				
					// ******************对卖出价格进行控制,并调整盈利率************
		int nSell_High,nSell_Low,nSell_Middle1,nSell_Middle2;
		if(bProfitSimu==true){
		
				gAccountTrace[j].sellprice=gAccountTrace[j].price*(1.0+nProfitSimu);
		}

					
		nSellLoss=0.0;
		gAccountTrace[j].sell_loss=0.0;
		gAccountTrace[j].sell_loss_money=0.0;
			/*if(gb_ctrl_LowSell==true){
				if(gAccountTrace[j].sellprice>1.0){//
					nSellLoss=gAccountTrace[j].sellprice*gn_ctrl_LowSellLoss;

					if((gAccountTrace[j].sellgap==1)&&gAccountTrace[j].ok_sell_second_day==1)nSellLoss=0.0;

					//gAccountTrace[j].sell_loss=nSellLoss;
							
				}
				else if(gAccountTrace[j].sellprice>0.5){
					nSellLoss=0.01;
							//gAccountTrace[j].sell_loss=0.01;
						
				}
			else {
							nSellLoss=0.005;
					//gAccountTrace[j].sell_loss=0.005;
				}
			}*/

		float nETFProfit;
		float ret_close,ret_vol;
					
	//	ret=gAccountTrace[j].profitrange;
		//gAccountTrace[j].profitrange=(gAccountTrace[j].sellprice-nSellLoss-gAccountTrace[j].price)/MyAbs(gAccountTrace[j].price);
	//	float ret1;
	//	ret1=MyAbs(ret-gAccountTrace[j].profitrange);
		//if(ret1>0.0001){
		//	i=0;
		//}
			

			//20150829
		float ret_new;
		float szzs_ret;
		/*for(i=2;i<gAccountTrace[j].sellgap;i++){
			//continue;
			if(gAccountTrace[j].stock1[i].min==0){
					continue; //针对数据有错的情况
			}
			if(i==gAccountTrace[j].sellgap-1&&gAccountTrace[j].stock1[i].min==0){
				gAccountTrace[j].profitrange=0.0;
				gAccountTrace[j].sellprice=gAccountTrace[j].price;
				//gAccountTrace[j].sellday=gAccountTrace[j].stock1[i].day;

			}
	

			ret=0.0;
			ret_new=0.0;
			szzs_ret=0.0;
						//ret=(float)(gAccountTrace[j].stock1[i].close-gAccountTrace[j].buyprice)/MyAbs(gAccountTrace[j].buyprice);
						
						
				
			ret_close=(float)(gAccountTrace[j].stock1[i].close-gAccountTrace[j].stock1[i-1].close)/MyAbs(gAccountTrace[j].stock1[i-1].close);
			ret_vol=(float)(gAccountTrace[j].stock1[i].volume)/MyAbs(gAccountTrace[j].stock1[i-1].volume);

			if(gAccountTrace[j].sellgap>=10&&i<=10){
				ret=(float)(gAccountTrace[j].stock1[i].close-gAccountTrace[j].buyprice)/MyAbs(gAccountTrace[j].buyprice);
			}
						
			//if(gAccountTrace[j].sellgap>=10&&i>=8){ //8不要再修改了
			//	ret_new=(float)(gAccountTrace[j].stock1[i].close-gAccountTrace[j].buyprice)/MyAbs(gAccountTrace[j].buyprice);
			
			//}
						
	
						
					
		//	if(nSzzsAver20Gap>0.0){
			//	i=0;
		//	}
					//	if(ret>0.15||ret_new<-0.23){//统一止盈! 正在用的
							//if(ret>0.15||today_szzs_gap>0.02){
					//	if(ret>0.15||(today_szzs_gap<-0.015&&today_szzs_gap20>-0.015)){
						//if(today_szzs_gap20>0.055){
						//if(ret>0.15||today_szzs_gap20>0.018){
					//	if(ret>0.15||ret_new<-0.23||szzs_ret<-0.004){//统一止盈!
						
						//if(ret_new<-0.23){//统一止盈!
						//if(ret<-0.13){//统一止损!
			if(gAccountTrace[j].price<0.0&&gAccountTrace[j].sellgap>=10&&i>=2){ //8不要再修改了

				ret_new=(float)(gAccountTrace[j].stock1[i].close-gAccountTrace[j].buyprice)/MyAbs(gAccountTrace[j].buyprice);
			}


			//if(ret_close<-0.06){
			if(ret>0.15||ret_new<-0.25){//当前
				//if(today_szzs_gap20<0.001){
			
				
				ret=(float)(gAccountTrace[j].stock1[i].close-gAccountTrace[j].buyprice)/MyAbs(gAccountTrace[j].buyprice);

				gAccountTrace[j].profitrange=ret;
				gAccountTrace[j].sellprice=(float)(gAccountTrace[j].stock1[i].close)/1000;//gAccountTrace[j].price*(1+ret);
				gAccountTrace[j].sellday=gAccountTrace[j].stock1[i].day;
				gAccountTrace[j].awayday=i;
				break;
			}
					
		}
		*/
		break;
						

	}	
	if(nPart==nMaxPartNum)return -1;
	else return nPart;
}


bool GetSzzsDateOrder(char * code, int nDay,int &nDateOrder, int &nStockOrder)
{
	int i;
	bool bFind;
	bFind=false;
	nDateOrder=-1;
	nStockOrder=-1;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
			
		if(gScene_SzzsIndex[i].day==nDay){
				nDateOrder=i;
				
			
				bFind=true;
				break;
			
		}
	}	
	if(bFind==false)return false;
	int len1;
	int nTotal;
	if(gb_ctrl_UseRankingMode==true){
		nTotal=gDateAll[nDateOrder][0].day_minus_rank+gDateAll[nDateOrder][0].day_minus_rank_opp;
		//不能用nTotalCode,因为每天的nTotalCode都不一样
		//for(i=0;i<nTotalCode;i++){
		char buf1[32];
		for(i=0;i<nTotal;i++){
			strcpy(buf1,gDateAll[nDateOrder][i].reserved);
			if(strcmp(code,gDateAll[nDateOrder][i].reserved)==0){
				nStockOrder=i;
				return true;
			}
		}
		return false;
	}
}


bool GetSzzsDateTotalCode(int nDay,int &nTotalCode)
{
	int i;
	bool bFind;
	bFind=false;
	
	nTotalCode=-1;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){
			
		if(gScene_SzzsIndex[i].day==nDay){
	
				
			nTotalCode=gDateAll[i][0].day_minus_rank+gDateAll[i][0].day_minus_rank_opp;		
			bFind=true;
			return true;
			
		}
	}	
	if(bFind==false)return false;
	
	

	return true;
						
}

void Active_ETF_UP()
{
	int nOrder,j;
	for(nOrder=0;nOrder<nSysResultNumTmp;nOrder++)	{
		j=gAccountTrace_tmp[nOrder].org_order;
		//gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
		//gAccountTrace[j].bOkBuySuccessful=false;
		if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_UP)==NULL||gAccountTrace[j].price<0.0){

			continue;
		}

		gAccountTrace[j].enable_flag=true;
		gAccountTrace_tmp[nOrder].enable_flag=true;
	//gAccountTrace_tmp[nOrder].bOkBuySuccessful=true;
	//gAccountTrace[j].bOkBuySuccessful=true;
	
	}
}
void Active_ETF_DOWN()
{
	int nOrder,j;
	for(nOrder=0;nOrder<nSysResultNumTmp;nOrder++)	{
		j=gAccountTrace_tmp[nOrder].org_order;
		//gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
		//gAccountTrace[j].bOkBuySuccessful=false;
		if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_DOWN)==NULL||gAccountTrace[j].price<0.0){

			continue;
		}

		gAccountTrace[j].enable_flag=true;
		gAccountTrace_tmp[nOrder].enable_flag=true;

	//gAccountTrace_tmp[nOrder].bOkBuySuccessful=true;
	//gAccountTrace[j].bOkBuySuccessful=true;

	
	}
}
void Active_Short_DOWN()
{
	int nOrder,j;
	for(nOrder=0;nOrder<nSysResultNumTmp;nOrder++)	{
		j=gAccountTrace_tmp[nOrder].org_order;
		//gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
		//gAccountTrace[j].bOkBuySuccessful=false;
		if(strstr(gAccountTrace[j].code,gs_ctrl_ETF_DOWN)==NULL||gAccountTrace[j].price>0.0){

			continue;
		}

		gAccountTrace[j].enable_flag=true;
		gAccountTrace_tmp[nOrder].enable_flag=true;

	//gAccountTrace_tmp[nOrder].bOkBuySuccessful=true;
	//gAccountTrace[j].bOkBuySuccessful=true;
	
	}
}

void Disable_Short()
{
	int nOrder,j;
	for(nOrder=0;nOrder<nSysResultNumTmp;nOrder++)	{
		j=gAccountTrace_tmp[nOrder].org_order;
		if(gAccountTrace[j].price<0.0){

			gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
			gAccountTrace[j].bOkBuySuccessful=false;
		}
		
	}
}
void Disable_Long()
{
	int nOrder,j;
	for(nOrder=0;nOrder<nSysResultNumTmp;nOrder++)	{
		j=gAccountTrace_tmp[nOrder].org_order;
		if(gAccountTrace[j].price>0.0){

			gAccountTrace_tmp[nOrder].bOkBuySuccessful=false;
			gAccountTrace[j].bOkBuySuccessful=false;
		}
		
	}
}

float SortAccountTrace(char * FilterFile)
{
	//排序并筛选重复的
	struct TAccountTrace tmp1;
	int i,j,m;
	//char buff1[128],buff2[128];
	long b1,b2; 
	int nCurDay;
	//int nDayRank;
	int nDayModeRank;
	CString strShow;
//	struct TStockOneDay OneStock[GP_LONG];
	
	

	float money1,money2;
	float limit1,limit2;
	int nSameNum;

	for(j=0;j<g_nAccountTraceNum;j++){
		gAccountTrace_tmp[j]=gAccountTrace[j];
		gAccountTrace_tmp[j].bOkBuySuccessful=true; //暂时借用bOkBuySuccessful
			
	}
	g_nAccountTraceNum_tmp=g_nAccountTraceNum;


	g_nAccountTraceNum=0;
	ReadTraceHistory(FilterFile,true,true);

	if(g_nAccountTraceNum==0)return 0;

	

	//memcpy(gAccountTrace_tmp,gAccountTrace,GP_RESMAX*sizeof(struct TAccountTrace));
	//g_nAccountTraceNum_tmp=g_nAccountTraceNum;
	
	int k;
	char realcode1[128];
	char realcode2[128];
	bool bFindSameCode;
//	CString strShow;
	nSameNum=0;
	for(j=0;j<g_nAccountTraceNum_tmp;j++){
		bFindSameCode=false;
		if(j%100==0){
			strShow="";//!!!
			strShow.Format("Scan Duplicated Stock, Total=%d, Now=%d...",
				g_nAccountTraceNum_tmp,j);
			SysDisplayMsg(strShow,false);		
		}
		
		for(k=g_nAccountTraceNum-1;k>=0;k--){
		
			//if(gAccountTrace[k].day!=gAccountTrace[j].day)break;
			
			/*sscanf(gAccountTrace_tmp[j].code,"%s",realcode1);
			if(strstr(realcode1,"OIH")!=NULL&&gAccountTrace_tmp[j].mode==88){
				i=0;
			}
			sscanf(gAccountTrace[k].code,"%s",realcode2);*/
			
			//if(gAccountTrace_tmp[j].mode==gAccountTrace[k].mode&&strcmp(realcode1,realcode2)==0&&gAccountTrace_tmp[j].day==gAccountTrace[k].day){
			//if(strcmp(realcode1,realcode2)==0&&gAccountTrace_tmp[j].day==gAccountTrace[k].day){
			if(gAccountTrace[k].day==gAccountTrace_tmp[j].day&&strcmp(gAccountTrace[k].code,gAccountTrace_tmp[j].code)==0){
				
				bFindSameCode=true;
				nSameNum++;

				break;
			}
			
		}
		if(bFindSameCode==true){
			gAccountTrace_tmp[j].bOkBuySuccessful=false;
			continue;
		}
		
	}
	
	g_nAccountTraceNum=0;
	for(j=0;j<g_nAccountTraceNum_tmp;j++){
		if(gAccountTrace_tmp[j].bOkBuySuccessful==true){
			gAccountTrace[g_nAccountTraceNum]=gAccountTrace_tmp[j]; //暂时借用bOkBuySuccessful
			g_nAccountTraceNum++;
		}
		
			
	}
	float ret;
	ret=(float)nSameNum/g_nAccountTraceNum_tmp;
	return ret;
	
	
}

bool IfHasOption(char * real_code)
{
	int i;

	
		for(i=0;i<gnOptionListTotal;i++){
			if(strlen(gOptionList[i].code)==0)continue;
			if(strcmp(real_code,gOptionList[i].code)==0){
				
				return	1;
			}
		}
				
		return 0;
}

void SetDisplayEnv(CallBack_Display* pDisplayMsg, CallBack_Display* pDisplayResult)
{
	gpDisplayMsg = pDisplayMsg;
	gpDisplayResult = pDisplayResult;

}

void MainProcess1(CallBack_Test* fun1, CallBack_Test* fun2)
{

}
void MainProcess()
{
	//gpDisplayMsg = pDisplayMsg;
	//gpDisplayResult = pDisplayResult;

	// TODO: 在此添加命令处理程序代码
	char buf[256];

	//	int nPrevDay,nEndDay;
	CString str1;
	char* p;

	FILE* fp, * fp_err, * fp_no_data;
	//char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16];
	char sCurMethod[32], sCurExchange[32];
	int i;

	int nDate, nStartScanDate1;
	char filename1[64] = "D:\\YLoader\\Symbols\\ybat_new1.bat";
	char cmd[512];
	int nFastScanGap;
	bool bNeedTrace;

	gb_ctrl_MakeOrder = false;
	bNeedTrace = false;

	AfterChangeMarket();
	GetCtrlPara(); //Control Point



	ReadSceneMethod(gScene_SellRule, gs_ctrl_CurMethod, gs_ctrl_CurPriority); //"Scene_Method1"
	ReadSceneExchange(&gScene_Exchange, gs_ctrl_CurExchange);


	gb_ctrl_SetOrderDirect = true;


	strcpy(gs_Filter, "");
	int num;
	
	int nTotalRules;
	nTotalRules = RULE_MAX;

	for (num = 0; num < RULE_MAX; num++) {
		if (gScene_SellRule[num].buygrade == 10000)continue;
		if (strlen(gs_Filter) == 0) {
			strcpy(gs_Filter, gScene_SellRule[num].source);
		}
		else
		{
			if (strstr(gs_Filter, gScene_SellRule[num].source) == NULL) {
				strcat(gs_Filter, ",");
				strcat(gs_Filter, gScene_SellRule[num].source);
			}
		}

	}
	strcpy(gs_Filter, "Data");

	//int nAnaStep;
	int nYear, nMonth;
	//11111
	char sStocksName[256], sStocksNameAffix[256], sNameTmp[16], sAffixTmp[16];


	//GetPrivateProfileString (sCurMethod, "AnaStep", NULL, buf, 80, 
	  //                  g_sSetupFile); 
	//nAnaStep=atoi(buf);
	//nAnaStep=1;


	//日期思路: nMarketLastDate和nExchangeLastDate两个日期分别进展
	bool bNeedOpenSetup;

	bNeedOpenSetup = false;
	if (gn_ctrl_AnaStep == 2) {
		gn_ctrl_AnaStep = 1;
		bNeedOpenSetup = true;
	}
	else {

		//if(::MessageBox(NULL,"是否进行下载收盘?","确认",MB_YESNO)!=IDYES)return;
	}


	char showbuf[128];

	if (gn_ctrl_AnaStep == 1 && gb_LockDownLoad == 0) {




		gb_ctrl_MakeOrder = true;

		//1. 直接生成指数与数据的Symbol文件	
		sprintf(filename1, "%s\\symbols\\index_symbol.txt", gs_ctrl_StockPath);//NASDAQ
		if ((fp = fopen(filename1, "w")) == NULL)return;
		if (strcmp(gs_ctrl_IndexStocksName, "1A0001") == 0)strcpy(gs_ctrl_IndexStocksName, "000001.SS");
		fprintf(fp, "%s", gs_ctrl_IndexStocksName);
		fclose(fp);


		GetPrivateProfileString(gs_ctrl_DefaultMarket, "UseStocksName", "0", sStocksName, 256,
			g_sSetupFile);
		GetPrivateProfileString(gs_ctrl_DefaultMarket, "UseStocksNameAffix", "0", sStocksNameAffix, 256,
			g_sSetupFile);

		i = 0;
		while (1) {
			p = FindStringBySignOrder(sStocksName, ",", i, sNameTmp);
			if (p == NULL)break;
			FindStringBySignOrder(sStocksNameAffix, ",", i, sAffixTmp);

			MakeSymbols(sNameTmp, sAffixTmp);
			//MakeSymbols_Google(sNameTmp,sAffixTmp);
			i++;
		}

		//2. 直接生成批处理文件，并执行下载
		sprintf(filename1, "%s\\symbols\\getdata.bat", gs_ctrl_StockPath);
		nDate = MakeNewDownLoadBat(gScene_nScanStartDate, filename1);
		gb_ctrl_SetOrderDirect = true; //!!!!由于快速，所以必须启动预置机制

		//if(gb_ctrl_DeleteBeforeDownload==true){
		char sNameTmp[16];
		char* p;
		if (gb_ctrl_ScanAllDate == true) {
			i = 0;
			while (1) {
				p = FindStringBySignOrder(gs_ctrl_UseStocksName, ",", i, sNameTmp);
				if (p == NULL)break;
				sprintf(buf, "del /q %s\\data\\%s\\*.*", gs_ctrl_StockPath, sNameTmp, gs_ctrl_StockPath);
				i++;
				if (strstr(sNameTmp, "2016") != 0) {
					continue;
				}
				if (strstr(gs_ctrl_DefaultMarket, "QUICK") != NULL) {

					system(buf);
				}


			}
		}

		//sprintf(buf,filename1);
		//system(buf); //进行网络数据下载

		sprintf(buf, "%s\\symbols\\getdata1.bat", gs_ctrl_StockPath);
		system(buf);
		sprintf(buf, "%s\\symbols\\getdata2.bat", gs_ctrl_StockPath);
		system(buf);
		sprintf(buf, "%s\\symbols\\getdata3.bat", gs_ctrl_StockPath);
		system(buf);
		sprintf(buf, "%s\\symbols\\getdata4.bat", gs_ctrl_StockPath);
		system(buf);


		//3.拷贝一份指数文件到公用区，供kline.exe调用
		//sprintf(buf,"copy %s\\index\\%s.csv %s\\",
		//	gs_ctrl_StockPath,gs_ctrl_IndexStocksName,gs_ctrl_PubPath);
		//system(buf);

		//4.获得大盘指数的所有日线数据



//		sprintf(showbuf,"111 now index total=%d",gScene_nSzzsIndexTotal);
	//	AfxMessageBox(showbuf);

		gScene_nMarketLastDate = InitIndexDateAndGetLastDate(false);



		//2023 str1.Format("%d", gScene_nExchangeLastDate);
		//m_enddate1.SetWindowText(str1);
		//str1.Format("%d", gScene_nMarketLastDate);
		//m_marketdate.SetWindowText(str1);
		
		//UpdateWindow();


		char buf1[128];

		if (strstr(gs_ctrl_DefaultMarket, "_CN_") != NULL) {

			sprintf(buf1, "copy %s\\rena1.bat %s\\data\\sh", gs_ctrl_StockPath, gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1, "copy %s\\rena1.bat %s\\data\\sz", gs_ctrl_StockPath, gs_ctrl_StockPath);
			system(buf1);

			sprintf(buf1, "cd %s\\data\\sh", gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1, "rena1");
			system(buf1);
			sprintf(buf1, "del /q %s\\sh\\rena1.bat", gs_ctrl_StockPath);
			system(buf1);

			sprintf(buf1, "cd %s\\data\\sz", gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1, "rena1");
			system(buf1);
			sprintf(buf1, "del /q %s\\sz\\rena1.bat", gs_ctrl_StockPath);
			system(buf1);





		}


		sprintf(buf1, "del /q %s\\Date\\Day1\\%d.txt", gs_ctrl_StockPath, gScene_nMarketLastDate);
		system(buf1);
		int nPrev1, nPrev2, nPrev3;

		nPrev1 = gScene_SzzsIndex[gScene_nSzzsIndexTotal - 2].day;
		sprintf(buf1, "del /q %s\\Date\\Day1\\%d.txt", gs_ctrl_StockPath, nPrev1);
		system(buf1);
		nPrev2 = gScene_SzzsIndex[gScene_nSzzsIndexTotal - 3].day;
		sprintf(buf1, "del /q %s\\Date\\Day1\\%d.txt", gs_ctrl_StockPath, nPrev2);
		system(buf1);
		nPrev3 = gScene_SzzsIndex[gScene_nSzzsIndexTotal - 4].day;
		sprintf(buf1, "del /q %s\\Date\\Day1\\%d.txt", gs_ctrl_StockPath, nPrev3);
		system(buf1);
		//		gb_ctrl_UseSzzsDateRank=true;
		char sIndexName[64], sIndexPath[64];

		sprintf(sIndexName, "%s.csv", gs_ctrl_IndexStocksName);
		sprintf(sIndexPath, "%s\\Index", gs_ctrl_StockPath);

		//sprintf(cmd,"del /q %s\\%s",gs_ctrl_IndexCopyPath,"*DJI.csv");//sIndexName
		//system(cmd);
		//sprintf(cmd,"copy %s\\%s %s\\%s",sIndexPath,sIndexName,gs_ctrl_IndexCopyPath,sIndexName);//sIndexName
		sprintf(cmd, "copy %s\\%s %s\\", sIndexPath, "*DJI.csv", gs_ctrl_IndexCopyPath);//sIndexName
		system(cmd); //更新index到All中

		gn_ctrl_AnaStep = 3;


	}


	//2023 m_enddate1.GetWindowText(str1);
	//p = (char*)LPCTSTR(str1);
	//gScene_nExchangeLastDate = atoi(p); //20221214
	


//	char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16];
//	int i;
	char rootDir[128];
	char codebuf[128], code[128];
	int nTotal;
	int nTotalCode, nTotalCodeReal;
	float ret;
	char sResult[256];
	char filename[128], errfile[128], no_data_file[128];
	CString strShow;
	int nOrder;

	if (gb_ctrl_NeedTraceMethods == true) {
		if (::MessageBox(NULL, "是否现在进行方法优劣扫描?", "确认", MB_YESNO) != IDYES)return;
		sprintf(filename, "%s\\Symbols\\Modes.ini", gs_ctrl_StockPath);//gs_SymbolPath);
		remove(filename);

		ReadSceneExchange(&gScene_Exchange, "Scene_Exchange_NewMethod");//Scene_Exchange_ALL_Single");

		gn_ctrl_BuyTimes = 1;
		//		gn_ctrl_TodaySameNumber=1;
		gb_ctrl_UseLongShortBalance = 0;
		ExecEachSingleMethod(0, gScene_nExchangeLastDate);


		sprintf(buf, "notepad %s\\Symbols\\Modes.ini", gs_ctrl_StockPath);//gs_SymbolPath);
		WinExec(buf, SW_SHOWNORMAL);
		return;
	}

	int nRet;
	//	nRet=CalcAllByMethod(nAnaStep,0,nEndDay);
	//	if(nRet==0)return ;
	//	char sCurMethod[512],sCurExchange[128];
	char sBuf[128];
	char file1[128], file2[128], file3[128];

	//	g_pCurMethod=gScene_SellRule;//不要省略
	//	GetPrivateProfileString ("Stock_Control", "CurExchange", "", sCurExchange, 128, g_sSetupFile); 
	//	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 512, g_sSetupFile); 



		//GetCtrlPara();


		//ReadSceneMethod(g_pCurMethod,sCurMethod,"Priority");

	int nTotalRecords;
	nTotalRecords = GP_RESMAX;

	sprintf(buf, "%s\\AddBuyTraceByCode.txt", gs_RecordPath);
	sprintf(file1, "%s\\buy_trace_dayend.txt", gs_RecordPath);
	sprintf(file2, "%s\\AddBuyTraceByCode_res.txt", gs_RecordPath);
	strcpy(file3, "account_buy_vir1.txt");

	sprintf(gs_file_SpecialTrade, "%s\\SpecialTrade_real.txt", gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange, "%s\\buy_trace_dayend_exchange.txt", gs_RecordPath);
	sprintf(gs_file_MyTrade, "%s\\MyTrade_real.txt", gs_RecordPath);
	sprintf(gs_file_MyTradeUse, "%s\\MyTrade.txt", gs_RecordPath);
	sprintf(gs_file_Exchange, "%s\\Exchange_real.txt", gs_RecordPath);
	sprintf(gs_file_Account, "%s\\Account_real.txt", gs_RecordPath);

	sprintf(gs_file_ErrFile, "%s\\Err_Code.txt", gs_RecordPath);
	sprintf(gs_file_NoDataFile, "%s\\No_Data_Code.txt", gs_RecordPath);


	if (gScene_nMarketLastDate!= 0) { //20231204
		gScene_nExchangeLastDate = gScene_nMarketLastDate;
		sprintf(buf, "%d", gScene_nExchangeLastDate);
		WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", buf, g_sSetupFile);
	}
	/*if (strstr(gs_ctrl_DefaultMarket, "ALL") != 0) {

		gScene_nExchangeLastDate = gScene_nMarketLastDate;

		sprintf(buf, "%d", gScene_nExchangeLastDate);
		WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", buf, g_sSetupFile);
		
		//2023 str1.Format("%d", gScene_nExchangeLastDate);
		//m_enddate1.SetWindowText(str1);
	}*/


	float VerifyRet;

	bool bBack;
	int nAnotherDate;
	nAnotherDate = 0;

	if (gn_ctrl_AnaStep == 3 && strcmp(gs_ctrl_SourceType, "All") != 0) { //屏蔽gn_ctrl_AnaStep==1

		//if(gn_ctrl_AnaStep==1)gb_ctrl_VerifyNewData=1;


		//strShow.Format("StartDay=%d,EndDay=%d,Open Recording Space=%d Start AddBuyTraceByCode...",gScene_nScanStartDate,gScene_nMarketLastDate,nTotalRecords);
		//SysDisplayMsg(strShow,true);
		//Sleep(2000);


		//ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority");
		//	bBack=ReadSceneMethod(BackupMethod,sBackupMethod); //加入Backup方法
		//	if(bBack==true)AddSceneMethod(gScene_SellRule,BackupMethod);
			//gb_ctrl_ScanAllDate==false


		nAnotherDate = 0;
		if (gb_ctrl_ScanAllDate == false) {
			//				sprintf(showbuf,"222 now index total=%d",gScene_nSzzsIndexTotal);
				//	AfxMessageBox(showbuf);

			nAnotherDate = GetAnotherIndexDate(gScene_nExchangeLastDate, 1);//-gn_MaxDays);
		//		sprintf(showbuf,"333 now index total=%d,another date=%d",gScene_nSzzsIndexTotal,nAnotherDate);
//	AfxMessageBox(showbuf);
			strShow.Format("Scan Day from %d...", nAnotherDate);
			Sleep(2000);


		}




		if (gb_ctrl_CompareData == false) {
			if (gb_ctrl_FastScan == true)
				AddBuyTraceByDirectory_AllMethod(nAnotherDate, gScene_nExchangeLastDate, gn_ctrl_AnaStep, 10000, buf, false, 0,
					gs_ctrl_UseStocksName);
			else
				AddBuyTraceByDirectory_SingleMethod(nAnotherDate, gScene_nExchangeLastDate, gn_ctrl_AnaStep, 10000, buf, false, 0,
					gs_ctrl_UseStocksName, false);
		}
		else {
			AddBuyTraceByDirectory_SingleMethod1(nAnotherDate, gScene_nExchangeLastDate, gn_ctrl_AnaStep, 10000, buf, false, 0,
				gs_ctrl_UseStocksName);
		}
		strShow.Format("Make New Day End File From All BuyTrace...");
		SysDisplayMsg(strShow, true);

	}
	MakeDayEndFileFromAllBuyTrace(file1, gScene_nExchangeLastDate);
	OrganizeAccountTrace_ByDate(false);

	ExchangeFromAccountTrace(gScene_nExchangeStartDate, gScene_nExchangeLastDate, false);

	sprintf(buf, "%d", gScene_nExchangeLastDate);
	WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", buf, g_sSetupFile);

	/*}
	else{
		strShow.Format("Make New Day End File From All BuyTrace...");
		SysDisplayMsg(strShow,true);

		MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nExchangeLastDate,false);

	}*/





	strcpy(file2, "exchange_real");
	OpenFileByNotepad(file2);

	//sprintf(file2,"AddBuyTraceByCode_ex");
	sprintf(file2, "SpecialTrade_real");
	OpenFileByNotepad(file2);

	sprintf(file2, "MyTrade");
	OpenFileByNotepad(file2);


	if (gb_ctrl_VerifyNewData == true) {
		OpenFileByNotepad("Err_Code");
		OpenFileByNotepad("No_Data_Code");
	}

	//	gScene_nBuyScanDateEnd=nEndDay;
	char sIndexName[64], sIndexPath[64];
	//if(gn_ctrl_AnaStep==1){
//		sprintf(sIndexName,"%s.csv",gs_ctrl_IndexStocksName);
//		sprintf(sIndexPath,"%s\\index",gs_ctrl_StockPath);
//		sprintf(cmd,"copy %s\\%s.csv %s\\%s.csv",sIndexPath,sIndexName,gs_ctrl_IndexCopyPath,sIndexName);
//		system(cmd); //更新index到All中
		/*sprintf(file2,"%d_buy_trace_49",nEndDay);
		OpenFileByNotepad(file2);
		sprintf(file2,"%d_buy_trace_50",nEndDay);
		OpenFileByNotepad(file2);*/
		//}



	if ((gn_ctrl_AnaStep == 1 || gn_ctrl_AnaStep == 3) && gScene_nExchangeLastDate != gScene_nMarketLastDate) {
		/*	gScene_nExchangeLastDate=gScene_nMarketLastDate;

			sprintf(buf,"%d",gScene_nExchangeLastDate);
			WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate",buf, g_sSetupFile);
			str1.Format("%d",gScene_nExchangeLastDate);
			m_enddate1.SetWindowText(str1);

			AfxMessageBox("系统已修改了setup文件的当前系统处理日期，请关闭setup文件再打开!");*/
	}

	int nPrevDate;


	nPrevDate = GetPrevDayFromIndex(gScene_nExchangeLastDate, 10);
	sprintf(cmd, "delete %s\\%d*.*", gs_RecordPath, nPrevDate);
	system(cmd);


	sprintf(cmd, "copy %s\\SpecialTrade_real.txt %s\\%d_SpecicalTrade_real.txt", gs_RecordPath, gs_RecordPath, gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd, "copy %s\\MyTrade_real.txt %s\\%d_MyTrade_real.txt", gs_RecordPath, gs_RecordPath, gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd, "copy %s\\MyTrade.txt %s\\%d_MyTrade.txt", gs_RecordPath, gs_RecordPath, gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd, "copy %s\\exchange_real.txt %s\\%d_exchange_real.txt", gs_RecordPath, gs_RecordPath, gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd, "copy %s\\buy_trace_dayend.txt %s\\%d_buy_trace_dayend.txt", gs_RecordPath, gs_RecordPath, gScene_nExchangeLastDate);
	system(cmd);



	/*if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0){
		sprintf(cmd,"copy %s\\buy_trace_dayend.txt %s\\buy_trace_dayend.txt",
		gs_RecordPath,gs_ctrl_RecordCopyPath);
	//	,gs_ctrl_DefaultMarket);1111
		system(cmd);
		for(num=0;num<RULE_MAX;num++){
			if(gScene_SellRule[num].buygrade==10000)continue;
				//sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\",
				//	gs_RecordPath,Scene_SellRule[num].mode,gs_ctrl_RecordCopyPath);
			sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,gScene_nMarketLastDate,gScene_SellRule[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gScene_SellRule[num].mode);
			system(cmd);
		}
	}*/





	//if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)



	//sprintf(cmd,"copy %s\\buy_trace_dayend.txt C:\\Documents and Settings\\Yujy\\My Documents1\\Google Drive\\%d_buy_trace_dayend.txt",gs_RecordPath,nEndDay);
	sprintf(cmd, "copy %s\\MyTrade.txt C:\\downloads", gs_RecordPath);
	//sprintf(cmd,"copy %s\\buy_trace_dayend.txt C:\\downloads\\%d_buy_trace_dayend.txt",gs_RecordPath,nEndDay);
	system(cmd);

	//每个月头做一次方法优劣扫描
	if (bNeedTrace == 1) {
		sprintf(filename, "%s\\Symbols\\Modes.ini", gs_ctrl_StockPath);//gs_SymbolPath);
		remove(filename);
		ExecEachSingleMethod(0, gScene_nExchangeLastDate);
		AfxMessageBox("系统已做了一次方法优劣扫描，请查看setup文件!");
	}
	if (gn_ctrl_AnaStep == 3) {
		//sprintf(buf,"notepad %s\\Modes.ini",gs_RecordPath);
		//WinExec(buf, SW_SHOWNORMAL); 
	}
	int j;
	for (j = 0; j < gScene_nSzzsIndexTotal; j++) {

		if (gDateAll[j] != NULL) {
			delete[]gDateAll[j];
			gDateAll[j] = NULL;
		}
	}
	gb_ctrl_UseSzzsDateRank = false;

	if (bNeedOpenSetup == true) {
		//char buf[256];

		HWND hwnd;


		sprintf(buf, "notepad ..\\setup.ini");
		WinExec(buf, SW_SHOWNORMAL);

		sprintf(buf, "%s - 记事本", "setup");
		hwnd = ::FindWindow(NULL, buf);
		::SendMessage(hwnd, WM_SYSCOMMAND, SC_MAXIMIZE, 0); //最大化窗口
		::SetForegroundWindow(hwnd);
	}
}


void ExecEachSingleMethod(int nPrevDay, int nEndDay)
{
	int nStartDay;
	//,nPrevDay,nEndDay;
	CString str1;
	//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char* p;
	//CMainView* pView;
	HWND hwnd;
	char buf[128], file1[128], file2[128], file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;

	TSceneExchange Exchange_Test;
	//struct TSellRule SellRule_Test[RULE_MAX];
	float nOldGoodRuleProfit, g_nOldGoodWinSzzsProfit;
	int num;
	char buf1[128], cmd[256];
	int j;

	char sNewBuyTraceFile[128], sNewBuyTraceFile_NoPath[128], sNewBuyTraceFile_tmp[128];


	//if(::MessageBox(NULL,"是否进行新法研究?","确认",MB_YESNO)!=IDYES)return;


	//ReadSceneDataPut(&DataPut_Test,"Scene_DataPut1");
	//ReadSceneExchange(&Exchange_Test,"Scene_Exchange_ALL_FixedMoney");//Scene_Exchange_ALL_Single");

	//???ReadSceneExchange(&Exchange_Test,"Scene_Exchange_NewMethod");//Scene_Exchange_ALL_Single");
	//ReadSceneMethod(SellRule1,"Scene_Method2");

	/*GetCtrlPara();
	ReadSceneMethod(SellRule1,"Scene_Method_New");
	ReadAndChangeSceneMethod("Scene_Method_New");//对gScene_SellRule改造

//	SetScene(g_pCurDataPut,g_pBakDataPut,&Exchange_Test,SellRule1);//gScene_SellRule自己传给自己*/
//	DisplayScene();


	//ReadSceneDataPut(g_pCurDataPut,"Scene_DataPut1");
	//ReadSceneExchange(g_pCurExchange,"Scene_Exchange1");
	//ReadSceneMethod(g_pCurMethod,"Scene_Method1");


	/*



char timebuf[128];
	struct tm t;
time_t t_of_day;
t.tm_year=2000-1900;
t.tm_mon=1;
t.tm_mday=1;
t.tm_hour=0;
t.tm_min=0;
t.tm_sec=1;
t.tm_isdst=0;

t_of_day=mktime(&t);
sprintf(timebuf,"%s",ctime(&t_of_day));

t_of_day+=3600*24*365;
sprintf(timebuf,"%s",ctime(&t_of_day));
struct tm *local;
local=localtime(&t_of_day);
int nNewDate;
nNewDate=(local->tm_year+1900)*10000+(local->tm_mon+1)*100+local->tm_mday;
///////////////*/



	//pView = (CMainView*)m_wndSplitter.GetPane(0, 0);
	//	pView->m_ResultEdit.SetWindowText("");


	//	g_pDispMsg=&(pView->m_ResultEdit);
		//g_pDispResult=&(pView->m_Result);

		/*m_startdate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		nStartDay=atoi(p);

		//m_enddate1.UpdateData(false);
		m_enddate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		nPrevDay=atoi(p);


	//	m_newdate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		//nEndDay=atoi(p);
		nEndDay=nPrevDay;*/

		//nEndDay=gScene_nExchangeLastDate;
		//nPrevDay=gScene_nExchangeLastDate;
	//	nStartDay=gScene_nScanStartDate;
	nStartDay = gScene_nExchangeStartDate;

	//strcpy(gs_file_MyTradeUse,"");


	strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...", nPrevDay, nEndDay);
	SysDisplayMsg(strShow, true);

	int nAnaStep;
	for (num = 0; num < RULE_MAX; num++) {
		gSellRule_Tmp[num] = gScene_SellRule[num];
	}
	for (num = 0; num < RULE_MAX; num++) {
		if (gSellRule_Tmp[num].buygrade == 10000)continue;

		sprintf(gs_file_SpecialTrade, "%s\\SpecialTrade_new.txt", gs_RecordPath);
		sprintf(gs_file_BuyTraceInExchange, "%s\\buy_trace_dayend_exchange.txt", gs_RecordPath);
		sprintf(gs_file_MyTrade, "%s\\MyTrade_new1.txt", gs_RecordPath);
		sprintf(gs_file_Exchange, "%s\\Exchange_new.txt", gs_RecordPath);
		sprintf(gs_file_Account, "%s\\Account_simu.txt", gs_RecordPath);
		sprintf(gs_file_MyTradeUse, "%s\\MyTrade_new.txt", gs_RecordPath);
		strcpy(file3, "account_buy_vir1.txt");
		sprintf(sNewBuyTraceFile, "%s\\%d_buy_trace_%d.txt", gs_RecordPath, nEndDay, gSellRule_Tmp[num].mode);
		sprintf(sNewBuyTraceFile_tmp, "%s\\%d_buy_trace_%d_tmp.txt", gs_RecordPath, nPrevDay, gSellRule_Tmp[num].mode);
		sprintf(sNewBuyTraceFile_NoPath, "%d_buy_trace_%d", nPrevDay, gSellRule_Tmp[num].mode);

		//GetPrivateProfileString ("Scene_Method_New", "AnaStep", NULL, buf, 80, 
		 //                 g_sSetupFile); 
		//nAnaStep=atoi(buf);
		strShow.Format("Exec Method %d %d in %d...\n", gSellRule_Tmp[num].mode, num, RULE_MAX);
		SysDisplayMsg(strShow, false);
		Sleep(1000);


		nPrevDay = nEndDay;

		/*if(strcmp(gs_ctrl_SourceType,"All")==0){
				sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
				//sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,gScene_SellRule[num].mode);
				MergeAllTraceHistroy(sNewBuyTraceFile,gSellRule_Tmp[num].mode);
				//i=i;
		}*/




		ReadTraceHistory(sNewBuyTraceFile, true, true);

		sprintf(g_sMoneyGrowFile, "%s\\MoneyGrow_%03d.txt", g_sMoneyGrowPath, gSellRule_Tmp[num].mode);
		//	sprintf(g_sMoneyGrowFile,"%s%s\\MoneyGrow_%03d.txt",gs_ctrl_DataInstallPath,g_sMoneyGrowPath,gSellRule_Tmp[num].mode);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate, nEndDay, false);
		sprintf(g_sMoneyGrowFile, "%s\\MoneyGrow.txt", g_sMoneyGrowPath);
		//sprintf(g_sMoneyGrowFile,"%s%s\\MoneyGrow.txt",gs_ctrl_DataInstallPath,g_sMoneyGrowPath);
		if (strcmp(gs_ctrl_RecordCopyPath, "NULL") != 0)
			sprintf(cmd, "copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt", gs_RecordPath, nEndDay, gSellRule_Tmp[num].mode, gs_ctrl_RecordCopyPath, gs_ctrl_DefaultMarket, gSellRule_Tmp[num].mode);
		system(cmd);


		int i;
		for (i = 0; i < RULE_MAX; i++) {
			if (gScene_SellRule[i].mode == gSellRule_Tmp[num].mode) {

				gSellRule_Tmp[num].profit = gScene_SellRule[i].profit;
				gSellRule_Tmp[num].last_profit = gScene_SellRule[i].last_profit;
				gSellRule_Tmp[num].near_minus_percent = gScene_SellRule[i].near_minus_percent;
				gSellRule_Tmp[num].near_plus_percent = gScene_SellRule[i].near_plus_percent;
				gSellRule_Tmp[num].near_total = gScene_SellRule[i].near_total;
				gSellRule_Tmp[num].near_plus_count = gScene_SellRule[i].near_plus_count;
				gSellRule_Tmp[num].exchange_ratio = gScene_SellRule[i].exchange_ratio;
				gSellRule_Tmp[num].buygrade = gScene_SellRule[i].buygrade;
				gSellRule_Tmp[num].moneytoday = gScene_SellRule[i].moneytoday;



			}

		}
		//		VerifyExchange();


				/*
					strcpy(file2,"exchange_new");
					OpenFileByNotepad(file2);

					//sprintf(file2,"AddBuyTraceByCode_ex");
					sprintf(file2,"SpecialTrade_new");
					OpenFileByNotepad(file2);

					//sprintf(file2,"buy_trace_dayend_exchange");
					//OpenFileByNotepad(file2);

					sprintf(file2,"MyTrade_new");
					OpenFileByNotepad(file2);
				*/


	}

	//各方法战胜率排序
	struct TSellRule tmp1;
	int m, n;
	float nRealProfit1, nRealProfit2;
	int i;
	float ret;

	float nDayRatio1, nDayRatio2;

	for (m = 0; m < RULE_MAX; m++) {

		if (gSellRule_Tmp[m].buygrade == 10000)continue;
		if (gSellRule_Tmp[m].mode == 17) {
			i = i;
		}

		//		ret=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].last_profit*0.5;//1234

		for (n = m + 1; n < RULE_MAX; n++) {
			if (gSellRule_Tmp[n].buygrade == 10000)continue;

			if (gSellRule_Tmp[n].mode == 74) {
				i = i;
			}
			if (gSellRule_Tmp[n].mode == 72) {
				i = i;
			}
			nDayRatio1 = (float)(4.0 / gSellRule_Tmp[m].sellgap);
			nDayRatio2 = (float)(4.0 / gSellRule_Tmp[n].sellgap);


			if (gb_ctrl_UseGapFactor == 0) {
				nDayRatio1 = 1.0;	nDayRatio2 = 1.0;
			}


			//nRealProfit1=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1;//1234
			//nRealProfit2=gSellRule_Tmp[n].near_plus_percent*gSellRule_Tmp[n].exchange_ratio*gSellRule_Tmp[n].profit*nDayRatio2;//1234
			if (gb_ctrl_UseLastProfit == 1) {
				nRealProfit1 = gSellRule_Tmp[m].near_plus_percent * gSellRule_Tmp[m].exchange_ratio * gSellRule_Tmp[m].last_profit * nDayRatio1;//1234
				nRealProfit2 = gSellRule_Tmp[n].near_plus_percent * gSellRule_Tmp[n].exchange_ratio * gSellRule_Tmp[n].last_profit * nDayRatio2;//1234
			}
			else {
				nRealProfit1 = gSellRule_Tmp[m].near_plus_percent * gSellRule_Tmp[m].exchange_ratio * gSellRule_Tmp[m].profit * nDayRatio1;//1234
				nRealProfit2 = gSellRule_Tmp[n].near_plus_percent * gSellRule_Tmp[n].exchange_ratio * gSellRule_Tmp[n].profit * nDayRatio2;//1234

			}

			//	if(gSellRule_Tmp[n].profit>gSellRule_Tmp[m].profit){
				//if(nRealProfit2>nRealProfit1){ //原来的
			if (gSellRule_Tmp[n].moneytoday > gSellRule_Tmp[m].moneytoday) {
				//if(gSellRule_Tmp[n].near_plus_percent>gSellRule_Tmp[m].near_plus_percent){

				//	||(MyAbs(gSellRule_Tmp[n].near_plus_percent-gSellRule_Tmp[m].near_plus_percent)<0.0001&&
					//gSellRule_Tmp[n].profit>gSellRule_Tmp[m].profit)){

				tmp1 = gSellRule_Tmp[m];
				gSellRule_Tmp[m] = gSellRule_Tmp[n];
				gSellRule_Tmp[n] = tmp1;
			}
		}
	}
	char buff1[256], buff2[512], buff3[512], buff4[512], buffer1[4096], buffer2[1024], buffer3[1024], buffer4[1024], buffer5[1024], buffer6[1024];
	int nBad;
	char sMode[8];
	char sFileIni[64];
	sprintf(sFileIni, "%s\\Symbols\\Modes.ini", gs_ctrl_StockPath);//gs_SymbolPath);
	strcpy(buffer1, "");
	strcpy(buffer2, "Plus%|Profit|Ex%->");
	strcpy(buffer3, "");
	strcpy(buffer4, "");
	strcpy(buffer5, "");
	strcpy(buffer6, "");

	nBad = 0;
	int nMethodNum;

	nMethodNum = 0;
	for (m = 0; m < RULE_MAX; m++) {
		if (gSellRule_Tmp[m].buygrade != 10000) {
			nMethodNum++;
			sprintf(buff1, "%d,", gSellRule_Tmp[m].mode);
			nDayRatio1 = (float)(4.0 / gSellRule_Tmp[m].sellgap);
			if (gb_ctrl_UseGapFactor == 0) {
				nDayRatio1 = 1.0;
			}
			float nUseProfit;
			nUseProfit = 0.0;
			if (gb_ctrl_UseLastProfit == 1) {
				nUseProfit = gSellRule_Tmp[m].last_profit;
			}
			else {
				nUseProfit = gSellRule_Tmp[m].profit;
			}

			sprintf(buff2, "Win(%d):%5.3f %3d/%3d Profit:%5.3f Exchange:%5.3f DayRatio:%4.2f W*E*P*D:%7.5f MoneyToday:%.3f (AllProfit=%5.3f,LastProfit=%5.3f)",//1234
				//gSellRule_Tmp[m].mode,
				//(1.0-gSellRule_Tmp[m].near_minus_percent)*gSellRule_Tmp[m].exchange_ratio,
				//gSellRule_Tmp[m].profit*gSellRule_Tmp[m].exchange_ratio,
				//gSellRule_Tmp[m].profit,
				gSellRule_Tmp[m].direction_type,
				gSellRule_Tmp[m].near_plus_percent,
				gSellRule_Tmp[m].near_plus_count,
				gSellRule_Tmp[m].near_total,
				nUseProfit,
				gSellRule_Tmp[m].exchange_ratio,
				nDayRatio1,
				gSellRule_Tmp[m].near_plus_percent * gSellRule_Tmp[m].exchange_ratio * nUseProfit * nDayRatio1,//1234
				//gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1,//1234
				gSellRule_Tmp[m].moneytoday,
				gSellRule_Tmp[m].profit,
				gSellRule_Tmp[m].last_profit
			);
			strcat(buffer1, buff1);
			//strcat(buffer2,buff2);
			//strcat(buffer2,",");
			sprintf(sMode, "%03d", gSellRule_Tmp[m].mode);
			WritePrivateProfileString("Mode", sMode, buff2, sFileIni);
			if (gSellRule_Tmp[m].near_plus_percent > 0.7) {
				sprintf(buff3, "%d,", gSellRule_Tmp[m].mode);
				strcat(buffer3, buff3);

			}
			else {
				sprintf(buff4, "%d,", gSellRule_Tmp[m].mode);
				strcat(buffer4, buff4);
				nBad++;
			}
			//if(gSellRule_Tmp[m].use_opposite==false){
			if (gSellRule_Tmp[m].direction_type == 1) {
				sprintf(buff4, "%d,", gSellRule_Tmp[m].mode);
				strcat(buffer6, buff4);

			}
			else {
				sprintf(buff3, "%d,", gSellRule_Tmp[m].mode);
				strcat(buffer5, buff3);

			}



		}



	}
	char sTotalMode[16];
	sprintf(sTotalMode, "%d", nMethodNum);
	WritePrivateProfileString("Mode", "TotalMode", sTotalMode, sFileIni);
	//WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 

	//WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect_Bad",buffer3, g_sSetupFile); 


	if (nBad != 0)AfxMessageBox("方法扫描结束,有不过关的方法，关注Method_Effect_Bad!");
	else AfxMessageBox("方法扫描结束,每个方法都通过了成功性验证!");
	//sprintf(filename,"%s\\Modes.ini",gs_SymbolPath);
	if (nMethodNum != 1) {
		WritePrivateProfileString("Mode", "Order", buffer1, sFileIni);
		WritePrivateProfileString("Mode", "Good(0.7+)", buffer3, sFileIni);
		WritePrivateProfileString("Mode", "Bad(0.7-)", buffer4, sFileIni);
		WritePrivateProfileString("Mode", "Regular", buffer5, sFileIni);
		WritePrivateProfileString("Mode", "opposite", buffer6, sFileIni);
	}

	//	WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 

		//sprintf(buf,"notepad %s\\Modes.ini",gs_SymbolPath);
		//WinExec(buf, SW_SHOWNORMAL); 
		//ShowLastCalcInfo();
}

void StartNewClosing()
{
	// TODO: Add your control notification handler code here
		//char buf[512];
		//int i;
	char filename1[256];
	//char * p;
	//FILE *fp;

	char buf[256], cmd_buf[256], sStocksName[128], sNameTmp[32];
	FILE* fp;
	char* p;
	int i;
	int year, month, day;
	char datebuf[32], datebuf1[32];
	int nStartScanDate, nStartDownloadDate;
	int nGap;
	char rootDir[128];
	char sIndexFile[128];
	int nIndexStartDate;
	char sIndexStartDate[16];
	char sStocksNameAffix[256], sAffixTmp[16];



	//if (::MessageBox(NULL, "是否进行每日重置?", "确认", MB_YESNO) != IDYES)return;

	if (gb_ctrl_AllowDataUpdate == false)return;

	gb_ctrl_MakeOrder = true;

	//1. 直接生成指数与数据的Symbol文件	
	sprintf(filename1, "%s\\symbols\\index_symbol.txt", gs_ctrl_StockPath);//NASDAQ
	if ((fp = fopen(filename1, "w")) == NULL)return;
	if (strcmp(gs_ctrl_IndexStocksName, "1A0001") == 0)strcpy(gs_ctrl_IndexStocksName, "000001.SS");
	fprintf(fp, "%s", gs_ctrl_IndexStocksName);
	fclose(fp);


	GetPrivateProfileString(gs_ctrl_DefaultMarket, "UseStocksName", "0", sStocksName, 256,
		g_sSetupFile);
	GetPrivateProfileString(gs_ctrl_DefaultMarket, "UseStocksNameAffix", "0", sStocksNameAffix, 256,
		g_sSetupFile);

	i = 0;
	while (1) {
		p = FindStringBySignOrder(sStocksName, ",", i, sNameTmp);
		if (p == NULL)break;
		FindStringBySignOrder(sStocksNameAffix, ",", i, sAffixTmp);

		MakeSymbols(sNameTmp, sAffixTmp);
		//MakeSymbols_Google(sNameTmp,sAffixTmp);
		i++;
	}

	//2. 直接生成批处理文件，并执行下载
	int nDate;
	sprintf(filename1, "%s\\symbols\\getdata.bat", gs_ctrl_StockPath);
	nDate = MakeNewDownLoadBat(gScene_nScanStartDate, filename1);
	gb_ctrl_SetOrderDirect = true; //!!!!由于快速，所以必须启动预置机制

	//if(gb_ctrl_DeleteBeforeDownload==true){
	//char sNameTmp[16];


	i = 0;
	while (1) {
		p = FindStringBySignOrder(gs_ctrl_UseStocksName, ",", i, sNameTmp);
		if (p == NULL)break;

		i++;
		if (strstr(sNameTmp, "2016") != 0) {
			continue;
		}
		if (strstr(gs_ctrl_DefaultMarket, "QUICK") != NULL) {
			//sprintf(buf,"del /q %s\\data\\%s\\*.*",gs_ctrl_StockPath,sNameTmp,gs_ctrl_StockPath);
			//system(buf);

			/*sprintf(buf,"del /q %s\\data_bak\\%s\\*.*",gs_ctrl_StockPath,sNameTmp);
			system(buf);

			sprintf(buf,"copy %s\\data\\%s\\*.* %s\\data_bak\\%s",gs_ctrl_StockPath,sNameTmp,gs_ctrl_StockPath,sNameTmp);
			system(buf);*/

			sprintf(buf, "del /q %s\\data\\%s\\*.*", gs_ctrl_StockPath, sNameTmp);
			system(buf);


		}


	}

	//	//	FILE * fp;
		//char filename1[128];
	sprintf(filename1, "%s\\symbols\\getindex.bat", gs_ctrl_StockPath);

	fp = fopen(filename1, "w");


	//	char datebuf[128];
		//int year,month,day;
	year = gScene_nScanStartDate / 10000;
	month = gScene_nScanStartDate / 100 % 100;
	day = gScene_nScanStartDate % 100;




	sprintf(datebuf, "%d/%d/%d", month, day, year);



	fprintf(fp, "del /q %s\\index\\*.*\n", gs_ctrl_StockPath);

	fprintf(fp, "%s\\yloadercl.exe --symbolsfile %c%s\\symbols\\index_symbol.txt%c --datapath %c%s\\index%c --datasource %c%s%c --update 1 --noreloadolddata 1 --startdate %c%s%c\r\n",
		gs_ctrl_YloaderPath, '"', gs_ctrl_StockPath, '"', '"', gs_ctrl_StockPath, '"', '"', gs_ctrl_StockSource, '"', '"', datebuf, '"');

	fclose(fp);

	sprintf(buf, "%s\\symbols\\getindex.bat", gs_ctrl_StockPath);
	system(buf);


	if (strcmp(gs_ctrl_IndexStocksName, "000001.SS") == 0) {
		sprintf(buf, "copy  %s\\index\\000001.SS.csv %s\\index\\1A0001.csv", gs_ctrl_StockPath, gs_ctrl_StockPath);
		system(buf);
		strcpy(gs_ctrl_IndexStocksName, "1A0001");
	}


	gScene_nMarketLastDate = InitIndexDateAndGetLastDate(false);

	gScene_nExchangeLastDate = gScene_nMarketLastDate;

	/*CString str1;

	str1.Format("%d", gScene_nExchangeLastDate);
	m_enddate1.SetWindowText(str1);
	str1.Format("%d", gScene_nMarketLastDate);
	m_marketdate.SetWindowText(str1);

	gScene_nExchangeLastDate = gScene_nMarketLastDate;

	sprintf(buf, "%d", gScene_nExchangeLastDate);
	WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", buf, g_sSetupFile);

	UpdateWindow();
	*/
}

void DownloadData()
{
	static int nLoadingOrder = 1;

	char buf[256];
	FILE* fp, * fp1;
	char filename[128], filename1[128];

	//sprintf(buf,"%s\\symbols\\getdata%d.bat",gs_ctrl_StockPath,nLoadingOrder);
	//system(buf);

	sprintf(filename1, "%s\\delist.txt", gs_ctrl_StockPath);
	if (nLoadingOrder == 1) {
		fp1 = fopen(filename1, "w");
	}
	else {
		fp1 = fopen(filename1, "a");

	}

	switch (nLoadingOrder) {
	case 1:
		sprintf(filename, "%s\\symbols\\sh_symbols1.txt", gs_ctrl_StockPath);
		break;
	case 2:
		sprintf(filename, "%s\\symbols\\sh_symbols2.txt", gs_ctrl_StockPath);
		break;
	case 3:
		sprintf(filename, "%s\\symbols\\sh_symbols3.txt", gs_ctrl_StockPath);
		break;
	case 4:
		sprintf(filename, "%s\\symbols\\sh_symbols4.txt", gs_ctrl_StockPath);
		break;
	case 5:
		sprintf(filename, "%s\\symbols\\sz_symbols1.txt", gs_ctrl_StockPath);
		break;
	case 6:
		sprintf(filename, "%s\\symbols\\sz_symbols2.txt", gs_ctrl_StockPath);
		break;
	case 7:
		sprintf(filename, "%s\\symbols\\sz_symbols3.txt", gs_ctrl_StockPath);
		break;
	case 8:
		sprintf(filename, "%s\\symbols\\sz_symbols4.txt", gs_ctrl_StockPath);
		break;
	}

	int nListTotal, nFindTotal;
	char code[16], affix[16];
	char sDir[128];
	int nTotalCode;

	//sprintf(sDir,"%s\\Data",gs_ctrl_StockPath);

	nTotalCode = FindAllDirectoryCodes(gs_ctrl_StockPath, "Data");//gs_ctrl_UseStocksName);







	nListTotal = 0;
	nFindTotal = 0;

	bool bFind;
	int i, len;
	fp = fopen(filename, "r");

	while (!feof(fp)) {

		strcpy(buf, "");
		fgets(buf, 256, fp);
		if ((len = strlen(buf)) < 1)break;
		//sscanf(buf,"%s.%s",code,affix);
		strncpy(code, buf, 6);
		code[6] = '\0';
		nListTotal++;

		bFind = false;
		for (i = 0; i < nTotalCode; i++) {
			if (strstr(CodeBuff[i], code) != NULL) {
				bFind = true;
				break;
			}

		}
		if (bFind == true) {
			nFindTotal++;
			continue;
		}
		if (nTotalCode != 0 && fp1 != NULL) {
			fprintf(fp1, "%s\n", code);
		}
	}
	fclose(fp);
	if (fp1 != NULL) {
		fclose(fp1);
	}



	sprintf(buf, "Loading=%d, 比例: %d / %d,是否进行下载收盘?", nLoadingOrder, nFindTotal, nListTotal);


	//if(::MessageBox(NULL,buf,"确认",MB_YESNO)!=IDYES){
	//if(::MessageBox(NULL,buf,"确认",MB_YESNO)!=IDYES){
	int nType = AfxMessageBox(buf, MB_YESNO | MB_ICONQUESTION);
	if (nType == IDNO) {
		nLoadingOrder++;
		if (nLoadingOrder == 9)nLoadingOrder = 1;
		return;
	}
	if (gb_ctrl_AllowDataUpdate == false)return;

	sprintf(buf, "%s\\symbols\\getdata%d.bat", gs_ctrl_StockPath, nLoadingOrder);
	system(buf);

	nLoadingOrder++;
	if (nLoadingOrder == 9)nLoadingOrder = 1;



	/*sprintf(buf,"%s\\symbols\\getdata1.bat",gs_ctrl_StockPath);
	system(buf);
	sprintf(buf,"%s\\symbols\\getdata2.bat",gs_ctrl_StockPath);
	system(buf);
	sprintf(buf,"%s\\symbols\\getdata3.bat",gs_ctrl_StockPath);
	system(buf);
	sprintf(buf,"%s\\symbols\\getdata4.bat",gs_ctrl_StockPath);
	system(buf);

	sprintf(buf,"%s\\symbols\\getdata5.bat",gs_ctrl_StockPath);
	system(buf);
	sprintf(buf,"%s\\symbols\\getdata6.bat",gs_ctrl_StockPath);
	system(buf);
	sprintf(buf,"%s\\symbols\\getdata7.bat",gs_ctrl_StockPath);
	system(buf);
	sprintf(buf,"%s\\symbols\\getdata8.bat",gs_ctrl_StockPath);
	system(buf);
	*/


	//3.拷贝一份指数文件到公用区，供kline.exe调用
	//sprintf(buf,"copy %s\\index\\%s.csv %s\\",
	//	gs_ctrl_StockPath,gs_ctrl_IndexStocksName,gs_ctrl_PubPath);
	//system(buf);

	//4.获得大盘指数的所有日线数据



	//		sprintf(showbuf,"111 now index total=%d",gScene_nSzzsIndexTotal);
		//	AfxMessageBox(showbuf);

		//	gScene_nMarketLastDate=InitIndexDateAndGetLastDate(false);




	char buf1[128];

	if (strstr(gs_ctrl_DefaultMarket, "_CN_") != NULL) {

		sprintf(buf1, "copy %s\\rena1.bat %s\\data\\sh", gs_ctrl_StockPath, gs_ctrl_StockPath);
		system(buf1);
		sprintf(buf1, "copy %s\\rena1.bat %s\\data\\sz", gs_ctrl_StockPath, gs_ctrl_StockPath);
		system(buf1);

		sprintf(buf1, "cd %s\\data\\sh", gs_ctrl_StockPath);
		system(buf1);
		sprintf(buf1, "rena1");
		system(buf1);
		sprintf(buf1, "del /q %s\\data\\sh\\rena1.bat", gs_ctrl_StockPath);
		system(buf1);

		sprintf(buf1, "cd %s\\data\\sz", gs_ctrl_StockPath);
		system(buf1);
		sprintf(buf1, "rena1");
		system(buf1);
		sprintf(buf1, "del /q %s\\data\\sz\\rena1.bat", gs_ctrl_StockPath);
		system(buf1);

	}
}
void VisitDownload()
{
	char buf[256];
	sprintf(buf, "C:\\WINDOWS\\explorer.exe %s\\data", gs_ctrl_StockPath);
	system(buf);

}
void TestNewMethod()
{
	//int nStartDay,nPrevDay,nEndDay;
	CString str1;
	//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char* p;
	//CMainView* pView;
	//HWND hwnd;
	char buf[128], file1[128], file2[128], file3[128];
	CString strShow;
	//int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;

	TSceneExchange Exchange_Test;
	//struct TSellRule SellRule_Test[RULE_MAX];
	float nOldGoodRuleProfit, g_nOldGoodWinSzzsProfit;
	int num;
	char buf1[128];
	int j;
	//int *pNewMethod(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
	/*typedef int(* NewMethod)(char * ,TStockOneDay[],int,int);
	typedef int(* GetDllFuncTotal)(int&);
	typedef int(* GetDllFuncName)(char * ,int&,int&,int);
	NewMethod pNewMethod;
	GetDllFuncTotal pGetDllFuncTotal;
	GetDllFuncName pGetDllFuncName;*/
	char sNewBuyTraceFile[128], sNewBuyTraceFile_NoPath[128], sNewBuyTraceFile_tmp[128];

	char sNewEndFile[128];

	char sCurMethod[32], sCurExchange[32];

	/*	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
		pView->m_ResultEdit.SetWindowText("");


		g_pDispMsg=&(pView->m_ResultEdit);
		//g_pDispResult=&(pView->m_Result);


		m_enddate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		nPrevDay=atoi(p);

	//	m_newdate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		nEndDay=atoi(p);
	*/
	char sBuf[128], * pbuf;
	int nRes;
	if(::MessageBox(NULL,"是否进行新法研究?","确认",MB_YESNO)!=IDYES)return;


	gb_ctrl_MakeOrder = false;

	//ReadSceneDataPut(&DataPut_Test,"Scene_DataPut1");
	//ReadSceneExchange("Scene_Exchange_ALL_FixedMoney");//Scene_Exchange_ALL_Single");

	GetPrivateProfileString(gs_ctrl_DefaultMarket, "NewMethod", "", sCurMethod, 128, g_sSetupFile);
	//ReadSceneMethod(gScene_SellRule,sCurMethod); 
	ReadAndChangeSceneMethod(gScene_SellRule, sCurMethod);//对gScene_SellRule改造

	GetPrivateProfileString(gs_ctrl_DefaultMarket, "CurNewExchange", "", sCurExchange, 128, g_sSetupFile);
	ReadSceneExchange(&gScene_Exchange, sCurExchange);

	//ReadSceneExchange(&Exchange_Test,"");//Scene_Exchange_ALL_Single");
	//ReadSceneMethod(SellRule_Test,"Scene_Method_New");

	GetCtrlPara(); //Control Point
	gn_ctrl_BuyTimes = 1;
	//	gn_ctrl_TodaySameNumber=0;
	gb_ctrl_ScanAllDate = 1;
	gb_ctrl_UseLongShortBalance = 0;


	GetPrivateProfileString("Scene_Method_New", "Ctrl_UseSignalMode", "0", sBuf, 256,
		g_sSetupFile);
	pbuf = (char*)LPCTSTR(sBuf);
	nRes = atoi(sBuf);
	if (nRes == 1)gb_ctrl_UseSignalMode = true;
	else gb_ctrl_UseSignalMode = false;

	GetPrivateProfileString("Scene_Method_New", "Ctrl_UseRankingMode", "0", sBuf, 256,
		g_sSetupFile);
	pbuf = (char*)LPCTSTR(sBuf);
	nRes = atoi(sBuf);
	if (nRes == 1)gb_ctrl_UseRankingMode = true;
	else gb_ctrl_UseRankingMode = false;

	GetPrivateProfileString("Scene_Method_New", "Ctrl_UseExlusionMode", "0", sBuf, 256,
		g_sSetupFile);
	pbuf = (char*)LPCTSTR(sBuf);
	gn_ctrl_UseExclusionMode = atoi(sBuf);





	/*



char timebuf[128];
	struct tm t;
time_t t_of_day;
t.tm_year=2000-1900;
t.tm_mon=1;
t.tm_mday=1;
t.tm_hour=0;
t.tm_min=0;
t.tm_sec=1;
t.tm_isdst=0;

t_of_day=mktime(&t);
sprintf(timebuf,"%s",ctime(&t_of_day));

t_of_day+=3600*24*365;
sprintf(timebuf,"%s",ctime(&t_of_day));
struct tm *local;
local=localtime(&t_of_day);
int nNewDate;
nNewDate=(local->tm_year+1900)*10000+(local->tm_mon+1)*100+local->tm_mday;
///////////////*/



	//pView = (CMainView*)m_wndSplitter.GetPane(0, 0);
	//	pView->m_ResultEdit.SetWindowText("");


	//	g_pDispMsg=&(pView->m_ResultEdit);
		//g_pDispResult=&(pView->m_Result);

		/*m_startdate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		nStartDay=atoi(p);

		//m_enddate1.UpdateData(false);
		m_enddate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		nPrevDay=atoi(p);


	//	m_newdate1.GetWindowText(str1);
		p=(char*)LPCTSTR(str1);
		//nEndDay=atoi(p);
		nEndDay=nPrevDay;*/

		/*nEndDay=gScene_nExchangeLastDate;

		nPrevDay=gScene_nExchangeLastDate;
		nStartDay=gScene_nScanStartDate;*/

	sprintf(gs_file_SpecialTrade, "%s\\SpecialTrade_new.txt", gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange, "%s\\buy_trace_dayend_exchange.txt", gs_RecordPath);
	sprintf(gs_file_MyTrade, "%s\\MyTrade_new.txt", gs_RecordPath);
	sprintf(gs_file_Exchange, "%s\\Exchange_new.txt", gs_RecordPath);
	sprintf(gs_file_Account, "%s\\Account_simu.txt", gs_RecordPath);
	sprintf(gs_file_MyTradeUse, "%s\\MyTrade_new.txt", gs_RecordPath);
	//strcpy(gs_file_MyTradeUse,"");




	strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...", gScene_nExchangeStartDate, gScene_nExchangeLastDate);
	SysDisplayMsg(strShow, false);

	strcpy(gs_Filter, "");
	for (num = 0; num < RULE_MAX; num++) {

		if (gScene_SellRule[num].buygrade == 10000)continue;

		if (strlen(gs_Filter) == 0) {
			strcpy(gs_Filter, gScene_SellRule[num].source);
		}
		else
		{
			if (strstr(gs_Filter, gScene_SellRule[num].source) == NULL) {
				strcat(gs_Filter, ",");
				strcat(gs_Filter, gScene_SellRule[num].source);
			}

		}
		sprintf(sNewBuyTraceFile, "%s\\%d_buy_trace_%d.txt", gs_RecordPath, gScene_nExchangeLastDate, gScene_SellRule[num].mode);
		//	sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nPrevDay,gScene_SellRule[num].mode);
		sprintf(sNewBuyTraceFile_tmp, "%s\\%d_buy_trace_%d_tmp.txt", gs_RecordPath, gScene_nExchangeLastDate, gScene_SellRule[num].mode);

		sprintf(sNewEndFile, "%s\\%d_buy_trace_%d_End.txt", gs_RecordPath, gScene_nExchangeLastDate, gScene_SellRule[num].mode);

		//sprintf(sNewBuyTraceFile_NoPath,"%d_buy_trace_%d",nPrevDay,gScene_SellRule[num].mode);
		break;
	}
	int nCurMode1;
	nCurMode1 = gScene_SellRule[num].mode;
	if (strlen(gs_Filter) == 0) {
		AfxMessageBox("方法找不到");
		return;
	}

	//sprintf(file1,"%s\\buy_trace_dayend_new.txt",gs_RecordPath);
	////sprintf(file2,"%s\\AddBuyTraceByCode_res_new.txt",gs_RecordPath);
	strcpy(file3, "account_buy_vir1.txt");

	int nAnaStep;
	GetPrivateProfileString("Scene_Method_New", "AnaStep", NULL, buf, 80,
		g_sSetupFile);
	nAnaStep = atoi(buf);


	switch (nAnaStep) {
	case 1:
	case 2:
	case 3:
	case 4:
	case 10000:
	case 20000:
		nOldGoodRuleProfit = g_nGoodRuleProfit;
		g_nOldGoodWinSzzsProfit = g_nGoodWinSzzsProfit;

		g_nGoodRuleProfit = -0.5;
		g_nGoodWinSzzsProfit = -0.1;


		if (strcmp(gs_ctrl_SourceType, "All") == 0 && nAnaStep == 3)nAnaStep = 10000;
		if (nAnaStep == 1 || nAnaStep == 2 || nAnaStep == 3) {


			//删除旧的新方法文件很重要,否则影响新方法的结果!!!


		//	DeleteFile(sNewBuyTraceFile);

		//	DeleteFile(sNewBuyTraceFile_tmp);


			/*AddBuyTraceByDirectory_SingleMethod(nStartDay,nEndDay,nPrevDay,nAnaStep,buf,false,0,
		//	"NASDAQ");
//				"AMEX,HK,LSE,NASDAQ,NYSE,TSX,AX,F,MI,MX,PAR,SGD");
				gs_ctrl_UseStocksName);*/
				//nEndDay=gScene_nMarketLastDate; //20170711改进
			//对于单个方法的情况，没有必要改变MarketDate
			sprintf(sNewBuyTraceFile, "%s\\%d_buy_trace_%d.txt", gs_RecordPath, gScene_nExchangeLastDate, gScene_SellRule[num].mode);
			sprintf(sNewEndFile, "%s\\%d_buy_trace_%d_End.txt", gs_RecordPath, gScene_nExchangeLastDate, gScene_SellRule[num].mode);

			//if(gb_ctrl_FastScan==true)

			AddBuyTraceByDirectory_AllMethod(gScene_nExchangeStartDate, gScene_nExchangeLastDate, 0, nAnaStep, buf, false, 0,
				gs_ctrl_UseStocksName);
			//	else 
				//	AddBuyTraceByDirectory_SingleMethod(gScene_nExchangeStartDate,gScene_nExchangeLastDate,0,nAnaStep, 
				//	buf,false,0,gs_ctrl_UseStocksName,0);

			ResetTraceRecord_SysResult();

			ReadTraceHistory(sNewBuyTraceFile, true, true); //必须再读一次，过滤不需要的价格


			WriteTraceHistory(sNewEndFile, "w", true, 10000, 1);
			ReadTraceHistory(sNewEndFile, true, true);

			OrganizeAccountTrace_ByDate(false);//再次排序，供分析用

			//		OrganizeAccountTrace_ByDate(false); //20220224
			//OrganizeSysResultByAverGap();
			//WriteSysResult(file2,"w");  

		}
		else if (nAnaStep == 10000) {


			if (strcmp(gs_ctrl_SourceType, "All") == 0) {
				//sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gScene_SellRule[num].mode);
				//sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,gScene_SellRule[num].mode);
				//if (gn_ctrl_UseExclusionMode==0)MergeAllTraceHistroy(sNewBuyTraceFile,gScene_SellRule[num].mode);	
				////i=i;
				if (::MessageBox(NULL, "是否进行新方法所有阶段数据的合并?", "确认", MB_YESNO) == IDYES) {
					char modebuf[8];
					sprintf(modebuf, "%d", gScene_SellRule[num].mode);
					//MergeSingleMode(modebuf);
				}
			}



			ResetTraceRecord_SysResult();
			ReadTraceHistory(sNewBuyTraceFile, true, true);



			WriteTraceHistory(sNewEndFile, "w", true, 10000, 1);
			ReadTraceHistory(sNewEndFile, true, true);

			OrganizeAccountTrace_ByDate(false);//再次排序，供分析用

			//gb_ctrl_UseSzzsDateRank=0; //若要计算今天总体下跌比例，打开这个开关
		}
		else return;
		/*if(nAnaStep==4){//做buy_trace_dayend排除性扫描



		//nEndDay=gScene_nMarketLastDate; //20170711改进
		sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);



		//ReadTraceHistory(file1,true,true);
		//for(j=0;j<g_nAccountTraceNum;j++){
		//	gAccountTrace_tmp[j]=gAccountTrace[j];

		//}
		//g_nAccountTraceNum_tmp=g_nAccountTraceNum;

		AddBuyTraceByDirectory_AllMethod(gScene_nExchangeStartDate,gScene_nExchangeLastDate,0,3,buf,false,0,
					gs_ctrl_UseStocksName);
		//AddBuyTraceByDirectory_SingleMethod(gScene_nScanStartDate,nEndDay,nPrevDay,nAnaStep,buf,false,0,
		//AddBuyTraceByDirectory_SingleMethod(gScene_nExchangeStartDate,gScene_nExchangeLastDate,0,3,buf,false,0,
		//	"NASDAQ");"AMEX,HK,LSE,NASDAQ,NYSE,TSX,AX,F,MI,MX,PAR,SGD");
			//gs_ctrl_UseStocksName,true);//最后一项为true,进行buy_trace_dayend排除性扫描
		ReadTraceHistory(sNewBuyTraceFile,true,true);

	}
	else{
		return;
	}*/

	}

	//int nTotalDays;
	//nTotalDays=GetIndexDateGap(nStartDay,nEndDay);


	strShow.Format("Make New Day End File From All BuyTrace...");
	SysDisplayMsg(strShow, true);

	//if(nAnaStep!=20000)MakeDayEndFileFromAllBuyTrace(file1,nEndDay);
	//strShow.Format("Prepare SysResult...");
	//SysDisplayMsg(strShow,true);

	//nPrevDay=nEndDay;

	//sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);

	//ReadTraceHistory(file1,true,true);



	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);


	float ret;
	if (gn_ctrl_UseExclusionMode != 0) {
		if (gn_ctrl_UseExclusionMode == 10000) {
			sprintf(file1, "%s\\buy_trace_dayend.txt", gs_RecordPath);
		}
		else {
			if (strcmp(gs_ctrl_SourceType, "All") == 0)
				sprintf(file1, "%s\\%s_%d.txt", gs_RecordPath, gs_ctrl_DefaultMarket, gn_ctrl_UseExclusionMode);

			else sprintf(file1, "%s\\%d_buy_trace_%d.txt", gs_RecordPath, gScene_nExchangeLastDate, gn_ctrl_UseExclusionMode);
		}
		char showbuf1[128];
		ret = SortAccountTrace(file1);
		sprintf(showbuf1, "重复率：%5.3f", ret);
		AfxMessageBox(showbuf1);

	}


	ExchangeFromAccountTrace(gScene_nExchangeStartDate, gScene_nExchangeLastDate, false);



	char cmd[256];
	if (strcmp(gs_ctrl_RecordCopyPath, "NULL") != 0) {
		sprintf(cmd, "copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt", gs_RecordPath, gScene_nExchangeLastDate, nCurMode1, gs_ctrl_RecordCopyPath, gs_ctrl_DefaultMarket, nCurMode1);
		system(cmd);
	}

	//	sprintf(file1,"buy_trace_dayend");
		//OpenFileByNotepad(file1);



	//	VerifyExchange();

	if (gn_ctrl_RandomChoose == 0) {
		strcpy(file2, "exchange_new");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2, "SpecialTrade_new");
		OpenFileByNotepad(file2);

		//sprintf(file2,"buy_trace_dayend_exchange");
		//OpenFileByNotepad(file2);

		sprintf(file2, "MyTrade_new");
		OpenFileByNotepad(file2);
	}
	//ShowLastCalcInfo();
	if (gb_ctrl_NeedTraceNewMethod == 1) {
		if (::MessageBox(NULL, "是否进行新法跟踪?", "确认", MB_YESNO) != IDYES)return;
		ReadAndChangeSceneMethod(gScene_SellRule, "Scene_Method_New");//对gScene_SellRule改造


//		SetScene(g_pCurDataPut,g_pBakDataPut,&Exchange_Test,SellRule1);
		ExecEachSingleMethod(0, gScene_nExchangeLastDate);
		sprintf(buf, "notepad %s\\Symbols\\Modes.ini", gs_ctrl_StockPath);
		WinExec(buf, SW_SHOWNORMAL);
		//char cmd[256];
//			if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
//				sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gSellRule_Tmp[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
//			system(cmd);

	}
	if (gb_ctrl_NeedTraceNewMethod == 2) {
		if (::MessageBox(NULL, "是否进行新法跟其他法比较?", "确认", MB_YESNO) != IDYES)return;

		int nCurMode;


		nCurMode = 0;
		//struct TSellRule BackupMethod[RULE_MAX];	

		ReadAndChangeSceneMethod(gSellRule_Tmp, "Scene_Method_New");//对gScene_SellRule改造
		for (num = 0; num < RULE_MAX; num++) {
			if (gSellRule_Tmp[num].buygrade == 10000)continue;
			nCurMode = gSellRule_Tmp[num].mode;
			break;

		}
		/*ReadAndChangeSceneMethod(gScene_SellRule,"Scene_Method_New");//对gScene_SellRule改造
		for(num=0;num<RULE_MAX;num++){
			if(gScene_SellRule[num].buygrade==10000)continue;
			nCurMode=gScene_SellRule[num].mode;
			break;

		}*/


		if (nCurMode == 0)return;
		ReadSceneMethod(gScene_SellRule, gs_ctrl_CurMethod, gs_ctrl_CurPriority); //"Scene_Method1"
		//ReadSceneExchange(&gScene_Exchange,gs_ctrl_CurExchange);
		AddSceneMethod(gScene_SellRule, gSellRule_Tmp);

		char pFileName[64];
		//		SetScene(g_pCurDataPut,g_pBakDataPut,&Exchange_Test,SellRule1);
		sprintf(pFileName, "%s\\Symbols\\Modes_Compare.ini", gs_ctrl_StockPath);
		DeleteFile(pFileName);

		//CompareEachSingleMethod(0, gScene_nExchangeLastDate, nCurMode);

		sprintf(buf, "notepad %s\\Symbols\\Modes_Compare.ini", gs_ctrl_StockPath);
		WinExec(buf, SW_SHOWNORMAL);
		char cmd[256];
		//		if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
		//			sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gSellRule_Tmp[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
		//		system(cmd);

	}

}
void TradingCompetition()
{
	
int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	//CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	char sCurMethod[512];
	
	AfterChangeMarket();
	GetCtrlPara(); //Control Point
	
	gb_ctrl_SetOrderDirect=false;

	//m_enddate1.GetWindowText(str1);
	//p=(char*)LPCTSTR(str1);
	//nEndDay=atoi(p);
	nEndDay=gScene_nExchangeLastDate;


	ReadSceneMethod(gScene_SellRule,gs_ctrl_CurMethod,gs_ctrl_CurPriority); //"Scene_Method1"
	//ReadSceneExchange(&gScene_Exchange,gs_ctrl_CurExchange);


	//GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 128, g_sSetupFile); 
	//ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority"); //"Scene_M
	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_Competition");
	
	strcpy(gs_Filter,"");
	int num;
	for(num=0;num<RULE_MAX;num++){
		if(gScene_SellRule[num].buygrade==10000)continue;
		if(strlen(gs_Filter)==0){
			strcpy(gs_Filter,gScene_SellRule[num].source);
		}
		else
		{
			if(strstr(gs_Filter,gScene_SellRule[num].source)==NULL){
				strcat(gs_Filter,",");
				strcat(gs_Filter,gScene_SellRule[num].source);
			}

		}
	}

	
	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real1.txt",gs_RecordPath);
									        
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange1.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real1.txt",gs_RecordPath);
	//sprintf(gs_file_MyTrade,"%s\\%d_MyTrade_real_Bak.txt",gs_RecordPath,gScene_nExchangeLastDate);
	sprintf(gs_file_MyTradeUse,"%s\\%d_MyTrade1.txt",gs_RecordPath,gScene_nExchangeLastDate);
	sprintf(gs_file_Exchange,"%s\\Exchange_real1.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real1.txt",gs_RecordPath);

//10万:0.5万->17 0.020
//10万:1万->23 0.019	40,0.024
//10万:2万->21 0.016
//10万:3万->20 0.015	92,0.023
//10万:4万->24 0.018
//10万:5万->20 0.015
//10万:6万->22 0.017	172,0.024




	ResetTraceRecord_SysResult();

	sprintf(file1,"%s\\buy_trace_dayend1.txt",gs_RecordPath);
	MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);
		
				
	OrganizeAccountTrace_ByDate(false);//再次排序，供分析用

	
	
//	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
//	ReadTraceHistory(file1,true,true);
	//sprintf(file1,"%s\\ALL\\buy_trace_dayend_LSE.txt",gs_RecordPath);
	//ReadTraceHistory(file1,true,true);
		
	/*sprintf(file1,"%s\\buy_trace_dayend_US.txt",gs_RecordPath);
	ReadTraceHistory(file1,true,true);
	sprintf(file1,"%s\\buy_trace_dayend_TSX.txt",gs_RecordPath);
	ReadTraceHistory(file1,false,true);
	sprintf(file1,"%s\\buy_trace_dayend_LSE.txt",gs_RecordPath);//gs_RecordPath);
	ReadTraceHistory(file1,false,true);
//	OrganizeAccountTrace_ByDate(false);
*/

	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);
	ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);

	//MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);
	//ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nExchangeLastDate,false);

	float VerifyRet;
	char sBuf[256];
	/*VerifyRet=VerifyNewData();
	if(VerifyRet<0.999){
			sprintf(sBuf,"日期:%d,收盘数据有效比例%.3f",nEndDay,VerifyRet);
				//if(::MessageBox(NULL,sBuf,"确认",MB_YESNO)!=IDYES)return 0;
			AfxMessageBox(sBuf);
	}*/

//	sprintf(file1,"buy_trace_dayend");
	//OpenFileByNotepad(file1);

	
	
	//VerifyExchange();

	if(gn_ctrl_RandomChoose==0){
		strcpy(file2,"exchange_real1");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2,"SpecialTrade_real1");
		OpenFileByNotepad(file2);
	
		sprintf(file2,"buy_trace_dayend_exchange1");
	//	OpenFileByNotepad(file2);
	
//		sprintf(file2,"%d_buy_trace_19",nEndDay);
	//	OpenFileByNotepad(file2);

		//sprintf(file2,"%d_buy_trace_20",nEndDay);
		//OpenFileByNotepad(file2);

		sprintf(file2,"%d_MyTrade1",gScene_nExchangeLastDate);
		OpenFileByNotepad(file2);
	}
	//ShowLastCalcInfo();
}


void MergeAllPeriods()
{
	char* p;


	int num = 0;
	int nTotalModes, nTotalPeriods;
	char sTmp[8];
	int i;


	char sFirstPeroid[32], sLastPeriod[32];

	//1.得到最基本设置的数据
	nTotalModes = FindTotalSign(gs_ctrl_CurModes, ",");
	nTotalPeriods = FindTotalSign(gs_ctrl_PeriodsContain, ",");

	FindStringBySignOrder(gs_ctrl_PeriodsContain, ",", 0, sFirstPeroid);
	if (strcmp(sFirstPeroid, "NULL") == 0) {
		//DisplayScene();
		return;

	}
	
	FindStringBySignOrder(gs_ctrl_PeriodsContain, ",", nTotalPeriods - 1, sLastPeriod);

	
	char sBuf[256];
	
	GetPrivateProfileString(sFirstPeroid, "Ctrl_ExchangeStartDate", "0", sBuf, 256,
		g_sSetupFile);
	gScene_nExchangeStartDate = atoi(sBuf);

	GetPrivateProfileString(sLastPeriod, "Ctrl_ExchangeLastDate", "0", sBuf, 256,
		g_sSetupFile);
	gScene_nExchangeLastDate = atoi(sBuf);

	sprintf(sBuf, "%d", gScene_nExchangeLastDate);
	WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", sBuf, g_sSetupFile);
	
	
	//2.开始合并上证指数数据

	int nOrder;
	char sPeriod[32];
	char sIndexName[256], sIndexPath[256];
	int nTotal1;
	int nIndexDate;
	int nRealCopy;

	memset(nSzzsIndex1, 0, GP_LONG * sizeof(struct TStockOneDay));
	memset(nSzzsIndex2, 0, GP_LONG * sizeof(struct TStockOneDay));
	gScene_nSzzsIndexTotal = 0;

	for (nOrder = 0; nOrder < nTotalPeriods; nOrder++) {


		FindStringBySignOrder(gs_ctrl_PeriodsContain, ",", nOrder, sPeriod);
		if (strcmp(sFirstPeroid, "NULL") == 0) {
			//DisplayScene();
			return;

		}

		//TStockOneDay nSzzsIndex1[GP_LONG],nSzzsIndex2[GP_LONG];




		sprintf(sIndexName, "%s_%s.csv", sPeriod, gs_ctrl_IndexStocksName);
		sprintf(sIndexPath, "%s\\index_all", gs_ctrl_StockPath);


		
		nTotal1 = GetDayDataFromFile(sIndexName, nSzzsIndex2, 0, 0, false, sIndexPath); //9999

		if (nTotal1 == 0)return;




		nRealCopy = 0;
		for (i = 0; i < nTotal1; i++) {
			if (nSzzsIndex2[i].day > nSzzsIndex1[gScene_nSzzsIndexTotal + nRealCopy].day) {
				nSzzsIndex1[gScene_nSzzsIndexTotal + nRealCopy] = nSzzsIndex2[i];
				nRealCopy++;
			}
		}
		gScene_nSzzsIndexTotal += nRealCopy;
		nIndexDate = nSzzsIndex1[gScene_nSzzsIndexTotal - 1].day;




	}
	//	memset(gScene_SzzsAver3,0,GP_LONG*sizeof(int));
	//	memset(gScene_SzzsAver10,0,GP_LONG*sizeof(int));
	//	memset(gScene_SzzsAver20,0,GP_LONG*sizeof(int));//2019 提前到这里
	//	memset(gScene_SzzsAver60,0,GP_LONG*sizeof(int));
	
	//return;2024


	FILE* fp1;
	char filename[256];

	sprintf(filename, "%s\\index\\%s.csv", gs_ctrl_StockPath, gs_ctrl_IndexStocksName);




	if ((fp1 = fopen(filename, "w")) == NULL)return;

	int year1, month1, day1;
	for (i = 0; i < gScene_nSzzsIndexTotal; i++) {

		year1 = nSzzsIndex1[i].day / 10000;
		month1 = nSzzsIndex1[i].day / 100 % 100;
		day1 = nSzzsIndex1[i].day % 100;

		fprintf(fp1, "%2d/%02d/%04d,%.2f,%.2f,%.2f,%.2f,%d\n",

			month1,
			day1,
			year1,

			(float)nSzzsIndex1[i].open / 1000,
			(float)nSzzsIndex1[i].max / 1000,
			(float)nSzzsIndex1[i].min / 1000,
			(float)nSzzsIndex1[i].close / 1000,

			nSzzsIndex1[i].volume);

	}
	fclose(fp1);

	

	gScene_nMarketLastDate = InitIndexDateAndGetLastDate(false);

	
	//3.开始合并每个方法数据

	struct TAccountTraceShort* gAccountTraceShort;//[1024];
	struct TAccountTraceShort* gAccountTraceShort_All;
	
	gAccountTraceShort = new struct TAccountTraceShort[GP_RESMAX];
	gAccountTraceShort_All = new struct TAccountTraceShort[GP_RESMAX];

	

	

	int nModeOrder;
	int nTotalTrace;
	nTotalModes = FindTotalSign(gs_ctrl_CurModes, ",");


	char sMode[16];
	FILE* fp2;
	//int nTotalTrace;
	int nAccountTraceNum;
	char tmp[128];
	char writename[128];
	CString strShow;




	for (nModeOrder = 0; nModeOrder < nTotalModes; nModeOrder++) {
		nTotalTrace = 0;

		FindStringBySignOrder(gs_ctrl_CurModes, ",", nModeOrder, sMode);
		strShow.Format("Start Processing Method=%s", sMode);
		SysDisplayMsg(strShow, false);
		//strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",gScene_nExchangeStartDate,gScene_nExchangeLastDate);
		//SysDisplayMsg(strShow,false);


		memset(gAccountTraceShort, 0, GP_RESMAX * sizeof(struct TAccountTraceShort));
		memset(gAccountTraceShort_All, 0, GP_RESMAX * sizeof(struct TAccountTraceShort));




		int nPeriodOrder;
		for (nPeriodOrder = 0; nPeriodOrder < nTotalPeriods; nPeriodOrder++) {


			FindStringBySignOrder(gs_ctrl_PeriodsContain, ",", nPeriodOrder, sPeriod);




			sprintf(filename, "%s\\record_all\\%s_%s.txt", gs_ctrl_StockPath, sPeriod, sMode);
			FILE* fp2;
			if ((fp2 = fopen(filename, "r")) == NULL)return;

			//char buf[4096 * 3], 
			char sProfitBuf[216];
			
			int len;
			char* p;


			nAccountTraceNum = 0;
			while (!feof(fp2))
			{


				strcpy(afx_buf, "");
				fgets(afx_buf, 4096 * 3, fp2);

				if ((len = strlen(afx_buf)) < 16)continue;

				p = afx_buf;

				strncpy(tmp, p, 8); tmp[8] = '\0'; gAccountTraceShort[nAccountTraceNum].day = atoi(tmp); p += 9;


				strncpy(tmp, p, 3); tmp[3] = '\0'; gAccountTraceShort[nAccountTraceNum].mode = atoi(tmp); p += 4;
				strncpy(gAccountTraceShort[nAccountTraceNum].code, p, 32); gAccountTraceShort[g_nAccountTraceNum].code[32] = '\0'; p += 33;
				strncpy(tmp, p, 3); tmp[3] = '\0'; gAccountTraceShort[nAccountTraceNum].dayrank = atoi(tmp); p += 4;
				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].todayprofit = atof(tmp);; p += 7;
				strncpy(tmp, p, 8); tmp[8] = '\0'; gAccountTraceShort[nAccountTraceNum].buyprice = atof(tmp) * 1000; p += 9;
				strncpy(tmp, p, 8); tmp[8] = '\0'; gAccountTraceShort[nAccountTraceNum].original_price = atof(tmp); p += 9;
				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].today_aver20_3_profit = atof(tmp); p += 7;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].today_aver20_3_rank = atoi(tmp); p += 6;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].today_aver20_3_rank_opp = atoi(tmp); p += 6;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].today_day_rank = atoi(tmp); p += 6;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].today_day_rank_opp = atoi(tmp); p += 6;
				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].first_aver20_3_profit = atof(tmp); p += 7;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].first_aver20_3_rank = atoi(tmp); p += 6;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].first_aver20_3_rank_opp = atoi(tmp); p += 6;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].first_day_rank = atoi(tmp); p += 6;
				strncpy(tmp, p, 5); tmp[5] = '\0'; gAccountTraceShort[nAccountTraceNum].first_day_rank_opp = atoi(tmp); p += 6;
				strncpy(tmp, p, 12); tmp[12] = '\0'; gAccountTraceShort[nAccountTraceNum].volume = atoi(tmp); p += 13;//9999
				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].aver_gap = atof(tmp); p += 7;
				strncpy(tmp, p, 8); tmp[8] = '\0'; gAccountTraceShort[nAccountTraceNum].sellday = atoi(tmp); p += 9;
				strncpy(tmp, p, 2); tmp[2] = '\0'; gAccountTraceShort[nAccountTraceNum].awayday = atoi(tmp); p += 3;
				strncpy(tmp, p, 8); tmp[8] = '\0'; gAccountTraceShort[nAccountTraceNum].sellprice = atof(tmp); p += 9; //111
				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].profitrange = atof(tmp); p += 7; //111
				strncpy(tmp, p, 6); tmp[6] = '\0';
				if (gb_ctrl_PrevSetOrder != true && gb_ctrl_SetOrderDirect != true)gAccountTrace[nAccountTraceNum].prev_profit = atof(tmp); p += 7; //111
				strncpy(tmp, p, 1); tmp[1] = '\0'; gAccountTraceShort[nAccountTraceNum].continuesell = atoi(tmp); p += 2; //111
				for (i = 0; i < MAX_SELLGAP; i++) {
					strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].everydayprofit[i] = atof(tmp); p += 7;
				}

				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].main_para = atof(tmp); p += 7;
				strncpy(tmp, p, 6); tmp[6] = '\0'; gAccountTraceShort[nAccountTraceNum].second_para = atof(tmp); p += 7;
				for (i = 0; i < MAX_HISTORYGAP; i++) {
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock0[i].day = atoi(tmp); p += 9;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock0[i].open = atoi(tmp); p += 11;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock0[i].max = atoi(tmp); p += 11;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock0[i].min = atoi(tmp); p += 11;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock0[i].close = atoi(tmp); p += 11;
					strncpy(tmp, p, 12); tmp[12] = '\0'; gAccountTraceShort[nAccountTraceNum].stock0[i].volume = atoi(tmp); p += 13;
				}



				for (i = 0; i < MAX_SELLGAP; i++) {
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock1[i].day = atoi(tmp); p += 9;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock1[i].open = atoi(tmp); p += 11;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock1[i].max = atoi(tmp); p += 11;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock1[i].min = atoi(tmp); p += 11;
					strncpy(tmp, p, 10); tmp[10] = '\0'; gAccountTraceShort[nAccountTraceNum].stock1[i].close = atoi(tmp); p += 11;
					strncpy(tmp, p, 12); tmp[12] = '\0'; gAccountTraceShort[nAccountTraceNum].stock1[i].volume = atoi(tmp); p += 13;
				}

				nAccountTraceNum++;
			}

			fclose(fp2);


			nRealCopy = 0;
			for (i = 0; i < nAccountTraceNum; i++) {
				if (nTotalPeriods > 1 && nPeriodOrder == 0 && gAccountTraceShort[i].continuesell == 1) {
					continue;
				}
				if (gAccountTraceShort[i].day < gAccountTraceShort_All[nTotalTrace + nRealCopy].day) {
					continue;
				}

				gAccountTraceShort_All[nTotalTrace + nRealCopy] = gAccountTraceShort[i];
				nRealCopy++;

			}
			nTotalTrace += nRealCopy;
		}


		sprintf(writename, "%s\\record\\%d_buy_trace_%s.txt", gs_ctrl_StockPath, gScene_nExchangeLastDate, sMode);

		WriteTraceHistory_ShortMode(writename, gAccountTraceShort_All, nTotalTrace);
		//break;

	}
	AfxMessageBox("不同阶段数据合并结束!");
	
	delete[] gAccountTraceShort;
	delete[] gAccountTraceShort_All;


}


