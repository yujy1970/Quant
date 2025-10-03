// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "gpmonitor.h"

#include "gpmonitorDoc.h"




//#include "MainFrm.h"
//#include "testlistview.h"

//#include "controlview.h"
//#include "MainView.h"

//#include "stockcode.h"
//#include "comm.h"
//#include "progbar.h"
//#include "stock_mfzq.h"
#include "stock_pub.h"
#include "stock_method.h"
#include "sellrule.h"
#include "recordresult.h"

//#include "Stock.h"
//#include "StockDzh.h"
//#include "StockThs.h"


//#include "..\\StockRes\\Stock.h"
//#include "..\\StockRes\\StockDzh.h"
//#include "..\\StockRes\\StockThs.h"

#include   <afxtempl.h> 



#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
const UINT IDT_SCAN=1;
const UINT IDT_STARTLOGIN=2;
//const UINT IDT_MONITOR=2;
//const UINT IDT_MAINLOG=3;

CString g_LocalIp="127.0.0.1",g_RemoteIp,g_UserId,g_Passwd;
//CDatabase g_Db;
//CRecordset QryRst(&g_Db); 

//CMySock g_MySock;
//CGpSetupDlg GpSetupDlg1;

CallBack_Display* gpDisplayMsg, * gpDisplayResult;



//unsigned char g_sBlockBuf[1024*1024];
//int nBlockNum=0;
//unsigned char g_sSendBuf[8192];
int g_nSendNum=0;

//CString strShow;

FILE * g_pLogFile;





CSplitterWnd m_wndSplitter;	
CStatusBar  m_wndStatusBar;

int g_nOldGpBackGap=10000;
//int g_nOldStockAppNum=10000;
int g_nCurUseAccount=0;
int g_nCurUseAccount_Vir=0;




struct TAccountStock gAccountStock[64];
int g_nAccountStockNum=0;
struct TAccountStock gAccountStock_Vir[64];
int g_nAccountStockNum_Vir=0;

//struct TAccountTrace gAccountTrace[GP_RESMAX];
//struct TAccountTrace gAccountTrace_tmp[GP_RESMAX];
//struct TAccountTrace gAccountTrace_new[GP_RESMAX];
struct TStockName gScene_StockName[GP_MAX];
//CArray <TStockOneDay,TStockOneDay> g_EveryStock[GP_MAX];



//struct TAccountTrace gAccountTrace[1024];

struct TAccountTrace * gAccountTrace;//[1024];
struct TAccountTrace * gAccountTrace_tmp;
struct TAccountTrace  *gAccountTrace_new;




int g_nAccountTraceNum_tmp;
int g_nAccountTraceNum=0;
int g_nAccountTraceNum_new;




float nSysTotalProfit;

int nSysResultNum;




//TBaseMsgType g_MsgItem1,g_MsgItem2,g_MsgItem3,g_MsgItem4;
bool g_bUseOpenPrice=false;







int g_nMaxBuyNum=0,g_nCurBuyNum=0;
int g_nMaxBuyNum_Vir=0,g_nCurBuyNum_Vir=0;



float g_nRate=0.005;




float g_nMoneyLeft=0.0,g_nMoneyUse=0.0,g_nMoneyTotal=0.0;
float g_nMoneyUse_Vir=0.0,g_nMoneyTotal_Vir=0.0;
//float g_nMoneyTotal_Estimate=0.0; //20202020

float g_nStartMoney_Vir=60000.00,g_nMinMoney_Vir=15000.00,g_nMoneyUnit_Vir=30000.00;

struct TAccount Accounts[512];//nMaxPartNum];模拟
//struct TAccount AccountsBak[512];//nMaxPartNum];模拟


char g_sMoneyGrowPath[256];
char g_sMoneyGrowFile[256];

char g_sWarning[2048]="";
char g_sRemind[8192]="";

int g_nTotalEx=0;
float g_nMoneyEffect=0.0;
float g_nMonthWinRatio=0.0;
float g_nMonthWin=0.0;

CRichEditCtrl * g_pDispMsg,*g_pDispResult,*g_pDispResult_Vir;
struct TMoneyRecord gMoneyRecord[8192*2];
struct TSellRule gSellRule_Tmp[RULE_MAX],gSellRule_Tmp1[RULE_MAX];

//int (*g_pGetDayDataFromLocal)(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay);

struct TSellRuleRecord gSellRuleRecord[8192];
float  g_nMoneyRecord[GP_LONG*2]; //2024
int g_nDateRecord[GP_LONG*2];//2024
int g_nCalendarDays=0;

//三个总控
TSceneExchange gScene_Exchange;
struct TSellRule gScene_SellRule[RULE_MAX];



//char gScene_sDataPutDir[128];


struct TStockOneDay gScene_SzzsIndex[GP_LONG];
struct TStockOneDay gScene_ETFIndex[GP_LONG];

int gScene_SzzsAver3[GP_LONG];
int gScene_SzzsAver20[GP_LONG];
int gScene_SzzsAver10[GP_LONG];
int gScene_SzzsAver60[GP_LONG];

int gScene_ETFAver5[GP_LONG];


//struct TStockOneDay gIndexStock[GP_LONG];

int gScene_nSzzsIndexTotal;
int gScene_nETFIndexTotal;

//int gIndexStockTotal;
int gScene_nStockNameTotal;
int gScene_nScanStartDate;

__declspec(dllexport) char gs_ctrl_DefaultMarket[32];
__declspec(dllexport) char g_sSetupFile[64]; 
__declspec(dllexport) char gs_ctrl_SourceType[64];

__declspec(dllexport) int gScene_nExchangeStartDate;
__declspec(dllexport) int gScene_nExchangeLastDate=0;
__declspec(dllexport) int gScene_nMarketLastDate=0;

/*float gScene_nRate;
float gScene_nStartMoney;
//int gScene_nTradingDateStart;
float gScene_nMoneyUnit;
float gScene_nMinMoney;
int gScene_nMaxBuyNum;
int gScene_nInvestType;

*/
float gScene_nStartMoney;

int nSysResultNumTmp;

float g_nGoodRuleProfit=0.015;//0.022;;//0.022;//0.022;//0.005 gn_rate !!!yjy verynewb

float g_nGoodWinSzzsProfit=0.0032;//0.0045;
float g_nGoodPlusPercent=0.7;
float g_nMoneyPutRatio=1.00;

float g_nGoodStockProfit=0.1;
int g_nBackGap=20;

int g_nGoodRuleDayNeed=8;
int g_nSellGapPlus=0;
int g_nMoveTimes=0;
int g_nMethodScanGap=30;


int gn_ctrl_TodaySameNumber=0;
int gn_ctrl_MaxBuyNumber=2;

int gn_ctrl_MaxOrder=1;
bool gb_ctrl_PreventSameToday=false;
bool gb_ctrl_MergeDayProfit=false;

bool gb_ctrl_FixedMoneyFloating=false;


char gs_ctrl_IndexStocksName[256];

char gs_ctrl_UseStocksName[256];
char gs_ctrl_UseStocksName1[256];
char gs_ctrl_PeriodsContain[512];

int gn_ctrl_ScanGap=1;
int gn_ctrl_DownLoadBefore=540;
int gn_ctrl_StockMinLength=60;



int gn_ctrl_MainStockGap=6;
float gn_ctrl_TransFee=6.95;
float gn_ctrl_LowPriceLimit=0.0;
int gn_ctrl_LowPriceLimit_int=15000;//15000;//2020
float gn_ctrl_HighPriceLimit=0.0;


float gn_ctrl_TodayProfitLimit=-0.05;

int gn_ctrl_MinVolumeLimit;
float gn_ctrl_MinValueLimit;
float gn_ctrl_MaxValueLimit;
float gn_ctrl_MinVolumeTimesNeed;
float gn_ctrl_MinVolumeTimesNeed1;
int gn_ctrl_RandomChoose;
float gn_ctrl_RankingRate;

int gn_ctrl_BuyGrade;

char gs_file_SpecialTrade[256];
char gs_file_BuyTraceInExchange[256];
char gs_file_MyTrade[256];
char gs_file_MyTradeUse[256];
char gs_file_Exchange[256];
char gs_file_Account[256];
char gs_file_ErrFile[256];
char gs_file_NoDataFile[256];


bool gb_ctrl_SecondDayLowBuy;
bool gb_ctrl_SecondDayLowerBuy;
float gn_ctrl_SecondDayLowBuyLimit=0.0;
float gn_ctrl_SecondDayLowBuyLimit1=0.0;
float gn_ctrl_SecondDayLowerBuyGap=0.0;
bool gb_ctrl_ThirdDayCloseSell;
bool gb_ctrl_UseGainSell;
float gn_ctrl_BuyBorrowLimit=0.0;
int gn_ctrl_BuyTimes;
int gn_ctrl_DataUpdateFileSize;

float gn_ctrl_ProfitBaseLine=0.1;

float gn_Value1=0.0,gn_Value2=0.0;

bool gb_ctrl_TodayLowBuy;

bool gb_ctrl_LowSell;
float gn_ctrl_LowSellLoss=0.0;
int gn_TotalOrder=0;

bool gb_ctrl_PrevSetOrder=false;
bool gb_ctrl_SetOrderDirect=false;

float nProfitSimu;
bool bProfitSimu;

bool gb_ctrl_UseBuyGap;
float gn_ctrl_BuyGap=0.0;

bool gb_ctrl_UseStrictVolCtrl;
bool gb_ctrl_UseStrictVolCtrl1;
bool gb_ctrl_UseFixFee;
bool gb_ctrl_UseFixFee1;
bool gb_ctrl_UseSecondDaySell;
int gn_ctrl_MaxRankUse;

bool gb_ctrl_UseValueMainPara;
bool gb_ctrl_UseIndexAverPrice;
bool gb_ctrl_UseExtraBuy;
bool gb_ctrl_VerifyNewData;
char CodeBuff[1024*32][48];
char CodeBuff1[1024*32][48];
int gn_CodeBuff;
int gn_TotalCodes;
char gs_Filter[128];

int gn_ctrl_SecondParaGap;
bool gb_ctrl_CompareData;
bool gb_ctrl_NeedTraceMethods;
int gb_ctrl_NeedTraceNewMethod;
bool gb_ctrl_FastScan;
bool gb_ctrl_OnlyCalcMinus;
bool gb_ctrl_OnlyCalc20Less;
bool gb_ctrl_UseETF;
bool gb_ctrl_UseSignalMode=false;
bool gb_ctrl_UseRankingMode=false;
int gn_ctrl_UseExclusionMode=10000;

float gn_ctrl_PrevDownLimit=-0.18;
float gn_ctrl_StopLimitSell=-0.25;
char gs_ctrl_StockSource[64];

float gn_ctrl_FirstBuyProportion;

bool gb_ctrl_DeleteBeforeDownload;
char gs_ctrl_ReadOnlyCode[64];
char gs_ctrl_ETF_UP[64];
char gs_ctrl_ETF_DOWN[64];
char gs_ctrl_ETF_INDEX[64];
int gn_ctrl_SecondBuyMinGap;


bool gb_ctrl_UseDayMinusRanking;
bool gb_ctrl_UseDayExtMinusRanking;
bool gb_ctrl_UseDay6MinusRanking;
bool gb_ctrl_UseAver20MinusRanking;
bool gb_ctrl_UseAver20_3MinusRanking;
bool gb_ctrl_UseUpdownRanking;
bool gb_ctrl_OnlyMakeNewRanking;

bool gb_ctrl_UseTestRanking;
int gn_ctrl_TestRankingDate;

bool gb_ctrl_UseOppositePrice;
bool gb_ctrl_UseFloatingBuy=0;
bool gb_ctrl_UseSzzsGapBuy=0;

int gn_nCurSzzsDayOrder;
int gn_nCurETFDayOrder;





//char gs_ctrl_DataInstallPath[64];

char gs_ctrl_PubPath[64];
char gs_RecordPath[64];
//char gs_SymbolPath[64];
char gs_ctrl_StockPath[64];
char gs_ctrl_RecordCopyPath[64];
char gs_ctrl_IndexCopyPath[64];


float gn_ctrl_DownValue,gn_ctrl_LowLimit;

bool gb_ctrl_UseGapFactor;
char gs_ctrl_YloaderPath[64];
char gs_ctrl_DataInstallPath[64];

char gs_ctrl_SymbolsDownloadPath[64];
bool gb_ctrl_UseOpenBuyFactor;
bool gb_ctrl_ScanAllDate;
bool gb_ctrl_AllowDataUpdate;
int gn_MaxDays=MAX_SELLGAP; //16
bool gb_ctrl_UseShortAvailable;
char gs_ctrl_CurMethod[256];
char gs_ctrl_CurPriority[256];
char gs_ctrl_CurPriorityLong[256];
char gs_ctrl_CurPriorityShort[256];
char gs_ctrl_CurExchange[256];
char gs_ctrl_CurModes[512];

int gn_ctrl_AnaStep;
bool gb_ctrl_PreStopLowPrice;
bool gb_ctrl_StudySzzsAffect;
bool gb_ctrl_UseLastProfit;
bool gb_ctrl_UseSmartOrder;
bool gb_ctrl_UseLongShortBalance;
bool gb_ctrl_UseClosePrice;
//char gs_LocalSymbolPath[64];
bool gb_LockDownLoad;
int gn_TotalDirectoryCode=0;
struct TStockOneDay ** gDateAll=new struct TStockOneDay * [GP_LONG];

bool gb_ctrl_UseSzzsDateRank=false;
int nCurPartNum=0;
CString gStrShow;
int gTimerCount=0;
float gn_ctrl_ValueFactor;
bool gb_ctrl_MakeOrder=0;

//10天 buy_factor_low=0.1;buy_factor_medium=0.08;buy_factor_high=0.06;

float buy_factor_low=0.042; //0.09 7天 0.017
float buy_factor_medium=0.042;//0.07 7天， 0.017
float buy_factor_high=0.042;//0.05 7天， 0.017  3天
float buy_lock_gap=0.08;
/* 7
>70: 0.035,0.06;  
>20:0.042 0.08
<20:0.052 0.1
*/
/*6:
>70: 0.03,0.055;  

*/

CStockShape A1;
//卖期权，周期要短；买期权，周期要长
//要选择每周都有期权的股票来做，不会轻易下跌！适合备兑开仓策略！
//其实赚的就是平值期权的高时间值！如果碰到股票大幅下跌，没关系，应该平掉上一份的期权，继续卖出新的期权
//应该买入远程PUT,做大规模猎杀
//注意股票盘后上攻比较容易，成本较低

//1.注意买CALL时合约值，这是CALL出发的根
//2.买PUT进行保护时，必须严格在CALL的根下面2倍期权值的地方，防止有踏空的空间


// https://marketchameleon.com/volReports/VolatilityRankings 选择 >$1Billion $500Million-$1Billion 观察1-Year History Volicility 和 Current IV30都要高,才能不断持续做下去
//CCL90 NNOX140 ACB105 TLRY120 RIOT200 / FSR80 NKLA120 SPCE85 SDC85 PLTR95/INO125 XPEV100 LI90 FUBO125 OSTK100 WKHS105 PLAY100 NCLH85 RIDE110 FSR110 HYLN115 GME110 MARA200
//0.5B-1B: RIOT200 VXRT200 KODK140 FOSL80 BB65 关注六月图近期成交量变大的股票，通常是要上涨的
//<0.5: CODX100 GP140 APT75		ERX75	 DUST70 AMC140 AAL80  
//SNDL GNUS200 QS185!
//高成交量:PLTR113 NIO107 AMC

//Pick:MARA,RIOT,BTBT->VXRT,AMC-> QS,INO NKLA  KODK TLRY FUBO  XPEV NNOX CODX
//Mara190>RIOT150

//ARK基金介绍 ARKK(综合) ARKF ARKG ARKW        Google: ark女神 仓位
 //ARK provides the latest trades for the current trading day. Investors can download this information below:
//Note: There are no trades listed for the current day
//https://www.arktrack.com/

/*策略关键点:
1.寻找当日低价的，快速上升的股票，在Yahoo Finance上找到一个后，再关注People also watch
2.通过Yahoo Finance option显示中的Straddle功能，找CALL和PUT两边不平衡的股票，特别是隔1、2档的PUT报价低于平值CALL特别多的股票，通常意味着后市看涨，并且有利于构造免费的PUT保险底线，让保险底线尽量靠近正股！
3.万一股票下跌，PUT方面上升，由于之前PUT被低估，这时候PUT上升很快，利润很大，要及时卖出PUT。因为毕竟这只股票CALL比PUT估值高，说明以上升趋势为主，所以这只是短暂回调，PUT要及时卖出。
3.取得上升的利润后，最好在早上出手，因为期权是晚上交割的，在早上有最大的软度
//SRNE150 RIG180 NOK75 UVXY200 VIXY80 GPRO90 VXX80
  */


//选择股票，一定要选择Call值很大的股票，当股票下降时候，Call会变小很多，可以有效地对冲，但是这时候要进行Call的降维处理，这是整个股票策略中，最重要的一环
//期权最好在星期四出售，因为星期五股票波动通常比较大，操作空间更多

//在星期四左右选择高波动率的股票，不一定要强势上涨的股票，卖出当前Call，并买入最贴近当前价Call距离的第一档的put，几乎是稳赢的，尽管利润小了一些
//例如可从如下股票选择:MARA RIOT AMC VXRT QS PLTR! NIO UVXY! NNOX! FUBO INO TLRY! CODX SOS

//对于MARA和RIOT应该选择两周的期权，可以利用大跨度降低Put被触发的价格，也符合比特币波动的节奏
//在40元以上都可以考虑需要卖两周的期权，因为大跨度降低了PUT的价格，导致CALL卖出/PUT买入的价格比最好，特别是在40-70元区域，QS NNOX OSTKGME VIR FUBO NIO
//!!!但是还是要比较CALL/PUT两边价格，PUT偏小的股票,意味着后市看涨，才可以介入！
//现在也完全可以考虑使用1个月的期权，可以放大PUT数量，并考虑使用在TFSA中,如BTBT


//卖出Covered Call策略适用于IV高的股票。因为Covered Call有滞涨和正股随后的回调问题，利用IV高的股票短期高权利金可以弥补正股大幅度下跌的风险；低IV的股票做不到这种的弥补
//由于比特币周末一直在运行，导致MARA RIOT比其他股票有更高的波动率

//我的思路：选择 IV高的股票，通常是大幅上涨的股票，卖出两周多左右的call期权和一周的put；往上涨时，自然不用处理；
//下跌时，一有机会就先回收一次Call,由于之前波动率高，当时卖 call也多卖了价格，这时相当于使用了降维处理技术，但是要接着再卖一次Call；若再有机会，回收第二次Call; 
// 必须两次Call回收后，就可以不用卖call,这时候波动率必然变得很低，buy option成为可行，可以赌带put保护的正股反弹，这是天然的Straddle策略，而且省了Call的费用！！！； 备注：put数量可以比正股多一些

//牛市看涨期权价差（Bull Call Spread）是一个常见且简单的例子，牛市看涨期权价差是指买入一个平值的看涨期权，然后卖出一个虚值的看涨期权，从而降低了策略的成本。该策略可以理解用通过打折的方式买得了一个看涨期权。
//牛市借方价差与熊市借方价差策略的投资回报率往往要高于单纯买入看涨/看跌期权。这是因为价差策略相对于单纯买入看涨/看跌期权而言，成本降低了。当然这不是绝对的，毕竟单纯买入看涨/看跌期权的潜在最大收益是无限的，如果行情大牛或大熊，单纯买入看涨/看跌期权的投资回报率可能是非常高的。

//barchart.com
//www.optionistics.com

//https://www.reddit.com/r/Biotechplays/comments/oc2o5m/what_biotech_calendar_do_you_refer_to_that_would/
//To answer your specific question though -- the top two are biopharmcatalyst and BPIQ.


