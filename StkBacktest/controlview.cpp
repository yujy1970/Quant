// ControlView.cpp : implementation file


#include "stdafx.h"
//#include "comm.h"
//#include "stockcode.h"
#include "gpmonitor.h"
#include "ControlView.h"
#include "MainView.h"
#include "mainfrm.h"
//#include "readini.h"

//#include "win32process.h"
//#include "stock_mfzq.h"
#include "stock_method.h"
#include "stock_pub.h"
#include "sellrule.h"

#include "time.h"
#include "stdio.h"
#include "stdlib.h"
#include <math.h>

//#include "stock.h"
//#include "StockDzh.h"
//#include "StockThs.h"
//#include "..\\StockRes\\Stock.h"
//#include "..\\StockRes\\StockDzh.h"
//#include "..\\StockRes\\StockThs.h"

#include <io.h>
#include <iostream>
//using namespace std;

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif
extern UINT IDT_SCAN=1;
extern UINT IDT_STARTLOGIN;
//extern UINT IDT_MONITOR;

extern int g_nStockHistoryNum;
extern CSplitterWnd m_wndSplitter;	
extern CStatusBar  m_wndStatusBar;




extern FILE * g_pLogFile;


//extern struct TStockAll gStockApp[GP_MAX];
//extern int g_nStockHistoryNum;

//extern struct TSellRule gSellRuleBase[RULE_MAX],gSellRule_New[RULE_MAX],gSellRule_Ana[RULE_MAX],gSellRule_Tmp[RULE_MAX],*g_pSellRule;

extern float nSysTotalProfit;

//extern int nSysResultNum;
extern struct TStockOneDay gScene_SzzsIndex[GP_LONG];

extern int gScene_nSzzsIndexTotal;
extern int gScene_SzzsAver20[GP_LONG];
extern int gScene_SzzsAver60[GP_LONG];

extern struct TStockOneDay gScene_ETFIndex[];
extern int gScene_nETFIndexTotal;

extern int g_nTotalSzDay;




//int GetButtonHandle5(int hwnd,LPARAM lparam);
char gShowBuf[8192];
double chartofloat(char b1,char b2,char b3,char b4);
//unsigned char pTemp[4][8192];
//unsigned char pTemp1[8192*4];


//extern struct TStockAll gStockHistory[GP_MAX];

extern int g_nAccountTraceNum;


//extern struct TAccountTrace gAccountTrace[GP_RESMAX];


extern int gScene_nSzzsIndexTotal;
extern CMainView *g_pMainView;
extern CRichEditCtrl * g_pDispMsg,*g_pDispResult,*g_pDispResult_Vir;


extern int g_nMaxBuyNum;


extern bool g_bUseOpenPrice;
//extern int (*g_pGetDayDataFromLocal)(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay);


extern TSceneExchange gScene_Exchange;



extern char gs_RecordPath[];
//extern char gs_SymbolPath[];
//extern char gs_LocalSymbolPath[];
extern char gScene_sStockSource[32];
extern struct TStockOneDay gScene_SzzsIndex[GP_LONG];
extern struct TStockName gScene_StockName[GP_MAX];
extern int gScene_nSzzsIndexTotal;
extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];
extern int gScene_SzzsAver20[GP_LONG];
extern int gScene_SzzsAver10[GP_LONG];

extern struct TStockOneDay gScene_ETFIndex[];
extern int gScene_nETFIndexTotal;
extern int gScene_ETFAver5[];

extern int gScene_nStockNameTotal;
extern int gScene_nScanStartDate;
extern int gScene_nExchangeStartDate;

extern struct TSellRule gScene_SellRule[RULE_MAX];
extern struct TSellRule gSellRuleBase[RULE_MAX];

/*extern float gScene_nRate;
extern float gScene_nStartMoney;
//extern int gScene_nExchangeStartDate;
extern float gScene_nMoneyUnit;
extern float gScene_nMinMoney;
extern int gScene_nMaxBuyNum;
extern int gScene_nInvestType;
*/
extern float g_nStartMoney_Vir;
extern CStock * gScene_pCurStock,* gScene_pBakStock;
//extern char g_sKlineDir[128];
extern char g_sMoneyGrowFile[256];
extern char g_sMoneyGrowPath[256];



extern float g_nGoodRuleProfit,g_nGoodWinSzzsProfit,g_nGoodPlusPercent;

struct TSellRule SellRule1[RULE_MAX];
extern char g_sMethodOrder[8192];
extern float g_nGoodStockProfit;
extern int g_nBackGap;

//extern char gs_ctrl_StocksName[];
extern char gs_ctrl_IndexStocksName[];
extern char gs_ctrl_UseStocksName[];
extern char gs_ctrl_UseStocksName1[];
extern char gs_ctrl_PeriodsContain[];

extern int gScene_nExchangeLastDate;
extern int gScene_nMarketLastDate;
//extern bool gb_ctrl_HighPriceUse;
//extern bool gb_ctrl_LowPriceUse;

extern char gs_file_SpecialTrade[];
extern char gs_file_BuyTraceInExchange[];
extern char gs_file_MyTrade[];
extern char gs_file_MyTradeUse[];
extern char gs_file_Exchange[];
extern char gs_file_Account[];
extern int gn_ctrl_RandomChoose;
extern bool gb_ctrl_PrevSetOrder;
extern bool gb_ctrl_SetOrderDirect;
extern char CodeBuff[1024*32][48];
extern char CodeBuff1[1024*32][48];
extern int gn_CodeBuff;
extern char gs_Filter[];
//extern struct TAccountTrace gAccountTrace_tmp[GP_RESMAX];
extern int g_nAccountTraceNum_tmp;
extern	char gs_file_ErrFile[256];
extern  char gs_file_NoDataFile[256];
extern bool gb_ctrl_VerifyNewData;
extern bool gb_ctrl_CompareData;
extern bool gb_ctrl_DeleteBeforeDownload;
extern struct TSellRule gSellRule_Tmp[],gSellRule_Tmp1[];
extern bool gb_ctrl_NeedTraceMethods;
extern int gb_ctrl_NeedTraceNewMethod;
extern bool gb_ctrl_FastScan;		
extern bool gb_ctrl_UseSignalMode;
extern bool gb_ctrl_UseRankingMode;
extern int gn_ctrl_UseExclusionMode;
extern char gs_ctrl_StockPath[];


extern char gs_RecordPath[];
extern char gs_SymbolPath[];
//extern char gs_LocalSymbolPath[];
extern char g_sSetupFile[];
extern char gs_ctrl_DefaultMarket[];
extern char gs_ctrl_DataInstallPath[];
extern char gs_ctrl_PubPath[];
extern char gs_Filter[];
extern bool gb_ctrl_UseGapFactor;
extern char gs_ctrl_SymbolsDownloadPath[];
extern bool gb_ctrl_ScanAllDate;
extern bool gb_ctrl_AllowDataUpdate;
extern int gn_ctrl_BuyTimes;
extern int gn_ctrl_DataUpdateFileSize;
extern int gn_MaxDays;
//extern bool gb_ctrl_ScanAllDate;
extern int gn_ctrl_AnaStep;
extern char gs_ctrl_CurMethod[];
extern char gs_ctrl_CurModes[];
extern char gs_ctrl_CurPriority[];
extern char gs_ctrl_CurPriorityLong[];
extern char gs_ctrl_CurPriorityShort[];
extern char gs_ctrl_CurExchange[];

extern struct TAccountTrace * gAccountTrace;
extern struct TAccountTrace * gAccountTrace_tmp;
extern struct TAccountTrace * gAccountTrace_new;
extern bool gb_ctrl_UseLastProfit;
extern int gn_ctrl_TodaySameNumber;
extern int gn_ctrl_MaxBuyNumber;
extern bool gb_ctrl_UseSmartOrder;
extern bool gb_ctrl_UseLongShortBalance;
extern bool gb_ctrl_UseClosePrice;
extern bool gb_LockDownLoad;
extern bool gb_ctrl_UseSzzsDateRank;
extern struct TStockOneDay ** gDateAll;
extern CString gStrShow;
extern int gTimerCount;
extern char gs_ctrl_DataInstallPath[];
extern char gs_ctrl_StockSource[];
extern char gs_ctrl_SourceType[];
extern bool gb_ctrl_MakeOrder;
extern char gs_ctrl_YloaderPath[];
extern TStockOneDay nSzzsIndex1[],nSzzsIndex2[];

/////////////////////////////////////////////////////////////////////////////
// CControlView

IMPLEMENT_DYNCREATE(CControlView, CFormView)

CControlView::CControlView()
	: CFormView(CControlView::IDD)
{
	//{{AFX_DATA_INIT(CControlView)
	//}}AFX_DATA_INIT
}

CControlView::~CControlView()
{
}


void CControlView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CControlView)
	DDX_Control(pDX, IDC_MARKET_END_DATE, m_marketdate);
	DDX_Control(pDX, IDC_COMBO1, m_cb1);
	DDX_Control(pDX, IDC_EDIT_END_DATE, m_enddate1);
	DDX_Control(pDX, IDC_EDIT_START_DATE, m_startdate1);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CControlView, CFormView)
	//{{AFX_MSG_MAP(CControlView)
	ON_BN_CLICKED(IDC_BUTTON_XFJK,OnButtonXfjk)
	ON_BN_CLICKED(IDC_BUTTON_GBFZ,OnButtonGbfz)
	ON_BN_CLICKED(IDC_BUTTON2, OnButton2)
	ON_BN_CLICKED(IDC_BUTTON4, OnButton4)
	ON_BN_CLICKED(IDC_BUTTON5, OnButton5)
	ON_BN_CLICKED(IDC_BUTTON12, OnButton12)
	ON_BN_CLICKED(IDC_BUTTON3, OnButton3)
	ON_BN_CLICKED(IDC_BUTTON1, OnButton1)
	ON_BN_CLICKED(IDC_BUTTON7, OnButton7)
	ON_BN_CLICKED(IDC_BUTTON8, OnButton8)
	ON_BN_CLICKED(IDC_BUTTON19, OnButton19)
	ON_BN_CLICKED(IDC_BUTTON20, OnButton20)
	ON_BN_CLICKED(IDC_BUTTON16, OnButton16)
	ON_BN_CLICKED(IDC_BUTTON22, OnButton22)
	ON_BN_CLICKED(IDC_BUTTON23, OnButton23)
	ON_CBN_SELCHANGE(IDC_COMBO1, OnSelchangeCombo1)
	ON_BN_CLICKED(IDC_BUTTON6, OnButton6)
	ON_BN_CLICKED(IDC_BUTTON9, OnButton9)
	ON_BN_CLICKED(IDC_BUTTON18, OnButton18)
	ON_BN_CLICKED(IDC_BUTTON10, OnButton10)
	ON_BN_CLICKED(IDC_BUTTON11, OnButton11)
	ON_BN_CLICKED(IDC_BUTTON14, OnButton14)
	ON_BN_CLICKED(IDC_BUTTON15, OnButton15)
	ON_BN_CLICKED(IDC_BUTTON24, OnButton24)
	ON_BN_CLICKED(IDC_BUTTON21, OnButton21)
	ON_BN_CLICKED(IDC_BUTTON25, OnButton25)
	ON_WM_TIMER()
	ON_BN_CLICKED(IDC_BUTTON26, OnButton26)
	ON_BN_CLICKED(IDC_BUTTON27, OnButton27)
	ON_BN_CLICKED(IDC_BUTTON28, OnButton28)
	ON_BN_CLICKED(IDC_BUTTON29, OnButton29)
	ON_BN_CLICKED(IDC_BUTTON13, OnButtonXfjk)
	ON_BN_CLICKED(IDC_BUTTON30, OnButton30)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
	//ON_BN_CLICKED(IDBUTTON3, OnButton3)
/////////////////////////////////////////////////////////////////////////////
// CControlView diagnostics

#ifdef _DEBUG
void CControlView::AssertValid() const
{
	CFormView::AssertValid();
}

void CControlView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CControlView message handlers



void CControlView::OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	CFormView::OnActivateView(bActivate, pActivateView, pDeactiveView);
	
	
		
}



void CControlView::OnButtonXfjk() //Need
{
	//int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	//int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;

	TSceneExchange Exchange_Test;
	//struct TSellRule SellRule_Test[RULE_MAX];
	float nOldGoodRuleProfit,g_nOldGoodWinSzzsProfit;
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
	char sNewBuyTraceFile[128],sNewBuyTraceFile_NoPath[128],sNewBuyTraceFile_tmp[128];

	char sNewEndFile[128];

	char sCurMethod[32],sCurExchange[32];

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
	char sBuf[128],* pbuf;
	int nRes;
	if(::MessageBox(NULL,"是否进行新法研究?","确认",MB_YESNO)!=IDYES)return;
	

	gb_ctrl_MakeOrder=false;

	//ReadSceneDataPut(&DataPut_Test,"Scene_DataPut1");
	//ReadSceneExchange("Scene_Exchange_ALL_FixedMoney");//Scene_Exchange_ALL_Single");

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "NewMethod", "", sCurMethod, 128, g_sSetupFile); 
	//ReadSceneMethod(gScene_SellRule,sCurMethod); 
	ReadAndChangeSceneMethod(gScene_SellRule,sCurMethod);//对gScene_SellRule改造

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurNewExchange", "", sCurExchange, 128, g_sSetupFile); 
	ReadSceneExchange(&gScene_Exchange,sCurExchange);

	//ReadSceneExchange(&Exchange_Test,"");//Scene_Exchange_ALL_Single");
	//ReadSceneMethod(SellRule_Test,"Scene_Method_New");
	
	GetCtrlPara(); //Control Point
	gn_ctrl_BuyTimes=1;
//	gn_ctrl_TodaySameNumber=0;
	gb_ctrl_ScanAllDate=1;
	gb_ctrl_UseLongShortBalance=0;
	
	
	GetPrivateProfileString ("Scene_Method_New", "Ctrl_UseSignalMode", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseSignalMode=true;
	else gb_ctrl_UseSignalMode=false;

	GetPrivateProfileString ("Scene_Method_New", "Ctrl_UseRankingMode", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	nRes=atoi(sBuf);
	if(nRes==1)gb_ctrl_UseRankingMode=true;
	else gb_ctrl_UseRankingMode=false;

	GetPrivateProfileString ("Scene_Method_New", "Ctrl_UseExlusionMode", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	gn_ctrl_UseExclusionMode=atoi(sBuf);
	


	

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
	
	
	
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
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

	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_new.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_new.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_new.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_simu.txt",gs_RecordPath);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade_new.txt",gs_RecordPath);
	//strcpy(gs_file_MyTradeUse,"");


	

	strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",gScene_nExchangeStartDate,gScene_nExchangeLastDate);
	SysDisplayMsg(strShow,false);

	strcpy(gs_Filter,"");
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
			sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);
		//	sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nPrevDay,gScene_SellRule[num].mode);
			sprintf(sNewBuyTraceFile_tmp,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);

			sprintf(sNewEndFile,"%s\\%d_buy_trace_%d_End.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);

			//sprintf(sNewBuyTraceFile_NoPath,"%d_buy_trace_%d",nPrevDay,gScene_SellRule[num].mode);
			break;
	}
	int nCurMode1;
	nCurMode1=gScene_SellRule[num].mode;
	if(strlen(gs_Filter)==0){
		AfxMessageBox("方法找不到");
		return;
	}
	
	//sprintf(file1,"%s\\buy_trace_dayend_new.txt",gs_RecordPath);
	////sprintf(file2,"%s\\AddBuyTraceByCode_res_new.txt",gs_RecordPath);
	strcpy(file3,"account_buy_vir1.txt");

	int nAnaStep;
	GetPrivateProfileString ("Scene_Method_New", "AnaStep", NULL, buf, 80, 
                         g_sSetupFile); 
	nAnaStep=atoi(buf);

	
	switch(nAnaStep){
		case 1:
		case 2:
		case 3:
		case 4:
		case 10000:
		case 20000:
		nOldGoodRuleProfit=g_nGoodRuleProfit;
		g_nOldGoodWinSzzsProfit=g_nGoodWinSzzsProfit;

		g_nGoodRuleProfit=-0.5;
		g_nGoodWinSzzsProfit=-0.1;

		
		if(strcmp(gs_ctrl_SourceType,"All")==0&&nAnaStep==3)nAnaStep=10000;
		if(nAnaStep==1||nAnaStep==2||nAnaStep==3){
				
				
				//删除旧的新方法文件很重要,否则影响新方法的结果!!!
				
				
			//	DeleteFile(sNewBuyTraceFile);
				
			//	DeleteFile(sNewBuyTraceFile_tmp);

			
				/*AddBuyTraceByDirectory_SingleMethod(nStartDay,nEndDay,nPrevDay,nAnaStep,buf,false,0,
			//	"NASDAQ");
//				"AMEX,HK,LSE,NASDAQ,NYSE,TSX,AX,F,MI,MX,PAR,SGD");
				gs_ctrl_UseStocksName);*/
				//nEndDay=gScene_nMarketLastDate; //20170711改进
			//对于单个方法的情况，没有必要改变MarketDate
				sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);
				sprintf(sNewEndFile,"%s\\%d_buy_trace_%d_End.txt",gs_RecordPath,gScene_nExchangeLastDate,gScene_SellRule[num].mode);

				//if(gb_ctrl_FastScan==true)
					
					AddBuyTraceByDirectory_AllMethod(gScene_nExchangeStartDate,gScene_nExchangeLastDate,0,nAnaStep,buf,false,0,
						gs_ctrl_UseStocksName);
			//	else 
				//	AddBuyTraceByDirectory_SingleMethod(gScene_nExchangeStartDate,gScene_nExchangeLastDate,0,nAnaStep, 
				//	buf,false,0,gs_ctrl_UseStocksName,0);

				ResetTraceRecord_SysResult();
				
				ReadTraceHistory(sNewBuyTraceFile,true,true); //必须再读一次，过滤不需要的价格
		
				
				WriteTraceHistory(sNewEndFile,"w",true,10000,1);
				ReadTraceHistory(sNewEndFile,true,true);

				OrganizeAccountTrace_ByDate(false);//再次排序，供分析用

				//		OrganizeAccountTrace_ByDate(false); //20220224
				//OrganizeSysResultByAverGap();
				//WriteSysResult(file2,"w");  
			
		}
		else if(nAnaStep==10000){
		

			if(strcmp(gs_ctrl_SourceType,"All")==0){
				//sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gScene_SellRule[num].mode);
				//sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,gScene_SellRule[num].mode);
				//if (gn_ctrl_UseExclusionMode==0)MergeAllTraceHistroy(sNewBuyTraceFile,gScene_SellRule[num].mode);	
				////i=i;
				if(::MessageBox(NULL,"是否进行新方法所有阶段数据的合并?","确认",MB_YESNO)==IDYES){
					char modebuf[8];
					sprintf(modebuf,"%d",gScene_SellRule[num].mode);
					MergeSingleMode(modebuf);
				}
			}
	
			
		
			ResetTraceRecord_SysResult();
			ReadTraceHistory(sNewBuyTraceFile,true,true);
			
		
			
			WriteTraceHistory(sNewEndFile,"w",true,10000,1);
			ReadTraceHistory(sNewEndFile,true,true);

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
	SysDisplayMsg(strShow,true);

	//if(nAnaStep!=20000)MakeDayEndFileFromAllBuyTrace(file1,nEndDay);
	//strShow.Format("Prepare SysResult...");
	//SysDisplayMsg(strShow,true);
		
	//nPrevDay=nEndDay;
		
	//sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	
	//ReadTraceHistory(file1,true,true);
		


	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);


	float ret;
	if(gn_ctrl_UseExclusionMode!=0){
		if(gn_ctrl_UseExclusionMode==10000){
			sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
		}
		else {
			if(strcmp(gs_ctrl_SourceType,"All")==0)
				sprintf(file1,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gn_ctrl_UseExclusionMode);
			
			else sprintf(file1,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gn_ctrl_UseExclusionMode);
		}
		char showbuf1[128];
		ret=SortAccountTrace(file1);
		sprintf(showbuf1,"重复率：%5.3f",ret);
		AfxMessageBox(showbuf1);

	}
	

	ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nExchangeLastDate,false);


			
	char cmd[256];
	if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0){
		sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,nCurMode1,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,nCurMode1);
		system(cmd);
	}

//	sprintf(file1,"buy_trace_dayend");
	//OpenFileByNotepad(file1);

	
	
//	VerifyExchange();

	//if(gn_ctrl_RandomChoose==0){
		strcpy(file2,"exchange_new");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2,"SpecialTrade_new");
		OpenFileByNotepad(file2);
	
		//sprintf(file2,"buy_trace_dayend_exchange");
		//OpenFileByNotepad(file2);
	
		sprintf(file2,"MyTrade_new");
		OpenFileByNotepad(file2);
//	}
	//ShowLastCalcInfo();
		if(gb_ctrl_NeedTraceNewMethod==1){
			if(::MessageBox(NULL,"是否进行新法跟踪?","确认",MB_YESNO)!=IDYES)return;
			ReadAndChangeSceneMethod(gScene_SellRule,"Scene_Method_New");//对gScene_SellRule改造
	
			
	//		SetScene(g_pCurDataPut,g_pBakDataPut,&Exchange_Test,SellRule1);
			ExecEachSingleMethod(0,gScene_nExchangeLastDate);
			sprintf(buf,"notepad %s\\Symbols\\Modes.ini",gs_ctrl_StockPath);
			WinExec(buf, SW_SHOWNORMAL);
			//char cmd[256];
//			if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
//				sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gSellRule_Tmp[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
//			system(cmd);

		}
		if(gb_ctrl_NeedTraceNewMethod==2){
			if(::MessageBox(NULL,"是否进行新法跟其他法比较?","确认",MB_YESNO)!=IDYES)return;

			int nCurMode;
			

			nCurMode=0;
			//struct TSellRule BackupMethod[RULE_MAX];	

			ReadAndChangeSceneMethod(gSellRule_Tmp,"Scene_Method_New");//对gScene_SellRule改造
			for(num=0;num<RULE_MAX;num++){
				if(gSellRule_Tmp[num].buygrade==10000)continue;
				nCurMode=gSellRule_Tmp[num].mode;
				break;

			}
			/*ReadAndChangeSceneMethod(gScene_SellRule,"Scene_Method_New");//对gScene_SellRule改造
			for(num=0;num<RULE_MAX;num++){
				if(gScene_SellRule[num].buygrade==10000)continue;
				nCurMode=gScene_SellRule[num].mode;
				break;

			}*/

	
			if(nCurMode==0)return;
			ReadSceneMethod(gScene_SellRule,gs_ctrl_CurMethod,gs_ctrl_CurPriority); //"Scene_Method1"
			//ReadSceneExchange(&gScene_Exchange,gs_ctrl_CurExchange);
			AddSceneMethod(gScene_SellRule,gSellRule_Tmp);

			char pFileName[64];
	//		SetScene(g_pCurDataPut,g_pBakDataPut,&Exchange_Test,SellRule1);
			sprintf(pFileName,"%s\\Symbols\\Modes_Compare.ini",gs_ctrl_StockPath);
			DeleteFile(pFileName);

			CompareEachSingleMethod(0,gScene_nExchangeLastDate,nCurMode);

			sprintf(buf,"notepad %s\\Symbols\\Modes_Compare.ini",gs_ctrl_StockPath);
			WinExec(buf, SW_SHOWNORMAL);
			char cmd[256];
	//		if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
	//			sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,gScene_nExchangeLastDate,gSellRule_Tmp[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
	//		system(cmd);

		}

}
		
		



void CControlView::ExecEachSingleMethod(int nPrevDay,int nEndDay)
{
	int nStartDay;
	//,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	
	TSceneExchange Exchange_Test;
	//struct TSellRule SellRule_Test[RULE_MAX];
	float nOldGoodRuleProfit,g_nOldGoodWinSzzsProfit;
	int num;
	char buf1[128],cmd[256];
	int j;
	
	char sNewBuyTraceFile[128],sNewBuyTraceFile_NoPath[128],sNewBuyTraceFile_tmp[128];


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
	
	
	
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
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
	nStartDay=gScene_nExchangeStartDate;

	//strcpy(gs_file_MyTradeUse,"");


	strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",nPrevDay,nEndDay);
	SysDisplayMsg(strShow,true);

	int nAnaStep;
	for(num=0;num<RULE_MAX;num++){
		gSellRule_Tmp[num]=gScene_SellRule[num];
	}
	for(num=0;num<RULE_MAX;num++){
		if(gSellRule_Tmp[num].buygrade==10000)continue;
		
		sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_new.txt",gs_RecordPath);
		sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
		sprintf(gs_file_MyTrade,"%s\\MyTrade_new1.txt",gs_RecordPath);
		sprintf(gs_file_Exchange,"%s\\Exchange_new.txt",gs_RecordPath);
		sprintf(gs_file_Account,"%s\\Account_simu.txt",gs_RecordPath);
		sprintf(gs_file_MyTradeUse,"%s\\MyTrade_new.txt",gs_RecordPath);
		strcpy(file3,"account_buy_vir1.txt");
		sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gSellRule_Tmp[num].mode);
		sprintf(sNewBuyTraceFile_tmp,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nPrevDay,gSellRule_Tmp[num].mode);
		sprintf(sNewBuyTraceFile_NoPath,"%d_buy_trace_%d",nPrevDay,gSellRule_Tmp[num].mode);
	
		//GetPrivateProfileString ("Scene_Method_New", "AnaStep", NULL, buf, 80, 
         //                 g_sSetupFile); 
		//nAnaStep=atoi(buf);
		strShow.Format("Exec Method %d %d in %d...\n",gSellRule_Tmp[num].mode,num,RULE_MAX);
		SysDisplayMsg(strShow,false);
		Sleep(1000);

		
		nPrevDay=nEndDay;
			
		/*if(strcmp(gs_ctrl_SourceType,"All")==0){
				sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
				//sprintf(buf,"%s\\%s_%d.txt",gs_RecordPath,sNameTmp,gScene_SellRule[num].mode);
				MergeAllTraceHistroy(sNewBuyTraceFile,gSellRule_Tmp[num].mode);	
				//i=i;
		}*/

		


		ReadTraceHistory(sNewBuyTraceFile,true,true);
		
		sprintf(g_sMoneyGrowFile,"%s\\MoneyGrow_%03d.txt",g_sMoneyGrowPath,gSellRule_Tmp[num].mode);
	//	sprintf(g_sMoneyGrowFile,"%s%s\\MoneyGrow_%03d.txt",gs_ctrl_DataInstallPath,g_sMoneyGrowPath,gSellRule_Tmp[num].mode);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);
		sprintf(g_sMoneyGrowFile,"%s\\MoneyGrow.txt",g_sMoneyGrowPath);
		//sprintf(g_sMoneyGrowFile,"%s%s\\MoneyGrow.txt",gs_ctrl_DataInstallPath,g_sMoneyGrowPath);
		if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
			sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,nEndDay,gSellRule_Tmp[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
		system(cmd);

		
		int i;
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==gSellRule_Tmp[num].mode){

				gSellRule_Tmp[num].profit=gScene_SellRule[i].profit;
				gSellRule_Tmp[num].last_profit=gScene_SellRule[i].last_profit;
				gSellRule_Tmp[num].near_minus_percent=gScene_SellRule[i].near_minus_percent;
				gSellRule_Tmp[num].near_plus_percent=gScene_SellRule[i].near_plus_percent;
				gSellRule_Tmp[num].near_total=gScene_SellRule[i].near_total;
				gSellRule_Tmp[num].near_plus_count=gScene_SellRule[i].near_plus_count;
				gSellRule_Tmp[num].exchange_ratio=gScene_SellRule[i].exchange_ratio;
				gSellRule_Tmp[num].buygrade=gScene_SellRule[i].buygrade;
				gSellRule_Tmp[num].moneytoday=gScene_SellRule[i].moneytoday;

				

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
	float nRealProfit1,nRealProfit2;
	int i;
	float ret;

	float nDayRatio1,nDayRatio2;

	for(m=0;m<RULE_MAX;m++){
		
		if(gSellRule_Tmp[m].buygrade==10000)continue;
		if(gSellRule_Tmp[m].mode==17){
			i=i;
		}
		
//		ret=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].last_profit*0.5;//1234
		
		for(n=m+1;n<RULE_MAX;n++){
			if(gSellRule_Tmp[n].buygrade==10000)continue;
			
			if(gSellRule_Tmp[n].mode==74){
				i=i;
			}
			if(gSellRule_Tmp[n].mode==72){
				i=i;
			}
			nDayRatio1=(float)(4.0/gSellRule_Tmp[m].sellgap);
			nDayRatio2=(float)(4.0/gSellRule_Tmp[n].sellgap);
			

			if(gb_ctrl_UseGapFactor==0){
				nDayRatio1=1.0;	nDayRatio2=1.0;
			}
			

			//nRealProfit1=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1;//1234
			//nRealProfit2=gSellRule_Tmp[n].near_plus_percent*gSellRule_Tmp[n].exchange_ratio*gSellRule_Tmp[n].profit*nDayRatio2;//1234
			if(gb_ctrl_UseLastProfit==1){
				nRealProfit1=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].last_profit*nDayRatio1;//1234
				nRealProfit2=gSellRule_Tmp[n].near_plus_percent*gSellRule_Tmp[n].exchange_ratio*gSellRule_Tmp[n].last_profit*nDayRatio2;//1234
			}
			else{
				nRealProfit1=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1;//1234
				nRealProfit2=gSellRule_Tmp[n].near_plus_percent*gSellRule_Tmp[n].exchange_ratio*gSellRule_Tmp[n].profit*nDayRatio2;//1234

			}
			
		//	if(gSellRule_Tmp[n].profit>gSellRule_Tmp[m].profit){
			//if(nRealProfit2>nRealProfit1){ //原来的
			if(gSellRule_Tmp[n].moneytoday>gSellRule_Tmp[m].moneytoday){
			//if(gSellRule_Tmp[n].near_plus_percent>gSellRule_Tmp[m].near_plus_percent){

			//	||(MyAbs(gSellRule_Tmp[n].near_plus_percent-gSellRule_Tmp[m].near_plus_percent)<0.0001&&
				//gSellRule_Tmp[n].profit>gSellRule_Tmp[m].profit)){
			
					tmp1=gSellRule_Tmp[m];
					gSellRule_Tmp[m]=gSellRule_Tmp[n];
					gSellRule_Tmp[n]=tmp1;
			}
		}
	}
	char buff1[256],buff2[512],buff3[512],buff4[512],buffer1[4096],buffer2[1024],buffer3[1024],buffer4[1024],buffer5[1024],buffer6[1024];
	int nBad;
	char sMode[8];
	char sFileIni[64];
	sprintf(sFileIni,"%s\\Symbols\\Modes.ini",gs_ctrl_StockPath);//gs_SymbolPath);
	strcpy(buffer1,"");
	strcpy(buffer2,"Plus%|Profit|Ex%->");
	strcpy(buffer3,"");
	strcpy(buffer4,"");
	strcpy(buffer5,"");
	strcpy(buffer6,"");

	nBad=0;
	int nMethodNum;
	
	nMethodNum=0;
	for(m=0;m<RULE_MAX;m++){
		if(gSellRule_Tmp[m].buygrade!=10000){
			nMethodNum++;
			sprintf(buff1,"%d,",gSellRule_Tmp[m].mode);
			nDayRatio1=(float)(4.0/gSellRule_Tmp[m].sellgap);
			if(gb_ctrl_UseGapFactor==0){			
				nDayRatio1=1.0;	
			}
			float nUseProfit;
			nUseProfit=0.0;
			if(gb_ctrl_UseLastProfit==1){
				nUseProfit=gSellRule_Tmp[m].last_profit;
			}
			else{
				nUseProfit=gSellRule_Tmp[m].profit;
			}
				
			sprintf(buff2,"Win(%d):%5.3f %3d/%3d Profit:%5.3f Exchange:%5.3f DayRatio:%4.2f W*E*P*D:%7.5f MoneyToday:%.3f (AllProfit=%5.3f,LastProfit=%5.3f)",//1234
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
				gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*nUseProfit*nDayRatio1,//1234
				//gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1,//1234
				gSellRule_Tmp[m].moneytoday,
				gSellRule_Tmp[m].profit,
				gSellRule_Tmp[m].last_profit
				);
			strcat(buffer1,buff1);
			//strcat(buffer2,buff2);
			//strcat(buffer2,",");
			sprintf(sMode,"%03d",gSellRule_Tmp[m].mode);
			WritePrivateProfileString("Mode", sMode,buff2, sFileIni); 
			if(gSellRule_Tmp[m].near_plus_percent>0.7){
				sprintf(buff3,"%d,",gSellRule_Tmp[m].mode);
				strcat(buffer3,buff3);
				
			}
			else{
				sprintf(buff4,"%d,",gSellRule_Tmp[m].mode);
				strcat(buffer4,buff4);
				nBad++;
			}
			//if(gSellRule_Tmp[m].use_opposite==false){
			if(gSellRule_Tmp[m].direction_type==1){
				sprintf(buff4,"%d,",gSellRule_Tmp[m].mode);
				strcat(buffer6,buff4);
				
			}
			else{
				sprintf(buff3,"%d,",gSellRule_Tmp[m].mode);
				strcat(buffer5,buff3);
				
			}
			


		}

		

	}
	char sTotalMode[16];
	sprintf(sTotalMode,"%d",nMethodNum);
	WritePrivateProfileString("Mode", "TotalMode",sTotalMode, sFileIni); 
	//WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 
	
	//WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect_Bad",buffer3, g_sSetupFile); 


	if(nBad!=0)AfxMessageBox("方法扫描结束,有不过关的方法，关注Method_Effect_Bad!");
	else AfxMessageBox("方法扫描结束,每个方法都通过了成功性验证!");
	//sprintf(filename,"%s\\Modes.ini",gs_SymbolPath);
	if(nMethodNum!=1){
		WritePrivateProfileString("Mode", "Order",buffer1, sFileIni); 
		WritePrivateProfileString("Mode", "Good(0.7+)",buffer3, sFileIni); 
		WritePrivateProfileString("Mode", "Bad(0.7-)",buffer4, sFileIni); 
		WritePrivateProfileString("Mode", "Regular",buffer5, sFileIni); 
		WritePrivateProfileString("Mode", "opposite",buffer6, sFileIni); 
	}

//	WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 

	//sprintf(buf,"notepad %s\\Modes.ini",gs_SymbolPath);
	//WinExec(buf, SW_SHOWNORMAL); 
	//ShowLastCalcInfo();
}
		
		


void CControlView::CompareEachSingleMethod(int nPrevDay,int nEndDay,int nMode)
{
	int nStartDay;
	//,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	
	TSceneExchange Exchange_Test;
	//struct TSellRule SellRule_Test[RULE_MAX];
	float nOldGoodRuleProfit,g_nOldGoodWinSzzsProfit;
	int num;
	char buf1[128],cmd[256];
	int j;
	float nCompareRate;
	
	char sNewBuyTraceFile[128],sNewBuyTraceFile_NoPath[128],sNewBuyTraceFile_tmp[128];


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
	
	
	
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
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
	nStartDay=gScene_nExchangeStartDate;

	//strcpy(gs_file_MyTradeUse,"");


	strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",nPrevDay,nEndDay);
	SysDisplayMsg(strShow,true);

	int nAnaStep;
	for(num=0;num<RULE_MAX;num++){
		gSellRule_Tmp1[num]=gScene_SellRule[num];
		if(gSellRule_Tmp1[num].mode==999){
			num=num;
		}
	}
	char sSortFile[128];
	for(num=0;num<RULE_MAX;num++){
		if(gSellRule_Tmp1[num].buygrade==10000)continue;
		
		sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_new.txt",gs_RecordPath);
		sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
		sprintf(gs_file_MyTrade,"%s\\MyTrade_new1.txt",gs_RecordPath);
		sprintf(gs_file_Exchange,"%s\\Exchange_new.txt",gs_RecordPath);
		sprintf(gs_file_Account,"%s\\Account_simu.txt",gs_RecordPath);
		sprintf(gs_file_MyTradeUse,"%s\\MyTrade_new.txt",gs_RecordPath);
		strcpy(file3,"account_buy_vir1.txt");
		
		if(strcmp(gs_ctrl_SourceType,"All")==0){
			sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,nMode);
			sprintf(sSortFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,gSellRule_Tmp1[num].mode);
			sprintf(sNewBuyTraceFile_tmp,"%s\\%s_buy_trace_%d_tmp.txt",gs_RecordPath,gs_ctrl_DefaultMarket,nMode);//gSellRule_Tmp[num].mode);
			sprintf(sNewBuyTraceFile_NoPath,"%s\\%s_buy_trace1_%d",gs_RecordPath,gs_ctrl_DefaultMarket,nMode);
	
		}
		else {
			sprintf(sNewBuyTraceFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,nMode);//gSellRule_Tmp[num].mode);
			sprintf(sSortFile,"%s\\%d_buy_trace_%d.txt",gs_RecordPath,nEndDay,gSellRule_Tmp1[num].mode);
			sprintf(sNewBuyTraceFile_tmp,"%s\\%d_buy_trace_%d_tmp.txt",gs_RecordPath,nPrevDay,nMode);//gSellRule_Tmp[num].mode);
			sprintf(sNewBuyTraceFile_NoPath,"%d_buy_trace_%d",nPrevDay,nMode);//gSellRule_Tmp[num].mode);
	
		}
		
		
		//GetPrivateProfileString ("Scene_Method_New", "AnaStep", NULL, buf, 80, 
         //                 g_sSetupFile); 
		//nAnaStep=atoi(buf);
		strShow.Format("Exec Method %d compare with %d in %d...\n",nMode,gSellRule_Tmp1[num].mode,num,RULE_MAX);
		SysDisplayMsg(strShow,false);
		Sleep(1000);

		
		nPrevDay=nEndDay;
			
	//	if(strcmp(gs_ctrl_SourceType,"All")==0){
		//	sprintf(sNewBuyTraceFile,"%s\\%s_%d.txt",gs_RecordPath,gs_ctrl_DefaultMarket,nMode);//gSellRule_Tmp[num].mode);
				
		//		MergeAllTraceHistroy(sNewBuyTraceFile,gSellRule_Tmp[num].mode);	
		
	//	}

		


		ReadTraceHistory(sNewBuyTraceFile,true,true);
		nCompareRate=SortAccountTrace(sSortFile);
		
		//反过来的情况1
//		ReadTraceHistory(sSortFile,true,true);
//		nCompareRate=SortAccountTrace(sNewBuyTraceFile);

		sprintf(g_sMoneyGrowFile,"%s\\MoneyGrow_%03d.txt",g_sMoneyGrowPath,gSellRule_Tmp1[num].mode);//nMode);//gSellRule_Tmp[num].mode);
	//	sprintf(g_sMoneyGrowFile,"%s%s\\MoneyGrow_%03d.txt",gs_ctrl_DataInstallPath,g_sMoneyGrowPath,gSellRule_Tmp[num].mode);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);
//		sprintf(g_sMoneyGrowFile,"%s\\MoneyGrow.txt",g_sMoneyGrowPath);
		

		//sprintf(g_sMoneyGrowFile,"%s%s\\MoneyGrow.txt",gs_ctrl_DataInstallPath,g_sMoneyGrowPath);
		//if(strcmp(gs_ctrl_RecordCopyPath,"NULL")!=0)
		//	sprintf(cmd,"copy %s\\%d_buy_trace_%d.txt %s\\%s_%d.txt",gs_RecordPath,nEndDay,gSellRule_Tmp[num].mode,gs_ctrl_RecordCopyPath,gs_ctrl_DefaultMarket,gSellRule_Tmp[num].mode);
		//system(cmd);

		

		int i,nModeNum;

/*
//反过来的情况2 接着1 
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==gSellRule_Tmp1[num].mode){

				gSellRule_Tmp1[num].profit=gScene_SellRule[i].profit;
				gSellRule_Tmp1[num].last_profit=gScene_SellRule[i].last_profit;
				gSellRule_Tmp1[num].near_minus_percent=gScene_SellRule[i].near_minus_percent;
				gSellRule_Tmp1[num].near_plus_percent=gScene_SellRule[i].near_plus_percent;
				gSellRule_Tmp1[num].near_total=gScene_SellRule[i].near_total;
				gSellRule_Tmp1[num].near_plus_count=gScene_SellRule[i].near_plus_count;
				gSellRule_Tmp1[num].exchange_ratio=gScene_SellRule[i].exchange_ratio;
				gSellRule_Tmp1[num].buygrade=gScene_SellRule[i].buygrade;
				gSellRule_Tmp1[num].moneytoday=gScene_SellRule[i].moneytoday;
				gSellRule_Tmp1[num].aver_contribute=nCompareRate;
				break;

				

			}

		}

		*/
		nModeNum=-1;
		for(i=0;i<RULE_MAX;i++){
			if(gScene_SellRule[i].mode==nMode){
				nModeNum=i;
				break;
			}
		}
		if(nModeNum==-1)continue;

		

		gSellRule_Tmp1[num].profit=gScene_SellRule[nModeNum].profit;
		gSellRule_Tmp1[num].last_profit=gScene_SellRule[nModeNum].last_profit;
		gSellRule_Tmp1[num].near_minus_percent=gScene_SellRule[nModeNum].near_minus_percent;
		gSellRule_Tmp1[num].near_plus_percent=gScene_SellRule[nModeNum].near_plus_percent;
		gSellRule_Tmp1[num].near_total=gScene_SellRule[nModeNum].near_total;
		gSellRule_Tmp1[num].near_plus_count=gScene_SellRule[nModeNum].near_plus_count;
		gSellRule_Tmp1[num].exchange_ratio=gScene_SellRule[nModeNum].exchange_ratio;
		gSellRule_Tmp1[num].buygrade=gScene_SellRule[nModeNum].buygrade;
		gSellRule_Tmp1[num].moneytoday=gScene_SellRule[nModeNum].moneytoday;
		gSellRule_Tmp1[num].aver_contribute=nCompareRate;//借用aver_contribute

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
	float nRealProfit1,nRealProfit2;
	int i;

	float ret;

	float nDayRatio1,nDayRatio2;

	for(m=0;m<RULE_MAX;m++){
		
		if(gSellRule_Tmp1[m].buygrade==10000)continue;
		if(gSellRule_Tmp1[m].mode==17){
			i=i;
		}
		
//		ret=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].last_profit*0.5;//1234
		
		for(n=m+1;n<RULE_MAX;n++){
			if(gSellRule_Tmp1[n].buygrade==10000)continue;
			
			if(gSellRule_Tmp1[n].mode==74){
				i=i;
			}
			if(gSellRule_Tmp1[n].mode==72){
				i=i;
			}
			nDayRatio1=(float)(4.0/gSellRule_Tmp1[m].sellgap);
			nDayRatio2=(float)(4.0/gSellRule_Tmp1[n].sellgap);
			

			if(gb_ctrl_UseGapFactor==0){
				nDayRatio1=1.0;	nDayRatio2=1.0;
			}
			

			//nRealProfit1=gSellRule_Tmp[m].near_plus_percent*gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1;//1234
			//nRealProfit2=gSellRule_Tmp[n].near_plus_percent*gSellRule_Tmp[n].exchange_ratio*gSellRule_Tmp[n].profit*nDayRatio2;//1234
			if(gb_ctrl_UseLastProfit==1){
				nRealProfit1=gSellRule_Tmp1[m].near_plus_percent*gSellRule_Tmp1[m].exchange_ratio*gSellRule_Tmp1[m].last_profit*nDayRatio1;//1234
				nRealProfit2=gSellRule_Tmp1[n].near_plus_percent*gSellRule_Tmp1[n].exchange_ratio*gSellRule_Tmp1[n].last_profit*nDayRatio2;//1234
			}
			else{
				nRealProfit1=gSellRule_Tmp1[m].near_plus_percent*gSellRule_Tmp1[m].exchange_ratio*gSellRule_Tmp1[m].profit*nDayRatio1;//1234
				nRealProfit2=gSellRule_Tmp1[n].near_plus_percent*gSellRule_Tmp1[n].exchange_ratio*gSellRule_Tmp1[n].profit*nDayRatio2;//1234

			}
			
			//if(gSellRule_Tmp[n].profit>gSellRule_Tmp[m].profit){
			if(gSellRule_Tmp1[n].aver_contribute>gSellRule_Tmp1[m].aver_contribute){
				
			//if(nRealProfit2>nRealProfit1){ //原来的
			//if(gSellRule_Tmp[n].moneytoday>gSellRule_Tmp[m].moneytoday){
			//if(gSellRule_Tmp[n].near_plus_percent>gSellRule_Tmp[m].near_plus_percent){

			//	||(MyAbs(gSellRule_Tmp[n].near_plus_percent-gSellRule_Tmp[m].near_plus_percent)<0.0001&&
				//gSellRule_Tmp[n].profit>gSellRule_Tmp[m].profit)){
			
					tmp1=gSellRule_Tmp1[m];
					gSellRule_Tmp1[m]=gSellRule_Tmp1[n];
					gSellRule_Tmp1[n]=tmp1;
			}
		}
	}
	char buff1[256],buff2[512],buff3[512],buff4[512],buffer1[4096],buffer2[1024],buffer3[1024],buffer4[1024],buffer5[1024],buffer6[1024];
	int nBad;
	char sMode[8];
	char sFileIni[64];
	sprintf(sFileIni,"%s\\Symbols\\Modes_Compare.ini",gs_ctrl_StockPath);//gs_SymbolPath);
	strcpy(buffer1,"");
	strcpy(buffer2,"Plus%|Profit|Ex%->");
	strcpy(buffer3,"");
	strcpy(buffer4,"");
	strcpy(buffer5,"");
	strcpy(buffer6,"");

	nBad=0;
	int nMethodNum;
	
	nMethodNum=0;
	for(m=0;m<RULE_MAX;m++){
		if(gSellRule_Tmp1[m].buygrade!=10000){
			nMethodNum++;
			sprintf(buff1,"%d,",gSellRule_Tmp1[m].mode);
			nDayRatio1=(float)(4.0/gSellRule_Tmp1[m].sellgap);
			if(gb_ctrl_UseGapFactor==0){			
				nDayRatio1=1.0;	
			}
			float nUseProfit;
			nUseProfit=0.0;
			if(gb_ctrl_UseLastProfit==1){
				nUseProfit=gSellRule_Tmp1[m].last_profit;
			}
			else{
				nUseProfit=gSellRule_Tmp1[m].profit;
			}
				
			sprintf(buff2,"Win(%d):Compare Rate %5.3f %5.3f %3d/%3d Profit:%5.3f Exchange:%5.3f DayRatio:%4.2f W*E*P*D:%7.5f MoneyToday:%.3f (AllProfit=%5.3f,LastProfit=%5.3f)",//1234
				//gSellRule_Tmp[m].mode,
				//(1.0-gSellRule_Tmp[m].near_minus_percent)*gSellRule_Tmp[m].exchange_ratio,
				//gSellRule_Tmp[m].profit*gSellRule_Tmp[m].exchange_ratio,
				//gSellRule_Tmp[m].profit,
				gSellRule_Tmp1[m].direction_type,
				gSellRule_Tmp1[m].aver_contribute,
				gSellRule_Tmp1[m].near_plus_percent,
				gSellRule_Tmp1[m].near_plus_count,
				gSellRule_Tmp1[m].near_total,
				nUseProfit,
				gSellRule_Tmp1[m].exchange_ratio,
				nDayRatio1,
				gSellRule_Tmp1[m].near_plus_percent*gSellRule_Tmp1[m].exchange_ratio*nUseProfit*nDayRatio1,//1234
				//gSellRule_Tmp[m].exchange_ratio*gSellRule_Tmp[m].profit*nDayRatio1,//1234
				gSellRule_Tmp1[m].moneytoday,
				gSellRule_Tmp1[m].profit,
				gSellRule_Tmp1[m].last_profit
				);
			strcat(buffer1,buff1);
			//strcat(buffer2,buff2);
			//strcat(buffer2,",");
			sprintf(sMode,"%03d",gSellRule_Tmp1[m].mode);
			WritePrivateProfileString("Mode", sMode,buff2, sFileIni); 
			if(gSellRule_Tmp1[m].near_plus_percent>0.7){
				sprintf(buff3,"%d,",gSellRule_Tmp1[m].mode);
				strcat(buffer3,buff3);
				
			}
			else{
				sprintf(buff4,"%d,",gSellRule_Tmp1[m].mode);
				strcat(buffer4,buff4);
				nBad++;
			}
			//if(gSellRule_Tmp[m].use_opposite==false){
			if(gSellRule_Tmp[m].direction_type==1){
				sprintf(buff4,"%d,",gSellRule_Tmp1[m].mode);
				strcat(buffer6,buff4);
				
			}
			else{
				sprintf(buff3,"%d,",gSellRule_Tmp1[m].mode);
				strcat(buffer5,buff3);
				
			}
			


		}

		

	}
	return ;


	char sTotalMode[16];
	sprintf(sTotalMode,"%d",nMethodNum);
	WritePrivateProfileString("Mode", "TotalMode",sTotalMode, sFileIni); 
	//WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 
	
	//WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect_Bad",buffer3, g_sSetupFile); 


	if(nBad!=0)AfxMessageBox("方法扫描结束,有不过关的方法，关注Method_Effect_Bad!");
	else AfxMessageBox("方法扫描结束,每个方法都通过了成功性验证!");
	//sprintf(filename,"%s\\Modes.ini",gs_SymbolPath);
	if(nMethodNum!=1){
		WritePrivateProfileString("Mode", "Order",buffer1, sFileIni); 
		WritePrivateProfileString("Mode", "Good(0.7+)",buffer3, sFileIni); 
		WritePrivateProfileString("Mode", "Bad(0.7-)",buffer4, sFileIni); 
		WritePrivateProfileString("Mode", "Regular",buffer5, sFileIni); 
		WritePrivateProfileString("Mode", "opposite",buffer6, sFileIni); 
	}

//	WritePrivateProfileString(g_pCurDataPut->sSceneName, "Method_Effect1",buffer1, g_sSetupFile); 

	//sprintf(buf,"notepad %s\\Modes.ini",gs_SymbolPath);
	//WinExec(buf, SW_SHOWNORMAL); 
	//ShowLastCalcInfo();
}
		
		