//Prvb Major Catalysts Approaching
//google: Biotech Stock Catalyst Report for Options Trading
//marketchameleon.com/Overview/MCRB// 看sentiment和推荐的策略!!!

//1.https://marketchameleon.com/               -> 07/18 registered
//2.www.biopharmcatalyst.com/create-account 17$-> 07/20 registered-> Aug 03 expired trial 
//3.https://www.bpiq.com/catalyst-database 15$ -> 08/12 fully registered 
//https://www.bpiq.com/biopharma-forum/general-discussion/big-mover-tm-events-june-2021

//https://xueqiu.com/S/CVM 选市场预期
//https://www.nasdaq.com/market-activity/stocks/hut/analyst-research

// https://www.cboe.com/available_weeklys/ 每周期权 //the Chicago Board Options Exchange (CBOE)


/*近期策略:
1.若距离行权日较近，高波动率，对20日线大跌，设法利用天然底,只卖高位Call，卖的权利金要正好能保护正股触及到底部，这种方法利润最高。这种股票的高波动性是由于股票超跌、盘小、对未来期望值高带来的，而不是由高风险（类似于医药板块)带来的。
2.另一种方法，就是观察高波动率或今天波动率%chg大涨的股票，找市值低于10B左右的, 应该可以找到今日Call/Put失衡的股票，卖高位CAll和低位Put，可以多看几个挡位，以找到机会
3.若距离行权日较远，找低波动率，而且今天波动率%chg大跌的股票，做straddle策略
卖covered call时，要注意观察低位的put的open interest不要太大，通常意味着正股会有剧烈下跌的危险

若离行权日较远，基本采用中性策略，选择今天大跌，(参照20线向下偏移程度),高波动率股票，IV30 Rank 靠前的股票，设法找到高位Call卖贵的股票，说明市场的期待是上涨；
一个月左右或以上长度的期权，高位call,低位put,符合价格球形涨缩自然规律；也可以防止大盘崩盘
若股票上涨较多，由于高位call的因素，call的升值赶不上正股，所以可以直接获利了解；
若股票下跌，在put的位置,使用降阶卖call的方法,通常可以保本，若股票又反弹，可以再不断地卖call，最终反过来盈利。
高波动率使得这个方法容易实现，但我们要的是真正的20-Day Histrical Volacity的高波动率，最好20-Day, 1 year Histrical Vol 和Current IV这三者的波动率都大于100
(若不卖高位call,只卖平值covered call, 其实是相当于用一块布紧紧包住了一个能不断收缩膨胀的球体，不给球体向上透气的机会，违反了自然规律)
*/
/*
//当靠近行权日，(靠近了再开枪），可以卖波动率高的股票的covered call，有机会最好卖深度实值的call
//非医药 可以去掉put,变以前策略
//如果医药股，要靠近行权日，近期没有重大事件；要在google里面看5年期内有没有大起大落

//碟式策略演变: 1.普通纯call/put butterfly->2.call/put同时上的 Iron butterfly=>3.将中间蝴蝶拉开距离的 Iron Condors
*/
//TVTX put 较多
//迄今为止，随着债券收益率的上升，成长股正受到冲击，因为收益率的快速上升使其未来的现金流价值降低。更高的利率也阻碍了科技公司为股票回购提供资金的能力。生物技术股受到打击，iShares生物技术ETF本月迄今下跌9%。
//短线炒股选择的买点应该是股票已经脱离低价区并且确认了上涨的趋势之后。

/*同步传输是指通信双方有共同的时钟参考，能够通过时钟参考准确收发数据，通常这个时钟参考是同步时钟线或同一个时钟源。如：STM、计算机的并口。
异步传输是指通信双方没有共同的时钟参考，通常每次收发数据时都需要有前导码进行速率同步。如：RS-232串口、USB。
在网络通信过程中，通信双方要交换数据，需要高度的协同工作。为了正确的解释信号，接收方必须确切地知道信号应当何时接收和处理，因此定时是至关重要的。在计算机网络中，定时的因素称为位同步。同步是要接收方按照发送方发送的每个位的起止时刻和速率来接收数据，否则会产生误差。通常可以采用同步或异步的传输方式对位进行同步处理。
1. 异步传输（Asynchronous Transmission）： 异步传输将比特分成小组进行传送，小组可以是8位的1个字符或更长。发送方可以在任何时刻发送这些比特组，而接收方从不知道它们会在什么时候到达。一个常见的例子是计算机键盘与主机的通信。按下一个字母键、数字键或特殊字符键，就发送一个8比特位的ASCII代码。键盘可以在任何时刻发送代码，这取决于用户的输入速度，内部的硬件必须能够在任何时刻接收一个键入的字符。
异步传输存在一个潜在的问题，即接收方并不知道数据会在什么时候到达。在它检测到数据并做出响应之前，第一个比特已经过去了。这就像有人出乎意料地从后面走上来跟你说话，而你没来得及反应过来，漏掉了最前面的几个词。因此，每次异步传输的信息都以一个起始位开头，它通知接收方数据已经到达了，这就给了接收方响应、接收和缓存数据比特的时间；在传输结束时，一个停止位表示该次传输信息的终止。按照惯例，空闲（没有传送数据）的线路实际携带着一个代表二进制1的信号，异步传输的开始位使信号变成0，其他的比特位使信号随传输的数据信息而变化。最后，停止位使信号重新变回1，该信号一直保持到下一个开始位到达。例如在键盘上数字“1”，按照8比特位的扩展ASCII编码，将发送“00110001”，同时需要在8比特位的前面加一个起始位，后面一个停止位。
异步传输的实现比较容易，由于每个信息都加上了“同步”信息，因此计时的漂移不会产生大的积累，但却产生了较多的开销。在上面的例子，每8个比特要多传送两个比特，总的传输负载就增加25%。对于数据传输量很小的低速设备来说问题不大，但对于那些数据传输量很大的高速设备来说，25%的负载增值就相当严重了。因此，异步传输常用于低速设备。
2. 同步传输（Synchronous Transmission）：同步传输的比特分组要大得多。它不是独立地发送每个字符，每个字符都有自己的开始位和停止位，而是把它们组合起来一起发送。我们将这些组合称为数据帧，或简称为帧。
数据帧的第一部分包含一组同步字符，它是一个独特的比特组合，类似于前面提到的起始位，用于通知接收方一个帧已经到达，但它同时还能确保接收方的采样速度和比特的到达速度保持一致，使收发双方进入同步。
帧的最后一部分是一个帧结束标记。与同步字符一样，它也是一个独特的比特串，类似于前面提到的停止位，用于表示在下一帧开始之前没有别的即将到达的数据了。
同步传输通常要比异步传输快速得多。接收方不必对每个字符进行开始和停止的操作。一旦检测到帧同步字符，它就在接下来的数据到达时接收它们。另外，同步传输的开销也比较少。例如，一个典型的帧可能有500字节（即4000比特）的数据，其中可能只包含100比特的开销。这时，增加的比特位使传输的比特总数增加2.5%，这与异步传输中25 %的增值要小得多。随着数据帧中实际数据比特位的增加，开销比特所占的百分比将相应地减少。但是，数据比特位越长，缓存数据所需要的缓冲区也越大，这就限制了一个帧的大小。另外，帧越大，它占据传输媒体的连续时间也越长。在极端的情况下，这将导致其他用户等得太久。
同步传输方式中发送方和接收方的时钟是统一的、字符与字符间的传输是同步无间隔的。
异步传输方式并不要求发送方和接收方的时钟完全一样，字符与字符间的传输是异步的。
同步与异步传输的区别
1,异步传输是面向字符的传输，而同步传输是面向比特的传输。
2,异步传输的单位是字符而同步传输的单位是桢。
3,异步传输通过字符起止的开始和停止码抓住再同步的机会，而同步传输则是以数据中抽取同步信息。
4,异步传输对时序的要求较低，同步传输往往通过特定的时钟线路协调时序。
5,异步传输相对于同步传输效率较低。*/
//http://www.ashkon.com/downloader.html

/*https://groups.io/g/twsapi/topic/synchronizing_ib_api/5455751?p=Created,,,20,1,0,0
Of cause you might make IB API to work synchronous, but it will add more headache than piece of mind into your framework. Few major obstacles from top of my head:

  - some responses come after about 10s delay (by IB's design), your framework will have to do nothing during those time gaps!

  - sometimes responses from IB are missing (and sometimes you receive dubs), then you will wait forever or untill some timeout, which is even longer outages for your framework

  - how would you synchronize real time data subscription, which keeps delivering responses few times per second for the rest of the day (or until cancelled) ?

I'd strongly suggest to wrap your head around new async paradigm, which reflects real-world scenarios (like you order a pizza and you don't fall idling until it's get delivered, right?-)  and eventually you'll see the beauty and more possibilities with async approach. It just takes a bit of time / effort, but totally worth it!
*/
/*Thanks for your insights and feedbacks about IB APIs. You're right in that getting real time market data should stay asynchronous, because it fits the pattern publisher/subscriber. In that case, the client just tells the server "from now on, I need to receive such notifications" and only reacts when it receives them. But I was rather thinking of making synchronous the APIs that follow a more standard pattern send/response, such as: eConnect, reqContractDetails, placeOrder, reqAccountSummary, etc. In that case, the client immediately needs a response from a server and can't go further before receiving it. For instance, when you connect to IB, you cannot do any API-related task until you know the connection was successful. Imagine a scenario as simple as the implementation of a "Connect" button in a graphical interface that pop ups a message to say wether the connection was successful or not. Of course, you could display the message in response of the nextValidId() handler, but it's a very bad design to introduce GUI code inside the API handler. The right approach would rather be to create a gateway component that hides all this complexity and exposes synchronous functions, connect() in this case.
 
Another potential issue is the serialization of the different client calls. Imagine that two running strategies requests different market data through the same client. When you receive tickPrice() calls, you have to dispatch the data to the right strategy handler and it can be tricky. A simple way to get round this problem is to associate a different client to each strategy. But then you are limited to 32 strategies running at the same time, because of IB's documented constraints.
 
About your other remarks, the framework will have to cope with the response delays, but missing messages are a real problem if they occur in a send/response pattern as I explained above. In that case, it would trigger a failure. Did you open tickets to signal these problems to TWS development team?
*/
/*IB看起來很複雜，我該如何入手？
雖然Class List很多，但是和開發者主要打交道的就三個類，EWrapper，EClientSocket，EReaderSignal。IB的代碼交互方式，是一種類似於請求/映射的結構，其背後採用了一種異步方式，用戶發送了請求消息至TWS或者IB Gate，然後經過處理後提交給IB的服務器或者直接提交到交易所進行處理，然後等待從IB服務器或者交易所返回信息，再推送至客戶端，客戶端則通過回調函數的形式，交給對應的代碼進行數據處理。

這也是爲什麼IB的開發文檔裏，反覆提及的延遲問題，也是爲什麼IB反覆強調用戶提交的每一個指令，應該有一個獨一無二的標識符。因爲這種結構決定了返回的消息不會按順序返回，用戶則需要通過ID辨識獲得的數據是什麼時候提交的，提交的是什麼內容。


  */
/* 7
方法:338 名称:                [追涨]:3日连涨在20日线上方但3日前3日均线处于下方 成交数:156 总贡献(求和):9.02
方法:340 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型3 成交数: 87 总贡献(求和):3.39
方法:339 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型1 成交数: 47 总贡献(求和):3.15
方法:335 名称:                               [追涨]:3日连涨当日创5日成交量最大 成交数: 35 总贡献(求和):2.82
方法:512 名称:                                      连续低幅度上涨预示后市看好 成交数: 15 总贡献(求和):2.46
方法:263 名称:                                 [杀跌]:10日内今天对昨天长期阴跌 成交数: 15 总贡献(求和):2.25
方法:513 名称:                                 [反转]:对10日线大跌数日今日上涨 成交数: 14 总贡献(求和):2.17
方法:261 名称:                       [杀跌]:对60日线长期阴跌幅度较大且当日大跌 成交数: 47 总贡献(求和):1.96
方法:203 名称:                             [杀跌]:当日大跌而且对20日线多次大跌 成交数: 40 总贡献(求和):1.94
方法:271 名称:                                         [杀跌]:对10日线多次大跌 成交数: 23 总贡献(求和):1.68
方法:341 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型4 成交数: 30 总贡献(求和):1.50
方法:523 名称:                        [反转]:1日上扬受20日线压制和对10日前下跌 成交数: 13 总贡献(求和):1.33
方法:211 名称:                                       [杀跌]:长期阴跌且幅度较大 成交数: 38 总贡献(求和):1.25
方法:202 名称:                                     [杀跌]:过去和现在对20日大跌 成交数:  9 总贡献(求和):1.09
方法:215 名称:                                  [杀跌]:4日连续大跌对20日线也跌 成交数:  9 总贡献(求和):1.06
方法:336 名称:                               [追涨]:3日连涨当日创5日成交量最大 成交数: 10 总贡献(求和):1.06
方法:516 名称:                                  [反转]:连续6日上扬受20日线压制 成交数: 44 总贡献(求和):1.02
方法:525 名称:                           反转：连续3次对10日线大跌而且当日反弹 成交数:  8 总贡献(求和):1.00
方法:333 名称:                                  [追涨]:3日连涨但前4和前5日下跌 成交数: 17 总贡献(求和):0.98
方法:337 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型2 成交数: 52 总贡献(求和):0.97
方法:210 名称:                             [杀跌]:对20日线长期下跌但幅度被限制 成交数: 35 总贡献(求和):0.87
方法:274 名称:                                  [杀跌]:2日均线对10日线多次大跌 成交数:  4 总贡献(求和):0.40
方法:226 名称:                              [杀跌]:连续4天下跌而且对30日线大跌 成交数:  5 总贡献(求和):0.14
方法:276 名称:                                [杀跌]:对20日线多次大跌近2日大跌 成交数:  1 总贡献(求和):0.12
方法:272 名称:                                         [杀跌]:对20日线多次大跌 成交数: 34 总贡献(求和):0.09

  */


/*15
方法:338 名称:                [追涨]:3日连涨在20日线上方但3日前3日均线处于下方 成交数:274 总贡献(求和):10.85
方法:340 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型3 成交数:174 总贡献(求和):7.21
方法:261 名称:                       [杀跌]:对60日线长期阴跌幅度较大且当日大跌 成交数:102 总贡献(求和):6.54
方法:211 名称:                                       [杀跌]:长期阴跌且幅度较大 成交数: 80 总贡献(求和):6.40
方法:513 名称:                                 [反转]:对10日线大跌数日今日上涨 成交数: 27 总贡献(求和):5.04
方法:203 名称:                             [杀跌]:当日大跌而且对20日线多次大跌 成交数: 87 总贡献(求和):3.58
方法:271 名称:                                         [杀跌]:对10日线多次大跌 成交数: 46 总贡献(求和):3.53
方法:272 名称:                                         [杀跌]:对20日线多次大跌 成交数: 64 总贡献(求和):3.46
方法:337 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型2 成交数:122 总贡献(求和):3.46
方法:512 名称:                                      连续低幅度上涨预示后市看好 成交数: 31 总贡献(求和):2.88
方法:210 名称:                             [杀跌]:对20日线长期下跌但幅度被限制 成交数: 67 总贡献(求和):2.78
方法:263 名称:                                 [杀跌]:10日内今天对昨天长期阴跌 成交数: 23 总贡献(求和):2.77
方法:516 名称:                                  [反转]:连续6日上扬受20日线压制 成交数:126 总贡献(求和):2.72
方法:335 名称:                               [追涨]:3日连涨当日创5日成交量最大 成交数: 53 总贡献(求和):2.71
方法:523 名称:                        [反转]:1日上扬受20日线压制和对10日前下跌 成交数: 32 总贡献(求和):2.45
方法:999 名称:                                             [波动]:低价大涨续涨 成交数: 62 总贡献(求和):2.43
方法:333 名称:                                  [追涨]:3日连涨但前4和前5日下跌 成交数: 31 总贡献(求和):2.23
方法:339 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型1 成交数: 62 总贡献(求和):2.22
方法:336 名称:                               [追涨]:3日连涨当日创5日成交量最大 成交数: 14 总贡献(求和):2.09
方法:215 名称:                                  [杀跌]:4日连续大跌对20日线也跌 成交数: 15 总贡献(求和):1.79
方法:202 名称:                                     [杀跌]:过去和现在对20日大跌 成交数: 13 总贡献(求和):1.61
方法:525 名称:                           反转：连续3次对10日线大跌而且当日反弹 成交数: 12 总贡献(求和):1.51
方法:274 名称:                                  [杀跌]:2日均线对10日线多次大跌 成交数:  8 总贡献(求和):0.42
方法:226 名称:                              [杀跌]:连续4天下跌而且对30日线大跌 成交数:  8 总贡献(求和):0.40
方法:276 名称:                                [杀跌]:对20日线多次大跌近2日大跌 成交数:  3 总贡献(求和):0.04
*/
/*30
方法:338 名称:                [追涨]:3日连涨在20日线上方但3日前3日均线处于下方 成交数:462 总贡献(求和):17.84
方法:261 名称:                       [杀跌]:对60日线长期阴跌幅度较大且当日大跌 成交数:199 总贡献(求和):14.47
方法:210 名称:                             [杀跌]:对20日线长期下跌但幅度被限制 成交数:162 总贡献(求和):9.33
方法:203 名称:                             [杀跌]:当日大跌而且对20日线多次大跌 成交数:145 总贡献(求和):8.65
方法:211 名称:                                       [杀跌]:长期阴跌且幅度较大 成交数:158 总贡献(求和):8.32
方法:272 名称:                                         [杀跌]:对20日线多次大跌 成交数:115 总贡献(求和):7.81
方法:340 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型3 成交数:280 总贡献(求和):6.76
方法:337 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型2 成交数:191 总贡献(求和):6.73
方法:271 名称:                                         [杀跌]:对10日线多次大跌 成交数: 96 总贡献(求和):5.80
方法:523 名称:                        [反转]:1日上扬受20日线压制和对10日前下跌 成交数: 65 总贡献(求和):5.13
方法:339 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型1 成交数:111 总贡献(求和):4.91
方法:513 名称:                                 [反转]:对10日线大跌数日今日上涨 成交数: 32 总贡献(求和):4.81
方法:335 名称:                               [追涨]:3日连涨当日创5日成交量最大 成交数: 79 总贡献(求和):4.35
方法:512 名称:                                      连续低幅度上涨预示后市看好 成交数: 55 总贡献(求和):3.50
方法:516 名称:                                  [反转]:连续6日上扬受20日线压制 成交数:216 总贡献(求和):3.50
方法:263 名称:                                 [杀跌]:10日内今天对昨天长期阴跌 成交数: 27 总贡献(求和):3.26
方法:341 名称:         [追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型4 成交数: 95 总贡献(求和):3.24
方法:336 名称:                               [追涨]:3日连涨当日创5日成交量最大 成交数: 29 总贡献(求和):3.01
方法:333 名称:                                  [追涨]:3日连涨但前4和前5日下跌 成交数: 45 总贡献(求和):2.93
方法:215 名称:                                  [杀跌]:4日连续大跌对20日线也跌 成交数: 26 总贡献(求和):2.36
方法:202 名称:                                     [杀跌]:过去和现在对20日大跌 成交数: 14 总贡献(求和):1.49
方法:274 名称:                                  [杀跌]:2日均线对10日线多次大跌 成交数: 18 总贡献(求和):1.42
方法:525 名称:                           反转：连续3次对10日线大跌而且当日反弹 成交数: 13 总贡献(求和):1.26
方法:226 名称:                              [杀跌]:连续4天下跌而且对30日线大跌 成交数: 14 总贡献(求和):0.40
方法:276 名称:                                [杀跌]:对20日线多次大跌近2日大跌 成交数:  7 总贡献(求和):0.34
*/
//VC编程核心技巧：
//1.线程是用来做异步用的，需要阻塞的业务要封装在线程里。主线程永远保持顺通和不阻.
//2.当异步得到结果后，如果还需要主程序的协助才能完成余下的操作，那么主程序需要把回调函数传给异步线程，让异步线程来调用