void CControlView::OnButtonGbfz() //Need
{
	int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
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


	ReadSceneMethod(gScene_SellRule,gs_ctrl_CurMethod,gs_ctrl_CurPriorityShort); //"Scene_Method1"

	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_Short");
	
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

	
	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	//sprintf(gs_file_MyTrade,"%s\\%d_MyTrade_real_Bak.txt",gs_RecordPath,gScene_nExchangeLastDate);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

//10万:0.5万->17 0.020
//10万:1万->23 0.019	40,0.024
//10万:2万->21 0.016
//10万:3万->20 0.015	92,0.023
//10万:4万->24 0.018
//10万:5万->20 0.015
//10万:6万->22 0.017	172,0.024






	
	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);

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
		strcpy(file2,"exchange_real");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2,"SpecialTrade_real");
		OpenFileByNotepad(file2);
	
		sprintf(file2,"buy_trace_dayend_exchange");
		OpenFileByNotepad(file2);
	
//		sprintf(file2,"%d_buy_trace_19",nEndDay);
	//	OpenFileByNotepad(file2);

		//sprintf(file2,"%d_buy_trace_20",nEndDay);
		//OpenFileByNotepad(file2);

		sprintf(file2,"MyTrade");
		OpenFileByNotepad(file2);
	}
	//ShowLastCalcInfo();
	


	
}



void CControlView::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();

	

	//sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);
	//ReadAccount();
	ShowLastResult();
	ReadAccount();
	ShowAccount();
	DisplayScene();

	if(gn_ctrl_AnaStep==2){
		gb_ctrl_MakeOrder=false;
		MainProcess();
	}


	
	
}
void CControlView::DisplayResult(CString StrResult,bool flag)
{	
	FILE * fp;

	
	CString StrBuf;
	
	CMainView *pView;

/*
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
	
		
	if (flag){
		pView->m_Result.GetWindowText(StrBuf);
		
	
		StrBuf=StrBuf+"\r\n";
		StrBuf=StrBuf+StrResult;
	
		pView->m_Result.SetWindowText(StrBuf);			
		if (pView->m_Result.GetLineCount()%9==8)
			pView->m_Result.LineScroll(8,0);
		
	}
	else {
		StrBuf=StrResult;
		pView->m_Result.SetWindowText(StrBuf);			
	}

*/	
}





void CControlView::DisplayScene()
{
	CString buf;

//	buf.Format("%s",g_pCurDataPut->sStockSource);
//	m_datasrc1.SetWindowText(buf);

	//buf.Format("%d",gScene_SzzsIndex[gScene_nSzzsIndexTotal-1].day);
//	buf.Format("%d",gScene_nExchangeLastDate);
//	m_newdate1.SetWindowText(buf);


	buf.Format("%d",gScene_nExchangeStartDate);
	m_startdate1.SetWindowText(buf);
	buf.Format("%d",gScene_nExchangeLastDate);
	m_enddate1.SetWindowText(buf);
	buf.Format("%d",gScene_nMarketLastDate);
	m_marketdate.SetWindowText(buf);

	m_cb1.SelectString(-1,gs_ctrl_DefaultMarket);
	

	//buf.Format("%d",gScene_nExchangeStartDate);
//	buf.Format("%d",gScene_nSellScanDateStart);
//	m_startdate2.SetWindowText(buf);
//	buf.Format("%d",gScene_nSellScanDateEnd);
//	m_enddate2.SetWindowText(buf);


//	buf.Format("%d",gScene_nSellScanWholeDateStart);
//	m_startdate3.SetWindowText(buf);
//	buf.Format("%d",gScene_nSellScanWholeDateEnd);
//	m_enddate3.SetWindowText(buf);

	UpdateWindow();	

	
	

}

void CControlView::OnButton2() //Need
{
	int i,j,m;
	int AverFast[GP_LONG],AverSlow[GP_LONG],Aver[GP_LONG],AverDif[GP_LONG],AverMacd[GP_LONG];
	TStockOneDay OneStock[GP_LONG];
	int nTotal;
	int nDif;
	float Aver1[GP_LONG],Aver2[GP_LONG],Aver3[GP_LONG];
	char sCommand[128];
	//sprintf(sCommand,"%s\\Kline.exe",g_sKlineDir);
	sprintf(sCommand,"..\\Kline.exe");
	//WinExec("\\kline_gp\\debug\\Kline.exe", SW_SHOWMAXIMIZED); 
	WinExec(sCommand, SW_SHOWMAXIMIZED); 
	return;
//	nTotal=(*g_pGetDayDataFromLocal)("600456",OneStock,0,0);
	if(nTotal==0)return;
	/*GetEMA(OneStock,AverFast,nTotal-1,12);
	GetEMA(OneStock,AverSlow,nTotal-1,26);
	GetDIF(AverFast,12,AverSlow,26,nTotal-1,AverDif);
	GetEMA(AverDif,AverMacd,25,nTotal-1,9,false);*/
	//GetKDJ(OneStock,Aver1,Aver2,Aver3,nTotal-1,9,3,3);

	//GetEMA(OneStock,AverSlow,nTotal-1,26);


	//GetDIF(OneStock,Aver,nTotal-1);

/*	nDif=Aver12[25]-Aver26[25];
	nDif=Aver12[26]-Aver26[26];
	nDif=Aver12[27]-Aver26[27];
	nDif=Aver12[28]-Aver26[28];
	nDif=Aver12[29]-Aver26[29];
	nDif=Aver12[30]-Aver26[30];
	nDif=Aver12[31]-Aver26[31];
	nDif=Aver12[nTotal-3]-Aver26[nTotal-3];
	nDif=Aver12[nTotal-2]-Aver26[nTotal-2];
	nDif=Aver12[nTotal-1]-Aver26[nTotal-1];
*/
	
}

	
void CControlView::OnButton4() //Need
{
	// TODO: Add your control notification handler code here
	char buf[256];
	
	
	HWND hwnd;
	
	
	sprintf(buf,"notepad %s\\buy_trace_dayend_exchange1.txt",gs_RecordPath);
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","buy_trace_dayend_exchange1");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);
}



////此函数多余,应予精简
int CControlView::CalcAllByMethodBak(int nStep)
{
	//int nStartDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128];
	char file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	int i;
	//struct TSellRule BackupMethod[RULE_MAX];	
	
	char sCurMethod[512],sCurExchange[128];//,sBackupMethod[512];
	char sBuf[128];
	
//	g_pCurMethod=gScene_SellRule;//不要省略
//	GetPrivateProfileString ("Stock_Control", "CurExchange", "", sCurExchange, 128, g_sSetupFile); 
//	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 512, g_sSetupFile); 
//	GetPrivateProfileString ("Stock_Control", "BackupMethod", "", sBackupMethod, 512, g_sSetupFile); 

	
		

	
	GetCtrlPara();
	
	
	//ReadSceneMethod(g_pCurMethod,sCurMethod,"Priority");
	
	int nTotalRecords;
	nTotalRecords=GP_RESMAX;
	

	
	sprintf(buf,"%s\\AddBuyTraceByCode.txt",gs_RecordPath);
	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	sprintf(file2,"%s\\AddBuyTraceByCode_res.txt",gs_RecordPath);
	
	strcpy(file3,"account_buy_vir1.txt");
/*

	
	ReadSceneMethod(g_pCurMethod,sCurMethod,"Priority");

	ReadSceneExchange("Scene_Exchange2");

//	SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);
*/

	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

	sprintf(gs_file_ErrFile,"%s\\Err_Code.txt",gs_RecordPath);
	sprintf(gs_file_NoDataFile,"%s\\No_Data_Code.txt",gs_RecordPath);





	float VerifyRet;
	

		
	bool bBack;
	if(nStep==1||nStep==3){
			
		if(nStep==1)gb_ctrl_VerifyNewData=1;
		

		strShow.Format("StartDay=%d,EndDay=%d,Open Recording Space=%d Start AddBuyTraceByCode...",gScene_nScanStartDate,gScene_nMarketLastDate,nTotalRecords);
		SysDisplayMsg(strShow,true);
		Sleep(2000);


		ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority");
		//	bBack=ReadSceneMethod(BackupMethod,sBackupMethod); //加入Backup方法
		//	if(bBack==true)AddSceneMethod(gScene_SellRule,BackupMethod);


		if(gb_ctrl_CompareData==false){
			if(gb_ctrl_FastScan==true)
				AddBuyTraceByDirectory_AllMethod(gScene_nExchangeStartDate,gScene_nMarketLastDate,0,10000,buf,false,0,
					gs_ctrl_UseStocksName);
			else 
				AddBuyTraceByDirectory_SingleMethod(gScene_nExchangeStartDate,gScene_nMarketLastDate,0,10000,buf,false,0,
			gs_ctrl_UseStocksName,false);
		}
		else{ 
			AddBuyTraceByDirectory_SingleMethod1(gScene_nExchangeStartDate,gScene_nMarketLastDate,0,10000,buf,false,0,
					gs_ctrl_UseStocksName);
		}
		strShow.Format("Make New Day End File From All BuyTrace...");
		SysDisplayMsg(strShow,true);

		MakeDayEndFileFromAllBuyTrace(file1,gScene_nMarketLastDate);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nMarketLastDate,false);
		

	}
	else{
		strShow.Format("Make New Day End File From All BuyTrace...");
		SysDisplayMsg(strShow,true);

		MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nExchangeLastDate,false);

	}
		
		

	
	
	
	strcpy(file2,"exchange_real");
	OpenFileByNotepad(file2);

	//sprintf(file2,"AddBuyTraceByCode_ex");
	sprintf(file2,"SpecialTrade_real");
	OpenFileByNotepad(file2);
	
	sprintf(file2,"MyTrade");
	OpenFileByNotepad(file2);

		
	if(gb_ctrl_VerifyNewData==true){
		OpenFileByNotepad("Err_Code");
		OpenFileByNotepad("No_Data_Code");
	}

//	gScene_nBuyScanDateEnd=nEndDay;
	if(nStep==1){
		/*sprintf(file2,"%d_buy_trace_49",nEndDay);
		OpenFileByNotepad(file2);
		sprintf(file2,"%d_buy_trace_50",nEndDay);
		OpenFileByNotepad(file2);*/
	}

	return 1;

}


void CControlView::OnButton5() //Need
{
	int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	char sCurMethod[512];

	GetCtrlPara();
	gb_ctrl_SetOrderDirect=false;

	//m_enddate1.GetWindowText(str1);
	//p=(char*)LPCTSTR(str1);
	//nEndDay=atoi(p);
	nEndDay=gScene_nExchangeLastDate;

//	g_pCurMethod=gScene_SellRule;//不要省略了		

	

	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 128, g_sSetupFile); 
	ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority"); //"Scene_Method1"
	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_Real");
//	SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);

	
	
	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	//sprintf(gs_file_MyTrade,"%s\\%d_MyTrade_real_Bak.txt",gs_RecordPath,gScene_nExchangeLastDate);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

//10万:0.5万->17 0.020
//10万:1万->23 0.019	40,0.024
//10万:2万->21 0.016
//10万:3万->20 0.015	92,0.023
//10万:4万->24 0.018
//10万:5万->20 0.015
//10万:6万->22 0.017	172,0.024






	
	
	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	
	ReadTraceHistory(file1,true,true);
		


	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);
	ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);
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
		strcpy(file2,"exchange_real");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2,"SpecialTrade_real");
		OpenFileByNotepad(file2);
	
		sprintf(file2,"buy_trace_dayend_exchange");
		OpenFileByNotepad(file2);
	
//		sprintf(file2,"%d_buy_trace_19",nEndDay);
	//	OpenFileByNotepad(file2);

		//sprintf(file2,"%d_buy_trace_20",nEndDay);
		//OpenFileByNotepad(file2);

		sprintf(file2,"MyTrade");
		OpenFileByNotepad(file2);
	}
	//ShowLastCalcInfo();
	
	
}




void CControlView::OnButton12() //Need
{
	char buf[128],file1[128],file2[128],file3[128];
//	sprintf(buf,"C:\\yloader\\symbols\\ybat_nasdaq");
	//system(buf);
	//return;

	int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
//	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	char sCurMethod[512];

	if(::MessageBox(NULL,"是否需要做新的排序生成?","确认",MB_YESNO)!=IDYES)return;
	
	GetCtrlPara();
/*	m_newdate1.GetWindowText(str1);
	p=(char*)LPCTSTR(str1);
	nEndDay=atoi(p);*/
	nEndDay=gScene_nExchangeLastDate;
	RankAgain(nEndDay);
	return;

	

	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 128, g_sSetupFile); 
	ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority");
	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_ALL_FixedMoney");
//	SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);
	//g_pCurDataPut=&gDataPut_Main;



	
	sprintf(buf,"%s\\AddBuyTraceByCode.txt",gs_RecordPath);
	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	//sprintf(file2,"%s\\%AddBuyTraceByCode_res.txt",gs_RecordPath);
	ReadTraceHistory(file1,true,true);

	
		
	//PrepareSysResultByEndFile(file1,file2,gScene_nScanStartDate,nPrevDay); //有时需重新计算的开关

	//CopyFile("comm\\1_AddBuyTraceByCode_ex.txt","comm\\1_AddBuyTraceByCode_ex_bak.txt",0);

	sprintf(file1,"%s\\AddBuyTraceByCode_res.txt",gs_RecordPath);

	sprintf(file2,"%s\\AddBuyTraceByCode_ex.txt",gs_RecordPath);
	strcpy(file3,"account_buy_vir1.txt");
			
	
	
	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);
	//ExchangeFromSysResult(file1,file2,file3,gScene_nExchangeStartDate,nEndDay,false);
	ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);
	
	sprintf(file1,"buy_trace_dayend");
	OpenFileByNotepad(file1);

	
	sprintf(file2,"AddBuyTraceByCode_ex");
	OpenFileByNotepad(file2);
	
//	VerifyExchange();
	strcpy(file2,"exchange_ver");
	OpenFileByNotepad(file2);	
}


void CControlView::OnButton3() //Need
{
	// TODO: Add your control notification handler code here
	char buf[256];
	
	HWND hwnd;
	

	sprintf(buf,"notepad ..\\setup.ini");
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","setup");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);

	
}


//using namespace std;

void FindAllFile(CString path, CString* filenames, int& count)
{
 CFileFind finder;
 BOOL working = finder.FindFile(path + "\\*.*");
 while (working)
 {
  working = finder.FindNextFile();
  if (finder.IsDots())
   continue;
  if (finder.IsDirectory())
  {
   //FindAllFile(finder.GetFilePath(), filenames, count);
  } 
  else 
  {
   CString filename = finder.GetFileName();
   filenames[count++] = filename;
  }
 }
}

void CControlView::OnButton1() 
{

	int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	char sCurMethod[512],sCurExchange[512];
	char sBuf[256],* pbuf;
	char sOrgMarket[256];

	 CString filenames[1024];
	int count = 0;
	
	strcpy(buf,"是否进行总盘演算?");
	if(::MessageBox(NULL,buf,"确认",MB_YESNO)!=IDYES)return;
	
	


	AfterChangeMarket();
	GetCtrlPara(); //Control Point
	
	gb_ctrl_SetOrderDirect=false;

	//m_enddate1.GetWindowText(str1);
	//p=(char*)LPCTSTR(str1);
	//nEndDay=atoi(p);
	nEndDay=gScene_nExchangeLastDate;


	GetPrivateProfileString ("Stock_Control", "AllMarket", "0", sBuf, 256, 
                          g_sSetupFile); 
	pbuf=(char*)LPCTSTR(sBuf);
	if(strlen(pbuf)==0)return ;

	strcpy(sOrgMarket,gs_ctrl_DefaultMarket); //备份旧的市场名字，执行下面代码后迅速还原
	
	strcpy(gs_ctrl_DefaultMarket,pbuf);
	AfterChangeMarket();

	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 128, g_sSetupFile); 
	ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority"); //"Scene_M

	//GetPrivateProfileString ("Stock_Control", "CurExchange", "", sCurExchange, 128, g_sSetupFile); 
	//ReadSceneExchange(&gScene_Exchange,sCurExchange);
	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange2");
	

	

	//ReadSceneExchange(&gScene_Exchange,"Scene_Exchange2");

	
	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	//sprintf(gs_file_MyTrade,"%s\\%d_MyTrade_real_Bak.txt",gs_RecordPath,gScene_nExchangeLastDate);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

//10万:0.5万->17 0.020
//10万:1万->23 0.019	40,0.024
//10万:2万->21 0.016
//10万:3万->20 0.015	92,0.023
//10万:4万->24 0.018
//10万:5万->20 0.015
//10万:6万->22 0.017	172,0.024




	char * p1;
	char rootDir[128],sPath[128];
	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);

	g_nAccountTraceNum=0;
	FindAllFile(rootDir, filenames, count);
	for (int i = 0; i < count; i++){
		
		p1=(char*)(LPCTSTR)filenames[i];
		sprintf(sPath,"%s\\data\\%s",gs_ctrl_StockPath,p1);
		ReadTraceHistory(sPath,false,true);
				//cout << (LPCSTR)(filenames[i].GetBuffer(filenames[i].GetLength())) << endl;
	}
	OrganizeAccountTrace_ByDate(true);
	
	//sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	//ReadTraceHistory(file1,true,true);
	//sprintf(file1,"%s\\ALL\\buy_trace_dayend_LSE.txt",gs_RecordPath);
	//ReadTraceHistory(file1,true,true);
		
	/*sprintf(file1,"%s\\buy_trace_dayend_US.txt",gs_RecordPath);
	ReadTraceHistory(file1,true,true);
	sprintf(file1,"%s\\buy_trace_dayend_TSX.txt",gs_RecordPath);
	ReadTraceHistory(file1,false,true);
	sprintf(file1,"%s\\buy_trace_dayend_LSE.txt",gs_RecordPath);//gs_RecordPath);
	ReadTraceHistory(file1,false,true);
//	OrganizeAccountTrace_ByDate(true);
*/

	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);
	ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);
	float VerifyRet;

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
		strcpy(file2,"exchange_real");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2,"SpecialTrade_real");
		OpenFileByNotepad(file2);
	
		sprintf(file2,"buy_trace_dayend_exchange");
		OpenFileByNotepad(file2);
	
//		sprintf(file2,"%d_buy_trace_19",nEndDay);
	//	OpenFileByNotepad(file2);

		//sprintf(file2,"%d_buy_trace_20",nEndDay);
		//OpenFileByNotepad(file2);

		sprintf(file2,"MyTrade");
		OpenFileByNotepad(file2);
	}
	//ShowLastCalcInfo();
	
//将市场还原
	strcpy(gs_ctrl_DefaultMarket, sOrgMarket);
	AfterChangeMarket();
}


void CControlView::OnButton7() //Need
{
	char buf[256];
	
	HWND hwnd;
	

	sprintf(buf,"notepad %s\\Symbols\\blacklist.txt",gs_ctrl_StockPath);//gs_LocalSymbolPath);
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","blacklist");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);

//	ShellExecute(NULL, NULL, "firefox",  "http://www.google.ca/finance", NULL, SW_SHOW);
}

/*void CControlView::OnOutofmemorySpin1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	// TODO: Add your control notification handler code here
	
	*pResult = 0;
}
*/

void CControlView::OnButton16() //Need
{
	int nIndexDate;
	MakeChinaSymbols();
	GetCtrlPara();
	nIndexDate=InitIndexDateAndGetLastDate(true);
	//nIndexDate=20130524;//20110705;
//    MakeNewDownLoadBat(nIndexDate);
}


void CControlView::OnButton8() //Need
{
	// TODO: Add your control notification handler code here
	char buf[256];
	char mode[256];
	int nEndDay;
	CString str1;
	char * p;

	
	HWND hwnd;
	
		//sprintf(rootDir,"%s\\data",gs_StockPath);
	//sprintf(buf,"C:\\WINDOWS\\\explorer.exe I:\\gpcontrol\\gpmonitor\\%s",gs_RecordPath);
	sprintf(buf,"C:\\WINDOWS\\explorer.exe %s",gs_RecordPath);
	system(buf);
	//system("explorer.exe I:\\gpcontrol\\gpmonitor\\stock_dzh");
	//ShellExecute(NULL,"%SystemRoot%\\explorer.exe",   "I:\\gpcontrol\\gpcontrol\\stock_dzh",   NULL,   NULL,   SW_SHOW);
	/*
	m_enddate1.GetWindowText(str1);
	p=(char*)LPCTSTR(str1);
	nEndDay=atoi(p);

	GetPrivateProfileString ("Scene_Method_New", "Priority", NULL, mode, 80, 
                          g_sSetupFile);
	sprintf(buf,"notepad %s\\%d_buy_trace_%s_tmp.txt",gs_RecordPath,nEndDay,mode);
	//sprintf(buf,"notepad %s\\buy_trace_dayend_tmp.txt",gs_RecordPath);
	//sprintf(buf,"notepad .\\setup.ini");
	WinExec(buf, SW_SHOWNORMAL); 

	//sprintf(buf,"%s - 记事本","setup");
	//hwnd=::FindWindow(NULL,buf);
	//::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	//::SetForegroundWindow(hwnd);*/

}
struct TStockOneDay OneStock_buf[GP_LONG];

/*
	GetPrivateProfileString ("Control_Para", "Ctrl_FullScanStartDate", "0", buf, 256, 
                          g_sSetupFile); 
		nStartScanDate1=atoi(buf);

		原来的算法
		gScene_nExchangeLastDate=InitIndexDateAndGetLastDate(true);
		nYear=gScene_nExchangeLastDate/10000;
		nMonth=gScene_nExchangeLastDate/100%100;
		//if(nMonth<=3){nYear--;nMonth=nMonth+12-3;}
		//else nMonth-=3;
		nYear--;
		nStartScanDate1=nYear*10000+nMonth*100+1;*/

void CControlView::OnButton19() //Need
{
	char sStocksName[256],sStocksNameAffix[256],sNameTmp[256],sAffixTmp[16],*p;
	int i;
	char buf[1024];
	int nIndexDate;
	int nDate;
	int nMarketOrder;
	char filename[64];//="D:\\YLoader\\Symbols\\ybat_new.bat";

	AfxMessageBox("Finance Google not good in fuquan and no TSX download, so use Yahoo to make resource"); 
	GetCtrlPara();

	sprintf(filename,"%s\\Symbols\\ybat_new.bat",gs_ctrl_StockPath);
    nDate=MakeNewDownLoadBat(gScene_nScanStartDate,filename);
	
	
	GetPrivateProfileString ("Control_Para", "Ctrl_StocksName", "0", sStocksName, 256, 
                          g_sSetupFile); 
	GetPrivateProfileString ("Control_Para", "Ctrl_StocksNameAffix", "0", sStocksNameAffix, 256, 
                          g_sSetupFile); 


	
	
/////////////////////////
	//pbuf=(char*)LPCTSTR(sBuf);
	//strcpy(gs_ctrl_StocksName,sBuf);
	nMarketOrder=0;
	while(1){
		p=FindStringBySignOrder(sStocksName,",",nMarketOrder, sNameTmp);
		if(p==NULL)break;
		FindStringBySignOrder(sStocksNameAffix,",",nMarketOrder, sAffixTmp);
		if(strstr(gs_ctrl_UseStocksName,sNameTmp)==NULL){
			nMarketOrder++;
			continue;
		}

		MakeSymbols(sNameTmp,sAffixTmp);
		MakeSymbols_Google(sNameTmp,sAffixTmp);
		nMarketOrder++;
		//MakeSymbols("MI");
	}
	

//////////////////////////////////
///////////////////////////////////////////////////////////
	
	int len,code_len;
	FILE * fp,* fp_wr,* fpx;
	char file_wr[128],filex[128];
	char code_buf[1024],name_buf[1024];
	int num;
	

	sprintf(filex,"%s\\Symbols\\vibration_list.txt",gs_ctrl_StockPath);//gs_LocalSymbolPath);
	
	if((fpx=fopen(filex,"w"))==NULL)return ;

	
	sprintf(file_wr,"%s\\Symbols\\StockNames.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	if((fp_wr=fopen(file_wr,"w"))==NULL)return ;

	


	num=0;
	nMarketOrder=0;
	while(1){
		p=FindStringBySignOrder(gs_ctrl_UseStocksName,",",nMarketOrder, sNameTmp);
		if(p==NULL)break;
		//FindStringBySignOrder(sStocksNameAffix,",",nMarketOrder, sAffixTmp);

		//sprintf(filename,"%s\\%s.txt",gs_ctrl_SymbolsDownloadPath,sNameTmp);
		sprintf(filename,"%s\\symbols\\Original\\%s.txt",gs_ctrl_StockPath,sNameTmp);
		if((fp=fopen(filename,"r"))==NULL){
			nMarketOrder++;
			continue;
			fclose(fpx);
			fclose(fp_wr);
	
			return;
		}
		fgets(buf,1024,fp);
		//strcpy(codename,"");
		while(!feof(fp))
		{	
			strcpy(buf,"");
			fgets(buf,1024,fp);
			if((len=strlen(buf))<1)continue;
			
			sscanf(buf,"%s %s",code_buf,name_buf);
			
			if(
				//strstr(buf,"Short")!=0||

				strstr(buf,"3X")!=0||
				strstr(buf,"2X")!=0||
				
				
				//strstr(buf,"S&P")!=0
				strstr(buf,"Direxion")!=0||
				strstr(buf,"Velocity")!=0||
			//	strstr(buf,"Proshares")!=0||
				
				
				strstr(buf,"Energy")!=0||
				strstr(buf,"Natural")!=0||
			//	strstr(buf,"Resource")!=0||
				
			//	strstr(buf,"Mining")!=0||
			//	strstr(buf,"Coal ")!=0||
				
				/*strstr(buf,"Therap")!=0||
				strstr(buf,"Health")!=0||
				strstr(buf,"Bio")!=0||
				strstr(buf,"Pharma")!=0||
				strstr(buf,"Medicine")!=0||
				*/
				
				

			//	strstr(buf,"Daily")!=0||
				
				strstr(buf,"Gold")!=0
			
				//strstr(buf,"2X")!=0||
				//strstr(buf,"Daily")!=0|| //去掉和没去掉各有利弊
			//	strstr(buf,"Oil")!=0||
			//	strstr(buf,"Gas")!=0||
			){
				fprintf(fpx,"%s\\%s,0,ALERT\n",sNameTmp,code_buf);
				//fprintf(fpx,"2016\\%s,0,ALERT\n",code_buf);
				
				num++;		
			}
			fputs(buf,fp_wr);
		
		}
	
		fclose(fp);
	
		nMarketOrder++;
		//MakeSymbols("MI");
	}
	
	fclose(fpx);
	fclose(fp_wr);
	
	
	sprintf(buf,"已形成从日期%d开始下载的批处理文件和Vibration_list.txt,请退出并且重新进入该系统让其生效",nDate);
	AfxMessageBox(buf);
	
}

void CControlView::OnButton20()
{
	CString str;
	str.Format("%s %s","visit eoddata.com jiangyuan_yu@hotmail.com\\nyjyjyjyyjy.... ,https://www.nasdaq.com/screening/company-list.aspx goto symbols\\Original",gs_ctrl_SymbolsDownloadPath);

	AfxMessageBox(str); 
}
void CControlView::OnButton22() //Need
{
	// TODO: Add your control notification handler code here
	//system("C:\Program Files\Internet Explorer\iexplore www.google.com");
	
	//AfxMessageBox("eoddata.com jiangyuan_yu@hotmail.com\\nyjyjyjyyjy.... goto web homepage\\symbol lists\\nDownload to SymbolsDownloadPath :%s"+gs_ctrl_SymbolsDownloadPath); 
	/*Email: jiangyuan_yu@hotmail.com
   Username: yu_jy
   Password: yjyyjyyjy1970*/

//	ShellExecute(NULL, NULL, "firefox",  "http://www.eoddata.com/symbols.aspx", NULL, SW_SHOW);
//	ShellExecute(NULL, NULL, "C:\\Program Files\\liebao\\liebao.exe", "http://www.google.ca/webhp?gws_rd=ssl#safe=strict&q=NLNK+stock+notice+of+delisting", NULL, SW_SHOW);

	/*int i;
	CString strShow;
	for(i=0;i<30;i++){
		strShow.Format("i=%d",i);
		SysDisplayMsg(strShow,false);
		Sleep(1000);
	}
	
*/
	//ShowMsgByTimer("12345");
	



 
	
	if(::MessageBox(NULL,"是否进行每日收盘?","确认",MB_YESNO)!=IDYES)return;
	
	/*if(gScene_nExchangeLastDate%100<=3){
		strcpy(buf,"已到月头，是否要做方法优劣扫描?");
		if(::MessageBox(NULL,buf,"确认",MB_YESNO)==IDYES){
			gb_ctrl_NeedTraceMethods=true;
		}
	
	}*/
	gb_ctrl_MakeOrder=false;
	MainProcess();
}


void CControlView::MainProcess()
{
	

	char buf[256];
	
//	int nPrevDay,nEndDay;
	CString str1;
	char * p;

	FILE * fp,* fp_err,* fp_no_data;
	//char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16];
	char sCurMethod[32],sCurExchange[32];
	int i;

	int nDate,nStartScanDate1;
	char filename1[64]="D:\\YLoader\\Symbols\\ybat_new1.bat";
	char cmd[512];
	int nFastScanGap;
	bool bNeedTrace;

	
	bNeedTrace=false;

	AfterChangeMarket();
	GetCtrlPara(); //Control Point
	
	
	
	ReadSceneMethod(gScene_SellRule,gs_ctrl_CurMethod,gs_ctrl_CurPriority); //"Scene_Method1"
	ReadSceneExchange(&gScene_Exchange,gs_ctrl_CurExchange);


	gb_ctrl_SetOrderDirect=true;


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
	strcpy(gs_Filter,"Data");

	//int nAnaStep;
	int nYear,nMonth;
	//11111
	char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16];


	//GetPrivateProfileString (sCurMethod, "AnaStep", NULL, buf, 80, 
      //                  g_sSetupFile); 
	//nAnaStep=atoi(buf);
	//nAnaStep=1;


	//日期思路: nMarketLastDate和nExchangeLastDate两个日期分别进展
	bool bNeedOpenSetup;

	bNeedOpenSetup=false;
	if(gn_ctrl_AnaStep==2){
		gn_ctrl_AnaStep=1;
		bNeedOpenSetup=true;
	}
	else {
		
		//if(::MessageBox(NULL,"是否进行下载收盘?","确认",MB_YESNO)!=IDYES)return;
	}
	

char showbuf[128];

	if(gn_ctrl_AnaStep==1&&gb_LockDownLoad==0){
		
		
		

		gb_ctrl_MakeOrder=true;

		//1. 直接生成指数与数据的Symbol文件	
		sprintf(filename1,"%s\\symbols\\index_symbol.txt",gs_ctrl_StockPath);//NASDAQ
			if((fp=fopen(filename1,"w"))==NULL)return ;
			if(strcmp(gs_ctrl_IndexStocksName,"1A0001")==0)strcpy(gs_ctrl_IndexStocksName,"000001.SS");
		fprintf(fp,"%s",gs_ctrl_IndexStocksName);
		fclose(fp);

		
		GetPrivateProfileString (gs_ctrl_DefaultMarket, "UseStocksName", "0", sStocksName, 256, 
               g_sSetupFile); 
		GetPrivateProfileString (gs_ctrl_DefaultMarket, "UseStocksNameAffix", "0", sStocksNameAffix, 256, 
               g_sSetupFile); 
	
		i=0;
		while(1){
			p=FindStringBySignOrder(sStocksName,",",i, sNameTmp);
			if(p==NULL)break;
			FindStringBySignOrder(sStocksNameAffix,",",i, sAffixTmp);

			MakeSymbols(sNameTmp,sAffixTmp);
			//MakeSymbols_Google(sNameTmp,sAffixTmp);
			i++;
		}

		//2. 直接生成批处理文件，并执行下载
		sprintf(filename1,"%s\\symbols\\getdata.bat",gs_ctrl_StockPath);
		nDate=MakeNewDownLoadBat(gScene_nScanStartDate,filename1);
		gb_ctrl_SetOrderDirect=true; //!!!!由于快速，所以必须启动预置机制
		
		//if(gb_ctrl_DeleteBeforeDownload==true){
		char sNameTmp[16];
		char * p;
		if(gb_ctrl_ScanAllDate==true){
			i=0;
			while(1){
				p=FindStringBySignOrder(gs_ctrl_UseStocksName,",",i, sNameTmp);
				if(p==NULL)break;
				sprintf(buf,"del /q %s\\data\\%s\\*.*",gs_ctrl_StockPath,sNameTmp,gs_ctrl_StockPath);
				i++;
				if(strstr(sNameTmp,"2016")!=0){
					continue;
				}
				if(strstr(gs_ctrl_DefaultMarket,"QUICK")!=NULL){

					system(buf);
				}
				
		
			}
		}

		//sprintf(buf,filename1);
		//system(buf); //进行网络数据下载

		sprintf(buf,"%s\\symbols\\getdata1.bat",gs_ctrl_StockPath);
		system(buf);
		sprintf(buf,"%s\\symbols\\getdata2.bat",gs_ctrl_StockPath);
		system(buf);
		sprintf(buf,"%s\\symbols\\getdata3.bat",gs_ctrl_StockPath);
		system(buf);
		sprintf(buf,"%s\\symbols\\getdata4.bat",gs_ctrl_StockPath);
		system(buf);
		
	    
		//3.拷贝一份指数文件到公用区，供kline.exe调用
		//sprintf(buf,"copy %s\\index\\%s.csv %s\\",
		//	gs_ctrl_StockPath,gs_ctrl_IndexStocksName,gs_ctrl_PubPath);
		//system(buf);

		//4.获得大盘指数的所有日线数据
	
			
		
//		sprintf(showbuf,"111 now index total=%d",gScene_nSzzsIndexTotal);
	//	AfxMessageBox(showbuf);
	
		gScene_nMarketLastDate=InitIndexDateAndGetLastDate(false);
		
		

		str1.Format("%d",gScene_nExchangeLastDate);
		m_enddate1.SetWindowText(str1);
		str1.Format("%d",gScene_nMarketLastDate);
		m_marketdate.SetWindowText(str1);


		UpdateWindow();
		char buf1[128];

		if(strstr(gs_ctrl_DefaultMarket,"_CN_")!=NULL){
			
			sprintf(buf1,"copy %s\\rena1.bat %s\\data\\sh",gs_ctrl_StockPath,gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1,"copy %s\\rena1.bat %s\\data\\sz",gs_ctrl_StockPath,gs_ctrl_StockPath);
			system(buf1);
			
			sprintf(buf1,"cd %s\\data\\sh",gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1,"rena1");
			system(buf1);
			sprintf(buf1,"del /q %s\\sh\\rena1.bat",gs_ctrl_StockPath);
			system(buf1);

			sprintf(buf1,"cd %s\\data\\sz",gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1,"rena1");
			system(buf1);
			sprintf(buf1,"del /q %s\\sz\\rena1.bat",gs_ctrl_StockPath);
			system(buf1);





		}


		sprintf(buf1,"del /q %s\\Date\\Day1\\%d.txt",gs_ctrl_StockPath,gScene_nMarketLastDate);
		system(buf1);
		int nPrev1,nPrev2,nPrev3;

		nPrev1=gScene_SzzsIndex[gScene_nSzzsIndexTotal-2].day;
		sprintf(buf1,"del /q %s\\Date\\Day1\\%d.txt",gs_ctrl_StockPath,nPrev1);
		system(buf1);
		nPrev2=gScene_SzzsIndex[gScene_nSzzsIndexTotal-3].day;
		sprintf(buf1,"del /q %s\\Date\\Day1\\%d.txt",gs_ctrl_StockPath,nPrev2);
		system(buf1);
		nPrev3=gScene_SzzsIndex[gScene_nSzzsIndexTotal-4].day;
		sprintf(buf1,"del /q %s\\Date\\Day1\\%d.txt",gs_ctrl_StockPath,nPrev3);
		system(buf1);
//		gb_ctrl_UseSzzsDateRank=true;
		char sIndexName[64],sIndexPath[64];

		sprintf(sIndexName,"%s.csv",gs_ctrl_IndexStocksName);
		sprintf(sIndexPath,"%s\\Index",gs_ctrl_StockPath);
		
		//sprintf(cmd,"del /q %s\\%s",gs_ctrl_IndexCopyPath,"*DJI.csv");//sIndexName
		//system(cmd);
		//sprintf(cmd,"copy %s\\%s %s\\%s",sIndexPath,sIndexName,gs_ctrl_IndexCopyPath,sIndexName);//sIndexName
		sprintf(cmd,"copy %s\\%s %s\\",sIndexPath,"*DJI.csv",gs_ctrl_IndexCopyPath);//sIndexName
		system(cmd); //更新index到All中

		gn_ctrl_AnaStep=3;
	

	}


	m_enddate1.GetWindowText(str1);
	//m_marketdate.GetWindowText(str1);//改为使用marketdate
	p=(char*)LPCTSTR(str1);
	gScene_nExchangeLastDate=atoi(p); //20221214
	//nEndDay=atoi(p);
//	nEndDay=gScene_nExchangeLastDate;



//	char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16];
//	int i;
	char rootDir[128];
	char codebuf[128],code[128];
	int nTotal;
	int nTotalCode,nTotalCodeReal;
	float ret;
	char sResult[256];
	char filename[128],errfile[128],no_data_file[128];
	CString strShow;
	int nOrder;
	
	if(gb_ctrl_NeedTraceMethods==true){
		if(::MessageBox(NULL,"是否现在进行方法优劣扫描?","确认",MB_YESNO)!=IDYES)return;
		sprintf(filename,"%s\\Symbols\\Modes.ini",gs_ctrl_StockPath);//gs_SymbolPath);
		remove(filename);

		ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_NewMethod");//Scene_Exchange_ALL_Single");

		gn_ctrl_BuyTimes=1;	
//		gn_ctrl_TodaySameNumber=1;
		gb_ctrl_UseLongShortBalance=0;
		ExecEachSingleMethod(0,gScene_nExchangeLastDate);
	

		sprintf(buf,"notepad %s\\Symbols\\Modes.ini",gs_ctrl_StockPath);//gs_SymbolPath);
		WinExec(buf, SW_SHOWNORMAL); 
		return;
	}
	
	int nRet;