struct TSellRule gSellRuleBase[RULE_MAX]=
{	
	//方法管理顺序
	//1.按照长线算出总排序
	//2.长线模拟计算，得出长线做多名单、做空名单
	//3.短线范围的循环测试

	
	//新方法实验区
	{1,15,20180503,10,-0.03,Tactic1Condition,1,"Data","3_10_20",0,"[调整]:正在评估的新法"}, //-0.043/43
	//{2,15,20180503,10,-0.04,Tactic2Condition,1,"Data","3_10_20",0,"[调整]:新方法"},
	{2,15,20180503,10,-0.04,Tactic2Condition,0,"Data","3_10_20",0,"[调整]:新方法"},//!!!
	
	//{19,4,20180503,1,-0.04,Tactic19Condition,0,"Data","3_10_20",0,"[调整]:近5天连续对5日前保持升幅"},//!!!

	//{79,15,20180503,0,0.0, Tactic79Condition,0,"Data","3_10_20",0,"[纯跌]:前2日对20日线深跌而且日线连跌4日"},//!!!
	{500,15,20180503,10,-0.04,Tactic500Condition,0,"Data","3_10_20",0,"[纯跌]:12日线对15日线跌4日_反向"},//目前最高盈利方法!!!

//	{570,15,20180503,9,-0.06,Tactic570Czondition,1,"Data","3_10_20",0,"[纯跌]:本日1日下跌没有突破前10日_反向"},//!!!
	
//{999,15,20180503,10,-0.04,Tactic999Condition,0,"Data","5_10_20",0,"[纯跌]:新方法"},//!!!
	//{999,25,20180503,99,0.08,Tactic999Condition,0,"Data","5_7_60",0,"[纯跌方法]:新方法"},//!!!6	
	{999,21,20180503,99,0.0,Tactic999Condition,0,"Data","5_7_60",0,"[波动]:低价大涨续涨"},//!!!6	
	//{998,21,20180503,99,0.0,Tactic998Condition,0,"Data","3_10_20",0,"[期权波动]:低价大涨续涨"}, //前日法	
	{998,21,20180503,99,-0.0,Tactic998Condition,0,"Data","3_10_20",0,"[波动]:低价大涨续涨"}, //前日法	
	{993,20,20180503,99,-0.03,Tactic993Condition,0,"Data","3_10_20",0,"[杀跌]:新方法"},
	{997,21,20180503,99,-0.0,Tactic997Condition,0,"Data","3_10_20",0,"[波动]:低价大涨续涨"}, //前日法	
	{996,21,20180503,99,-0.0,Tactic996Condition,0,"Data","3_10_20",0,"[波动]:低价大涨续涨"}, //前日法	
	{995,21,20180503,99,0.0,Tactic995Condition,0,"Data","3_10_20",0,"[纯跌方法]:反向新方法"},//!!! //-0.02
	
	
	
	{560,20,20180503,99,-0.1,Tactic560Condition,1,"Data","5_7_60",0,"[反趋->大涨杀跌]:单纯对20日线大跌_反向"},//!!!6	
	
	

	//{619,15,20180503,10,-0.045,Tactic619Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:大盘涨5日线对7日过涨1_反向"},//!!!
	//{262,8,20180503,99,-0.038,Tactic262Condition,0,"Data","3_10_20",0,"[同趋=>低涨追涨]:前面几日20日均线上升排名靠前_平移__首用到MAX"},//!!!要大量利用前几日的最大值来设计新的方法，用已经出现的反向信号来做!!!
	
	
	
	


	