//	nRet=CalcAllByMethod(nAnaStep,0,nEndDay);
//	if(nRet==0)return ;
//	char sCurMethod[512],sCurExchange[128];
	char sBuf[128];
	char file1[128],file2[128],file3[128];
	
//	g_pCurMethod=gScene_SellRule;//不要省略
//	GetPrivateProfileString ("Stock_Control", "CurExchange", "", sCurExchange, 128, g_sSetupFile); 
//	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 512, g_sSetupFile); 


	
	//GetCtrlPara();
	
	
	//ReadSceneMethod(g_pCurMethod,sCurMethod,"Priority");
	
	int nTotalRecords;
	nTotalRecords=GP_RESMAX;
	
	sprintf(buf,"%s\\AddBuyTraceByCode.txt",gs_RecordPath);
	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	sprintf(file2,"%s\\AddBuyTraceByCode_res.txt",gs_RecordPath);
	strcpy(file3,"account_buy_vir1.txt");

	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

	sprintf(gs_file_ErrFile,"%s\\Err_Code.txt",gs_RecordPath);
	sprintf(gs_file_NoDataFile,"%s\\No_Data_Code.txt",gs_RecordPath);



	if(strstr(gs_ctrl_DefaultMarket,"ALL")!=0){

		gScene_nExchangeLastDate=gScene_nMarketLastDate;

		sprintf(buf,"%d",gScene_nExchangeLastDate);
		WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate",buf, g_sSetupFile);
		str1.Format("%d",gScene_nExchangeLastDate);
		m_enddate1.SetWindowText(str1);
	}
		

	float VerifyRet;
		
	bool bBack;
	int nAnotherDate;
	nAnotherDate=0;
	
	if(gn_ctrl_AnaStep==3&&strcmp(gs_ctrl_SourceType,"All")!=0){ //屏蔽gn_ctrl_AnaStep==1
			
		//if(gn_ctrl_AnaStep==1)gb_ctrl_VerifyNewData=1;
		

		//strShow.Format("StartDay=%d,EndDay=%d,Open Recording Space=%d Start AddBuyTraceByCode...",gScene_nScanStartDate,gScene_nMarketLastDate,nTotalRecords);
		//SysDisplayMsg(strShow,true);
		//Sleep(2000);


		//ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority");
		//	bBack=ReadSceneMethod(BackupMethod,sBackupMethod); //加入Backup方法
		//	if(bBack==true)AddSceneMethod(gScene_SellRule,BackupMethod);
			//gb_ctrl_ScanAllDate==false
		
		
		nAnotherDate=0;
		if(gb_ctrl_ScanAllDate==false){
//				sprintf(showbuf,"222 now index total=%d",gScene_nSzzsIndexTotal);
	//	AfxMessageBox(showbuf);
	
				nAnotherDate=GetAnotherIndexDate(gScene_nExchangeLastDate,1);//-gn_MaxDays);
			//		sprintf(showbuf,"333 now index total=%d,another date=%d",gScene_nSzzsIndexTotal,nAnotherDate);
	//	AfxMessageBox(showbuf);
				strShow.Format("Scan Day from %d...",nAnotherDate);
				Sleep(2000);

			
		}
		


	
		if(gb_ctrl_CompareData==false){
			if(gb_ctrl_FastScan==true)
				AddBuyTraceByDirectory_AllMethod(nAnotherDate,gScene_nExchangeLastDate,gn_ctrl_AnaStep,10000,buf,false,0,
					gs_ctrl_UseStocksName);
			else 
				AddBuyTraceByDirectory_SingleMethod(nAnotherDate,gScene_nExchangeLastDate,gn_ctrl_AnaStep,10000,buf,false,0,
			gs_ctrl_UseStocksName,false);
		}
		else{ 
			AddBuyTraceByDirectory_SingleMethod1(nAnotherDate,gScene_nExchangeLastDate,gn_ctrl_AnaStep,10000,buf,false,0,
					gs_ctrl_UseStocksName);
		}
		strShow.Format("Make New Day End File From All BuyTrace...");
		SysDisplayMsg(strShow,true);

}		
		MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);
		OrganizeAccountTrace_ByDate(false); 

		ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nExchangeLastDate,false);
		
		sprintf(buf,"%d",gScene_nExchangeLastDate);
		WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate",buf, g_sSetupFile);

	/*}
	else{
		strShow.Format("Make New Day End File From All BuyTrace...");
		SysDisplayMsg(strShow,true);

		MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);
		ExchangeFromAccountTrace(gScene_nExchangeStartDate,gScene_nExchangeLastDate,false);

	}*/
		
		

	
	
	strcpy(file2,"exchange_real");
	OpenFileByNotepad(file2);

	//sprintf(file2,"AddBuyTraceByCode_ex");
	sprintf(file2,"SpecialTrade_real");
	OpenFileByNotepad(file2);
	
	sprintf(file2,"MyTrade");
	OpenFileByNotepad(file2);

		
	if(gb_ctrl_VerifyNewData==true){
		OpenFileByNotepad("Err_Code");
		OpenFileByNotepad("No_Data_Code");
	}

//	gScene_nBuyScanDateEnd=nEndDay;
	char sIndexName[64],sIndexPath[64];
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


	
	if((gn_ctrl_AnaStep==1||gn_ctrl_AnaStep==3)&&gScene_nExchangeLastDate!=gScene_nMarketLastDate){
	/*	gScene_nExchangeLastDate=gScene_nMarketLastDate;

		sprintf(buf,"%d",gScene_nExchangeLastDate);
		WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate",buf, g_sSetupFile);
		str1.Format("%d",gScene_nExchangeLastDate);
		m_enddate1.SetWindowText(str1);
		
		AfxMessageBox("系统已修改了setup文件的当前系统处理日期，请关闭setup文件再打开!");*/
	}

	int nPrevDate;
	

	nPrevDate=GetPrevDayFromIndex(gScene_nExchangeLastDate,10);
	sprintf(cmd,"delete %s\\%d*.*",gs_RecordPath,nPrevDate);
	system(cmd);

	
	sprintf(cmd,"copy %s\\SpecialTrade_real.txt %s\\%d_SpecicalTrade_real.txt",gs_RecordPath,gs_RecordPath,gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd,"copy %s\\MyTrade_real.txt %s\\%d_MyTrade_real.txt",gs_RecordPath,gs_RecordPath,gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd,"copy %s\\MyTrade.txt %s\\%d_MyTrade.txt",gs_RecordPath,gs_RecordPath,gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd,"copy %s\\exchange_real.txt %s\\%d_exchange_real.txt",gs_RecordPath,gs_RecordPath,gScene_nExchangeLastDate);
	system(cmd);
	sprintf(cmd,"copy %s\\buy_trace_dayend.txt %s\\%d_buy_trace_dayend.txt",gs_RecordPath,gs_RecordPath,gScene_nExchangeLastDate);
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
	sprintf(cmd,"copy %s\\MyTrade.txt C:\\downloads",gs_RecordPath);
	//sprintf(cmd,"copy %s\\buy_trace_dayend.txt C:\\downloads\\%d_buy_trace_dayend.txt",gs_RecordPath,nEndDay);
	system(cmd);

	//每个月头做一次方法优劣扫描
	if(bNeedTrace==1){
		sprintf(filename,"%s\\Symbols\\Modes.ini",gs_ctrl_StockPath);//gs_SymbolPath);
		remove(filename);
		ExecEachSingleMethod(0,gScene_nExchangeLastDate);
		AfxMessageBox("系统已做了一次方法优劣扫描，请查看setup文件!");
	}
	if(gn_ctrl_AnaStep==3){
		//sprintf(buf,"notepad %s\\Modes.ini",gs_RecordPath);
		//WinExec(buf, SW_SHOWNORMAL); 
	}
	int j;
	for(j=0;j<gScene_nSzzsIndexTotal;j++){
		
		if(gDateAll[j]!=NULL){
			delete []gDateAll[j];
			gDateAll[j]=NULL;
		}
	}
	gb_ctrl_UseSzzsDateRank=false;

	if(bNeedOpenSetup==true){
		//char buf[256];
	
		HWND hwnd;
	

		sprintf(buf,"notepad ..\\setup.ini");
		WinExec(buf, SW_SHOWNORMAL); 

		sprintf(buf,"%s - 记事本","setup");
		hwnd=::FindWindow(NULL,buf);
		::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
		::SetForegroundWindow(hwnd);
	}
}



struct TStockNoData{
	int date;
	char stockmsg[128];
};
struct TStockNoData gStockNoData[1024],gNoDataTmp;

float  CControlView::VerifyNewData()
{
	char sStocksName[256],sStocksNameAffix[256],sNameTmp[16],sAffixTmp[16];
	int i;
	char rootDir[128];
	char codebuf[128],code[128];
	int nTotal;
	int nTotalCode,nTotalCodeReal;
	float ret;
	char sResult[256];
	char filename[128],errfile[128],no_data_file[128];
	CString strShow;
	int nOrder;
	FILE * fp_err,* fp_no_data;
	char real_code[32];
	bool bFind;
	int j;
	
	extern	char gs_file_ErrFile[256];
	extern  char gs_file_NoDataFile[256];
	if(gb_ctrl_VerifyNewData==false)return 0;

	//strcpy(rootDir,"c:\\yloader\\data");
	sprintf(rootDir,"%s\\data",gs_ctrl_StockPath);
	
	//sprintf(errfile,"%s\\Err_Code.txt","C:\\YLoader\\Symbols");
	fp_err=fopen(gs_file_ErrFile,"w");
	
	//sprintf(no_data_file,"%s\\No_Data_Code.txt","C:\\YLoader\\Symbols");
	fp_no_data=fopen(gs_file_NoDataFile,"w");

	nTotalCodeReal=0;
	
	nTotalCode=FindAllDirectoryCodes(rootDir,gs_ctrl_UseStocksName);
		
	float nTotalAverMoney;
	int nTotalNoData;
	float nAverProfit;

	nTotalAverMoney=0.0;
	nTotalNoData=0;
	nAverProfit=0.0;
	for(nOrder=0;nOrder<nTotalCode;nOrder+=1){

		
		strcpy(code,CodeBuff[nOrder]);
		if(strcmp(code,"NASDAQ\\MRGE.csv")!=0){
				i=i;
					//continue;
		}
		
		//else continue;

		//strcpy(sCodeName,"NoName");
		nTotal=GetDayDataFromFile(code,OneStock_buf,0,0,false,rootDir);
		if(nTotal<10){
			bFind=false;
			for(j=0;j<g_nAccountTraceNum;j++){
				sscanf(gAccountTrace[j].code,"%s",real_code);
				if(strcmp(code,real_code)==0){
					fprintf(fp_err,"%s %d %d\n",code,gAccountTrace[j].day,gAccountTrace[j].mode);
					bFind=true;
				}

			}
			if(bFind==false)fprintf(fp_err,"%s\n",code);
			continue;
		}
		if(OneStock_buf[nTotal-1].day==gScene_SzzsIndex[gScene_nSzzsIndexTotal-1].day
			//&&OneStock_buf[nTotal-5].day==gScene_SzzsIndex[gScene_nSzzsIndexTotal-5].day
			){
			
			ret=(float)(OneStock_buf[nTotal-1].close-OneStock_buf[nTotal-2].close)/OneStock_buf[nTotal-2].close;
			nAverProfit+=ret;
			nTotalCodeReal++;
		}
		else {
			bFind=false;
			/*for(j=0;j<g_nAccountTraceNum;j++){
				sscanf(gAccountTrace[j].code,"%s",real_code);
				if(strcmp(code,real_code)==0){
					fprintf(fp_no_data,"%s %d d %d\n",code,gAccountTrace[j-1].day,gAccountTrace[j].day,gAccountTrace[j].mode);
					bFind=true;
				}

			}*/
			if(bFind==false){
				int nDateGap;
				char buff[256];
				char codename[128];
				float nTotalMoney;

				nDateGap=GetIndexDateGap(OneStock_buf[nTotal-1].day,gScene_SzzsIndex[gScene_nSzzsIndexTotal-1].day);
				if(nDateGap>255)nDateGap=255;
				memset(buff,'*',nDateGap);
				buff[nDateGap]='\0';

				nTotalMoney=0.0;
				nTotalMoney=((float)OneStock_buf[nTotal-1].close/1000)*OneStock_buf[nTotal-1].volume/10000;

				nTotalAverMoney+=nTotalMoney;
				GetRealCode(code,codename);//GetCodeName(code,codename);

				gStockNoData[nTotalNoData].date=OneStock_buf[nTotal-1].day;
				if(nTotalMoney>10.00)
					sprintf(gStockNoData[nTotalNoData].stockmsg,"Lastday=%d %16s %32s Price=%.2f ************ %.2f万",OneStock_buf[nTotal-1].day,code,codename,(float)OneStock_buf[nTotal-1].close/1000,nTotalMoney);
				else 
					sprintf(gStockNoData[nTotalNoData].stockmsg,"Lastday=%d %16s %32s Price=%.2f %.2f万",OneStock_buf[nTotal-1].day,code,codename,(float)OneStock_buf[nTotal-1].close/1000,nTotalMoney);
				nTotalNoData++;
				//fprintf(fp_no_data,"%16s lastday=%d price=%.2f %.2f万 %s\n",code,OneStock_buf[nTotal-1].day,(float)OneStock_buf[nTotal-1].close/1000,nTotalMoney,buff);
				

			}
			
		}
		
		
		strShow.Format("code=%s read=%d real=%d no_data=%d",code,nOrder,nTotalCodeReal,nTotalNoData);
		if(nOrder%10==0){
			SysDisplayMsg(strShow,false);
		}
	}
		
	//if(nTotalNoData!=0)nTotalAverMoney=nTotalAverMoney/nTotalNoData;
	if(nTotalNoData!=0){
		for(j=0;j<nTotalNoData;j++){
			for(i=j;i<nTotalNoData;i++){
				if(gStockNoData[i].date<gStockNoData[j].date){
					gNoDataTmp=gStockNoData[j];
					gStockNoData[j]=gStockNoData[i];
					gStockNoData[i]=gNoDataTmp;
				}
			}
		}
		for(j=0;j<nTotalNoData;j++){
			fprintf(fp_no_data,"%s\n",gStockNoData[j].stockmsg);

		}
		fprintf(fp_no_data,"No_Data=%d,Total=%d,占%.2f\n",nTotalNoData,nTotalCode,(float)nTotalNoData/nTotalCode);
	}

	if(nTotalCode!=0){
		nTotalAverMoney=nTotalAverMoney/nTotalCode;
		ret=(float)nTotalCodeReal/nTotalCode;
		if(nTotalCodeReal!=0)nAverProfit=nAverProfit/nTotalCodeReal;
	}
	strShow.Format("%d/%d %.2f No Data=%d Aver=%.2f万 AverProfit=%.6f",nTotalCode,nTotalCodeReal,ret,nTotalNoData,nTotalAverMoney,nAverProfit);
	SysDisplayMsg(strShow,false);

	

	fclose(fp_no_data);
	fclose(fp_err);
	return ret;
}

void CControlView::OnButton23()  //Need
{
	char buf[256];
	
	HWND hwnd;
	

	sprintf(buf,"notepad %s\\Symbols\\Modes.ini",gs_ctrl_StockPath);//gs_SymbolPath); //111
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","Modes");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);
	// TODO: Add your control notification handler code here
	/*bool bSave;
	char buf[128];
	CString strShow;

	strcpy(buf,"是否进行校验?");
	if(::MessageBox(NULL,buf,"确认",MB_YESNO)!=IDYES)return;
	strShow.Format("Start Verify Data ....");
	SysDisplayMsg(strShow,true);

	sprintf(gs_file_ErrFile,"%s\\Err_Code.txt",gs_RecordPath);
	sprintf(gs_file_NoDataFile,"%s\\No_Data_Code.txt",gs_RecordPath);
	bSave=gb_ctrl_VerifyNewData;
	gb_ctrl_VerifyNewData=true;
	VerifyNewData();
	gb_ctrl_VerifyNewData=bSave;*/
}

void CControlView::OnSelchangeCombo1() 
{
	// TODO: Add your control notification handler code here
	char sBuf[128], * pbuf;
	CString str1;
	int n;
	
	n=m_cb1.GetCurSel();
	m_cb1.SetCurSel(n);
	m_cb1.GetWindowText(str1);
	

	pbuf=(char*)LPCTSTR(str1);
	strcpy(gs_ctrl_DefaultMarket,pbuf);
	WritePrivateProfileString ("Stock_Control", "DefaultMarket",  pbuf, g_sSetupFile); 
	AfterChangeMarket();
	if(strcmp(gs_ctrl_SourceType,"Single")==0){
		DisplayScene();
		return;

	}
	
	if(::MessageBox(NULL,"是否进行所有阶段数据的合并?","确认",MB_YESNO)!=IDYES){
		DisplayScene();
		return;
	}
	
	MergeAllPeriods();
	DisplayScene();
}

void CControlView::MergeAllPeriods()
{
	char * p;
	
	
	int num=0;
	int nTotalModes,nTotalPeriods;
	char sTmp[8];
	int i;
	

	char sFirstPeroid[16],sLastPeriod[16];
	
//1.得到最基本设置的数据
	nTotalModes=FindTotalSign(gs_ctrl_CurModes,",");
	nTotalPeriods=FindTotalSign(gs_ctrl_PeriodsContain,",");

	FindStringBySignOrder(gs_ctrl_PeriodsContain,",",0, sFirstPeroid);
	if(strcmp(sFirstPeroid,"NULL")==0){
		DisplayScene();
		return;

	}
	FindStringBySignOrder(gs_ctrl_PeriodsContain,",",nTotalPeriods-1, sLastPeriod);

	
	char sBuf[128];
	GetPrivateProfileString (sFirstPeroid, "Ctrl_ExchangeStartDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gScene_nExchangeStartDate=atoi(sBuf);
	
	GetPrivateProfileString (sLastPeriod, "Ctrl_ExchangeLastDate", "0", sBuf, 256, 
                          g_sSetupFile); 
	gScene_nExchangeLastDate=atoi(sBuf);
	
	sprintf(sBuf,"%d",gScene_nExchangeLastDate);
	WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate",sBuf, g_sSetupFile);

	
	//2.开始合并上证指数数据
	
	int nOrder;
	char sPeriod[16];
	char sIndexName[128],sIndexPath[128];
	int nTotal1;
	int nIndexDate;
	int nRealCopy;

	memset(nSzzsIndex1,0,GP_LONG*sizeof(struct TStockOneDay));
	memset(nSzzsIndex2,0,GP_LONG*sizeof(struct TStockOneDay));
	gScene_nSzzsIndexTotal=0;

	for(nOrder=0;nOrder<nTotalPeriods;nOrder++){

		
		FindStringBySignOrder(gs_ctrl_PeriodsContain,",",nOrder, sPeriod);
		if(strcmp(sFirstPeroid,"NULL")==0){
			DisplayScene();
			return;

		}

		//TStockOneDay nSzzsIndex1[GP_LONG],nSzzsIndex2[GP_LONG];
	
	


		sprintf(sIndexName,"%s_%s.csv",sPeriod,gs_ctrl_IndexStocksName);
		sprintf(sIndexPath,"%s\\index_all",gs_ctrl_StockPath);

	

		nTotal1=GetDayDataFromFile(sIndexName,nSzzsIndex2,0,0,false,sIndexPath); //9999

		if(nTotal1==0)return;
	

	

		nRealCopy=0;
		for(i=0;i<nTotal1;i++){
			if(nSzzsIndex2[i].day>nSzzsIndex1[gScene_nSzzsIndexTotal+nRealCopy].day){
				nSzzsIndex1[gScene_nSzzsIndexTotal+nRealCopy]=nSzzsIndex2[i];
				nRealCopy++;
			}
		}
		gScene_nSzzsIndexTotal+=nRealCopy;
		nIndexDate=nSzzsIndex1[gScene_nSzzsIndexTotal-1].day;
	

		

	}
//	memset(gScene_SzzsAver3,0,GP_LONG*sizeof(int));
//	memset(gScene_SzzsAver10,0,GP_LONG*sizeof(int));
//	memset(gScene_SzzsAver20,0,GP_LONG*sizeof(int));//2019 提前到这里
//	memset(gScene_SzzsAver60,0,GP_LONG*sizeof(int));
	FILE * fp1;
	char filename[256];

	sprintf(filename,"%s\\index\\%s.csv",gs_ctrl_StockPath,gs_ctrl_IndexStocksName);


	
	
	if((fp1=fopen(filename,"w"))==NULL)return;
	
	int year1,month1,day1;
	for(i=0;i<gScene_nSzzsIndexTotal;i++){

		year1=nSzzsIndex1[i].day/10000;
		month1=nSzzsIndex1[i].day/100%100;
		day1=nSzzsIndex1[i].day%100;	

		fprintf(fp1,"%2d/%02d/%04d,%.2f,%.2f,%.2f,%.2f,%d\n",
			
			month1,
			day1,
			year1,
			
			(float)nSzzsIndex1[i].open/1000,
			(float)nSzzsIndex1[i].max/1000,
			(float)nSzzsIndex1[i].min/1000,
			(float)nSzzsIndex1[i].close/1000,
			
			nSzzsIndex1[i].volume);
			
	}
	fclose(fp1);
	


	gScene_nMarketLastDate=InitIndexDateAndGetLastDate(false);

//3.开始合并每个方法数据

	struct TAccountTraceShort * gAccountTraceShort;//[1024];
	struct TAccountTraceShort * gAccountTraceShort_All;
	gAccountTraceShort=new struct TAccountTraceShort [GP_RESMAX];
	gAccountTraceShort_All=new struct TAccountTraceShort [GP_RESMAX];
	
	
	
	

	int nModeOrder;
	int nTotalTrace;
	nTotalModes=FindTotalSign(gs_ctrl_CurModes,",");

	
	char sMode[16];
	FILE * fp2;
	//int nTotalTrace;
	int nAccountTraceNum;
	char tmp[128];
	char writename[128];
	CString strShow;

	
	

	for(nModeOrder=0;nModeOrder<nTotalModes;nModeOrder++){
		nTotalTrace=0;
		
		FindStringBySignOrder(gs_ctrl_CurModes,",",nModeOrder, sMode);
		strShow.Format("Start Processing Method=%s",sMode);
		SysDisplayMsg(strShow,false);
		//strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",gScene_nExchangeStartDate,gScene_nExchangeLastDate);
		//SysDisplayMsg(strShow,false);


		memset(gAccountTraceShort,0,GP_RESMAX*sizeof(struct TAccountTraceShort));
		memset(gAccountTraceShort_All,0,GP_RESMAX*sizeof(struct TAccountTraceShort));



		
		int nPeriodOrder;
		for(nPeriodOrder=0;nPeriodOrder<nTotalPeriods;nPeriodOrder++){

		
			FindStringBySignOrder(gs_ctrl_PeriodsContain,",",nPeriodOrder, sPeriod);
		
	


			sprintf(filename,"%s\\record_all\\%s_%s.txt",gs_ctrl_StockPath,sPeriod,sMode);
			FILE * fp2;
			if((fp2=fopen(filename,"r"))==NULL)return;

			char buf[4096*3],sProfitBuf[216];
			int len;
			char * p;

			
			nAccountTraceNum=0;
			while(!feof(fp2))
			{	


				strcpy(buf,"");
				fgets(buf,4096*3,fp2);

				if((len=strlen(buf))<16)continue;

				p=buf;

				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].day=atoi(tmp);p+=9;


				strncpy(tmp,p,3);tmp[3]='\0';gAccountTraceShort[nAccountTraceNum].mode=atoi(tmp);p+=4;
				strncpy(gAccountTraceShort[nAccountTraceNum].code,p,32);gAccountTraceShort[g_nAccountTraceNum].code[32]='\0';p+=33;
				strncpy(tmp,p,3);tmp[3]='\0';gAccountTraceShort[nAccountTraceNum].dayrank=atoi(tmp);p+=4;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].todayprofit=atof(tmp);;p+=7; 
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].buyprice=atof(tmp)*1000;p+=9;
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].original_price=atof(tmp);p+=9;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].today_aver20_3_profit=atof(tmp);p+=7;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_aver20_3_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_aver20_3_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_day_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_day_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].first_aver20_3_profit=atof(tmp);p+=7;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_aver20_3_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_aver20_3_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_day_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_day_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,12);tmp[12]='\0';gAccountTraceShort[nAccountTraceNum].volume=atoi(tmp);p+=13;//9999
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].aver_gap=atof(tmp);p+=7; 
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].sellday=atoi(tmp);p+=9; 
				strncpy(tmp,p,2);tmp[2]='\0';gAccountTraceShort[nAccountTraceNum].awayday=atoi(tmp);p+=3; 
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].sellprice=atof(tmp);p+=9; //111
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].profitrange=atof(tmp);p+=7; //111
				strncpy(tmp,p,6);tmp[6]='\0';
		if(gb_ctrl_PrevSetOrder!=true&&gb_ctrl_SetOrderDirect!=true)gAccountTrace[nAccountTraceNum].prev_profit=atof(tmp);p+=7; //111
				strncpy(tmp,p,1);tmp[1]='\0';gAccountTraceShort[nAccountTraceNum].continuesell=atoi(tmp);p+=2; //111
				for(i=0;i<MAX_SELLGAP;i++){
						strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].everydayprofit[i]=atof(tmp);p+=7;
				}
		
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].main_para=atof(tmp);p+=7;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].second_para=atof(tmp);p+=7;
				for(i=0;i<MAX_HISTORYGAP;i++){
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].day=atoi(tmp);p+=9;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].open=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].max=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].min=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].close=atoi(tmp);p+=11;
					strncpy(tmp,p,12);tmp[12]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].volume=atoi(tmp);p+=13;
				}


		
				for(i=0;i<MAX_SELLGAP;i++){
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].day=atoi(tmp);p+=9;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].open=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].max=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].min=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].close=atoi(tmp);p+=11;
					strncpy(tmp,p,12);tmp[12]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].volume=atoi(tmp);p+=13;
				}
			
				nAccountTraceNum++;
			}		
		
			fclose(fp2);

			
			nRealCopy=0;
			for(i=0;i<nAccountTraceNum;i++){
				if(nTotalPeriods>1&&nPeriodOrder==0&&gAccountTraceShort[i].continuesell==1){
					continue;
				}
				if(gAccountTraceShort[i].day<gAccountTraceShort_All[nTotalTrace+nRealCopy].day){
					continue;
				}
				
				gAccountTraceShort_All[nTotalTrace+nRealCopy]=gAccountTraceShort[i];
				nRealCopy++;
				
			}
			nTotalTrace+=nRealCopy;
		}
		
		
		sprintf(writename,"%s\\record\\%d_buy_trace_%s.txt",gs_ctrl_StockPath,gScene_nExchangeLastDate,sMode);

		WriteTraceHistory_ShortMode(writename,gAccountTraceShort_All,nTotalTrace);
		//break;

	}
	AfxMessageBox("不同阶段数据合并结束!");

	delete [] gAccountTraceShort;
	delete [] gAccountTraceShort_All;


}



void CControlView::MergeSingleMode(char * sMode)
{
	char * p;
	
	
	int num=0;
	int nTotalModes,nTotalPeriods;
	char sTmp[8];
	int i;
	

	char sFirstPeroid[16],sLastPeriod[16],sPeriod[16];
		
//1.得到最基本设置的数据
	nTotalModes=FindTotalSign(gs_ctrl_CurModes,",");
	nTotalPeriods=FindTotalSign(gs_ctrl_PeriodsContain,",");

	
//开始合并单个方法数据

	struct TAccountTraceShort * gAccountTraceShort;//[1024];
	struct TAccountTraceShort * gAccountTraceShort_All;
	gAccountTraceShort=new struct TAccountTraceShort [GP_RESMAX];
	gAccountTraceShort_All=new struct TAccountTraceShort [GP_RESMAX];
	
	
	
	

	int nModeOrder;
	int nTotalTrace;
	//nTotalModes=FindTotalSign(gs_ctrl_CurModes,",");

	
	//char sMode[16];
	FILE * fp2;
	//int nTotalTrace;
	int nAccountTraceNum;
	char tmp[128];
	char writename[128],filename[128];
	CString strShow;
	int nRealCopy;

	
	

	//for(nModeOrder=0;nModeOrder<nTotalModes;nModeOrder++){
		nTotalTrace=0;
		
		//FindStringBySignOrder(gs_ctrl_CurModes,",",nModeOrder, sMode);
		strShow.Format("Start Processing Method=%s",sMode);
		SysDisplayMsg(strShow,false);
		//strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",gScene_nExchangeStartDate,gScene_nExchangeLastDate);
		//SysDisplayMsg(strShow,false);


		memset(gAccountTraceShort,0,GP_RESMAX*sizeof(struct TAccountTraceShort));
		memset(gAccountTraceShort_All,0,GP_RESMAX*sizeof(struct TAccountTraceShort));



		
		int nPeriodOrder;
		for(nPeriodOrder=0;nPeriodOrder<nTotalPeriods;nPeriodOrder++){

		
			FindStringBySignOrder(gs_ctrl_PeriodsContain,",",nPeriodOrder, sPeriod);
		
	


			sprintf(filename,"%s\\record_all\\%s_%s.txt",gs_ctrl_StockPath,sPeriod,sMode);
			FILE * fp2;
			if((fp2=fopen(filename,"r"))==NULL)return;

			char buf[4096*3],sProfitBuf[216];
			int len;
			char * p;

			
			nAccountTraceNum=0;
			while(!feof(fp2))
			{	


				strcpy(buf,"");
				fgets(buf,4096*3,fp2);

				if((len=strlen(buf))<16)continue;

				p=buf;

				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].day=atoi(tmp);p+=9;


				strncpy(tmp,p,3);tmp[3]='\0';gAccountTraceShort[nAccountTraceNum].mode=atoi(tmp);p+=4;
				strncpy(gAccountTraceShort[nAccountTraceNum].code,p,32);gAccountTraceShort[g_nAccountTraceNum].code[32]='\0';p+=33;
				strncpy(tmp,p,3);tmp[3]='\0';gAccountTraceShort[nAccountTraceNum].dayrank=atoi(tmp);p+=4;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].todayprofit=atof(tmp);;p+=7; 
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].buyprice=atof(tmp)*1000;p+=9;
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].original_price=atof(tmp);p+=9;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].today_aver20_3_profit=atof(tmp);p+=7;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_aver20_3_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_aver20_3_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_day_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].today_day_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].first_aver20_3_profit=atof(tmp);p+=7;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_aver20_3_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_aver20_3_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_day_rank=atoi(tmp);p+=6;
				strncpy(tmp,p,5);tmp[5]='\0';gAccountTraceShort[nAccountTraceNum].first_day_rank_opp=atoi(tmp);p+=6;
				strncpy(tmp,p,12);tmp[12]='\0';gAccountTraceShort[nAccountTraceNum].volume=atoi(tmp);p+=13;//9999
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].aver_gap=atof(tmp);p+=7; 
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].sellday=atoi(tmp);p+=9; 
				strncpy(tmp,p,2);tmp[2]='\0';gAccountTraceShort[nAccountTraceNum].awayday=atoi(tmp);p+=3; 
				strncpy(tmp,p,8);tmp[8]='\0';gAccountTraceShort[nAccountTraceNum].sellprice=atof(tmp);p+=9; //111
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].profitrange=atof(tmp);p+=7; //111
				strncpy(tmp,p,6);tmp[6]='\0';
		if(gb_ctrl_PrevSetOrder!=true&&gb_ctrl_SetOrderDirect!=true)gAccountTrace[nAccountTraceNum].prev_profit=atof(tmp);p+=7; //111
				strncpy(tmp,p,1);tmp[1]='\0';gAccountTraceShort[nAccountTraceNum].continuesell=atoi(tmp);p+=2; //111
				for(i=0;i<MAX_SELLGAP;i++){
						strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].everydayprofit[i]=atof(tmp);p+=7;
				}
		
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].main_para=atof(tmp);p+=7;
				strncpy(tmp,p,6);tmp[6]='\0';gAccountTraceShort[nAccountTraceNum].second_para=atof(tmp);p+=7;
				for(i=0;i<MAX_HISTORYGAP;i++){
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].day=atoi(tmp);p+=9;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].open=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].max=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].min=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].close=atoi(tmp);p+=11;
					strncpy(tmp,p,12);tmp[12]='\0';gAccountTraceShort[nAccountTraceNum].stock0[i].volume=atoi(tmp);p+=13;
				}


		
				for(i=0;i<MAX_SELLGAP;i++){
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].day=atoi(tmp);p+=9;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].open=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].max=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].min=atoi(tmp);p+=11;
					strncpy(tmp,p,10);tmp[10]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].close=atoi(tmp);p+=11;
					strncpy(tmp,p,12);tmp[12]='\0';gAccountTraceShort[nAccountTraceNum].stock1[i].volume=atoi(tmp);p+=13;
				}
			
				nAccountTraceNum++;
			}		
		
			fclose(fp2);

			
			nRealCopy=0;
			for(i=0;i<nAccountTraceNum;i++){
				if(nTotalPeriods>1&&nPeriodOrder==0&&gAccountTraceShort[i].continuesell==1){
					continue;
				}
				if(gAccountTraceShort[i].day<gAccountTraceShort_All[nTotalTrace+nRealCopy].day){
					continue;
				}
				
				gAccountTraceShort_All[nTotalTrace+nRealCopy]=gAccountTraceShort[i];
				nRealCopy++;
				
			}
			nTotalTrace+=nRealCopy;
		}
		
		
		sprintf(writename,"%s\\record\\%d_buy_trace_%s.txt",gs_ctrl_StockPath,gScene_nExchangeLastDate,sMode);

		WriteTraceHistory_ShortMode(writename,gAccountTraceShort_All,nTotalTrace);
		//break;

	//}
//	AfxMessageBox("不同阶段数据合并结束!");

	delete [] gAccountTraceShort;
	delete [] gAccountTraceShort_All;


}

void CControlView::OnButton6() 
{	
	int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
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


	ReadSceneMethod(gScene_SellRule,gs_ctrl_CurMethod,gs_ctrl_CurPriorityLong); //"Scene_Method1"
	//ReadSceneExchange(&gScene_Exchange,gs_ctrl_CurExchange);


	//GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 128, g_sSetupFile); 
	//ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority"); //"Scene_M
	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_Long");
	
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

	
	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	//sprintf(gs_file_MyTrade,"%s\\%d_MyTrade_real_Bak.txt",gs_RecordPath,gScene_nExchangeLastDate);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

//10万:0.5万->17 0.020
//10万:1万->23 0.019	40,0.024
//10万:2万->21 0.016
//10万:3万->20 0.015	92,0.023
//10万:4万->24 0.018
//10万:5万->20 0.015
//10万:6万->22 0.017	172,0.024





	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	MakeDayEndFileFromAllBuyTrace(file1,gScene_nExchangeLastDate);

	
	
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
		strcpy(file2,"exchange_real");
		OpenFileByNotepad(file2);

		//sprintf(file2,"AddBuyTraceByCode_ex");
		sprintf(file2,"SpecialTrade_real");
		OpenFileByNotepad(file2);
	
		sprintf(file2,"buy_trace_dayend_exchange");
		OpenFileByNotepad(file2);
	
//		sprintf(file2,"%d_buy_trace_19",nEndDay);
	//	OpenFileByNotepad(file2);

		//sprintf(file2,"%d_buy_trace_20",nEndDay);
		//OpenFileByNotepad(file2);

		sprintf(file2,"MyTrade");
		OpenFileByNotepad(file2);
	}
	//ShowLastCalcInfo();
	


}

void CControlView::AddNewMode(char * sTotalMode,char * sSubMode,char * sCurMode,char * sNewMode)
{
/*char sTotalMode[1024]="566,537,573,651,568,606,652,633,562,605,528,667,529,561,659,653,663,696,631,668,649,647,910,518,654,660,697,661,648,527,626,505,308,666,650,583,516,656,580,632,578,525,524,563,506,572,574,655,657,575,515,91,567,508,579,565,585,564,514,582,584,569,698,571,695,570,614,613,611,612,888";
	char sSubMode[1024]="537,651,606,633,667,529,561,631,505,666,583,516,656,525,563,574,575,565,571,613,611,612";
	char sCurMode[16]="651";
	char sNewMode[1024];
*/
	//char str1[512]="566,537,573,651,568,606,652,633,562,605,528,667,529,561,659,653,663,696,631,668,649,647,910,518,654,660,697,661,648,527,626,505,308,666,650,583,516,656,580,632,578,525,524,563,506,572,574,655,657,575,515,91,567,508,579,565,585,564,514,582,584,569,698,571,695,570,614,613,611,612";
	//char sub[128]="566,537,651,606,633,667,529,561,631,505,666,583,516,656,525,563,574,575,565,571,613,611,612";


	int nTotal1;
	int nCurModeOrder;
	char pSign[8]=",";
	char p1[32];
	int nOrder1;
	int nBeatOrder;
	char sBeatMode[32];
	int i;

	
	nBeatOrder=-1;
	nCurModeOrder=FindStringOrder(sTotalMode,",",sCurMode);
	
	nTotal1=FindTotalSign(sSubMode,pSign);
	for(i=0;i<nTotal1;i++){
		FindStringBySignOrder(sSubMode,pSign,i,p1);
		nOrder1=FindStringOrder(sTotalMode,",",p1);
		if(nOrder1>nCurModeOrder){
			nBeatOrder=i;
			strcpy(sBeatMode,p1);
			break;

		}

		
	
	}
	if(nBeatOrder==-1){
		InsertStringByString(sSubMode,',',sCurMode,NULL,sNewMode);
		return;
	}

	InsertStringByString(sSubMode,',',sCurMode,sBeatMode,sNewMode);
	return;
}

void CControlView::GetRestMode(char * sTotalMode,char * sSubMode,char * sNewMode)
{
/*char sTotalMode[1024]="566,537,573,651,568,606,652,633,562,605,528,667,529,561,659,653,663,696,631,668,649,647,910,518,654,660,697,661,648,527,626,505,308,666,650,583,516,656,580,632,578,525,524,563,506,572,574,655,657,575,515,91,567,508,579,565,585,564,514,582,584,569,698,571,695,570,614,613,611,612,888";
	char sSubMode[1024]="537,651,606,633,667,529,561,631,505,666,583,516,656,525,563,574,575,565,571,613,611,612";
	char sCurMode[16]="651";
	char sNewMode[1024];
*/
	//char str1[512]="566,537,573,651,568,606,652,633,562,605,528,667,529,561,659,653,663,696,631,668,649,647,910,518,654,660,697,661,648,527,626,505,308,666,650,583,516,656,580,632,578,525,524,563,506,572,574,655,657,575,515,91,567,508,579,565,585,564,514,582,584,569,698,571,695,570,614,613,611,612";
	//char sub[128]="566,537,651,606,633,667,529,561,631,505,666,583,516,656,525,563,574,575,565,571,613,611,612";


	int nTotal1;
	int nCurModeOrder;
	char pSign[8]=",";
	char p1[32];
	int nOrder1;
	int nBeatOrder;
	char sModeBuf[32];
	int i;


	
	

	strcpy(sNewMode,"");
	
	nTotal1=FindTotalSign(sTotalMode,pSign);
	for(i=0;i<nTotal1;i++){
		FindStringBySignOrder(sTotalMode,pSign,i,p1);
		nCurModeOrder=FindStringOrder(sSubMode,",",p1);
		if(nCurModeOrder==-1){
			sprintf(sModeBuf,"%s,",p1);
			strcat(sNewMode,sModeBuf);
		}
		
	}
	
	
}