	{980,5,20180503,99,0.0,Tactic980Condition,0,"Data","3_10_20",0,"[期权波动]:低价大涨续涨"}, //前日法	
	{981,5,20180503,99,0.0,Tactic981Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//!!!6	

	{982,7,20180503,99,0.0,Tactic982Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//!!!6	
	
	//{983,25,20180503,99,-0.06,Tactic983Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//!!!6	
	{983,3,20180503,99,0.0,Tactic983Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//	 //0.12
	{984,4,20180503,99,0.0,Tactic984Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},
	{985,5,20180503,99,0.0,Tactic985Condition,0,"Data","3_10_20",0,"[期权波动]:新方法"},
	{986,6,20180503,99,0.0,Tactic986Condition,0,"Data","5_7_60",0,"[期权方法]:新方法"},//!!!6	
	{987,7,20180503,99,0.0,Tactic987Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//	 //0.12

	{76,6,20180503,99,0.0,Tactic76Condition,0,"Data","5_7_60",0,"[波动]:新方法"},//	 //0.12
	//{76,0.5,0.5,0.035,6,9,1,Tactic76Condition,1,0.0,0.0,0,0,"[调整经典]:周期性对10日线下跌调整_新版_20111109_1084_连续"},//-0.007/117

	{880,21,20180503,99,0.0,Tactic880Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨续涨"},//!!!6	
	{883,3,20180503,99,0.0,Tactic883Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//	 //0.12
	{884,4,20180503,99,0.0,Tactic884Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},
	{885,5,20180503,99,0.0,Tactic885Condition,0,"Data","3_10_20",0,"[期权波动]:新方法"},
	{886,6,20180503,99,0.0,Tactic886Condition,0,"Data","3_10_20",0,"[期权波动]:新方法"},
	{887,7,20180503,99,0.0,Tactic887Condition,0,"Data","3_10_20",0,"[期权波动]:新方法"},

	{780,5,20180503,99,0.0,Tactic780Condition,0,"Data","3_10_20",0,"[期权波动]:低价大涨续涨"}, //前日法	
	{783,3,20180503,99,0.0,Tactic783Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//	 //0.12
	{784,4,20180503,99,0.0,Tactic784Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},
	{785,5,20180503,99,0.0,Tactic785Condition,0,"Data","3_10_20",0,"[期权波动]:新方法"},
	{786,6,20180503,99,0.0,Tactic786Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},
	{787,7,20180503,99,0.0,Tactic787Condition,0,"Data","3_10_20",0,"[期权波动]:新方法"},


	//{900,25,20180503,99,-0.14,Tactic900Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌续跌"},//	  //-0.12
	//{901,25,20180503,99,-0.08,Tactic901Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌续跌"},//	 //-0.04
	//{902,25,20180503,99,0.14,Tactic902Condition,0,"Data","5_7_60",0,"[期权波动]:对前1日低价大涨再创新高"},//!!!6	
	//{903,25,20180503,99,0.08,Tactic903Condition,0,"Data","5_7_60",0,"[期权波动]:对前1日高价大涨再创新高"},//!!!6	

	{900,7,20180503,99,-0.14,Tactic900Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌续跌"},//	  //-0.12//？？
	{901,7,20180503,99,0.14,Tactic901Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌回涨"},//	 //-0.04//？？
	{902,7,20180503,99,-0.14,Tactic902Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨回调"},//!!!6	//？？

	{903,7,20180503,99,0.14,Tactic903Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨续涨"},//!!!  低价只有大涨续涨，才能与高价看齐，因此唯一被采用
	

	{904,7,20180503,99,-0.08,Tactic904Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌续跌"},//	  //-0.12
	{905,7,20180503,99,0.08,Tactic905Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌回涨"},//	 //-0.04
	{906,7,20180503,99,-0.08,Tactic906Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨回调"},//!!!6	
	{907,7,20180503,99,0.08,Tactic907Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨续涨"},//!!!6	

	{908,7,20180503,99,-0.08,Tactic908Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨回调"},//!!!6	
	{909,7,20180503,99,0.08,Tactic909Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨续涨"},//!!!6	



	{910,7,20180503,99,-0.14,Tactic910Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌续跌"},//	  //-0.12//？？
	{911,7,20180503,99,0.14,Tactic911Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌回涨"},//	 //-0.04//？？
	{912,7,20180503,99,-0.14,Tactic912Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨回调"},//!!!6	//？？
	{913,7,20180503,99,0.14,Tactic913Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨续涨"},//!!!6	
	

	{914,7,20180503,99,-0.08,Tactic914Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌续跌"},//	  //-0.12
	{915,7,20180503,99,0.08,Tactic915Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌回涨"},//	 //-0.04
	{916,7,20180503,99,-0.08,Tactic916Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨回调"},//!!!6	
	{917,7,20180503,99,0.08,Tactic917Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨续涨"},//!!!6	

	{920,7,20180503,99,-0.14,Tactic920Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌续跌"},//	  //-0.12//？？
	{921,7,20180503,99,0.14,Tactic921Condition,0,"Data","5_7_60",0,"[期权波动]:低价大跌回涨"},//	 //-0.04//？？
	{922,7,20180503,99,-0.14,Tactic922Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨回调"},//!!!6	//？？
	{923,7,20180503,99,0.14,Tactic923Condition,0,"Data","5_7_60",0,"[期权波动]:低价大涨续涨"},//!!!6	
	

	{924,7,20180503,99,-0.08,Tactic924Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌续跌"},//	  //-0.12
	{925,7,20180503,99,0.08,Tactic925Condition,0,"Data","5_7_60",0,"[期权波动]:高价大跌回涨"},//	 //-0.04
	{926,7,20180503,99,-0.08,Tactic926Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨回调"},//!!!6	
	{927,7,20180503,99,0.08,Tactic927Condition,0,"Data","5_7_60",0,"[期权波动]:高价大涨续涨"},//!!!6	

	{945,25,20180503,99,-0.12,Tactic945Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线低价大跌回调"},//	 
	{946,25,20180503,99,-0.04,Tactic946Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线高价大跌回调"},//	 //0.12
	{947,25,20180503,99,0.12,Tactic947Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线低价大跌再创新高"},//!!!6	
	{948,25,20180503,99,0.04,Tactic948Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线高价大跌再创新高"},//!!!6	


	{950,25,20180503,99,-0.12,Tactic950Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线低价大涨回调"},//	 
	{951,25,20180503,99,-0.04,Tactic951Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线高价大涨回调"},//	 //0.12
	{952,25,20180503,99,0.12,Tactic952Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线低价大涨再创新高"},//!!!6	
	{953,25,20180503,99,0.04,Tactic953Condition,0,"Data","5_7_60",0,"[期权波动]:20_3日线高价大涨再创新高"},//!!!6	

	
	{955,25,20180503,99,-0.12,Tactic955Condition,0,"Data","5_7_60",0,"[期权波动]:对前1日低价大涨回调"},//	 
	{956,25,20180503,99,-0.04,Tactic956Condition,0,"Data","5_7_60",0,"[期权波动]:对前1日高价大涨回调"},//	 //0.12
	{957,25,20180503,99,0.12,Tactic957Condition,0,"Data","5_7_60",0,"[期权波动]:对前1日低价大涨再创新高"},//!!!6	
	{958,25,20180503,99,0.04,Tactic958Condition,0,"Data","5_7_60",0,"[期权波动]:对前1日高价大涨再创新高"},//!!!6	

	
	{960,25,20180503,99,-0.12,Tactic960Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道高端大跌低价回调"},//	 
	{961,25,20180503,99,-0.04,Tactic961Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道高端大跌高价回调"},//	 //0.12
	{962,25,20180503,99,0.12,Tactic962Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道高端大跌低价再创新高"},//!!!6	
	{963,25,20180503,99,0.04,Tactic963Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道高端大跌高价再创新高"},//!!!6	

	{965,25,20180503,99,-0.1,Tactic965Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道低端大涨低价回调"},//	 
	{966,25,20180503,99,-0.04,Tactic966Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道低端大涨高价回调"},//	 //0.12
	{967,25,20180503,99,0.1,Tactic967Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道低端大涨低价再创新高"},//!!!6	
	{968,25,20180503,99,0.04,Tactic968Condition,0,"Data","5_7_60",0,"[期权波动]:当日对布林通道低端大涨高价再创新高"},//!!!6	

//	{70,25,20180503,99,-0.1,Tactic70Condition,0,"Data","3_10_20",0,"[杀跌]:对布林线低端大跌"},//!!!

	{970,25,20180503,99,-0.1,Tactic970Condition,0,"Data","5_7_60",0,"[期权波动]:对前6日大涨低价回调"},//	 
	{971,25,20180503,99,-0.04,Tactic971Condition,0,"Data","5_7_60",0,"[期权波动]:对前6日大涨高价回调"},//	 //0.12 最佳效果50000
	{972,25,20180503,99,0.1,Tactic972Condition,0,"Data","5_7_60",0,"[期权波动]:对前6日大涨低价再创新高"},//!!!6	
	{973,25,20180503,99,0.04,Tactic973Condition,0,"Data","5_7_60",0,"[期权波动]:对前6日大涨高价再创新高"},//!!!6	
	
	
	{975,25,20180503,99,-0.1,Tactic975Condition,0,"Data","5_7_60",0,"[期权波动]:对10日线大涨低价回调"},//	 //0.12
	{976,25,20180503,99,-0.04,Tactic976Condition,0,"Data","5_7_60",0,"[期权波动]:对10日线大涨高价回调"},//!!!6	
	{977,25,20180503,99,0.1,Tactic977Condition,0,"Data","5_7_60",0,"[期权波动]:对10日线大涨低价再创新高"},//!!!6	
	{978,25,20180503,99,0.04,Tactic978Condition,0,"Data","5_7_60",0,"[期权波动]:对10日线大涨高价再创新高"},//最佳效果52000	 


	//{981,20,20180503,99,-0.06,Tactic981Condition,0,"Data","5_7_60",0,"[期权波动]:新方法"},//!!!6	

	{801,20,20181104,99,-0.06,Tactic801Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:大盘大比例跌而且今日反向涨_反向"},//!!!
	{803,20,20181121,99,-0.0,Tactic803Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:大盘大涨3日回调_反向"},//!!!
	{805,20,20181104,99,-0.08,Tactic805Condition,1,"Data","5_7_0",0,"[反趋->大涨杀跌]:大盘几日大比例跌而且今日反向涨_反向"},//!!!
	{807,20,20181121,99,-0.12,Tactic807Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:2日20_3线排名靠前"},//!!!
	{809,20,20190325,99,-0.09,Tactic809Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:单纯1日20_3线排名靠前_反向"},//!!!
	{811,20,20190521,99,-0.09,Tactic811Condition,1,"Data","10_20_0",0,"[反趋->大涨杀跌]:单纯1日20_3线排名靠前"},//!!!
	
	
//	{517,15,20180503,10,0.0,Tactic517Condition,0,"Data","13_16_0",0,"[纯跌]:大盘跌造成13日线对16日线跌_大盘"},//???
	//{619,15,20180503,10,-0.045,Tactic619Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨5日线对7日线跌_反向"},//!!!
	
	
	
	//{511,15,20180503,10,-0.04,Tactic511Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌1日法__反向"},//!!!	
	//{623,15,20180503,10,-0.04,Tactic623Condition,1,"Data","3_10_20",0,"[杀跌]:大盘跌造成8日线对11日线3日跌_大盘_反向_平移"},//!!!
	//{478,15,20180503,10,-0.015,Tactic478Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌2日法_反向_平移"},//!!!
	
	//{629,15,20180503,10,-0.04,Tactic629Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨5日线对7日线跌_反向_通用2"},//!!!
	//{619,15,20180503,10,-0.04,Tactic619Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨5日线对7日线跌_大盘_反向2"},//!!!	
	

	{99,8,20180503,2,-0.01,Tactic99Condition,0,"Pairs_Re","3_10_20",0,"[杀跌]:配对策略新方法"},
	//{991,20,20180503,99,-0.04,Tactic991Condition,1,"Pairs_Data","3_10_20",0,"[杀跌]:新方法"},
	//{992,8,20180503,2,-0.0,Tactic992Condition,1,"Pairs_Data","3_10_20",0,"[杀跌]:新方法"},


	{667,20,20180503,99,-0.03,Tactic667Condition,0,"Data","7_0_0",0,"[反趋->大跌反弹]:3日前对前8日急跌_隔3法1"},//最大值1360000 原来20天 -0.04	
	{990,20,20180503,99,-0.03,Tactic990Condition,0,"Data","5_7_0",0,"[同趋=>低涨追涨]:前几日20_3日排名靠前__平移_用到MAX_隔3法1"},//!!!	
	{991,20,20180503,99,-0.03,Tactic991Condition,0,"Data","3_10_20",0,"[杀跌]:新方法"},
	//{511,22,20190505,99,-0.02,Tactic511Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对20日线大跌数日法"},//!!!	
	{512,21,20180503,99,0.0,Tactic512Condition,0,"Data","3_10_20",0,"连续低幅度上涨预示后市看好"},//!!!	

	{331,21,20180503,99,0.0,Tactic331Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨并在20日线上方一定幅度"},//!!!	
	{332,21,20180503,99,0.0,Tactic332Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前在均线下方"},//!!!	
	{337,21,20180503,99,0.0,Tactic337Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型2"},//!!!	
	{338,21,20180503,99,0.0,Tactic338Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前3日均线处于下方"},//!!!	
	{339,21,20180503,99,0.0,Tactic339Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型1"},//!!!	
	{340,21,20180503,99,0.0,Tactic340Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型3"},//!!!	
	{341,21,20180503,99,0.0,Tactic341Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型4"},//!!!	
	{ 342,21,20180503,99,0.0,Tactic342Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨在20日线上方但3日前3日均线处于下方改进型4" },//!!!	

	{ 351,21,20180503,99,0.0,Tactic351Condition,0,"Data","3_10_20",0,"[追涨]:4日连涨在20日线上方但3日前3日均线处于下方" },//!!!	
	{333,21,20180503,99,0.0,Tactic333Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨但前4和前5日下跌"},//!!!	
	{335,21,20180503,99,0.0,Tactic335Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨当日创5日成交量最大"},//!!!	
	{336,21,20180503,99,0.0,Tactic336Condition,0,"Data","3_10_20",0,"[追涨]:3日连涨当日创5日成交量最大"},//!!!	

	{39,22,20180503,99,0.0,Tactic639Condition,0,"Data","3_10_20",0,"追涨：连续低幅度上涨"},//!!!
	
	
	{511,22,20180503,99,-0.0,Tactic511Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对5日线大跌数日法标准_MAX_3_隔3法"}, //!!!-0.06/-0.065
	{515,22,20180503,99,-0.0,Tactic515Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对5日线大跌数日法标准_MAX_3_隔3法"}, //期限可以上至50天!!!
	
	{516,21,20180503,99,-0.0,Tactic516Condition,0,"Data","3_10_20",0,"[反转]:连续6日上扬受20日线压制"},//!!!用-0.045该算法可至148,000最高的金额 
	{517,21,20180503,99,-0.0,Tactic517Condition,0,"Data","3_10_20",0,"[反转]:连续2日上扬受20日线压制"},//!!!用-0.045该算法可至148,000最高的金额 
	{518,21,20180503,99,-0.0,Tactic518Condition,0,"Data","3_10_20",0,"[反转]:连续2日上扬前期和现在都受20日线压制"},//!!!用-0.045该算法可至148,000最高的金额 
	{523,21,20180809,99,-0.0,Tactic523Condition,0,"Data","5_7_16",0,"[反转]:1日上扬受20日线压制和对10日前下跌"},
	
	{513,21,20181103,99,-0.0,Tactic513Condition,0,"Data","3_10_20",0,"[反转]:对10日线大跌数日今日上涨"}, //!!!-0.04 -0.11

	
	{524,21,20180809,99,-0.0,Tactic524Condition,0,"Data","5_7_16",0,"反转：2日反弹受10日线压制"},
	{525,21,20180809,99,-0.0,Tactic525Condition,0,"Data","5_7_16",0,"反转：连续3次对10日线大跌而且当日反弹"},
	//{999,21,20180503,99,0.0,Tactic999Condition,0,"Data","5_7_60",0,"[波动]:低价大涨续涨"},//!!!6	

	{509,21,20180503,0,-0.0,Tactic509Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌数日法减浅"}, //!!!
	{510,21,20180503,99,-0.0,Tactic510Condition,0,"Data","3_10_20",0,"[反趋->中涨杀跌]:对20日线大跌2日法"},//!!!

	//{518,15,20180503,10,0.0,Tactic518Condition,0,"Data","13_16_0",0,"[反趋->中跌反弹]:大盘跌造成13日线对16日线跌_大盘2"}, //000
	{992,7,20180503,99,-0.0,Tactic992Condition,0,"Data","3_10_20",0,"[杀跌]:新方法"},

	
	

	{49,4,20180503,0,-0.04,Tactic49Condition,0,"Data","3_10_20",0,"[杀跌]:大盘基本测试"},
	{495,4,20180503,0,-0.04,Tactic495Condition,0,"Data","3_10_20",0,"[杀跌]:大盘基本测试"},
	{50,4,20180503,0,-0.12,Tactic50Condition,0,"Data","3_10_20",0,"[杀跌]:防止停盘测试"},
	{6,4,20180503,0,-0.02,Tactic6Condition,0,"Data","3_10_20",0,"[下跌]:针对ETF通用方法"},
	
	//********40以上杀跌区*********
	
	//20日线杀跌板块

//	{168,8,20180503,10,-0.04,Tactic168Condition,1,"Data","10_0_0",0,"[杀跌]:连续6日对8日前10日均线急跌__反向_668"},//!!!
	{166,20,20180503,10,-0.04,Tactic166Condition,1,"Data","10_0_0",0,"[反趋->大涨杀跌]:连续2日对8日前10日均线急跌__反向_668"},//!!!

	{481,15,20180503,10,-0.04,Tactic481Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌1日法_反向"},//!!!
	{482,15,20180503,10,-0.035,Tactic482Condition,1,"Data","3_10_20",0,"[杀跌]:对10日线大跌1日法_反向"},//!!!482和579都适合大规模
	{483,15,20180503,10,-0.035,Tactic483Condition,1,"Data","3_10_20",0,"[杀跌]:对10日线大跌1日法_反向_平移"},//!!!

	{501,20,20190306,99,-0.1,Tactic501Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:20日大跌4日之内大涨过一次_反向"},//!!!

	{502,15,20180503,0,-0.04,Tactic501Condition,1,"Data","3_10_20",0,"[纯跌]:标准20日大跌2日_反向"},//!!!
//	{501,6,20180503,0,-0.09,Tactic501Condition,0,"Data","3_10_20",0,"[杀跌]:对5日线大跌6日法_平移"}, //!!!
//	{502,3,20180503,0,-0.09,Tactic502Condition,0,"Data","3_10_20",0,"[杀跌]:对5日线大跌6日法"}, //!!!
	{503,4,20180503,0,-0.09,Tactic503Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线大跌8日法"}, //!!!

	{505,8,20180503,10,-0.04,Tactic505Condition,1,"Data","3_10_20",0,"[杀跌]:对4日线大跌5日法__平移反向"}, //!!!

	
	

	{471,16,20180503,0,-0.015,Tactic471Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌3日法_大盘_减浅_16日_反向"},//!!!
	{472,15,20180503,10,-0.04,Tactic472Condition,1,"Data","3_10_20",0,"[杀跌]:对5日线大跌4日法_反向"},//!!!
	{473,15,20180503,10,-0.015,Tactic473Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌3日法_反向"},//!!!
	{478,15,20180503,10,-0.045,Tactic478Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌2日法_反向_平移"},//!!!
	
	{514,8,20180503,10,-0.06,Tactic514Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:对20日线大跌3日法_大盘_减浅_8日_反向"},//!!!
//	{515,8,20180503,0,-0.03,Tactic515Condition,1,"Data","3_10_20",2,"[杀跌]:对20日线大跌3日法标准__反向1"},//!!!
//	{516,8,20180503,0,-0.03,Tactic516Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌3日法加强版__反向2"},//!!!
	
	
//	{526,8,20180503,0,-0.03,Tactic526Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌4日法标准__反向1"},//!!!


	

	{537,8,20180503,0,-0.03,Tactic537Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌4日法带拉直平移__反向2"},//!!!


//	{531,4,20180503,0,-0.09,Tactic531Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线大跌7日法"},
//	{532,4,20180503,0,-0.09,Tactic532Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线大跌7日法"},
//	{533,4,20180503,0,-0.09,Tactic533Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线大跌5日大盘调整法"},
	{534,4,20180503,0,-0.09,Tactic534Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌5日大盘调整法"},
//	{536,4,20180503,0,-0.09,Tactic536Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌3日大盘调整法"},
//	{538,8,20180503,0,-0.03,Tactic538Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线大跌3日法_大盘"},

	{530,4,20180503,0,-0.09,Tactic530Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌3日法"},//Tactic530530Conditio_old可以衍生做大规模作业
	{51,20,20180503,99,-0.04,Tactic51Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对20日线大跌数日法标准_用到MAX_隔3法"}, //!!!
	{521,15,20180915,99,-0.075,Tactic521Condition,0,"Data","3_10_20",0,"[期权反趋->大跌反弹]:对20日线大跌数日法标准_隔3法"},//!!!

	
	
	
	
	{527,20,20180603,99,-0.04,Tactic527Condition,0,"Data","3_10_20",0,"[反趋->大涨杀跌]:对5日线大跌数日法_隔3法"}, //!!!

	
	{536,20,20180705,99,-0.04,Tactic536Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对4日线大跌数日法标准_用MIN_隔3法"}, //!!!
	
	
	{526,20,20180603,10,-0.07,Tactic526Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对前12日大跌数日法标准_用到MIN_隔3法"}, //-0.04/-0.07

	{533,20,20180704,99,-0.05,Tactic533Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对4日线大跌数日法标准_用MIN_隔3法"}, //!!!//-0.04/-0.05 
	{640,15,20180713,99,-0.07,Tactic640Condition,0,"Data","5_7_16",0,"[反趋->大跌反弹]:连续4日2日线对前9日跌"},//-0.065/-0.07
	

	{528,20,20180503,99,-0.12,Tactic528Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对10日线大跌数日法标准_用到MAX_隔3法"},//!!! -0.06/-0.12
	{529,20,20180503,99,-0.07,Tactic529Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对10日线大跌数日法标准_用到MIN_隔3法"},//!!! 平移模板
	{531,15,20180822,99,-0.06,Tactic531Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:前几日20_3日排名靠前__隔3法_MAX1"},//!!! 平移模板
	{532,15,20180822,99,-0.06,Tactic532Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:前几日20_3日排名靠前__隔3法_MAX2"},//!!! 平移模板

	
	

	

	{504,20,20180503,99,-0.04,Tactic504Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对10日线大跌数日法标准_用到MAX3_隔3法"}, //!!!	

//	{511,20,20190505,99,-0.04,Tactic511Condition,0,"Data","3_10_20",0,"[期权反趋->大跌反弹]:对20日线大跌数日法"},//!!!	
	
	

	//{533,15,20180503,0,-0.05,Tactic533Condition,0,"Data","3_10_20",0,"[纯跌]:对20日线连跌4日"},//!!!
//	{532,15,20180503,0,-0.05,Tactic532Condition,0,"Data","3_10_20",0,"[纯跌]:对20日线连跌5日"},//!!!
//	{531,15,20180503,0,-0.04,Tactic531Condition,0,"Data","3_10_20",0,"[纯跌]:对20日线连跌8日"},//!!!
	{535,15,20180503,10,-0.08,Tactic535Condition,0,"Data","20_0_0",0,"[反趋->大跌反弹]:对20日线连跌15日"},//!!! -0.04/-0.08
//	{536,15,20180503,0,-0.05,Tactic536Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌5日法_偏移"},//!!!
	



	{506,15,20180503,10,-0.03,Tactic506Condition,0,"Data","3_10_30",0,"[杀跌]:对30日线大跌3日法"}, //???//对vibrate敏感
	{507,15,20180503,10,-0.04,Tactic507Condition,0,"Data","3_10_20",0,"[反趋->中涨杀跌]:对20日线大跌2数日法"}, //!!!
	{508,15,20180503,10,-0.04,Tactic508Condition,1,"Data","3_10_20",0,"[杀跌]:对10日线大跌数日法__反向"},//!!!
//	{543,8,20180503,0,-0.04,Tactic543Condition,1,"Data","3_10_20",0,"[杀跌]:20日线跌_反向"},
	
	


	
//	{511,4,20180503,0,-0.09,Tactic511Condition,0,"Data","3_10_20",2,"[杀跌]:对20日线大跌数日法标准__大盘调整1"},  //???
//	{519,4,20180503,0,-0.09,Tactic519Condition,0,"Data","3_10_20",2,"[杀跌]:对20日线大跌数日法标准__大盘调整2"}, //???
	{520,6,20180503,10,-0.075,Tactic520Condition,1,"Data","3_10_20",2,"[杀跌]:对20日线大跌数日法标准__大盘调整_反向"},//???

//	{521,8,20180503,0,-0.03,Tactic521Condition,1,"Data","3_10_20",0,"[杀跌]:对2日线大跌3日法__反向"},//000
//	{522,8,20180503,0,-0.03,Tactic522Condition,1,"Data","3_10_20",0,"[杀跌]:对3日线大跌3日法__反向"}, //???

//	{524,8,20180503,0,-0.03,Tactic524Condition,1,"Data","3_10_20",0,"[杀跌]:对3日线大跌5日法__反向"}, //!!!
//	{96,4,20180503,0,-0.09,Tactic96Condition,"[杀跌]:对20日线大跌数日法更浅"}, 

	{53,5,20180503,0,-0.09,Tactic53Condition,0,"Data","3_10_20",0,"[期权杀跌]:前段时间有几天对前6天大跌现在还跌_隔3法"},	//!!!
//	{535,8,20180503,0,-0.03,Tactic535Condition,1,"Data","3_10_20",0,"[杀跌]:前段时间有几天对前6天大跌现在还跌__反向"}, //000	
	
//	{54,4,20180503,0,-0.09,Tactic54Condition,0,"Data","3_10_20",0,"[杀跌]:前6天对前5天大跌"},	//!!!

	{541,12,20180902,99,-0.075,Tactic541Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:单纯对前8日大跌"},//!!!	
	//{541,6,20180503,0,-0.04,Tactic541Condition,1,"Data","3_10_20",0,"[纯跌]:单纯对前12日大跌_大盘__反向"},
	//{542,8,20180503,0,-0.04,Tactic542Condition,0,"Data","3_10_20",0,"[杀跌]:前3天对前10日大跌_大盘"},
	{542,20,20180902,99,-0.1,Tactic542Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:单纯对前8日大跌_反向"},//!!!
	{545,20,20180902,99,-0.08,Tactic545Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:单纯对前1日大跌_反向"},//!!!
	{547,20,20180503,99,-0.0,Tactic547Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:30日线单纯对前1日大跌_反向"},

	{543,22,20180902,99,-0.15,Tactic543Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:单纯对20_3日线大跌_反向"},
	

//	{52,4,20180503,0,-0.06,Tactic52Condition,"[杀跌]:放缓的对20日线大跌数日法"},
//	{53,4,20180503,0,-0.06,Tactic53Condition,"[杀跌]:新近2天对20线的价值绝对损失大"},
	//{54,4,20180503,0,-0.09,Tactic54Condition,0,"Data","3_10_20",0,"[杀跌]:近两天大跌于20日线且成交金额大"},
//	{545,8,20180503,0,-0.06,Tactic545Condition,1,"Data","3_10_20",0,"[杀跌]:近两天大跌于20日线且成交金额大"},

//	{55,4,20180503,0,-0.09,Tactic55Condition,0,"Data","3_10_20",0,"[杀跌]:对20日单纯大跌"},
//	{555,4,20180503,0,-0.09,Tactic555Condition,1,"Data","3_10_20",0,"[杀跌]:对20日单纯大跌__反向"},
	//{95,4,20180503,1,-0.09,Tactic95Condition,"[杀跌]:对20日单纯大跌"},

	{632,8,20180503,99,-0.04,Tactic632Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:前4-7日20_3日线排名靠前"},	//

	{633,15,20180503,10,-0.04,Tactic633Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:前4-6日20_3日线排名靠前_用到MIN"},	//
	//{26,15,20180503,10,-0.04,Tactic26Condition,0,"Data","3_10_20",0,"[同趋=>低涨追涨]:昨日20_3日排名靠前__大盘"},//!!!
	//{517,15,20180503,10,0.0,Tactic517Condition,0,"Data","13_16_0",0,"[反趋->中跌反弹]:大盘跌造成13日线对16日线跌_大盘1"},//???


	{634,15,20180503,99,-0.04,Tactic634Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:前4-7日20日线排名靠前_用到MIN"}, //-0.043/43
	
	{637,20,20180408,99,-0.04,Tactic637Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:10日内连续20_3线排名靠前_反向"}, //-0.043/43


	{636,15,20180503,10,-0.06,Tactic636Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:连续7日对6日前大跌"}, //-0.043/43

	
	{620,15,20180503,10,-0.075,Tactic620Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:大盘涨5日线对7日线跌_大盘_反向3"},//!!!

	//{619,15,20180503,10,-0.045,Tactic619Condition,1,"Data","5_7_0",0,"[纯跌]:大盘涨5日线对7日线跌_反向"},//!!!
	//{999,15,20180503,99,-0.04,Tactic999Condition,1,"Data","5_7_16",0,"[纯跌方法]:新方法"},//!!!

	{626,15,20180503,99,-0.09,Tactic626Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:对20日线大跌平移法日期优选备份__反向"},//!!!
	{619,15,20180503,10,-0.045,Tactic619Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:大盘涨5日线对7日过涨1_反向"},//!!!
	{629,15,20180503,99,-0.06,Tactic629Condition,1,"Data","5_7_20",0,"[反趋->中涨杀跌]:20日线缓涨5日线对7日过涨_反向_通用"},//!!!
	{630,22,20180503,10,-0.04,Tactic630Condition,0,"Data","5_7_20",0,"[反趋->中涨杀跌]:5日线对7日过涨_反向_平移_用到MAX1"},//!!!
	{631,20,20180503,99,-0.1,Tactic631Condition,1,"Data","5_7_20",0,"[反趋->大涨杀跌]:5日线对7日过涨_反向_平移_用到MAX2"},	//



	{641,20,20180911,99,-0.065,Tactic641Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:连续4日1日线对前9日跌"},//!!!

	{699,8,20180503,10,-0.075,Tactic699Condition,1,"Data","5_7_0",0,"[反趋->大涨杀跌]:大盘涨5日线对7日线跌2_反向_通用"},//!!!
	{698,15,20180522,10,-0.06,Tactic698Condition,0,"Data","5_7_0",0,"[反趋->中跌反弹]:5日线对7日线跌许多天"},

	{678,4,20180503,99,-0.06,Tactic678Condition,1,"Data","5_7_0",0,"[反趋->大涨杀跌]:连续2日20_3线排名靠前_反向"},//!!!

	{679,4,20180503,99,-0.06,Tactic679Condition,1,"Data","5_7_0",0,"[大涨杀跌]:大盘涨5日线对7日线跌3_反向"},//!!!

	{689,4,20180503,99,-0.09,Tactic689Condition,1,"Data","5_7_0",0,"[反趋急->大涨杀跌]:大盘涨5日线对7日线跌4_反向"},//!!!
	
	{681,4,20180503,99,-0.09,Tactic681Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:6日落差平均线排名靠前_反向"}, //!!!

	
	


	{628,15,20180503,10,-0.04,Tactic628Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨4日线对5日线跌_反向_通用"},//!!!
	{627,15,20180503,10,-0.04,Tactic627Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨3日线对4日线跌_反向_通用"},//!!!
	{613,15,20180503,10,-0.04,Tactic613Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨5日线对7日线跌_标准大盘影响而且当日影响模板_反向"},//!!!
	{614,15,20180503,10,-0.04,Tactic614Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨4日线对6日线跌_大盘_反向"},//!!!

	//{611,15,20180503,10,-0.04,Tactic611Condition,1,"Data","3_10_20",0,"[杀跌]:大盘跌造成8日线对13日线1日跌_大盘_反向"},//!!!
	
	
	{617,15,20180503,10,-0.04,Tactic617Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:大盘跌造成8日线对11日线3日跌_大盘_反向"},//!!!
	

	{622,8,20180503,10,-0.045,Tactic622Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨6日线对8日线跌_反向"},//!!!
	//{625,15,20180503,10,-0.04,Tactic625Condition,1,"Data","3_10_20",0,"[杀跌]:12日线对13日线3日跌_反向_平移"},//!!!
//	{608,15,20180503,10,-0.04,Tactic608Condition,1,"Data","3_10_20",0,"[杀跌]:10日线对12日线6日跌_大盘_反向"},//!!!
	{609,15,20180503,99,-0.08,Tactic609Condition,1,"Data","5_7_0",0,"[杀跌]:5日线对7日线6日跌_大盘_反向2"},//!!!
	{618,15,20180503,10,-0.04,Tactic618Condition,0,"Data","3_10_20",0,"[杀跌]:大盘跌造成11日线对15日线4日跌_大盘_反向"},//!!!
	{616,15,20180503,10,-0.04,Tactic616Condition,1,"Data","11_16_0",0,"[杀跌]:大盘跌造成11日线对15日线4日跌_反向_改进"},//!!!
	
	{623,15,20180503,10,-0.04,Tactic623Condition,1,"Data","3_10_20",0,"[杀跌]:大盘跌造成11日线对15日线5日跌_反向_平移"},//!!!
	
	{603,20,20180503,99,-0.08,Tactic603Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:4日1日跌幅排名靠前"},//!!!
	{604,6,20180503,99,-0.08,Tactic604Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3阶段20_3跌幅排名靠前"},

	{608,15,20180503,10,-0.05,Tactic608Condition,0,"Data","3_10_20",0,"[杀跌]:大盘跌造成13日线对17日线跌"},//!!!
	{607,15,20180503,10,-0.05,Tactic607Condition,0,"Data","3_10_20",0,"[反趋->中跌反弹]:大盘跌造成16日线对18日线跌_大盘"},
	{610,8,20181203,10,-0.06,Tactic610Condition,1,"Data","3_10_20",0,"[杀跌]:12日线对18日线跌"},//!!!
	//{619,15,20180503,10,-0.045,Tactic619Condition,1,"Data","3_10_20",0,"[纯跌]:大盘涨5日线对7日线跌_反向"},//!!!
//	{611,15,20180503,10,-0.05,Tactic611Condition,0,"Data","3_10_20",0,"[杀跌]:大盘跌造成14日线对16日线跌9日"},//!!!
//	{612,15,20180503,10,-0.05,Tactic612Condition,0,"Data","3_10_20",0,"[杀跌]:大盘跌造成日线对15日线跌15日"},//!!!
	//{999,15,20180503,10,-0.05,Tactic999Condition,0,"Data","3_10_20",0,"[纯跌]:新方法"},//!!!

	{611,20,20180503,99,-0.06,Tactic611Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:大盘涨5日线对7日过涨1_反向"},//!!!
	{612,20,20180503,99,-0.1,Tactic612Condition,1,"Data","5_7_0",0,"[反趋->中涨杀跌]:大盘涨5日线对7日过涨2_反向"},//!!!


	
//	{517,15,20180503,10,-0.04,Tactic517Condition,0,"Data","13_16_0",0,"[反趋->中跌反弹]:大盘跌造成13日线对16日线跌_大盘1"},//???
	//{557,15,20180503,10,-0.06,Tactic557Condition,0,"Data","3_10_20",0,"[中跌反弹]:大盘大涨今日大涨而没有突破10日线_大盘_平移"},
	
	//{51,20,20180503,99,-0.04,Tactic51Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌数日法标准"}, //!!!	

	
	{270,15,20180503,10,-0.04,Tactic270Condition,0,"Data","3_10_20",0,"[大跌反弹]:20_3日线排名连续大跌加今日大跌"}, //前日法
	



	
	
	
	{519,15,20180503,10,-0.01,Tactic519Condition,1,"Data","3_10_20",0,"[纯跌]:大盘跌造成10日线对15日线4日大跌_大盘_反向"},//!!!

	
	{522,15,20180503,10,-0.075,Tactic522Condition,0,"Data","3_10_20",0,"[反趋->中跌反弹]:大盘跌造成3日14日线对16日线跌_大盘"},
//	{523,15,20180503,10,-0.05,Tactic523Condition,0,"Data","3_10_20",0,"[杀跌]:大盘跌造成8日线对9日线跌_大盘"},
	{538,15,20180503,10,-0.04,Tactic538Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:大盘跌造成8日线对10日线跌_大盘"},
	

	
	{539,15,20180503,10,-0.03,Tactic539Condition,0,"Data","3_10_20",0,"[杀跌]:大盘跌造成8日线对13日线跌_大盘"},
//	{540,15,20180503,0,-0.04,Tactic540Condition,0,"Data","3_10_20",0,"[杀跌]:大盘大涨而20日线跌_大盘_平移"},
	{546,2,20180503,0,-0.03,Tactic546Condition,0,"Data","3_10_20",0,"[杀跌]:大盘大涨而20日线跌_大盘1"},
	{544,15,20180503,10,-0.04,Tactic544Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:5日20日线跌__平移"},

//	{548,15,20180503,0,-0.04,Tactic548Condition,0,"Data","20_0_0",0,"[杀跌]:大盘大涨而20日线跌_大盘2"},
//	{538,15,20180503,10,-0.04,Tactic538Condition,0,"Data","3_10_20",0,"[杀跌]:5日线连续跌"},
//	{2,15,20180503,10,-0.04,Tactic2Condition,0,"Data","3_10_20",0,"[调整]:新方法"},
//	{549,15,20180503,10,-0.04,Tactic549Condition,0,"Data","20_0_0",0,"[杀跌]:大盘大涨而20日线跌_大盘3"},
	{550,15,20180503,10,-0.06,Tactic550Condition,0,"Data","3_10_20",0,"[中跌反弹]:大盘大涨而对前5日连跌2日"},
	{551,15,20180503,10,-0.06,Tactic551Condition,0,"Data","3_10_20",0,"[纯涨]:大盘大涨而没有突破10日线_大盘_平移1"},
	{552,15,20180503,10,-0.04,Tactic552Condition,0,"Data","3_10_20",0,"[纯涨]:大盘大涨而没有突破10日线_大盘_平移2"},
	{553,15,20180503,10,-0.06,Tactic553Condition,0,"Data","3_10_20",0,"[纯涨]:大盘大涨而没有突破20日线_大盘_平移"},
	{554,15,20180503,10,-0.06,Tactic554Condition,0,"Data","3_10_20",0,"[纯涨]:大盘大涨而没有突破10日线_大盘_平移3"},
	{556,15,20180503,10,-0.06,Tactic556Condition,0,"Data","3_10_20",0,"[纯涨]:大盘大涨而没有突破10日线今日大跌_大盘_平移"},
	{557,15,20180503,10,-0.06,Tactic557Condition,0,"Data","3_10_20",0,"[反趋->中跌反弹]:大盘大涨今日大涨而没有突破10日线_大盘_平移"},
	{558,15,20180503,10,-0.06,Tactic558Condition,0,"Data","3_10_20",0,"[纯涨]:大盘大涨而没有突破10日线今日大涨_大盘"},
	{559,20,20180503,9,0.0,Tactic559Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:两次对前30日大涨_反向"},

	{ 561,21,20180809,99,-0.0,Tactic561Condition,0,"Data","5_7_16",0,"反转：连续3次上涨而且低于20日线" },
	{562,15,20180503,99,-0.15,Tactic562Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:2日6日线对10日线深跌加大_反向"},//!!!
	{564,8,20180503,9,-0.03,Tactic564Condition,1,"Data","3_10_20",0,"[纯跌]:长期没有突破10日线今日大涨_反向"},
	
	{563,8,20180503,99,-0.09,Tactic563Condition,1,"Data","0_0_20",0,"[反趋->大涨杀跌]:2日每日深跌_反向"},//!!!


	{565,20,20190513,99,-0.08,Tactic565Condition,1,"Data","3_10_20",0,"[纯跌]:对60日线大涨_反向"},//!!!
	{566,20,20190513,99,-0.08,Tactic566Condition,1,"Data","3_10_20",0,"[纯跌]:对前30日大涨_反向"},//!!!
	{569,20,20180503,99,-0.08,Tactic569Condition,1,"Data","10_20_0",0,"[纯跌]:20_3日大涨前5日有大跌过"},//!!!
//	{561,4,20180503,9,-0.05,Tactic561Condition,1,"Data","3_10_20",0,"[纯跌]:本日1日下跌没有突破20日线_大盘_反向"},//!!!
	
	//{995,4,20180503,9,-0.05,Tactic995Condition,1,"Data","3_10_20",0,"[杀跌]:反向新方法"},
	{570,15,20180503,10,-0.04,Tactic570Condition,0,"Data","3_10_20",0,"[纯跌]:本日1日下跌没有突破前10日_反向"},//!!!
	{571,20,20180503,99,-0.09,Tactic571Condition,1,"Data","3_10_20",0,"[纯跌]:本日对5日前大涨_反向"},//!!!

	{572,4,20180503,9,-0.05,Tactic572Condition,1,"Data","3_10_20",0,"[纯跌]:本日10日线下跌没有突破20日_改进反向"},//
	{573,4,20180503,9,-0.05,Tactic573Condition,1,"Data","3_10_20",0,"[纯跌]:本日1日下跌没有突破前10日_加强_反向"},//

	{574,4,20180503,10,-0.05,Tactic574Condition,1,"Data","3_10_20",0,"[纯跌]:本日1日下跌没有突破前5日_大盘控制_反向1"},//!!!
	{575,4,20180503,9,-0.05,Tactic575Condition,1,"Data","3_10_20",0,"[纯跌]:本日1日下跌没有突破前5日_大盘控制_反向2"},//!!!
	{576,4,20180503,0,-0.06,Tactic576Condition,0,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘控制"},//!!!
	{577,4,20180503,0,-0.06,Tactic577Condition,0,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘控制_平移"},//!!!
	{578,8,20180503,0,-0.03,Tactic578Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:3日20下跌_大盘在20线上_反向"},//!!!
	{479,8,20180503,0,-0.03,Tactic479Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:3日20下跌_大盘在20线上_减弱_反向"},//原来579替代，大规模储备
	{579,8,20180503,0,-0.03,Tactic579Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_反向"},//!!!

	{580,8,20180503,0,-0.015,Tactic580Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_平移法_反向"},//!!!
	{582,8,20180503,0,-0.03,Tactic582Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_反向"},//!!!
	{583,15,20180503,10,-0.045,Tactic583Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_平移法1_反向"},//!!!
	{584,8,20180503,0,-0.03,Tactic584Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_平移法2_反向"},//!!!模板
	{585,8,20180503,0,-0.015,Tactic585Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_平移法3_反向"},//!!!
	{586,8,20180503,0,-0.015,Tactic586Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_平移法4_反向"},//!!!
	{587,8,20180503,0,-0.015,Tactic587Condition,1,"Data","3_10_20",0,"[纯跌]:3日20下跌_大盘在20线上_减弱_平移法5_反向"},//!!!
	


	
	{567,8,20180503,99,-0.1,Tactic567Condition,1,"Data","3_10_20",0,"[反趋->中涨杀跌]:对前8日大跌_反向"},//!!!

	{568,4,20180503,9,-0.06,Tactic568Condition,1,"Data","3_10_20",0,"[纯跌]:对5日线大跌没有突破20日线_反向"},//!!!
//	{569,4,20180503,9,-0.09,Tactic569Condition,1,"Data","3_10_20",0,"[纯跌]:对10日线大跌没有突破20日线_反向"},//!!!
	
//	{57,4,20180503,0,-0.09,Tactic57Condition,0,"Data","3_10_20",0,"[杀跌]:对22日线大跌数日法"},
	//{575,8,20180503,0,-0.06,Tactic575Condition,1,"Data","3_10_20",0,"[杀跌]:对22日线大跌数日法_反向"},
//	{42,4,20180503,0,-0.09,Tactic42Condition,"[杀跌]:对20日线大跌数日法变浅"},


	{58,4,20180503,0,-0.09,Tactic58Condition,0,"Data","3_10_20",0,"[杀跌]:连续4天不断下跌但成交金额不断增大"}, //!!!
	{581,4,20180503,0,-0.09,Tactic581Condition,0,"Data","3_10_20",2,"[杀跌]:连续4天不断下跌但成交金额不断增大(减浅)"}, //!!!
//	{585,4,20180503,1,-0.09,Tactic585Condition,"[杀跌]:连续4天不断下跌但成交金额不断增大"}, //-0.04

	{59,4,20180503,0,-0.04,Tactic59Condition,0,"Data","3_10_20",0,"[杀跌]:连续两天对20日线下跌并成交量加大"}, //!!!
	{591,8,20180503,0,-0.04,Tactic591Condition,0,"Data","3_10_20",0,"[杀跌]:连续两天下跌并成交量加大"}, //!!!
	{593,8,20180503,0,-0.04,Tactic593Condition,0,"Data","3_10_20",0,"[杀跌]:连续两天下跌并成交量加大_大盘"}, //!!!
	{592,8,20180503,0,-0.04,Tactic592Condition,0,"Data","3_10_20",0,"[杀跌]:连续两天下跌并成交量加大_变浅"}, //!!!
	{594,4,20180503,0,-0.06,Tactic594Condition,0,"Data","3_10_20",0,"[杀跌]:1天对20日线下跌并成交量加大"},

	{595,20,20180828,99,-0.05,Tactic595Condition,1,"Data","3_10_20",0,"[杀跌]:连续3天处于60日最高值__反向"},//!!!	
	{596,20,20180828,99,-0.08,Tactic596Condition,1,"Data","3_10_20",0,"[杀跌]:连续2天处于60日最高值__反向"},//!!!	
	{597,20,20190314,99,-0.11,Tactic597Condition,1,"Data","3_10_20",0,"[杀跌]:连续2天处于10日最高值__反向"},//!!!	
	{598,20,20181015,99,-0.04,Tactic598Condition,0,"Data","3_10_20",0,"[杀跌]:今日10日线和60日线都大跌"},//!!!	
	
	//{59,4,20180503,0,-0.04,Tactic59Condition,0,"Data","3_10_20",0,"[调整]:连续两天对20日线下跌并成交量加大"}, //!!!
	

	//20日线杀跌平移板块
	{60,4,20180503,0,-0.09,Tactic60Condition,0,"Data","3_10_20",2,"[杀跌]:对20日线大跌平移法"},//!!!
	{601,4,20180503,0,-0.09,Tactic601Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移法__大盘调整"},//!!!
	{605,8,20180503,0,-0.03,Tactic605Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移法__反向"},//!!!
	{606,8,20180503,0,-0.03,Tactic606Condition,1,"Data","3_10_20",2,"[杀跌]:对20日线大跌平移法__大盘调整__反向"},//!!!
//	{44,4,20180503,0,-0.09,Tactic44Condition,"[杀跌]:对20日线大跌数日法加上数日本身大跌加深"},	
	
	{61,4,20180503,0,-0.09,Tactic61Condition,0,"Data","3_10_20",2,"[杀跌]:对20日线大跌平移而且深跌"},//!!!
//	{610,4,20180503,0,-0.09,Tactic610Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线大跌平移而且深跌"},
	{615,8,20180503,0,-0.06,Tactic615Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移而且深跌__反向"},//???

	{62,20,20180503,99,-0.1,Tactic62Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:昨日20_3日线排名靠前"},//!!!
	{621,15,20180503,99,-0.06,Tactic621Condition,0,"Data","3_10_20",0,"[大跌反弹]:昨日20_3日线排名靠前_更浅"},//!!!
	{624,12,20180503,10,-0.11,Tactic624Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:2日20_3日线排名靠前"},//!!!
	{625,12,20180503,10,-0.10,Tactic625Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日20_3日线排名靠前"},//!!!

	



	{64,4,20180503,0,-0.09,Tactic64Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线单纯大跌"},//!!!


	{642,20,20190301,99,-0.08,Tactic642Condition,0,"Data","3_10_20",0,"[杀跌]:连续4日单日排名急跌"},//!!!
	{643,20,20190301,99,-0.04,Tactic643Condition,1,"Data","3_10_20",0,"[杀跌]:连续4日20_3排名急涨放量__反向"},//!!!
	
	

	{646,15,20180503,10,-0.03,Tactic646Condition,1,"Data","3_10_20",0,"[杀跌]:连续3日对前1日急跌__反向"},//!!!
	{65,4,20180503,0,-0.09,Tactic65Condition,0,"Data","3_10_20",0,"[杀跌]:连续3日摊开对前6日急跌__反向"},	//!!!
	{655,15,20180629,99,-0.1,Tactic655Condition,1,"Data","3_10_20",0,"[杀跌]:连续4日对前1日急跌__反向"},	


	{656,20,20180821,99,-0.06,Tactic656Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:连续4日摊开对前1日急跌__反向"},	
	{649,8,20180503,0,-0.03,Tactic649Condition,1,"Data","3_10_20",0,"[杀跌]:连续4日摊开对前2日急跌__反向"},	//!经典
	{657,20,20180503,99,-0.06,Tactic657Condition,1,"Data","3_10_20",0,"[杀跌]:连续4日摊开对前3日急跌__反向"},	//!经典 //对vibrate敏感
	
	{645,15,20190325,99,-0.05,Tactic645Condition,1,"Data","3_10_20",0,"[杀跌]:连续4日摊开对前5日急跌__反向"},//可以达到100000元
	{635,23,20180503,10,-0.04,Tactic635Condition,1,"Data","3_10_20",0,"[杀跌]:连续5日对前6日急跌__排名_反向"},//!!!
	
	{647,8,20180503,0,-0.03,Tactic647Condition,1,"Data","3_10_20",0,"[杀跌]:连续2日摊开对前3日急跌__反向_加强版1"},	//!经典 //对vibrate敏感
	{648,8,20180503,0,-0.03,Tactic648Condition,1,"Data","3_10_20",0,"[杀跌]:连续6日摊开对前3日急跌__反向"},	

	{658,20,20180721,99,-0.06,Tactic658Condition,0,"Data","5_7_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_Min1_隔3法"},	
	{659,20,20180722,99,-0.04,Tactic659Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_Min2_隔3法"},
	{660,20,20180722,99,-0.04,Tactic660Condition,0,"Data","3_10_20",0,"[反趋->中跌反弹]:3日前day6排名靠前_Min3_隔3法"},
	{661,20,20180722,99,-0.04,Tactic661Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前day6排名靠前_Min4_隔3法"},
	{662,20,20180722,99,-0.04,Tactic662Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_Min5_隔3法"},
	{663,20,20181106,99,-0.04,Tactic663Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_大盘比例法_隔3法"},
	
	{664,20,20180722,99,-0.039,Tactic664Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_拉直!_Min7_隔3法"},
	{764,20,20180722,99,0.07,Tactic764Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_隔3法_664法右侧"},
	
	{668,20,20190402,99,-0.039,Tactic668Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3下跌_拉直!_Min8_隔3法"}, //99
	//{995,20,20180503,99,-0.039,Tactic995Condition,0,"Data","10_20_0",0,"[纯跌方法]:反向新方法"},//!!!



	{654,20,20190115,99,-0.09,Tactic654Condition,1,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_隔3法__反向"},
	{653,20,20190115,10,-0.09,Tactic653Condition,1,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_隔3法__反向2"},

	{652,20,20190119,99,-0.11,Tactic652Condition,1,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前20_3排名靠前_隔3法__反向3"},
	{651,8,20180503,0,-0.0,Tactic651Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:连续6日摊开对前3日急跌__反向"},
	{650,8,20180503,0,-0.03,Tactic650Condition,1,"Data","3_10_20",0,"[杀跌]:连续6日摊开对前3日急跌变浅__反向"},


	
	{666,20,20181208,99,-0.1,Tactic666Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:3日前对前8日急跌_隔3法"},
	
	


	{669,8,20180503,99,-0.1,Tactic669Condition,1,"Data","8_0_0",0,"[反趋->中涨杀跌]:连续3日对前8日均线急跌__反向"},//00
	
	
//	{662,4,20180503,0,-0.09,Tactic662Condition,0,"Data","0_0_20",0,"[杀跌]:连续5日摊开对前5日跌"}, //!!!
//	{663,8,20180503,0,-0.03,Tactic663Condition,1,"Data","3_10_20",0,"[杀跌]:连续5日摊开对前5日跌__反向"},//!!!
	//{995,8,20180503,0,-0.03,Tactic995Condition,1,"Data","3_10_20",0,"[杀跌]:反向新方法"},

//	{46,4,20180503,0,-0.09,Tactic46Condition,"[杀跌]:对20日线大跌数日法变浅"},
//	{47,4,20180503,0,-0.09,Tactic47Condition,"[杀跌]:对前3日总价值急跌并当日急跌"},//稳定
	//{48,4,20180503,0,-0.09,Tactic48Condition,"[杀跌]:对前几日总和急跌并当日急跌"},//稳定
	
//	{70,4,20180503,0,-0.09,Tactic70Condition,"[杀跌]:前几天对20线大跌后一直对20日更跌"},
	//{71,4,20180503,0,-0.09,Tactic71Condition,"[杀跌]:前几天对20线大跌后一直对20日更跌加深"},


//	{30,4,20180503,0,-0.09,Tactic30Condition,"[杀跌]:当日对20日线深度急跌"},
//	{26,4,20180503,0,-0.09,Tactic26Condition,"[杀跌]:对20日线前期跌并且当日再跌(平移下探法)"},
	
	{68,4,20180503,0,-0.09,Tactic68Condition,0,"Data","3_10_20",0,"[杀跌]:之前方法32当日再跌(平移下探法)"},
	{685,8,20180503,0,-0.03,Tactic685Condition,1,"Data","3_10_20",0,"[杀跌]:之前方法32当日再跌(平移下探法)__反向"},
	
	{69,4,20180503,0,-0.09,Tactic69Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移而且浅跌"},
	{691,4,20180503,0,-0.09,Tactic691Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移而且浅跌_更浅"},
	{692,4,20180503,0,-0.09,Tactic692Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移而且浅跌_更浅_大盘调整"},
	//{692,4,20180503,0,-0.09,Tactic692Condition,0,"[杀跌]:对20日线大跌平移而且浅跌_更浅_改进版"},
	{695,8,20180503,0,-0.09,Tactic695Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移而且浅跌__反向"},//double 1 1 ???
	{696,8,20180503,0,-0.06,Tactic696Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:对20日线大跌平移而且浅跌加深__反向"},//double 1 1 //!!!
	{697,8,20180503,0,-0.03,Tactic697Condition,1,"Data","3_10_20",0,"[杀跌]:对20日线大跌平移而且浅跌_更浅_大盘调整__反向"},
	

	{67,6,20180503,0,-0.03,Tactic67Condition,0,"Data","3_10_20",0,"[反趋->大跌反弹]:对20日线大跌幅度排名靠前平移而且浅跌"},
	{675,20,20190721,99,-0.09,Tactic675Condition,1,"Data","3_10_20",0,"[反趋->大涨杀跌]:一段时间20_3日线大涨_排名__反向"},
	{676,20,20190721,99,-0.04,Tactic676Condition,0,"Data","10_20_0",0,"[反趋->大跌反弹]:一段时间20_3日排名靠前_拉直!_Min7_隔3法"},//!!!

	{70,25,20180503,99,-0.1,Tactic70Condition,0,"Data","3_10_20",0,"[杀跌]:对布林线低端大跌"},//!!!
	{705,15,20180503,0,-0.03,Tactic705Condition,0,"Data","3_10_20",0,"[杀跌]:对布林线低端大跌__反向"},  //???
	
	{71,4,20180503,0,-0.09,Tactic71Condition,0,"Data","3_10_20",0,"[杀跌]:EMA的5日线对35日线超跌"},
	{715,8,20180503,0,-0.06,Tactic715Condition,1,"Data","3_10_20",0,"杀跌]:EMA的5日线对35日线超跌__反向"},

//	{72,4,20180503,0,-0.09,Tactic72Condition,0,"Data","3_10_20",0,"[杀跌]:9日KDJ中的K值偏小"},
//	//{725,8,20180503,0,-0.06,Tactic725Condition,1,"Data","3_10_20",0,"杀跌]:9日KDJ中的K值偏小__反向"},

	{73,4,20180503,0,-0.09,Tactic73Condition,0,"Data","3_10_20",0,"[杀跌]:MACD中DIV值偏低加深"},
	{731,4,20180503,0,-0.09,Tactic731Condition,0,"Data","3_10_20",0,"[杀跌]:MACD中DIV值偏低1"},
	{732,4,20180503,0,-0.09,Tactic732Condition,0,"Data","3_10_20",0,"[杀跌]:MACD中DIV值偏低2"},
	{735,4,20180503,0,-0.09,Tactic735Condition,1,"Data","3_10_20",0,"[杀跌]:MACD中DIV值偏低__反向"},



	//{74,4,20180503,0,-0.09,Tactic74Condition,0,"Data","3_10_20",0,"[杀跌]:W_M中WM值偏低"},//未反
	
//	{75,4,20180503,0,-0.09,Tactic75Condition,0,"Data","3_10_20",0,"[调整]:今日大盘涨背景掩护下的任何股的大跌"}, //!!!
//	{751,4,20180503,0,-0.09,Tactic751Condition,0,"Data","3_10_20",0,"[调整]:昨日大盘涨背景掩护下的任何股的大跌"}, //!!!

	{79,15,20180503,0,0.0, Tactic79Condition,0,"Data","3_10_20",0,"[纯跌]:前2日对20日线深跌而且日线连跌4日"},//!!!
	{791,15,20180503,0,-0.05, Tactic791Condition,0,"Data","3_10_20",0,"[纯跌]:前3日对20日线深跌而且日线连跌3日"},//!!!


	{80,4,20180503,0,-0.03,Tactic80Condition,0,"Data","3_10_20",1,"[杀跌]:前3日1日跌幅平均排名靠前",}, //000


//	{81,4,20180503,0,-0.09,Tactic81Condition,0,"Data","3_10_20",0,"[杀跌]:前3日20日线跌幅平均排名靠前"},
//	{811,4,20180503,0,-0.09,Tactic81Condition,0,"Data","3_10_20",0,"[杀跌]:前3日20日线跌幅平均排名靠前"},
//	{815,4,20180503,0,-0.09,Tactic815Condition,1,"Data","3_10_20",0,"[杀跌]:前3日20日线跌幅平均排名靠前__反向"},

	{82,4,20180503,0,-0.09,Tactic82Condition,0,"Data","3_10_20",0,"[杀跌]:前3日6日跌幅平均排名靠前"},
	{825,15,20180503,0,-0.15,Tactic825Condition,1,"Data","3_10_20",0,"[杀跌]:前3日6日跌幅平均排名靠前"},

	{83,4,20180503,0,-0.09,Tactic83Condition,0,"Data","3_10_20",0,"[杀跌]:前6日1日跌幅排名靠前"},
	//{835,8,20180503,0,-0.03,Tactic835Condition,1,"Data","3_10_20",0,"[杀跌]:前6日1日跌幅排名靠前__反向"},
	

	{87,8,20180503,0,-0.03,Tactic87Condition,0,"Data","3_10_20",0,"[杀跌]:通用型前3日20日线跌幅绝对排名靠前加深"},
	{875,4,20180503,0,-0.11,Tactic875Condition,1,"Data","3_10_20",0,"[反趋急->低涨杀跌]:通用型前3日20日线跌幅绝对排名靠前加深__反向"},
//	{86,4,20180503,0,-0.04,Tactic86Condition,"[杀跌]:通用型前3日20日线跌幅绝对排名靠前加深"},

	{88,8,20180503,0,-0.09,Tactic88Condition,0,"Data","3_10_20",0,"[杀跌]:通用型前3日20日线跌幅绝对排名靠前"},
//	{881,4,20180503,0,-0.11,Tactic881Condition,0,"Data","3_10_20",0,"[杀跌]:通用型前3日20日线跌幅绝对排名靠前变浅"},
	
	{888,20,20181216,10,0.025,Tactic888Condition,1,"Data","5_7_60",0,"[反趋->中涨杀跌]:大盘普涨今日大涨第二日下跌__反向"},//!!!6	

	{91,4,20180503,0,-0.09,Tactic91Condition,1,"Data","3_10_20",0,"[杀跌]:对3日前大跌"},
	

	{98,8,20180503,0,-0.03,Tactic98Condition,0,"Data","3_10_20",0,"[杀跌]:对前3日调整"},//稳定	

	
	

	//{39,4,20180503,0,-0.09,Tactic39Condition,"[杀跌]:连续3日对前8日的20日线急跌"},
	
	

	//*******25-50 震荡区***********

//	{24,4,20180503,1,-0.04,Tactic24Condition,0,"Data","3_10_20",0,"[暗升]:前2日跌幅变浅"},//!!!
	{241,4,20180503,1,-0.04,Tactic241Condition,0,"Data","3_10_20",0,"[暗升]:5日线对前4日仍涨"},//!!!
	{242,4,20180503,1,-0.04,Tactic242Condition,0,"Data","3_10_20",0,"[暗升]:3日线对前4日仍涨"},//???
	{243,4,20180503,1,-0.04,Tactic243Condition,0,"Data","3_10_20",0,"[暗升]:5日线对前4日仍涨变浅"},//???

	{25,4,20180503,1,-0.05,Tactic25Condition,0,"Data","3_10_20",0,"[震荡]:当日收盘对最低价大幅提升"}, //000
//	{255,4,20180503,1,-0.05,Tactic255Condition,"Data","3_10_20",0,"[震荡]:当日收盘对最低价大幅提升"}, 

	
	{26,20,20180503,99,-0.08,Tactic26Condition,0,"Data","3_10_20",0,"[同趋=>低涨追涨]:昨日20_3日排名靠前__大盘"},//!!!
	{265,20,20180503,99,-0.06,Tactic265Condition,1,"Data","3_10_20",0,"[中跌反弹]:1日前20_3日排名靠前_反向"},//!!!

	
	{264,8,20180821,10,-0.06,Tactic264Condition,0,"Data","3_10_20",0,"[同趋=>低涨追涨]:前几日20_3日排名靠前__平移_用到MAX_隔3法1"},//!!!
	{266,8,20180503,10,-0.04,Tactic266Condition,0,"Data","5_7_0",0,"[同趋=>低涨追涨]:前几日20_3日排名靠前__平移_用到MAX_隔3法1"},//!!!
	{269,8,20180818,10,-0.08,Tactic269Condition,0,"Data","5_7_0",0,"[同趋=>低涨追涨]:前几日20_3日排名靠前__平移_用到MAX_隔3法2"},//!!!//-0.04//-0.08
	{268,8,20180817,10,-0.08,Tactic268Condition,0,"Data","5_7_0",0,"[同趋=>低涨追涨]:前几日20_3日排名靠前__平移_用到_隔3法"},//!!!

	//{999,8,20180503,99,-0.04,Tactic999Condition,0,"Data","5_7_0",0,"[纯跌方法]:新方法"},//!!!


	{267,20,20180503,99,-0.04,Tactic267Condition,1,"Data","3_20_0",0,"[同趋=>低跌追跌]:前面几日20日均线排名靠后_平移__用到MAX_反向"},//!!!

	
	

	{680,4,20180503,99,-0.09,Tactic680Condition,1,"Data","3_10_20",0,"[中涨杀跌]:20日3日平均线排名靠前_反向"}, //!!!

	{27,4,20180503,1,-0.04,Tactic27Condition,0,"Data","3_10_20",1,"[震荡]:近几日对本日振幅之和受到限制"}, //本日法//???


	


	{29,4,20180503,1,-0.04,Tactic29Condition,0,"Data","3_10_20",1,"[震荡]:近几日对每日3日均线正负极端偏移一次大幅度法"}, //均线法
	{291,4,20180503,1,-0.04,Tactic291Condition,0,"Data","3_10_20",0,"[震荡]:近15日对每日20日均线正负极端偏移至少2次"}, //均线法
	{292,4,20180503,1,-0.04,Tactic292Condition,0,"Data","3_10_20",0,"[震荡]:近10日对每日20日均线正负极端偏移至少2次"}, //均线法???



	
	//{85,4,20180503,0,-0.09,Tactic85Condition,"[杀跌]:通用型前3日20日线跌幅排名靠前"},//稳定
	
	//{59,4,20180503,0,-0.11,Tactic59Condition,"[杀跌]:连续5日对20日线大跌排名靠前"},	



	{30,4,20180503,10,-0.04,Tactic30Condition,0,"Data","3_10_20",1,"[震荡]:近6日对前1日正负极端偏移至少两次大幅度法"}, //对前日法!!!	
	{308,4,20180503,1,-0.04,Tactic308Condition,1,"Data","3_10_20",1,"[震荡]:近6日对前1日正负极端偏移至少两次大幅度法__反向"}, //对前日法!!!	
	{303,4,20180503,1,-0.04,Tactic303Condition,0,"Data","3_10_20",1,"[震荡]:近9日对前1日正负极端偏移至少两次大幅度法"}, //对前日法!!! // //对vibrate敏感

	{301,4,20180503,1,-0.04,Tactic301Condition,0,"Data","3_10_20",0,"[震荡]:近6日对前2日正负极端偏移至少两次"}, //对前日法!!! //对vibrate敏感
	{302,4,20180503,1,-0.04,Tactic302Condition,0,"Data","3_10_20",0,"[震荡]:近6日对前3日正负极端偏移至少两次"}, //对前日法!!!
	{304,4,20180503,1,-0.04,Tactic304Condition,0,"Data","3_10_20",0,"[震荡]:近15日对前3日正负极端偏移至少两次"}, //对前日法!!!

	{305,8,20180503,1,-0.06,Tactic305Condition,1,"Data","3_10_20",2,"[震荡]:近6日对前日正负极端偏移至少两次__反向"}, //前日法//!!!
	{306,8,20180503,1,-0.06,Tactic306Condition,1,"Data","3_10_20",0,"[震荡]:近6日对前2日正负极端偏移至少两次__反向"}, //前日法!!!
	{307,4,20180503,1,-0.09,Tactic307Condition,1,"Data","3_10_20",0,"[震荡]:近6日对前3日正负极端偏移至少两次__反向"}, //前日法!!!
//	{33,4,20180503,0,-0.04,Tactic33Condition,"[震荡]:近3日对前日正负极端偏移一两次"}, //前日法
	//{41,4,20180503,0,-0.04,Tactic41Condition,"[震荡]:近4日对前日正负极端偏移一两次"}, //前日法
//	{43,4,20180503,0,-0.04,Tactic43Condition,"[震荡]:近4日对前日正负极端偏移一两次加强版"}, //前日法
	//{8,4,20180503,0,-0.04,Tactic8Condition,"[震荡]:近6日对上一日振幅之和受到限制"},  //前日法
//111->

	//{35,4,20180503,1,-0.04,Tactic35Condition,0,"Data","3_10_20",0,"[震荡]:近6日对前日正负排名极端偏移至少两次"}, //前日法//000
	{355,4,20180503,1,-0.04,Tactic355Condition,1,"Data","3_10_20",0,"[震荡]:近6日对前日正负排名极端偏移至少两次__反向"}, //前日法//000

	{36,4,20180503,1,-0.04,Tactic36Condition,0,"Data","3_10_20",1,"[震荡]:近4日对前日正负极端偏移至少两次"}, //前日法//!!!
	{366,4,20180503,1,-0.06,Tactic366Condition,0,"Data","3_10_20",1,"[震荡]:近4日对前日正负极端偏移至少两次"}, //前日法//!!!
	
	{361,4,20180503,1,-0.04,Tactic361Condition,0,"Data","3_10_20",0,"[震荡]:近8日对前日正负极端偏移至少两次"}, //前日法//000
	{362,4,20180503,1,-0.04,Tactic362Condition,0,"Data","3_10_20",0,"[震荡]:近4日对前日正负极端排名偏移至少两次"}, //前日法
//	{363,4,20180503,1,-0.04,Tactic363Condition,0,"Data","3_10_20",0,"[震荡]:近2日对前日正负极端偏移至少两次"}, //前日法 //对vibrate敏感//???
	{364,4,20180503,1,-0.06,Tactic364Condition,0,"Data","3_10_20",0,"[震荡]:近2日对前日正负极端偏移至少两次"}, //前日法//???
	{365,3,20180503,0,-0.03,Tactic365Condition,1,"Data","3_10_20",0,"[震荡]:近4日对前日正负排名偏移至少两次__反向"}, //前日法


	{42,4,20180503,1,-0.04,Tactic42Condition,0,"Data","3_10_20",1,"[震荡]:近4日对前2日正负极端偏移一次"}, //前日法  //对vibrate敏感//???
//	{425,8,20180503,1,-0.06,Tactic425Condition,1,"Data","3_10_20",0,"[震荡]:近4日对前2日正负极端偏移一次__反向"}, //前日法

	//{5,4,20180503,0,-0.04,Tactic5Condition,"[震荡]:近5日对2日线极端偏移至少两次"},  //均线法
	{32,4,20180503,1,-0.04,Tactic32Condition,0,"Data","3_10_20",1,"[震荡]:近4日对2日线极端偏移至少两次"},  //均线法//!!!
//	{325,8,20180503,1,-0.06,Tactic325Condition,1,"Data","3_10_20",0,"[震荡]:近4日对2日线极端偏移至少两次__反向"},  //均线法
	
	{40,4,20180503,1,-0.04,Tactic40Condition,0,"Data","3_10_20",0,"[震荡]:前5日对本日正负极端偏移至少一次大幅度法"},   //对本日法//???
	{401,4,20180503,1,-0.04,Tactic401Condition,0,"Data","3_10_20",0,"[震荡]:前5日对本日正负极端偏移至少一次改进版"},   //对本日法//!!!
	{405,8,20180503,1,-0.03,Tactic405Condition,1,"Data","3_10_20",0,"[震荡]:前5日对本日正负极端偏移至少一次__反向大幅度法"},   //对本日法//000
	{406,8,20180503,1,-0.03,Tactic406Condition,1,"Data","3_10_20",1,"[震荡]:前5日对本日正负极端偏移至少一次改进版__反向"},   //对本日法000

	{467,15,20180503,99,0.0,Tactic467Condition,1,"Data","5_7_60",0,"[反趋->大涨杀跌]:两段20_3日线大涨中间大跌_排名__波段法_反向"},//!!!6	

//	{14,4,20180503,0,-0.04,Tactic14Condition,"[震荡]:前5日对本日正负极端偏移至少一次扩大版"},   //本日法
//	{145,4,20180503,1,-0.04,Tactic145Condition,"[震荡]:前5日对本日正负极端偏移至少一次扩大版__反向"},   //本日法
//<---2222

	//{5,4,0,0,-0.04,Tactic5Condition,"[震荡]:近几日对本日振幅之和受到限制逢底介入加强版"},  
	

	//*********25以下 上涨调整区**********


//	{29,4,20180503,0,-0.04,Tactic29Condition,"[调整]:后4日虽调整但态势不变延续前4日升势"},
	//{10,4,20180503,0,-0.04,Tactic10Condition,"[调整]:对4日前5日线保持升势"},
	//{20,4,20180503,0,-0.04,Tactic20Condition,"[调整]:对5日前5日线保持升势"},

//	{11,4,20180503,1,-0.04,Tactic11Condition,0,"Data","3_10_20",0,"[调整]:对前几日大涨"},//!!!
//	{110,4,20180503,1,-0.04,Tactic110Condition,0,"Data","3_10_20",0,"[调整]:对4日前大涨_隔3法"},//!!!
	

//	{115,4,20180503,1,-0.04,Tactic115Condition,"[调整]:对5日前大涨但今日较大下跌"},
	//{21,4,20180503,0,-0.04,Tactic21Condition,"[调整]:对5日前大涨但今日较大下跌"},

	//{999,6,20180503,0,-0.03,Tactic999Condition,0,"Data","3_10_20",0,"[调整]:新方法"},
	{12,4,20180503,1,-0.06,Tactic12Condition,0,"Data","3_10_20",0,"[调整]:对前3日调整"}, //对vibrate敏感


	{126,4,20180503,1,-0.04,Tactic126Condition,0,"Data","3_10_20",0,"[调整]:单纯对前2日2日线大跌_大盘"}, //!!!
	{128,4,20180503,1,-0.04,Tactic128Condition,0,"Data","3_10_20",0,"[调整]:单纯对前2日大跌1"}, //!!!
	{129,4,20180503,1,-0.04,Tactic129Condition,0,"Data","3_10_20",0,"[调整]:单纯对前2日大跌2"}, //!!!

	//{12,6,20180503,0,-0.03,Tactic12Condition,"[调整]:对前3日调整"},
//	{22,4,20180503,0,-0.04,Tactic22Condition,"[调整]:本日下跌对10日线仍有涨幅"},

	{15,4,20180503,1,-0.04,Tactic15Condition,0,"Data","3_10_20",0,"[调整]:对6日前大涨但今日较大下跌"},//!!!
	{151,4,20180503,1,-0.04,Tactic151Condition,0,"Data","3_10_20",0,"[调整]:对6日前大涨但今日较大下跌__变浅"},
	{155,4,20180503,1,-0.06,Tactic155Condition,1,"Data","3_10_20",0,"[调整]:对6日前大涨但今日较大下跌"},
//	{25,4,20180503,0,-0.04,Tactic25Condition,"[调整]:对6日前大涨但今日较大下跌"},

	//{999,4,20180503,1,-0.04,Tactic999Condition,0,"Data","3_10_20",0,"[调整]:新方法"},
	{16,4,20180503,1,-0.04,Tactic16Condition,0,"Data","3_10_20",0,"[调整]:近几日收盘对5日线一直保持升势"},//???
	{161,4,20180503,1,-0.04,Tactic161Condition,0,"Data","3_10_20",0,"[调整]:近几日收盘对5日线一直保持升势加强版"},//???
	{162,4,20180503,1,-0.04,Tactic162Condition,0,"Data","3_10_20",0,"[调整]:今日收盘对近几日5日线一直保持升势"},//???
//	{163,4,20180503,1,-0.04,Tactic163Condition,0,"Data","3_10_20",0,"[调整]:今日收盘对近几日5日线有一日保持升势_隔3法"},//???
	{165,8,20180503,1,-0.06,Tactic165Condition,0,"Data","3_10_20",0,"[调整]:近几日对5日线一直保持升势"},
	//{26,4,20180503,0,-0.04,Tactic26Condition,"[杀跌]:3日线对前5日仍然升"},

//	{17,4,20180503,1,-0.04,Tactic17Condition,0,"Data","3_10_20",0,"[调整]:本日对5日前5日线保持升幅"},  //???
//	{171,3,20180503,1,-0.04,Tactic171Condition,0,"Data","3_10_20",0,"[调整]:本日对4日前10日线保持升幅"},//???
//	{172,4,20180503,1,-0.04,Tactic172Condition,0,"Data","3_10_20",0,"[调整]:本日对3日前5日线保持升幅"},//???
//	{173,3,20180503,1,-0.04,Tactic173Condition,0,"Data","3_10_20",0,"[调整]:本日对2日前10日线保持升幅"},//!!!
	{174,4,20180503,1,-0.04,Tactic174Condition,0,"Data","3_10_20",0,"[调整]:本日对前6日线保持升幅"},//!!!
	
//	{175,8,20180503,1,-0.04,Tactic175Condition,0,"Data","3_10_20",0,"[调整]:本日对5日前5日线保持升幅"},
	//{27,4,20180503,0,-0.04,Tactic27Condition,"[调整]:本日对5日前5日线保持升幅"},

	{18,4,20180503,1,-0.04,Tactic18Condition,0,"Data","3_10_20",0,"[震荡]:前5日对本日正负极端偏移排名靠前"},   //本日法//000
	//{185,4,20180503,1,-0.09,Tactic185Condition,"[震荡]:前5日对本日正负极端偏移排名靠前"},   //本日法

//	{18,4,20180503,0,-0.04,Tactic18Condition,"[调整]:2日线对前5日大升"},
	{19,20,20180503,99,-0.04,Tactic19Condition,0,"Data","3_10_20",0,"[调整]:近5天连续对5日前保持升幅"},//!!!
//	{191,4,20180503,1,-0.04,Tactic191Condition,0,"Data","3_10_20",0,"[调整]:近5天连续对5日均线保持升幅"},//!!!
//	{192,4,20180503,1,-0.04,Tactic192Condition,0,"Data","3_10_20",0,"[调整]:近2天有一天对5日升幅_大盘_隔3法"},//!!!
	{195,4,20180503,1,-0.04,Tactic195Condition,1,"Data","3_10_20",0,"[调整]:近5天连续对5日前保持升幅__反向"},

	{20,4,20180503,1,-0.04,Tactic20Condition,0,"Data","3_10_20",0,"[调整]:近10日再次出现过去大涨后的价格"},


//	{203,4,20180503,1,-0.04,Tactic203Condition,0,"Data","3_10_20",0,"[调整]:3日之前再次出现过去大涨后的价格2_隔3法"},

	{21,21,20180503,0,0.0,Tactic21Condition,0,"Data","3_10_20",0,"[杀跌]:前3日20日线排名升幅靠前"},//!!!
	{201,21,20180503,0,0.0,Tactic201Condition,0,"Data","3_10_20",0,"[杀跌]:当日大跌而且对18日线多次大跌"},
	{203,21,20180503,0,0.0,Tactic203Condition,0,"Data","3_10_20",0,"[杀跌]:当日大跌而且对20日线多次大跌"},
	{202,21,20180503,0,0.0,Tactic202Condition,0,"Data","3_10_20",0,"[杀跌]:过去和现在对20日大跌"},
	{210,21,20180503,0,0.0,Tactic210Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线长期下跌但幅度被限制"},//!!!
	{211,21,20180503,0,0.0,Tactic211Condition,0,"Data","3_10_20",0,"[杀跌]:长期阴跌且幅度较大"},//!!!可以到50天
	{212,21,20180503,0,0.0,Tactic212Condition,0,"Data","3_10_20",0,"[杀跌]:前期跌今日涨成交量放大"},//!!!
	{215,21,20180503,0,0.0,Tactic215Condition,0,"Data","3_10_20",0,"[杀跌]:4日连续大跌对20日线也跌"},//!!!

	{224,21,20180503,0,0.0,Tactic224Condition,0,"Data","3_10_20",0,"[杀跌]:长期对10日线下跌"},//!!!可以到50天
	{226,21,20180503,0,0.0,Tactic226Condition,0,"Data","3_10_20",0,"[杀跌]:连续4天下跌而且对30日线大跌"},//!!!可以到50天

	{261,21,20180503,0,0.0,Tactic261Condition,0,"Data","3_10_20",0,"[杀跌]:对60日线长期阴跌幅度较大且当日大跌"},//!!!
	{262,21,20180503,0,0.0,Tactic262Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线长期阴跌幅度较大且当日大跌"},
	{263,21,20180822,0,0.0,Tactic263Condition,0,"Data","3_10_20",0,"[杀跌]:10日内今天对昨天长期阴跌"},

	{271,21,20180822,0,0.0,Tactic271Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线多次大跌"},
	{272,21,20180822,0,0.0,Tactic272Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线多次大跌"},
	{273,21,20180822,0,0.0,Tactic273Condition,0,"Data","3_10_20",0,"[杀跌]:对50日前大跌和当今3日连续下跌"},
	{274,21,20180822,0,0.0,Tactic274Condition,0,"Data","3_10_20",0,"[杀跌]:2日均线对10日线多次大跌"},
	{275,21,20180822,0,0.0,Tactic275Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线多次大跌近2日上升"},
	{276,21,20180822,0,0.0,Tactic276Condition,0,"Data","3_10_20",0,"[杀跌]:对20日线多次大跌近2日大跌"},

	{280,21,20180822,0,0.0,Tactic280Condition,0,"Data","3_10_20",0,"[杀跌]:对10日线多次大跌近1日上升"},
	{213,22,20180503,0,0.0,Tactic213Condition,0,"Data","3_10_20",0,"[杀跌]:前3日20日线排名升幅靠前"},//!!!
//	{216,22,20180503,0,0.0,Tactic216Condition,0,"Data","3_10_20",0,"[杀跌]:前3日20日线排名升幅靠前"},//!!!

	//{211,4,20180503,1,-0.04,Tactic211Condition,0,"Data","3_10_20",0,"[杀跌]:本日6日排名升幅靠前"},//!!!
//	{212,4,20180503,1,-0.04,Tactic212Condition,0,"Data","3_10_20",0,"[杀跌]:本日相对大盘跌幅很大1"},//!!!
	//{213,22,20180503,1,-0.04,Tactic213Condition,0,"Data","3_10_20",0,"[杀跌]:本日相对大盘跌幅很大2"},//!!!
	
	{217,4,20180503,1,-0.04,Tactic217Condition,0,"Data","3_10_20",0,"[杀跌]:2日大盘涨并且20日线排名靠前"},//!!!

//	{37,4,20180503,1,-0.04,Tactic37Condition,0,"Data","3_10_20",0,"[调整]:对6日前涨幅排名靠前"},
//	{375,4,20180503,1,-0.04,Tactic375Condition,1,"Data","3_10_20",0,"[调整]:对6日前涨幅排名靠前__反向"},

	//*********10以下 上涨调整区**********
	{101,8,20180503,10,-0.09,Tactic101Condition,0,"Data","3_10_20",0,"[大盘发力]:大盘上涨而且4天前面有最低点_隔3法"},//!!!
	{102,8,20180503,10,-0.09,Tactic102Condition,0,"Data","3_10_20",0,"[大盘发力]:大盘上涨而且3天前面有最低点"},//!!!
	
//	{38,4,20180503,0,-0.04,Tactic38Condition,"[调整]:对5日前涨幅排名靠前"},
	
//	{24,4,20180503,0,-0.04,Tactic24Condition,"[杀跌]:5日线对前5日仍然升"},
//	{25,4,20180503,0,-0.09,Tactic25Condition,"[杀跌]:对8日线大跌数日法偏移"},  //-0.06
//	{27,4,20180503,0,-0.09,Tactic27Condition,"[杀跌]:连续4天对20日偏移跌幅不断增大"}, //-0.06


//	{77,4,20180503,0,-0.09,Tactic77Condition,"[杀跌]:新近2天的价值绝对损失大"},
//	{78,4,20180503,0,-0.09,Tactic78Condition,"[杀跌]:新近2天对前1日和前6日都跌"},
//	{79,4,20180503,0,-0.09,Tactic79Condition,"[杀跌]:新近2天对20日线和前6日都跌"},
	//{23,4,20180503,0,-0.09,Tactic23Condition,"[杀跌]:新方法"},
//	{72,4,20180503,0,-0.09,Tactic72Condition,"[杀跌]:连续4天对20日偏移跌幅均值很大"},
//	{73,4,20180503,0,-0.09,Tactic73Condition,"[杀跌]:连续4天对20日偏移跌幅均值加深"},
//	{74,4,20180503,0,-0.09,Tactic74Condition,"[杀跌]:连续10天对前8日下跌较大"},

	
//	{32,4,20180503,0,-0.09,Tactic32Condition,"[杀跌]:连续多日对前一日下跌"},

	//调整,原则是均线跑得比日线快，日线需要追上均线步伐
//	{3,4,20180503,0,-0.09,Tactic3Condition,"[杀跌]:连续5日对20日线急跌"},
//{98,4,20180503,0,-0.09,Tactic98Condition,"[杀跌]:对前几日总和急跌"},//稳定
//	{97,4,20180503,0,-0.09,Tactic97Condition,"[杀跌]:对前几日总和急跌并当日急跌"},//稳定
//	{96,4,20180503,0,-0.09,Tactic96Condition,"[杀跌]:对前几日总和急跌平移法"},//稳定
//	{94,4,20180503,0,-0.09,Tactic94Condition,"[杀跌]:长久低于3日线"},
//	{93,4,20180503,0,-0.09,Tactic93Condition,"[杀跌]:前几日三次以上大跌"},//稳定

//	{68,4,20180503,0,-0.09,Tactic68Condition,"[杀跌]:对前几日总和急跌改进版1"},//稳定




//	{80,4,20180503,0,-0.04,Tactic80Condition,"[调整]:3日线10日线重合并在日线之上"},
//	{81,6,20180503,0,-0.04,Tactic81Condition,"[调整]:3日线10日线重合并10日线大增"},
//	{82,6,20180503,0,-0.04,Tactic82Condition,"[调整]:3日线10日线重合两天并10日线大增"},
//	{83,6,20180503,0,-0.04,Tactic83Condition,"[调整]:3日线10日线重合前5天偏离十日线较多"},
//	{84,6,20180503,0,-0.04,Tactic84Condition,"[调整]:3日线10日线重合且前7天大涨总和较高"},
//	{85,4,20180503,0,-0.04,Tactic85Condition,"[调整]:方法80之移位法"},
//	{86,4,20180503,0,-0.04,Tactic86Condition,"[调整]:方法82之移位法"},
	
	//基金公司不会交易低于3元的股票。
	//短线杀跌,存在问题是超低价股票往往通过并股使得股价超过5元，或直接退市，导致原本可能的、严重的亏本交易被掩盖！
	//在美国股票市场上发现当一个公司减少分析师的覆盖，会增加信息不对称从而增加资本成本，
	//从而引起该公司盈利能力下降最后导致相应股价走跌。本文将对这个逻辑在国内进行实证，并且试图寻找此事件带来的投资机会。
	//经纪部门与分析师的利益统一于分析师的“买入”推荐上。分析师出具的“买入”评级的研究报告主导了市场，而“卖出”评级却非常少见——例如美国SEC的调查显示，只有约0.8%的评级为“卖出”推荐
//////////////////////////////////////////////////	
//	{95,4,20180503,0,-0.09,Tactic95Condition,"[杀跌]:对前20日急跌"},
//	{92,4,20180503,0,-0.04,Tactic92Condition,"[杀跌]:新方法测试"},


///////////////////////////////////////////////////
	
//	{31,4,20180503,0,-0.09,Tactic31Condition,"[杀跌]:连续2日对开盘急跌"},
//	{32,4,20180503,0,-0.09,Tactic32Condition,"[杀跌]:连续2日对前一日急跌"},
//	{25,6,20180503,0,-0.12,Tactic25Condition,"[杀跌]:20日内最低升值与昨日升值反差大"},
//	{21,4,20180503,0,-0.09,Tactic21Condition,"[杀跌]:当日对20日线深度急跌并更深度低于某一天"},
	
	
//	{33,4,20180503,0,-0.09,Tactic33Condition,"[杀跌]:连续4日每日对前日不断加深跌"},
	//{34,4,20180503,0,-0.09,Tactic34Condition,"[杀跌]:连续5日对20日线急跌"},
//	{35,4,20180503,0,-0.09,Tactic35Condition,"[杀跌]:连续5日对前10日急跌"},//稳定


//	{36,4,20180503,0,-0.09,Tactic36Condition,"[杀跌]:对20日线大跌数日法偏移"},
//	{37,4,20180503,0,-0.09,Tactic37Condition,"[杀跌]:数日阴跌无明涨"},

	

	
	
	
	//超短线，以下对佣金同一天来去只收6.95、且不进行二次购买有效，方法29效果最好

//	{29,1,20180503,0,-0.12,Tactic29Condition,"[杀跌]:近两日(收盘)对底部大涨"},//min-close
//	{18,1,20180503,0,-0.12,Tactic18Condition,"[稳涨]:8日内(收盘)对前日盘震荡上涨"}, //min--1close close--1close 可以放开每日<0.0的限制
//	{49,1,20180503,0,-0.12,Tactic49Condition,"[稳涨]:当日(收盘)对底部大涨"},
//	{59,1,20180503,0,-0.12,Tactic59Condition,"[稳涨]:当日与前日比最低跌但收盘涨"},
//	{69,3,20180503,0,-0.12,Tactic69Condition,"[稳涨]:3日(收盘)对底部大涨"},
//	{89,4,20180503,0,-0.09,Tactic89Condition,"[稳涨]:4日(收盘)对底部大涨"},
//	{79,1,20180503,0,-0.12,Tactic79Condition,"[稳涨]:4日(收盘)对底部大涨"},
//	{90,6,20180503,0,-0.12,Tactic90Condition,"1日测试"},


//	{19,1,20180503,0,-0.12,Tactic19Condition,"[杀跌]:5+1日收盘累计急跌"}, 
	
	


	
//	{15,3,20180503,0,0.0,Tactic15Condition,"[杀跌]:对15日线深度急跌"},
	//{20,3,20180503,0,0.0,Tactic20Condition,"[杀跌]:对20日线深度急跌"},
//	{25,3,20180503,0,0.0,Tactic25Condition,"[杀跌]:对25日线深度急跌"},
	//{30,3,20180503,0,0.0,Tactic30Condition,"[杀跌]:对25日线深度急跌"},
	//{21,3,20180503,0,0.0,Tactic21Condition,"[杀跌]:对20日线深度急跌"},

	//{39,1,20180503,0,0.0,Tactic39Condition,"[杀跌]:对15日线深度急跌"},
	//{40,3,20180503,0,0.0,Tactic40Condition,"[杀跌]:对20日线深度急跌"},
	//{41,3,20180503,0,0.0,Tactic41Condition,"[杀跌]:对25日线深度急跌"},
//	{42,3,20180503,0,0.0,Tactic42Condition,"[杀跌]:对30日线深度急跌"},
/*
	{50,3,20180503,0,0.0,Tactic50Condition,"[杀跌]:四日急跌"},

	{52,3,20180503,0,0.0,Tactic52Condition,"[杀跌]:对五日前急跌求和"},

	

	{60,3,20180503,0,0.0,Tactic60Condition,"[杀跌]:20日线先前急跌"},
	{61,3,20180503,0,0.0,Tactic61Condition,"[杀跌]:围绕10日线调整"},


	{62,3,20180503,0,0.0,Tactic62Condition,"[杀跌]:对20日线更浅的急跌"},

	



	{4,3,20180503,0,0.0,Tactic4Condition,"[杀跌]:对4日线深度急跌"},
	{5,3,20180503,0,0.0,Tactic5Condition,"[杀跌]:对5日线深度急跌"},
	{6,3,20180503,0,0.0,Tactic6Condition,"[杀跌]:对6日线深度急跌"},
	{7,3,20180503,0,0.0,Tactic7Condition,"[杀跌]:对7日线深度急跌"},
	{8,3,20180503,0,0.0,Tactic8Condition,"[杀跌]:对8日线深度急跌"},

	

//	{10,3,20180503,0,0.0,Tactic10Condition,"[杀跌]:对10日线深度急跌"},
	{11,3,20180503,0,0.0,Tactic11Condition,"[杀跌]:对11日线深度急跌"},
	{12,3,20180503,0,0.0,Tactic12Condition,"[杀跌]:对12日线深度急跌"},
	{13,3,20180503,0,0.0,Tactic13Condition,"[杀跌]:对13日线深度急跌"},
	{14,3,20180503,0,0.0,Tactic14Condition,"[杀跌]:对14日线深度急跌"},


	
	{24,3,20180503,0,0.0,Tactic24Condition,"[杀跌]:对24日线深度急跌"},
	
	{29,1,20180503,0,0.0,Tactic29Condition,"[杀跌]:对29日线深度急跌"}, // 每日校验 1.去-0.0校验，2.ret<-0.1||ret>0.3 价格0.1-10.0 没有中间限制
	{35,3,20180503,0,0.0,Tactic35Condition,"[杀跌]:对35日线深度急跌"},

	//加深型急跌区

	{55,3,20180503,0,0.0,Tactic55Condition,"[杀跌]:对5日线更深度的急跌"},
	{58,3,20180503,0,0.0,Tactic58Condition,"[杀跌]:对8日线更深度的急跌"},
	
//
	{65,3,20180503,0,0.0,Tactic65Condition,"[杀跌]:对15日线更深度的急跌"},

	//杂类补充区
	{80,3,20180503,0,0.0,Tactic80Condition,"[杀跌]:对过去10日线深度的急跌"},
	{87,3,20180503,0,0.0,Tactic87Condition,"[杀跌]:对前期已大跌且对3日线急跌"},  //Super Pass!!! 1800/28万吨

	//缓跌区
	{85,3,20180503,0,0.0,Tactic85Condition,"[杀跌]:对5日线轻度的急跌"},//否定
	{88,3,20180503,0,0.0,Tactic88Condition,"[杀跌]:对8日线轻度的急跌"},
	


	{90,3,20180503,0,0.0,Tactic90Condition,"[杀跌]:对10日线轻度的急跌"},
	{92,3,20180503,0,0.0,Tactic92Condition,"[杀跌]:对12日线轻度的急跌"},
	{95,3,20180503,0,0.0,Tactic95Condition,"[杀跌]:对15日线轻度的急跌"},//稳定

	{70,3,20180503,0,0.0,Tactic70Condition,"[杀跌]:对25日线轻度的急跌"},//稳定
	{71,3,20180503,0,0.0,Tactic71Condition,"[杀跌]:对35日线轻度的急跌"},//稳定
	{72,3,20180503,0,0.0,Tactic72Condition,"[杀跌]:对50日线轻度的急跌"},//稳定

	{75,3,20180503,0,0.0,Tactic75Condition,"[调整经典]:周期性对10日线下跌调整_新版_20111109_313_连续"},//稳定
	{76,3,20180503,0,0.0,Tactic76Condition,"[调整经典]:周期性对10日线下跌调整_20110509_1084万吨级_连续"}//稳定
*/


};
/*
	//{88,0.5,0.5,0.035,3,1,1,Tactic88Condition,1,0.0,0.0,0,0,"[杀跌]:对10日线和3日线都急跌"},  //Super Pass!!! 1800/28万吨
	//{86,0.5,0.5,0.035,3,1,1,Tactic86Condition,1,0.0,0.0,0,0,"[杀跌]:对10日线更深度的急跌"},  //Super Pass!!! 1800/28万吨
	//{84,0.5,0.5,0.035,3,1,1,Tactic84Condition,1,0.0,0.0,0,0,"[杀跌]:广义对不同日线急跌"}, //-0.043/43 not pass
	
	{90,0.5,0.5,0.035,3,1,1,Tactic90Condition,1,0.0,0.0,0,0,"[杀跌]:对4日线更深度的急跌"},
	{92,0.5,0.5,0.035,3,1,1,Tactic92Condition,1,0.0,0.0,0,0,"[杀跌]:对12日线更深度的急跌"},
	{93,0.5,0.5,0.035,3,1,1,Tactic93Condition,1,0.0,0.0,0,0,"[杀跌]:对15日线更深度的急跌"},
	{96,0.5,0.5,0.035,3,1,1,Tactic96Condition,1,0.0,0.0,0,0,"[杀跌]:对16日线更深度的急跌"},
	{97,0.5,0.5,0.035,3,1,1,Tactic97Condition,1,0.0,0.0,0,0,"[杀跌]:对6日线更深度的急跌"},




//	{6,0.5,0.5,0.035,3,1,12,Tactic6Condition,1,0.0,0.0,0,0,"[杀跌]:多日连续下跌_20120317_15万吨"}, //-0.043/43 not pass
	{85,0.5,0.5,0.035,3,1,12,Tactic85Condition,1,0.0,0.0,0,0,"[杀跌]:前期曾经大跌最后一日对3日线急跌_20111031_54万吨级_连续"}, //not pass
//	{48,0.5,0.5,0.035,3,11,12,Tactic48Condition,1,0.0,0.0,0,0,"[杀跌]:一段时期内发力并回调显示忽大涨或大跌_20110327_45万吨级_连续"},  //not ok
	
	
	{33,0.5,0.5,0.035,4,11,12,Tactic33Condition,1,0.0,0.0,0,0,"[杀跌]:一定比例的跌势加上日前大跌_20110329_23万吨_连续"}, //not pass
	{27,0.5,0.5,0.035,8,3,99,Tactic27Condition,1,0.0,0.0,0,0,"[杀跌]:同价位大跌中间突起(小价差)_20090101_20万吨级_连续"},//-0.036/88//not ok
	{83,0.5,0.5,0.035,3,15,12,Tactic83Condition,1,0.0,0.0,0,0,"[杀跌]:下跌时大阴旁有一个小阳被包住_17万吨级_连续?"},	//not pass
	{81,0.5,0.5,0.035,6,15,12,Tactic81Condition,1,0.0,0.0,0,0,"[杀跌]:10日线总跌最后一日大跌_20100718_13万吨级_连续"},//not ok

	{32,0.5,0.5,0.035,6,11,12,Tactic32Condition,1,0.0,0.0,0,0,"[杀跌]:3日线附近两日大跌后大涨_20110324_18万吨级_无连续_无改"},
	{72,0.5,0.5,0.035,4,7,12,Tactic72Condition,1,0.0,0.0,0,0,"[杀跌]:底部平齐连阴_20110509_15万吨级__不再研究_无连续"},

//	{62,0.5,0.5,0.035,4,11,12,Tactic62Condition,1,0.0,0.0,0,0,"[杀跌]:收盘偏离3日线达到一定比例_20110324_10万吨_不再研究_无连续"},
	
	{71,0.5,0.5,0.035,6,1,12,Tactic71Condition,1,0.0,0.0,0,0,"[杀跌]:短期一定比例急跌_20101207_25万吨_无连续_不用"}, //-0.043/43
//	{65,0.5,0.5,0.035,6,11,12,Tactic65Condition,1,0.0,0.0,0,0,"[杀跌]:低于三日线一定比例_29万吨_无连续_不用"},//0.017/63
//	{96,0.5,0.5,0.035,3,12,12,Tactic96Condition,1,0.0,0.0,0,0,"[杀跌]:长久一定比例的大跌_16万吨级_ 无连续_不用"}, //-0.043/43	
	
//调整区
	
	{25,0.5,0.5,0.035,3,17,1,Tactic25Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨0.25后对10日线急跌"},
	{30,0.5,0.5,0.035,3,17,1,Tactic30Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨0.30后对10日线急跌"},
	{35,0.5,0.5,0.035,3,17,1,Tactic35Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨0.35后对10日线急跌"},
	{40,0.5,0.5,0.035,3,17,1,Tactic40Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨0.40后对10日线急跌"},
	{45,0.5,0.5,0.035,3,17,1,Tactic45Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨0.45后对10日线急跌"},
	{48,0.5,0.5,0.035,3,17,1,Tactic48Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨0.48后对10日线急跌"},



	{49,0.5,0.5,0.035,3,17,1,Tactic49Condition,1,0.0,0.0,0,0,"[调整]:广义10日线急跌并10日线近期大跌"},
	{50,0.5,0.5,0.035,3,17,1,Tactic50Condition,1,0.0,0.0,0,0,"[调整]:标准10日线大涨后对10日线急跌"},
	{52,0.5,0.5,0.035,3,9,1,Tactic52Condition,1,0.0,0.0,0,0,"[调整]:单纯股价上涨后遇急跌至半山腰_20110430_180万吨级_连续"},//-0.007/117 pass!17万吨

	{68,0.5,0.5,0.035,3,17,1,Tactic68Condition,1,0.0,0.0,0,0,"[调整]:股价回归并对10日线深度回调"},
	{54,0.5,0.5,0.035,3,17,1,Tactic54Condition,1,0.0,0.0,0,0,"[调整]:股价对5日前急跌"},
//	{55,0.5,0.5,0.035,3,17,1,Tactic55Condition,1,0.0,0.0,0,0,"[调整]:广义10日线急跌并近期大跌"},

	{53,0.5,0.5,0.035,3,1,1,Tactic53Condition,1,0.0,0.0,0,0,"[调整]:10日线大幅上涨近日急跌"}, //-0.043/43
	{78,0.5,0.5,0.035,3,9,5,Tactic78Condition,1,0.0,0.0,0,0,"[调整经典]:周期性环绕上升之10日线两次下跌_20111109_1084_连续"},//-0.007/117  Pass?!!!12万吨
	{76,0.5,0.5,0.035,4,9,12,Tactic76Condition,1,0.0,0.0,0,0,"[调整经典]:周期性对10日线下跌调整_新版_20111109_1084_连续"},//-0.007/117  Pass?!!!12万吨
	{77,0.5,0.5,0.035,3,9,12,Tactic77Condition,1,0.0,0.0,0,0,"[调整经典]:周期性对前几日上升后下跌调整_20120218_532_连续"},//-0.007/117 not pass ok
	{75,0.5,0.5,0.035,3,9,12,Tactic75Condition,1,0.0,0.0,0,0,"[调整经典]:周期性对10日线下跌调整_20110509_313万吨级_连续"},//-0.007/117 Pass!!!18万吨
	{21,0.5,0.5,0.035,3,9,1,Tactic21Condition,1,0.0,0.0,0,0,"[调整经典]:周期性对10日线下跌调整_20110509_313万吨级_连续"},//-0.007/117 ok!!!60万吨 from75
	
	{66,0.5,0.5,0.035,3,14,1,Tactic66Condition,1,0.0,0.0,0,0,"[调整]:以前发力上涨后调整偏离3日线_20110430_191万吨级_连续?"}, //not pass
	{67,0.5,0.5,0.035,6,14,1,Tactic67Condition,1,0.0,0.0,0,0,"[调整]:以前发力上涨后调整偏离3日线_20110430_191万吨级_连续?"}, //ok? 40万吨 not ok later

	//{89,0.5,0.5,0.035,4,15,2,Tactic89Condition,1,0.0,0.0,0,0,"[调整]:多个单日大涨今日大跌_20100718_190万吨级_连续"},  //pass!!!!
	
	{64,0.5,0.5,0.035,3,2,1,Tactic64Condition,1,0.0,0.0,0,0,"[调整]:短平台追涨改进方法3_20110408_140万吨级_连续"}, //not pass
	{39,0.5,0.5,0.035,3,6,1,Tactic39Condition,1,0.0,0.0,0,0,"[调整+经典+主打]:按一定比例上升后对3日线回调_20111103_93万吨级_连续"},  //not pass 8万吨
	{79,0.5,0.5,0.035,3,2,1,Tactic79Condition,1,0.0,0.0,0,0,"[调整]:短平台追涨改进方法2_20111120_45万吨级_63改进_连续"}, //pass!!! 11万吨
	{69,0.5,0.5,0.035,3,11,99,Tactic69Condition,1,0.0,0.0,0,0,"[调整经典]:上升突然大跌碰十日线_20111120_90万吨级_36改进_连续"}, //not pass
	{61,0.5,0.5,0.035,3,1,1,Tactic61Condition,1,0.0,0.0,0,0,"[调整]:连续上涨突然回调_20101205_82万吨级_连续"}, //-0.043/43  //not pass
	
	{22,0.5,0.5,0.035,3,1,3,Tactic22Condition,1,0.0,0.0,0,0,"[调整]:长期在3日线上方当日大跌_20110509_37万吨级_连续"},//-0.022/46 pass!!!
	
	{31,0.5,0.5,0.035,3,1,4,Tactic31Condition,1,0.0,0.0,0,0,"[调整]:上涨回调大跌_20101127_33万吨级_连续"}, //-0.043/43 pass 14万吨
	{34,0.5,0.5,0.035,3,1,1,Tactic34Condition,1,0.0,0.0,0,0,"[调整]:广义反趋势上涨今日被打压_24万吨级_连续?"}, //-0.043/43 not pass
	
	
	
	{63,0.5,0.5,0.035,3,2,1,Tactic63Condition,1,0.0,0.0,0,0,"[调整]:短平台追涨改进方法2_20110408_110万吨级_不再研究_下滑"},//almost pass!!!
	{36,0.5,0.5,0.035,6,11,99,Tactic36Condition,1,0.0,0.0,0,0,"[调整]:上升突然大跌碰十日线_20110415_50万吨级_不再研究_无连续"}, //原为8	
//	{93,0.5,0.5,0.035,3,6,1,Tactic93Condition,1,0.0,0.0,0,0,"[调整]:短平台追涨改进方法1_36万吨级_无连续"}, 
//	{23,0.5,0.5,0.035,4,2,1,Tactic23Condition,1,0.0,0.0,0,0,"[调整]:大升后回调至10日线下_28万吨级_连续但下滑"},//0.042/-0.035/79
	{41,0.5,0.5,0.035,3,1,1,Tactic41Condition,1,0.0,0.0,0,0,"[调整]:上涨回调连续大跌_20101127_25万吨级_无连续"}, //-0.043/43
	{38,0.5,0.5,0.035,6,11,1,Tactic38Condition,1,0.0,0.0,0,0,"[调整]:3日线连升突然急跌_20111103_19万吨级_全战胜无连续"},//not ok
//	{35,0.5,0.5,0.035,6,14,1,Tactic35Condition,1,0.0,0.0,0,0,"[调整]:利用10日线判断上涨且当前一个大阴线_18万吨级_无连续"},//not ok
	

//起涨区
//	{18,0.5,0.5,0.035,3,10,1,Tactic18Condition,1,0.0,0.0,0,0,"[起涨]:连日缓涨暂无力且当日跌(标准起涨)_20110416_172_连续"},	//0.022/43 //not ok
//	{5,0.5,0.5,0.035,3,10,1,Tactic5Condition,1,0.0,0.0,0,0,"[起涨]:连日缓涨暂无力且当日跌(标准起涨)_20110416_172_连续"},	//0.022/43 //Not Pass?  最近不好，舍去
	//{20,0.5,0.5,0.035,6,10,1,Tactic20Condition,1,0.0,0.0,0,0,"[起涨]:连日缓涨暂无力且当日跌(标准起涨)_20110416_172_连续"},	//0.022/43 //Pass!!55万吨
//	{91,0.5,0.5,0.035,6,15,1,Tactic91Condition,1,0.0,0.0,0,0,"[起涨]:两头大跌中间完成一个循环周期_20110416_54万吨级_连续?"},  //not ok
//	{92,0.5,0.5,0.035,6,15,1,Tactic92Condition,1,0.0,0.0,0,0,"[起涨]:两头大跌中间一个大底部_20110416_45万吨级_连续"}, //not ok
	{43,0.5,0.5,0.035,3,8,1,Tactic43Condition,1,0.0,0.0,0,0,"[起涨]:总趋势向上调整后3日线现拐点_15万吨级_连续"},//-0.007/31

//	{45,0.5,0.5,0.035,10,9,1,Tactic45Condition,1,0.0,0.0,0,0,"[起涨]:大盘大涨却自己还未大涨_14万吨级_ 无连续"},  //not pass
	
//	{60,0.5,0.5,0.035,3,15,1,Tactic60Condition,1,0.0,0.0,0,0,"[起涨+经典]:两头大跌中间突起_20111123_110万吨级_连续"}, //not pass
	{47,0.5,0.5,0.035,3,15,1,Tactic47Condition,1,0.0,0.0,0,0,"[起涨+经典]:两头对10日线大跌中间突起_20111125_52万吨级_连续"},  //not pass

//其他区

	{42,0.5,0.5,0.035,8,2,99,Tactic42Condition,1,0.0,0.0,0,0,"[杀跌]:对称最低点追涨停榜"}, //-0.009/75 
	{98,0.5,0.5,0.035,4,15,1,Tactic98Condition,1,0.0,0.0,0,0,"[杀跌]:长期大跌每日最高值被10日线打压_20100718"},//not pass

//	{80,0.5,0.5,0.035,6,15,1,Tactic80Condition,1,0.0,0.0,0,0,"[杀跌]:最高值被10日线打压最后一日大跌_20100718"},
//	{95,0.5,0.5,0.035,12,13,99,Tactic95Condition,1,0.0,0.0,0,0,"[杀跌]:大盘大涨却急跌"}, //0.049/45
	{46,0.5,0.5,0.035,6,7,1,Tactic46Condition,1,0.0,0.0,0,0,"[起涨]:两个长阳平齐中间5日线涨"},//0.010/82
	
	{37,0.5,0.5,0.035,6,11,99,Tactic37Condition,1,0.0,0.0,0,0,"[调整]:上升回调贴十日线"}, //原为8	
	{3,0.5,0.5,0.035,8,6,99,Tactic3Condition,1,0.0,0.0,0,0,"[调整]:上涨短平台后续涨"}, //0.015/403
	{28,0.5,0.5,0.035,8,4,1,Tactic28Condition,1,0.0,0.0,0,0,"[杀跌]:相近同价位大跌中间突起(大价差)"},//-0.033/84
	{99,0.5,0.5,0.035,6,14,1,Tactic99Condition,1,0.0,0.0,0,0,"[调整]:日K线降十日线却升"},//0.022/-0.001/57

	{82,0.5,0.5,0.035,6,1,1,Tactic82Condition,1,0.0,0.0,0,0,"[调整]:日K线降十日线却升"}, //-0.043/43
	{19,0.5,0.5,0.035,6,0,1,Tactic19Condition,1,0.0,0.0,0,0,"两个长阳平齐中间5日线涨"},
//	{55,0.5,0.5,0.035,4,13,1,Tactic55Condition,1,0.0,0.0,0,0,"[反涨]:大盘大跌却涨停"}, //-0.027/190
	{56,0.5,0.5,0.035,3,12,1,Tactic56Condition,1,0.0,0.0,0,0,"[杀跌]:相邻的大跌与大升"},//-0.009/146
//	{18,0.5,0.5,0.035,6,10,1,Tactic18Condition,1,0.0,0.0,0,0,"[起涨]:连日缓慢上涨暂无发力且当日大跌(标准起涨算法)_20110416"},	//0.022/439
	
	
	{17,0.5,0.5,0.035,6,2,1,Tactic17Condition,1,0.0,0.0,0,0,"[调整]:连续上涨却突然下跌_20110412"},
	//{97,0.5,0.5,0.035,6,12,99,Tactic97Condition,1,0.0,0.0,0,0,"[杀跌]:相邻一定比例的大跌"},//-0.042/42
//	{15,0.5,0.5,0.035,8,5,99,Tactic15Condition,1,0.0,0.0,0,0,"[杀跌]:某段时期总不如大盘"},//0.015/92
//	{11,0.5,0.5,0.035,13,0,99,Tactic11Condition,1,0.0,0.0,0,0,"大盘涨长久不涨"},//0.026/112
	//<-850
	{73,0.5,0.5,0.035,8,6,1,Tactic73Condition,1,0.0,0.0,0,0,"[追涨]:短平台追涨"}, //14虽然最好，但剥夺了其他更强方法的机会空间	
//	{26,0.5,0.5,0.035,16,0,1,Tactic26Condition,1,0.0,0.0,0,0,"[杀跌]:同价位大跌(短日期)"},
//	{12,0.5,0.5,0.035,6,15,1,Tactic12Condition,1,0.0,0.0,0,0,"[起涨]:总体上涨但未大涨_20110325"},
	//new!!!{32,0.5,0.5,0.035,4,3,1,Tactic32Condition,1,0.0,0.0,0,0,"[反涨]:指数跌股票反涨"},//3 最佳//2
	//new!!!{45,0.5,0.5,0.035,6,9,0,Tactic45Condition,1,0.0,0.0,0,0,"[杀跌]:昨日涨停榜被大盘打压"},
	//{32,0.5,0.5,0.035,1,3,1,Tactic32Condition,1,0.0,0.0,0,0,"[反涨]:指数跌股票反涨"},//3 最佳//2

  {16,0.5,0.5,0.035,6,0,1,Tactic16Condition,1,0.0,0.0,0,0,"两个长阳平齐中间5日线涨"},
//	{97,0.5,0.5,0.035,6,15,1,Tactic97Condition,1,0.0,0.0,0,0,"[杀跌]:当前一定比例的大跌"}

	//{48,0.5,0.5,0.035,9,14,2,Tactic48Condition,1,0.0,0.0,0,0,"[杀跌]:抄底法"},	//direction-1
//	{20,0.5,0.5,0.035,6,15,1,Tactic20Condition,1,0.0,0.0,0,0,"[杀跌]:大跌大阴旁现小阳_20100718"}
	
	//{25,0.5,0.5,0.035,5,11,Tactic25Condition,1,0.0,0.0,0,0,"[杀跌]:急跌逐渐放量"},
	//{32,0.5,0.5,0.035,1,3,Tactic32Condition,1,0.0,0.0,0,0,"[反涨]:指数跌股票反涨"},//3 最佳//2
	//{45,0.5,0.5,0.035,10,7,Tactic45Condition,1,0.0,0.0,0,0,"[反涨]:昨日涨停榜被大盘打压"},
	//{67,0.5,0.5,0.035,4,18,Tactic67Condition,1,0.0,0.0,0,0,"大涨后大盘大跌追入"}, //保留使用	
	//{36,0.5,0.5,0.035,4,10,Tactic36Condition,1,0.0,0.0,0,0,""}, //31 before
	//{5,0.5,0.5,0.035,8,12,Tactic5Condition,1,0.0,0.0,0,0,""},
	//{24,0.5,0.5,0.035,6,8,Tactic24Condition,1,0.0,0.0,0,0,""},
	//{38,0.5,0.5,0.035,8,9,Tactic38Condition,1,0.0,0.0,0,0,""},
	//{21,0.5,0.5,0.035,6,15,Tactic21Condition,1,0.0,0.0,0,0,""},
	//{10,0.5,0.5,0.035,13,0,Tactic10Condition,1,0.0,0.0,0,0,"大盘涨长久不涨"},
	//{54,0.5,0.5,0.035,4,18,Tactic54Condition,1,0.0,0.0,0,0,"[反涨]:追与大盘反趋势的涨停榜"}, //direction-1
	//{19,0.5,0.5,0.035,13,0,Tactic19Condition,1,0.0,0.0,0,0,"大盘跌长久不跌"},
	
	//{39,0.5,0.5,0.035,8,6,Tactic39Condition,1,0.0,0.0,0,0,"[追涨]:短平台追涨"}, //14虽然最好，但剥夺了其他更强方法的机会空间	
	
};
*/





/////////////////////////////////////////////////////////////////////////////
// CMainFrame