char TotalMode1[4096]="30,566,216,302,301,241,537,11,15,304,213,401,126,573,202,651,174,128,20,19,201,568,606,36,652,633,562,40,211,605,32,528,667,151,529,561,110,659,192,653,663,696,631,217,668,649,647,910,518,654,203,660,697,661,648,527,626,505,308,129,366,303,666,650,583,173,516,656,580,632,578,525,524,563,24,506,572,574,655,657,575,515,212,91,567,508,579,565,585,564,514,582,584,21,569,191,559,539,698,543,522,571,695,570,614,613,102,553,558,611,612,557,554,550,556,551,552,101";
char sub1[512]="30,566,302,301,537,651,201,606,652,633,528,667,529,561,192,631,527,505,583,173,525,563,24,572,655,575,565,564,21,559,539,543,522,613,612,557,552,101";

void CControlView::OnButton9() 
{
	int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
	HWND hwnd;
	char buf[128],file1[128],file2[128],file3[128];
	CString strShow;
	int nOldEndDay;
	int nNeedRecord;
	int nCurCodeOrder;
	int i;
	float nCurMoney,nCurMaxMoney;
//	struct TSellRule BackupMethod[RULE_MAX];
	
	
	char sBaseMethod[1024],sCurMethod[1024],sCurExchange[128],sBackupMethod[2048],sBuf[2048],sTmp[8],sCurUseMethod[1024],sMaxUseMethod[1024],sNoUseMethod[1024];

	if(::MessageBox(NULL,"是否进行循环测试?","确认",MB_YESNO)!=IDYES)return;

	/*GetPrivateProfileString ("Stock_Control", "CurExchange", "", sCurExchange, 128, "..\\setup.ini"); 
	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 512, "..\\setup.ini"); 
	GetPrivateProfileString ("Stock_Control", "BackupMethod", "", sBackupMethod, 512, "..\\setup.ini"); 

	
	//ReadSceneMethod(g_pCurMethod,sCurMethod);
	
	
	pView=(CMainView *)m_wndSplitter.GetPane(0,0);
	pView->m_ResultEdit.SetWindowText("");

	
	g_pDispMsg=&(pView->m_ResultEdit);
	//g_pDispResult=&(pView->m_Result);
	
	
	m_enddate1.GetWindowText(str1);
	p=(char*)LPCTSTR(str1);
	nPrevDay=atoi(p);

//	m_newdate1.GetWindowText(str1);
//	p=(char*)LPCTSTR(str1);
//	nEndDay=atoi(p);

//	strShow.Format("StartDay=%d,EndDay=%d,Start AddBuyTraceByCode...",nPrevDay,nEndDay);
//	SysDisplayMsg(strShow,true);

	//第1阶段 给Method排序，放在TestMethodOrder中


	m_enddate1.GetWindowText(str1);
	p=(char*)LPCTSTR(str1);
	nEndDay=atoi(p);

	GetPrivateProfileString ("Stock_Control", "CurMethod", "", sCurMethod, 128, "..\\setup.ini"); 
//	ReadSceneMethod(g_pCurMethod,sCurMethod,"Priority"); //"Scene_Method1"
//	ReadSceneExchange(g_pCurExchange,"Scene_Exchange_New");
//	SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);


	
//	sprintf(buf,"%s\\AddBuyTraceByCode.txt",gScene_sDataPutDir);
	//sprintf(file1,"%s\\buy_trace_dayend.txt",gScene_sDataPutDir);
//	sprintf(file2,"%s\\%AddBuyTraceByCode_res.txt",gScene_sDataPutDir);

		
	sprintf(file1,"%s\\AddBuyTraceByCode_res.txt",gScene_sDataPutDir);

	sprintf(file2,"%s\\AddBuyTraceByCode_ex.txt",gScene_sDataPutDir);
	
	strcpy(file3,"account_buy_vir1.txt");
			
	
	//ExchangeFromSysResult(file1,file2,gScene_nExchangeDateStart,gScene_nBuyScanDateEnd,false);
	ExchangeFromSysResult(file1,file2,file3,gScene_nExchangeDateStart,nEndDay,false);

	VerifyExchange();
	strcpy(file2,"exchange_ver");
	OpenFileByNotepad(file2);

	WritePrivateProfileString("Stock_Para", "TestMethodOrder",g_sMethodOrder, "..\\setup.ini");
*/
/////////////////// 第2阶段 从TestMethodOrder中按顺序进行扫描


//	char sCurMethod[128];
	//GetPrivateProfileString ("Stock_Control", "NewMethod", "", sCurMethod, 128, g_sSetupFile); 
	//ReadSceneMethod(gScene_SellRule,sCurMethod,"Priority"); 
	

	//GetPrivateProfileString ("Stock_Control", "CurNewExchange", "", sCurExchange, 128, g_sSetupFile); 
	

	//ReadSceneExchange(&Exchange_Test,"");//Scene_Exchange_ALL_Single");
	//ReadSceneMethod(SellRule_Test,"Scene_Method_New","Priority");

/*char sTotalMode[1024]="566,537,573,651,568,606,652,633,562,605,528,667,529,561,659,653,663,696,631,668,649,647,910,518,654,660,697,661,648,527,626,505,308,666,650,583,516,656,580,632,578,525,524,563,506,572,574,655,657,575,515,91,567,508,579,565,585,564,514,582,584,569,698,571,695,570,614,613,611,612,888";
	char sSubMode[1024]="537,651,606,633,667,529,561,631,505,666,583,516,656,525,563,574,575,565,571,613,611,612";
	char sCurMode[16]="651";
	char sNewMode[1024];

	//char str1[512]="566,537,573,651,568,606,652,633,562,605,528,667,529,561,659,653,663,696,631,668,649,647,910,518,654,660,697,661,648,527,626,505,308,666,650,583,516,656,580,632,578,525,524,563,506,572,574,655,657,575,515,91,567,508,579,565,585,564,514,582,584,569,698,571,695,570,614,613,611,612";
	//char sub[128]="566,537,651,606,633,667,529,561,631,505,666,583,516,656,525,563,574,575,565,571,613,611,612";


	int nTotal1;
	int nCurModeOrder;
	char pSign[8]=",";
	char p1[32];
	int nOrder1;
	int nBeatOrder;
	char sBeatMode[32];

	
	nBeatOrder=-1;
	nCurModeOrder=FindStringOrder(sTotalMode,",",sCurMode);
	
	nTotal1=FindTotalSign(sSubMode,pSign);
	for(i=0;i<nTotal1;i++){
		FindStringBySignOrder(sSubMode,pSign,i,p1);
		nOrder1=FindStringOrder(sTotalMode,",",p1);
		if(nOrder1>nCurModeOrder){
			nBeatOrder=i;
			strcpy(sBeatMode,p1);
			break;

		}

		
	
	}
	if(nBeatOrder==-1){
		InsertStringByString(sSubMode,',',sCurMode,NULL,sNewMode);
		return;
	}

	InsertStringByString(sSubMode,',',sCurMode,sBeatMode,sNewMode);
	return;
*/
/*int len;
GetPrivateProfileString ("Scene_Method_Test", "Priority", "", TotalMode1, 1024, g_sSetupFile); 
GetPrivateProfileString ("Scene_Method_Test", "TestMethod", "", sub1, 1024, g_sSetupFile); 
len=strlen(TotalMode1);
GetRestMode(TotalMode1,sub1,sBuf);

WritePrivateProfileString("Scene_Method_Test", "RestMethodAfterTest",sBuf, g_sSetupFile); 
return;*/

	AfterChangeMarket();	
	GetCtrlPara(); //Control Point
	ReadSceneExchange(&gScene_Exchange,"Scene_Exchange_NewMethod");

	gn_ctrl_BuyTimes=1;
//	gn_ctrl_TodaySameNumber=0;


	/*sprintf(buf,"%s\\AddBuyTraceByCode.txt",gScene_sDataPutDir);
	sprintf(file1,"%s\\buy_trace_dayend.txt",gScene_sDataPutDir);
	sprintf(file2,"%s\\AddBuyTraceByCode_res.txt",gScene_sDataPutDir);
	
	strcpy(file3,"account_buy_vir1.txt");*/
//	ReadSceneExchange(g_pCurExchange,"Scene_Exchange_NewMethod");
	
	//GetPrivateProfileString (sCurMethod, "Priority", "", sBuf, 512, "..\\setup.ini");		
	

	strcpy(sCurUseMethod,"");
	strcpy(sMaxUseMethod,"");
	strcpy(sNoUseMethod,"");
	
	nCurMoney=0.0;
	nCurMaxMoney=gScene_Exchange.nStartMoney;//300000.1; startmon
	nEndDay=gScene_nExchangeLastDate;


	sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);

 	sprintf(gs_file_SpecialTrade,"%s\\SpecialTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_BuyTraceInExchange,"%s\\buy_trace_dayend_exchange.txt",gs_RecordPath);
	sprintf(gs_file_MyTrade,"%s\\MyTrade_real.txt",gs_RecordPath);
	sprintf(gs_file_MyTradeUse,"%s\\MyTrade.txt",gs_RecordPath);
	sprintf(gs_file_Exchange,"%s\\Exchange_real.txt",gs_RecordPath);
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);

	sprintf(gs_file_ErrFile,"%s\\Err_Code.txt",gs_RecordPath);
	sprintf(gs_file_NoDataFile,"%s\\No_Data_Code.txt",gs_RecordPath);

	int num=0,nTotal=0;

	GetPrivateProfileString ("Scene_Method_Test", "Priority_Base", "", sBuf, 2048, "..\\setup.ini");	
	strcpy(sBaseMethod,sBuf);

	if(strcmp(sBaseMethod,"NULL")!=0){
		int nLen;
		nLen=strlen(sBaseMethod);
		if(sBaseMethod[nLen-2]==',')sBaseMethod[nLen-2]='\0'; //防止最后是逗号的情况
		strcpy(sCurUseMethod,sBaseMethod);
		strcpy(sMaxUseMethod,sBaseMethod);
		strShow.Format("Now Test Method=%s\n",sCurUseMethod);
		SysDisplayMsg(strShow,false);
		ReadSceneMethodDirect(gScene_SellRule,sCurUseMethod);
		strcpy(gs_Filter,"Data");
		
//		SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);
		MakeDayEndFileFromAllBuyTrace(file1,nEndDay);
		//nPrevDay=nEndDay;
		nCurMoney=ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);
		nCurMaxMoney=nCurMoney;

		
	}	
	



	GetPrivateProfileString ("Scene_Method_Test", "Priority", "", sBuf, 2048, "..\\setup.ini");	
	strcpy(sBackupMethod,sBuf);


	nTotal=FindTotalSign(sBuf,",");
	i=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		if(strcmp(sTmp,"81")==0||strcmp(sTmp,"502")==0){
			i=i;
		}
		
		if(i==0){
			if(strcmp(sBaseMethod,"NULL")==0){
				strcpy(sCurUseMethod,sTmp);

			}
			else {
				
				strcat(sCurUseMethod,",");
				strcat(sCurUseMethod,sTmp);

				

			}
			strcpy(sNoUseMethod,"");
			WritePrivateProfileString("Scene_Method_Test", "NoUseMethod",sNoUseMethod, "..\\setup.ini"); 
		}
		else {
			if(strlen(sMaxUseMethod)!=0){
				strcpy(sCurUseMethod,sMaxUseMethod);
				strcat(sCurUseMethod,",");
				strcat(sCurUseMethod,sTmp);
			}
			else strcpy(sCurUseMethod,sTmp);
		}
		num++;
		strShow.Format("Now Test Method=%s\nTotal=%d Processing Number=%d\n",sCurUseMethod,nTotal,num);
		SysDisplayMsg(strShow,false);
		strShow.Format("Now Max Method=%s\n",sMaxUseMethod);
		SysDisplayMsg(strShow,true);
		
		Sleep(1500);

		//ReadAndChangeSceneMethod(gScene_SellRule,sCurUseMethod);//对gScene_SellRule改造
		ReadSceneMethodDirect(gScene_SellRule,sCurUseMethod);
		strcpy(gs_Filter,"Data");
		
//		SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);
		MakeDayEndFileFromAllBuyTrace(file1,nEndDay);
		
//		sprintf(file1,"%s\\AddBuyTraceByCode_res.txt",gScene_sDataPutDir);
	//	sprintf(file2,"%s\\AddBuyTraceByCode_ex.txt",gScene_sDataPutDir);
		
		strShow.Format("Start Method=%s\n",sCurUseMethod);
		SysDisplayMsg(strShow,true);
		Sleep(1000);
	
			

		
	//sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	
	//ReadTraceHistory(file1,true,true);
		


	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);
		nPrevDay=nEndDay;
		nCurMoney=ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);

		//nCurMoney=ExchangeFromSysResult(file1,file2,file3,gScene_nExchangeDateStart,nPrevDay,false); //先暂时关闭读文件功能
		if(nCurMoney>nCurMaxMoney*1.0){
			nCurMaxMoney=nCurMoney;
			strcpy(sMaxUseMethod,sCurUseMethod);
			
			WritePrivateProfileString("Scene_Method_Test", "MaxUseMethod",sMaxUseMethod, "..\\setup.ini"); 
			sprintf(buf,"%.2f",nCurMaxMoney);
			WritePrivateProfileString("Scene_Method_Test", "CurMaxMoney",buf, "..\\setup.ini"); 
			strShow.Format("CurMoney=%.2f,Max Method=%s\n",nCurMaxMoney,sCurUseMethod);
			SysDisplayMsg(strShow,true);
			Sleep(1000);
		}
		else {
			if(strlen(sNoUseMethod)==0)strcpy(sNoUseMethod,sTmp);
			else {
				strcat(sNoUseMethod,",");
				strcat(sNoUseMethod,sTmp);
				//strcpy(sCurUseMethod,sMaxUseMethod,);
			}
			WritePrivateProfileString("Scene_Method_Test", "NoUseMethod",sNoUseMethod, "..\\setup.ini"); 
			strShow.Format("CurMoney=%.2f,No Change!\n",nCurMaxMoney);
			SysDisplayMsg(strShow,true);
			Sleep(1000);
		}
	
		//VerifyExchange();
		//strcpy(file3,"exchange_ver");
		//OpenFileByNotepad(file3);
		i++;
	}

	//下面进入第二阶段,给筛选下的股票第二次机会
	//696,62,626,535,620,529,524,651,629,619,266,562,515,526,578,655,669,875,561,625,528,660,662,269,522,533,264,664,516,541,542,543,597,801,663,803,657,612,560,647,617,552,520,649,654,653,659,
	//AfxMessageBox("First Testing Process finished, now enter second Testing Process!");	

	strcpy(sBuf,sNoUseMethod);
	if(strlen(sBuf)==0)return;
	strcpy(sNoUseMethod,"");
	strcpy(sCurUseMethod,sMaxUseMethod);
	nTotal=FindTotalSign(sBuf,",");
	char sCurUseMethodBak[1024];
	i=0;
	num=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		if(strcmp(sTmp,"81")==0||strcmp(sTmp,"502")==0){
			i=i;
		}
		strcpy(sCurUseMethodBak,sMaxUseMethod);
		
		AddNewMode(sBackupMethod,sCurUseMethodBak,sTmp,sCurUseMethod);
		/*if(i==0){
			strcpy(sCurUseMethod,sTmp);
			strcpy(sNoUseMethod,"");
			WritePrivateProfileString("Scene_Method_Test", "NoUseMethod",sNoUseMethod, "..\\setup.ini"); 
		}
		else {
			strcpy(sCurUseMethod,sMaxUseMethod);
			strcat(sCurUseMethod,",");
			strcat(sCurUseMethod,sTmp);
		}*/

		num++;
		strShow.Format("Second Step: Now Test Method=%s\nTotal=%d Processing Number=%d\n",sCurUseMethod,nTotal,num);
		SysDisplayMsg(strShow,false);
		strShow.Format("Now Max Method=%s\n",sMaxUseMethod);
		SysDisplayMsg(strShow,true);
		
		Sleep(1500);

		//ReadAndChangeSceneMethod(gScene_SellRule,sCurUseMethod);//对gScene_SellRule改造
		ReadSceneMethodDirect(gScene_SellRule,sCurUseMethod);
		strcpy(gs_Filter,"Data");
		
//		SetScene(g_pCurDataPut,g_pBakDataPut,g_pCurExchange,g_pCurMethod);
		MakeDayEndFileFromAllBuyTrace(file1,nEndDay);
		
//		sprintf(file1,"%s\\AddBuyTraceByCode_res.txt",gScene_sDataPutDir);
	//	sprintf(file2,"%s\\AddBuyTraceByCode_ex.txt",gScene_sDataPutDir);
		
		strShow.Format("Start Method=%s\n",sCurUseMethod);
		SysDisplayMsg(strShow,true);
		Sleep(1000);
	
			

		
	//sprintf(file1,"%s\\buy_trace_dayend.txt",gs_RecordPath);
	
	//ReadTraceHistory(file1,true,true);
		


	//ExchangeFromSysResult(file1,file2,gScene_nExchangeStartDate,gScene_nBuyScanDateEnd,false);
		nPrevDay=nEndDay;
		nCurMoney=ExchangeFromAccountTrace(gScene_nExchangeStartDate,nEndDay,false);

		//nCurMoney=ExchangeFromSysResult(file1,file2,file3,gScene_nExchangeDateStart,nPrevDay,false); //先暂时关闭读文件功能
		if(nCurMoney>nCurMaxMoney*1.0){
			nCurMaxMoney=nCurMoney;
			strcpy(sMaxUseMethod,sCurUseMethod);
			
			WritePrivateProfileString("Scene_Method_Test", "MaxUseMethod",sMaxUseMethod, "..\\setup.ini"); 
			sprintf(buf,"%.2f",nCurMaxMoney);
			WritePrivateProfileString("Scene_Method_Test", "CurMaxMoney",buf, "..\\setup.ini"); 
			strShow.Format("CurMoney=%.2f,Max Method=%s\n",nCurMaxMoney,sCurUseMethod);
			SysDisplayMsg(strShow,true);
			Sleep(1000);
		}
		else {
			if(strlen(sNoUseMethod)==0)strcpy(sNoUseMethod,sTmp);
			else {
				strcat(sNoUseMethod,",");
				strcat(sNoUseMethod,sTmp);
				//strcpy(sCurUseMethod,sMaxUseMethod,);
			}
			GetRestMode(sBackupMethod,sMaxUseMethod,sNoUseMethod);
			WritePrivateProfileString("Scene_Method_Test", "NoUseMethod",sNoUseMethod, "..\\setup.ini"); 
			strShow.Format("CurMoney=%.2f,No Change!\n",nCurMaxMoney);
			SysDisplayMsg(strShow,true);
			Sleep(1000);
		}
	
		//VerifyExchange();
		//strcpy(file3,"exchange_ver");
		//OpenFileByNotepad(file3);
		i++;
	}

/*	sprintf(file1,"buy_trace_dayend");
	OpenFileByNotepad(file1);

	
	
	
	m_newdate1.GetWindowText(str1);
	m_enddate1.SetWindowText(str1);

	p=(char*)LPCTSTR(str1);
	WritePrivateProfileString (g_pCurDataPut->sSceneName, "BuyScan_Date_End",p, "..\\setup.ini"); 

	//VerifyExchange();
	//strcpy(file2,"exchange_ver");
	//OpenFileByNotepad(file2);

	sprintf(file2,"AddBuyTraceByCode_ex");
	OpenFileByNotepad(file2);
	gScene_nBuyScanDateEnd=nEndDay;
	//ShowAccountTrace();
*/		
AfxMessageBox("All Testing Process finished!");	
}

void CControlView::OnButton18() 
{
char buf[256];
	
	HWND hwnd;
	

	sprintf(buf,"notepad %s\\Symbols\\usa_no_short.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","usa_no_short");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);	
}

void CControlView::OnButton10() 
{
//	delete [] gAccountTrace;
//	delete [] gAccountTrace_tmp;
//	delete [] gAccountTrace_new;
PostQuitMessage(0);
//ExitProcess(0); 
//SendMessage(WM_CLOSE); 
}

void CControlView::OnButton11() 
{

int nStartDay,nPrevDay,nEndDay;
	CString str1;
//	CRichEditCtrl * g_pDispMsg,*g_pDispResult;
	char *p;
	CMainView *pView;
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

void CControlView::OnButton14() 
{
	int i,nAllTotal;
	char sAllMode[4096],sCurMode[4096],sBuf[4096];
	char tmp[16];
	strcpy(sAllMode,"");
	nAllTotal=0;
	for(i=0;i<RULE_MAX;i++){
		if(gSellRuleBase[i].buygrade!=10000&&gSellRuleBase[i].mode!=0){
			sprintf(tmp,"%d,",gSellRuleBase[i].mode);
			strcat(sAllMode,tmp);
			nAllTotal++;
			
				
		}	
	}
	int len,nCurTotal,nRestTotal;
	GetPrivateProfileString ("Scene_Method_Test", "Priority", "", sCurMode, 4096, g_sSetupFile); 
	nCurTotal=FindTotalSign(sCurMode,",");
	//len=strlen(TotalMode1);
	GetRestMode(sAllMode,sCurMode,sBuf);
	nRestTotal=FindTotalSign(sBuf,",");
	WritePrivateProfileString("Scene_Method_Test","SystemRestMethod", sBuf, g_sSetupFile); 

}

void CControlView::OnButton15() 
{
char buf[256];
	
	HWND hwnd;
	

	sprintf(buf,"notepad %s\\Symbols\\vibration_list.txt",gs_ctrl_StockPath);//gs_LocalSymbolPath);
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","vibration_list");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);
	
}

void CControlView::OnButton24() 
{
char buf[256];
	
	HWND hwnd;
	

	sprintf(buf,"notepad %s\\Symbols\\usa.txt",gs_ctrl_StockPath);//gs_SymbolPath);
	WinExec(buf, SW_SHOWNORMAL); 

	sprintf(buf,"%s - 记事本","usa");
	hwnd=::FindWindow(NULL,buf);
	::SendMessage(hwnd, WM_SYSCOMMAND,SC_MAXIMIZE,0); //最大化窗口
	::SetForegroundWindow(hwnd);		
}

void CControlView::OnButton21() 
{
	// TODO: Add your control notification handler code here
	int len;
	char Totalmode1[4096],sub1[4096],sBuf[4096];
GetPrivateProfileString ("Scene_Method_Test", "Priority", "", TotalMode1, 1024, g_sSetupFile); 
GetPrivateProfileString ("Scene_Method_Test", "TestMethod", "", sub1, 1024, g_sSetupFile); 
len=strlen(TotalMode1);
GetRestMode(TotalMode1,sub1,sBuf);

WritePrivateProfileString("Scene_Method_Test", "RestMethodAfterTest",sBuf, g_sSetupFile); 
}

void CControlView::OnButton25() 
{
	int len;
	char sTotalMode[4096*3],sNewMode[4096],sBuf[4096];

	int nTotal1,nTotal2;
	int nCurModeOrder;
	char pSign[8]=",";
	char p1[32];
	int nOrder1;
	int nBeatOrder;
	char sModeBuf[32];
	int i;
	char sSubMode[32];


	
	GetPrivateProfileString ("Scene_Method_Test", "MutipleMethod", "", sTotalMode, 4096*3, g_sSetupFile); 	

	strcpy(sNewMode,"");
	
	nTotal1=FindTotalSign(sTotalMode,pSign);
	for(i=0;i<nTotal1;i++){
		FindStringBySignOrder(sTotalMode,pSign,i,p1);
		nCurModeOrder=FindStringOrder(sNewMode,",",p1);
		if(nCurModeOrder==-1){
			sprintf(sModeBuf,"%s,",p1);
			strcat(sNewMode,sModeBuf);
		}
		
	}
	nTotal2=FindTotalSign(sNewMode,pSign);
	WritePrivateProfileString("Scene_Method_Test", "DistinctMethod",sNewMode, g_sSetupFile); 	
	AfxMessageBox("Get Rest Method Finished!");
}

 void CControlView::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	
	
	 switch (nIDEvent)
    {
    case 1:
		g_pDispMsg->SetWindowText(gStrShow);
		//g_pDispMsg->UpdateWindow();
		//g_pDispMsg->Format("111");
        UpdateData(FALSE);
		if(gTimerCount>100){
			this->KillTimer(1);
			gTimerCount=0;
			Sleep(120);
			return ;
		}
		gTimerCount++;
        /*if (tmp >= 100)
        {
            this->KillTimer(1);
            MessageBox(_T("定时器1停止！"), NULL, NULL);
            return;
        }
        Sleep(20);
        tmp += 1;
        //m_value.Format(_T("%d"),tmp);
		*/
        break;
		case 2:
			break;
	default:
        break;
    }
	 CFormView::OnTimer(nIDEvent);
}
void CControlView::ShowMsgByTimer(CString str)
{
	gStrShow=str;
	this->SetTimer(1,1,NULL);

}

void CControlView::OnButton26() 
{
	// TODO: Add your control notification handler code here
	char buf[256];
	char mode[256];
	int nEndDay;
	CString str1;
	char * p;

	
	HWND hwnd;
	
		//sprintf(rootDir,"%s\\data",gs_StockPath);
	//sprintf(buf,"C:\\WINDOWS\\\explorer.exe I:\\gpcontrol\\gpmonitor\\%s",gs_RecordPath);
	//sprintf(filename,"%s\\Order\\0_%d_%c_%s_%d_%d_%.2f_%d",
						
	sprintf(buf,"C:\\WINDOWS\\explorer.exe %s\\Order",gs_ctrl_DataInstallPath);
	system(buf);
	
}


void CrackTHS_Min5_Min1(char* filename,char * filename1)
{
	
	FILE * fp,* fp1;
	int nOrder;
	
	struct TOrgStockMinutes_Ths {
	
		int year;
		int month;
		int day;
		int hour;
		int minute;

		int open;
		int max;
		int min;
		int close;
		float capital;
		int	volume;
		//char reserved1[4];
		char	reserved2[20];
	};
	struct TOrgStockMinutes_Ths OneStock1;

	
		
	//"000002" //深市普通股
	//"510050"; //50ETF
	//"1A0001"; //上证指数
	//"600011"; //沪市普通股
	
//	char code[16]="600011";
	
	//sprintf(filename,"c:\\crack\\%s.min",code);
	if((fp=fopen(filename,"rb"))==NULL)return;
	
	//sprintf(filename1,"c:\\crack\\%s_new.txt",code);
	if((fp1=fopen(filename1,"w"))==NULL)return;
	


	char buf[128];
	

	char reserve_buf[256];		
	DWORD pppp,p;
	WORD pp;

	char path_buffer[_MAX_PATH]; 
    char drive[_MAX_DRIVE]; 
    char dir[_MAX_DIR]; 
    char fname[_MAX_FNAME]; 
    char ext[_MAX_EXT]; 
	_splitpath( filename, drive, dir, fname, ext );
	
	//if(code[0]=='1'||code[0]=='3')goto Line_Index;
	if(fname[0]=='1'||fname[0]=='3')goto Line_Index;
	//1.如果是普通的情况


	fread(buf,152,1,fp); //0x98

	while(1)
	{

		
		if (fread(&pppp,4,1,fp)==0)break; //Read 4 Bytes

		
		sprintf(buf,"%x",pppp);			
		p=pppp&0xFFF00000;
		sprintf(buf,"%x",p);
		p=p>>20;
		sprintf(buf,"%x",p);


		
		OneStock1.year=p+1900;
		p=pppp&0x000F0000;
		sprintf(buf,"%x",p);
		p=p>>16;
		OneStock1.month=p;

	//	if (fread(&ppp,4,1,fp)==0)break; 

		sprintf(buf,"%x",pppp);
		p=pppp&0x0000FC00;
		sprintf(buf,"%x",p);
		
		p=p>>11;
		sprintf(buf,"%x",p);
		OneStock1.day=p;
		
	
		sprintf(buf,"%x",pppp);
		p=pppp&0x000007C0;
		sprintf(buf,"%x",p);
		
		p=p>>6;
		sprintf(buf,"%x",p);
		OneStock1.hour=p;
		

		
		OneStock1.hour=p;
		p=pppp&0x0000003F;
		sprintf(buf,"%x",p);
		OneStock1.minute=p;

		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes
		sprintf(buf,"%x",pp);
		OneStock1.open=pp;
		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes 空读
		sprintf(buf,"%x",pp);
		
	
		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes
		sprintf(buf,"%x",pp);
		OneStock1.max=pp;
		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes 空读
		sprintf(buf,"%x",pp);

		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes
		OneStock1.min=pp;
		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes	空读

		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes	
		OneStock1.close=pp;
		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes	空读

		if (fread(&pppp,4,1,fp)==0)break; //Read 4 Bytes
		sprintf(buf,"%x",pppp);
		p=pppp&0x0FFFFFFF;
		OneStock1.capital=p/100;

		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes
		sprintf(buf,"%x",pp);
		OneStock1.volume=pp/100;
		
		if (fread(&pp,2,1,fp)==0)break; //Read 2 Bytes 空读
		sprintf(buf,"%x",pp);
	
		if (fread(reserve_buf,1,0x6c,fp)==0)break; //Read 0x6c Bytes
		fprintf(fp1,"%04d%02d%02d,%02d%02d,%10d,%10d,%10d,%10d,%12.2f,%10d\n",
			OneStock1.year,
			OneStock1.month,
			OneStock1.day,
			OneStock1.hour,
			OneStock1.minute,

			OneStock1.open,
			OneStock1.max,
			OneStock1.min,
			OneStock1.close,
			OneStock1.capital,
			OneStock1.volume);
			
	}
		//fclose(fp1);
	fclose(fp);
	fclose(fp1);
	return ;

Line_Index:

	//2.如果是指数的情况



	fread(buf,0xa8,1,fp); 

	while(1)
	{

		
		if (fread(&pppp,4,1,fp)==0)break; //Read 4 Bytes

		
		sprintf(buf,"%x",pppp);			
		p=pppp&0xFFF00000;
		sprintf(buf,"%x",p);
		p=p>>20;
		sprintf(buf,"%x",p);


		
		OneStock1.year=p+1900;
		p=pppp&0x000F0000;
		sprintf(buf,"%x",p);
		p=p>>16;
		OneStock1.month=p;

	//	if (fread(&ppp,4,1,fp)==0)break; 

		sprintf(buf,"%x",pppp);
		p=pppp&0x0000FC00;
		sprintf(buf,"%x",p);
		
		p=p>>11;
		sprintf(buf,"%x",p);
		OneStock1.day=p;
		
	
		sprintf(buf,"%x",pppp);
		p=pppp&0x000007C0;
		sprintf(buf,"%x",p);
		
		p=p>>6;
		sprintf(buf,"%x",p);
		OneStock1.hour=p;
		

		
		OneStock1.hour=p;
		p=pppp&0x0000003F;
		sprintf(buf,"%x",p);
		OneStock1.minute=p;

		if (fread(&pppp,4,1,fp)==0)break; //Read 2 Bytes
		sprintf(buf,"%x",pppp);
		OneStock1.open=pppp&0x0FFFFFFF;
		
	
		if (fread(&pppp,4,1,fp)==0)break; //Read 2 Bytes
		sprintf(buf,"%x",pppp);
		OneStock1.max=pppp&0x0FFFFFFF;
		
		if (fread(&pppp,4,1,fp)==0)break; //Read 2 Bytes
		OneStock1.min=pppp&0x0FFFFFFF;
		

		if (fread(&pppp,4,1,fp)==0)break; //Read 2 Bytes	
		OneStock1.close=pppp&0x0FFFFFFF;
		

		if (fread(&pppp,4,1,fp)==0)break; //Read 4 Bytes
		sprintf(buf,"%x",pppp);
		//p=pppp&0x0FFFFFFF;
		
		OneStock1.capital=pppp/100;

		if (fread(&pppp,4,1,fp)==0)break; //Read 2 Bytes
		sprintf(buf,"%x",pppp);
		OneStock1.volume=pppp/100;
		
		
		if (fread(reserve_buf,1,0x7c,fp)==0)break; //Read 0x74H Bytes

		fprintf(fp1,"%04d%02d%02d,%02d,%02d,%10d,%10d,%10d,%10d,%12.2f,%10d\n",
			OneStock1.year,
			OneStock1.month,
			OneStock1.day,
			OneStock1.hour,
			OneStock1.minute,

			OneStock1.open,
			OneStock1.max,
			OneStock1.min,
			OneStock1.close,
			OneStock1.capital,
			OneStock1.volume);
			
	}
		//fclose(fp1);
	fclose(fp);
	fclose(fp1);
	return ;
	
}

void CControlView::OnButton27() 
{
	

	char sImportDir[128]="c:\\src",sExportDir[128]="c:\\crack";

	char sDirName[128],sFileName[128],sFileName1[128];
	
	sprintf(sDirName,"%s\\*",sImportDir);
	

	_finddata_t sFileInfo;


	long fDir;

	if((fDir = _findfirst(sDirName,&sFileInfo))==-1l){
		printf("Dir not Exisit!\n");
		return;
	}
	
	else{
	
	do{

		printf("%s\n",sFileInfo.name);
		
		sprintf(sFileName,"%s\\%s",sImportDir,sFileInfo.name);
		sprintf(sFileName1,"%s\\%s",sExportDir,sFileInfo.name);

		if(strcmp(sFileInfo.name,"..")==0||strcmp(sFileInfo.name,".")==0){}
		else
			CrackTHS_Min5_Min1(sFileName,sFileName1);
		
	}while( _findnext( fDir, &sFileInfo ) == 0 );
	}
	_findclose(fDir);

	
}

void CControlView::OnButton28() 
{
	// TODO: Add your control notification handler code here
	//char buf[512];
	//int i;
	char filename1[256];
	//char * p;
	//FILE *fp;
	
	char buf[256],cmd_buf[256],sStocksName[128],sNameTmp[32];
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
	char sStocksNameAffix[256],sAffixTmp[16];

	

	if(::MessageBox(NULL,"是否进行每日重置?","确认",MB_YESNO)!=IDYES)return;
		
		if(gb_ctrl_AllowDataUpdate==false)return;
	
		gb_ctrl_MakeOrder=true;

		//1. 直接生成指数与数据的Symbol文件	
		sprintf(filename1,"%s\\symbols\\index_symbol.txt",gs_ctrl_StockPath);//NASDAQ
			if((fp=fopen(filename1,"w"))==NULL)return ;
			if(strcmp(gs_ctrl_IndexStocksName,"1A0001")==0)strcpy(gs_ctrl_IndexStocksName,"000001.SS");
		fprintf(fp,"%s",gs_ctrl_IndexStocksName);
		fclose(fp);

		
		GetPrivateProfileString (gs_ctrl_DefaultMarket, "UseStocksName", "0", sStocksName, 256, 
               g_sSetupFile); 
		GetPrivateProfileString (gs_ctrl_DefaultMarket, "UseStocksNameAffix", "0", sStocksNameAffix, 256, 
               g_sSetupFile); 
	
		i=0;
		while(1){
			p=FindStringBySignOrder(sStocksName,",",i, sNameTmp);
			if(p==NULL)break;
			FindStringBySignOrder(sStocksNameAffix,",",i, sAffixTmp);

			MakeSymbols(sNameTmp,sAffixTmp);
			//MakeSymbols_Google(sNameTmp,sAffixTmp);
			i++;
		}

		//2. 直接生成批处理文件，并执行下载
		int nDate;
		sprintf(filename1,"%s\\symbols\\getdata.bat",gs_ctrl_StockPath);
		nDate=MakeNewDownLoadBat(gScene_nScanStartDate,filename1);
		gb_ctrl_SetOrderDirect=true; //!!!!由于快速，所以必须启动预置机制
		
		//if(gb_ctrl_DeleteBeforeDownload==true){
		//char sNameTmp[16];
		
		
			i=0;
			while(1){
				p=FindStringBySignOrder(gs_ctrl_UseStocksName,",",i, sNameTmp);
				if(p==NULL)break;
				
				i++;
				if(strstr(sNameTmp,"2016")!=0){
					continue;
				}
				if(strstr(gs_ctrl_DefaultMarket,"QUICK")!=NULL){
					//sprintf(buf,"del /q %s\\data\\%s\\*.*",gs_ctrl_StockPath,sNameTmp,gs_ctrl_StockPath);
					//system(buf);

					/*sprintf(buf,"del /q %s\\data_bak\\%s\\*.*",gs_ctrl_StockPath,sNameTmp);
					system(buf);

					sprintf(buf,"copy %s\\data\\%s\\*.* %s\\data_bak\\%s",gs_ctrl_StockPath,sNameTmp,gs_ctrl_StockPath,sNameTmp);
					system(buf);*/

					sprintf(buf,"del /q %s\\data\\%s\\*.*",gs_ctrl_StockPath,sNameTmp);
					system(buf);


				}
				
		
			}
		
//	//	FILE * fp;
	//char filename1[128];
		sprintf(filename1,"%s\\symbols\\getindex.bat",gs_ctrl_StockPath);

		fp=fopen(filename1,"w");
		

	//	char datebuf[128];
		//int year,month,day;
		year=gScene_nScanStartDate/10000;
		month=gScene_nScanStartDate/100%100;
		day=gScene_nScanStartDate%100;

		

	
		sprintf(datebuf,"%d/%d/%d",month,day,year);

		

		fprintf(fp,"del /q %s\\index\\*.*\n",gs_ctrl_StockPath);
		
	fprintf(fp,"%s\\yloadercl.exe --symbolsfile %c%s\\symbols\\index_symbol.txt%c --datapath %c%s\\index%c --datasource %c%s%c --update 1 --noreloadolddata 1 --startdate %c%s%c\r\n",
			gs_ctrl_YloaderPath,'"',gs_ctrl_StockPath,'"','"',gs_ctrl_StockPath,'"','"',gs_ctrl_StockSource,'"','"',datebuf,'"');
			
		fclose(fp);

		sprintf(buf,"%s\\symbols\\getindex.bat",gs_ctrl_StockPath);
		system(buf);

		
		if(strcmp(gs_ctrl_IndexStocksName,"000001.SS")==0){
			sprintf(buf,"copy  %s\\index\\000001.SS.csv %s\\index\\1A0001.csv",gs_ctrl_StockPath,gs_ctrl_StockPath);
			system(buf);
			strcpy(gs_ctrl_IndexStocksName,"1A0001");
		}
		

		gScene_nMarketLastDate=InitIndexDateAndGetLastDate(false);
		
		gScene_nExchangeLastDate=gScene_nMarketLastDate;

		CString str1;
		
		str1.Format("%d",gScene_nExchangeLastDate);
		m_enddate1.SetWindowText(str1);
		str1.Format("%d",gScene_nMarketLastDate);
		m_marketdate.SetWindowText(str1);

		gScene_nExchangeLastDate=gScene_nMarketLastDate;

		sprintf(buf,"%d",gScene_nExchangeLastDate);
		WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate",buf, g_sSetupFile);

		UpdateWindow();
	
}


void CControlView::OnButton29() 
{
	// TODO: Add your control notification handler code here
static int nLoadingOrder=1;
	
	char buf[256];
	FILE * fp;
	char filename[128],filename1[128];

		//sprintf(buf,"%s\\symbols\\getdata%d.bat",gs_ctrl_StockPath,nLoadingOrder);
		//system(buf);
		switch(nLoadingOrder){
		case 1:
			sprintf(filename,"%s\\symbols\\sh_symbols1.txt",gs_ctrl_StockPath);
			break;
		case 2:
			sprintf(filename,"%s\\symbols\\sh_symbols2.txt",gs_ctrl_StockPath);
			break;
		case 3:
			sprintf(filename,"%s\\symbols\\sh_symbols3.txt",gs_ctrl_StockPath);
			break;
		case 4:
			sprintf(filename,"%s\\symbols\\sh_symbols4.txt",gs_ctrl_StockPath);
			break;
		case 5:
			sprintf(filename,"%s\\symbols\\sz_symbols1.txt",gs_ctrl_StockPath);
			break;
		case 6:
			sprintf(filename,"%s\\symbols\\sz_symbols2.txt",gs_ctrl_StockPath);
			break;
		case 7:
			sprintf(filename,"%s\\symbols\\sz_symbols3.txt",gs_ctrl_StockPath);
			break;
		case 8:
			sprintf(filename,"%s\\symbols\\sz_symbols4.txt",gs_ctrl_StockPath);
			break;
		}
		
		int nListTotal,nFindTotal;
		char code[16],affix[16];
		char sDir[128];
		int nTotalCode;

		//sprintf(sDir,"%s\\Data",gs_ctrl_StockPath);

		nTotalCode=FindAllDirectoryCodes(gs_ctrl_StockPath,"Data");//gs_ctrl_UseStocksName);
		

		
		



		nListTotal=0;
		nFindTotal=0;

		bool bFind;
		int i,len;
		fp=fopen(filename,"r");
		
		while(!feof(fp)){	
		
			strcpy(buf,"");
			fgets(buf,256,fp);
			if((len=strlen(buf))<1)break;
			//sscanf(buf,"%s.%s",code,affix);
			strncpy(code,buf,6);
			code[6]='\0';
			nListTotal++;

			bFind=false;
			for(i=0;i<nTotalCode;i++){
				if(strstr(CodeBuff[i],code)!=NULL){
					bFind=true;
					break;
				}
					
			}
			if(bFind==true){
				nFindTotal++;
				continue;
			}
		}
		fclose(fp);

			

	sprintf(buf,"Loading=%d, 比例: %d / %d,是否进行下载收盘?",nLoadingOrder,nFindTotal,nListTotal);
	

	if(::MessageBox(NULL,buf,"确认",MB_YESNO)!=IDYES){
		nLoadingOrder++;
		if(nLoadingOrder==9)nLoadingOrder=1;
		return;
	}
		if(gb_ctrl_AllowDataUpdate==false)return;

		sprintf(buf,"%s\\symbols\\getdata%d.bat",gs_ctrl_StockPath,nLoadingOrder);
		system(buf);
		
		nLoadingOrder++;
		if(nLoadingOrder==9)nLoadingOrder=1;
		
	
		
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

		if(strstr(gs_ctrl_DefaultMarket,"_CN_")!=NULL){
			
			sprintf(buf1,"copy %s\\rena1.bat %s\\data\\sh",gs_ctrl_StockPath,gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1,"copy %s\\rena1.bat %s\\data\\sz",gs_ctrl_StockPath,gs_ctrl_StockPath);
			system(buf1);
			
			sprintf(buf1,"cd %s\\data\\sh",gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1,"rena1");
			system(buf1);
			sprintf(buf1,"del /q %s\\data\\sh\\rena1.bat",gs_ctrl_StockPath);
			system(buf1);

			sprintf(buf1,"cd %s\\data\\sz",gs_ctrl_StockPath);
			system(buf1);
			sprintf(buf1,"rena1");
			system(buf1);
			sprintf(buf1,"del /q %s\\data\\sz\\rena1.bat",gs_ctrl_StockPath);
			system(buf1);

		}
}

void CControlView::OnButton30() 
{
	char buf[256];
	sprintf(buf,"C:\\WINDOWS\\explorer.exe %s\\data",gs_ctrl_StockPath);
	system(buf);
		
}
