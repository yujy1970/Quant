// StkUI.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "StkUI.h"
#include <io.h>
#include <afxsock.h>

#include "MainFrm.h"
#include "ChildFrm.h"
#include "StaticDoc.h"
#include "View/WizardView.h"
#include "View/SimuView.h"
#include "View/InfoView.h"
#include "View/backtestview.h"
#include "Dialog/SetPrpt.h"
#include "Dialog/SelectStk.h"
#include "Dialog/SetRate.h"
#include "Dialog/SetRule.h"
#include "Dialog/SimuReport.h"
#include "Dialog/SimuRealOp.h"
#include "Dialog/CloseStrategyDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

CStkUIApp theApp;

/////////////////////////////////////////////////////////////////////////////
// CStkUIApp

BEGIN_MESSAGE_MAP(CStkUIApp, CWinApp)
	//{{AFX_MSG_MAP(CStkUIApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	//ON_COMMAND(ID_FILE_NEW, OnFileNew)
	ON_COMMAND(ID_STRATEGY_NEW, OnStrategyNew)
	ON_COMMAND(ID_FILE_OPEN, OnFileOpen)
	ON_COMMAND(ID_STRATEGY_SAVE, OnStrategySave)
	ON_UPDATE_COMMAND_UI(ID_STRATEGY_SAVE, OnUpdateStrategySave)
	ON_COMMAND(ID_STRATEGY_SAVE_AS, OnStrategySaveAs)
	ON_UPDATE_COMMAND_UI(ID_STRATEGY_SAVE_AS, OnUpdateStrategySaveAs)
	ON_COMMAND(ID_STRATEGY_CLOSE, OnStrategyClose)
	ON_UPDATE_COMMAND_UI(ID_STRATEGY_CLOSE, OnUpdateStrategyClose)
	ON_COMMAND(ID_STRATEGY_SAVEALL, OnStrategySaveall)
	ON_UPDATE_COMMAND_UI(ID_STRATEGY_SAVEALL, OnUpdateStrategySaveall)
	//}}AFX_MSG_MAP
	// Standard print setup command
	ON_COMMAND(ID_FILE_PRINT_SETUP, CWinApp::OnFilePrintSetup)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CStkUIApp construction

CStkUIApp::CStkUIApp()
{
	m_pMutex = NULL;
	m_pStaticDoc = NULL;
	m_bAutoUpdateViews = TRUE;
}

BOOL CALLBACK SplashProgressCallback(DWORD dwCode, DWORD dwProgress,
							LPCTSTR lpszMsg, void *cookie)
{
	HWND	hMainWnd	=	(HWND)cookie;

	if( PROG_PROGRESS == dwCode && ::IsWindow(hMainWnd) )
	{
		::SendMessage( hMainWnd, WM_USER_SPLASH_PROGRESS, dwProgress, (LPARAM)lpszMsg );
	}

	MSG		msg;
	while (::PeekMessage(&msg, NULL, NULL, NULL, PM_NOREMOVE) )
		AfxGetApp()->PumpMessage();
	return TRUE;
}

BOOL CALLBACK StartupProgressCallback(DWORD dwCode, DWORD dwProgress,
							LPCTSTR lpszMsg, void *cookie)
{
	HWND	hMainWnd	=	(HWND)cookie;

	if( PROG_PROGRESS == dwCode && ::IsWindow(hMainWnd) )
	{
		::SendMessage( hMainWnd, WM_USER_STARTUP_PROGRESS, dwProgress, (LPARAM)lpszMsg );
	}

	MSG		msg;
	while (::PeekMessage(&msg, NULL, NULL, NULL, PM_NOREMOVE) )
		AfxGetApp()->PumpMessage();
	return TRUE;
}

UINT LoadKDataCacheMain(LPVOID pParam)
{
	//AfxGetDB().LoadKDataCache( AfxGetStockContainer(), NULL, NULL, 0, STKLIB_MAX_PROGRESS ); ////yjyyjyyjyyjy 把这句屏蔽，反而显示第一屏现在的数据 AfxGetStockContainer()得到的container是装入所有股票的container yjyyjy
	AfxGetStockContainer().OnDataChanged( ); //yjyyjy在这里对屏幕上的各个明细数值进行赋值

	//AfxGetStkReceiver().RefreshStockContainer( AfxGetStockContainer(), TRUE ); yjyyjy

	//AfxReloadStockMain( ); //yjyyjyyjyyjy只读入上证指数和深证指数日线和5日线的数据

	::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
	::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );

	//yjyyjy AfxEndThread( 0, TRUE );
	return 0;
}


//https://blog.csdn.net/u013781175/article/details/54374798?ops_request_misc=%257B%2522request%255Fid%2522%253A%2522166735898216800182774152%2522%252C%2522scm%2522%253A%252220140713.130102334..%2522%257D&request_id=166735898216800182774152&biz_id=0&utm_medium=distribute.pc_search_result.none-task-blog-2~all~baidu_landing_v2~default-1-54374798-null-null.142^v62^pc_search_tree,201^v3^add_ask,213^v1^control&utm_term=%E6%96%B0%E6%B5%AA%E6%9C%9F%E6%9D%83%E6%8E%A5%E5%8F%A3&spm=1018.2226.3001.4187
/*
、期权分时线数据接口

https://stock.finance.sina.com.cn/futures/api/openapi.php/StockOptionDaylineService.getOptionMinline?symbol=CON_OP_10002180

{"result":{"status":{"code":0},"data":[
{"i":"09:26:00","p":"0.0000","v":"0","t":"0","a":"0.0000","d":"2019-12-27"},{"i":"09:27:00","p":"0.0000","v":"0","t":"0","a":"0.0000"},
{"i":"09:28:00","p":"0.0000","v":"0","t":"0","a":"0.0000"},{"i":"09:29:00","p":"0.0000","v":"0","t":"0","a":"0.0000"},
{"i":"09:30:00","p":"0.0000","v":"0","t":"2247","a":"0.0000"},{"i":"09:31:00","p":"0.0000","v":"0","t":"2247","a":"0.0000"},
{"i":"09:32:00","p":"0.0200","v":"0","t":"2247","a":"0.0200"},{"i":"09:33:00","p":"0.0200","v":"0","t":"2247","a":"0.0200"},
{"i":"09:34:00","p":"0.0197","v":"0","t":"2269","a":"0.0196"},{"i":"09:35:00","p":"0.0198","v":"12","t":"2281","a":"0.0197"},
{"i":"09:36:00","p":"0.0194","v":"66","t":"2324","a":"0.0197"},{"i":"09:37:00","p":"0.0194","v":"0","t":"2324","a":"0.0197"},
{"i":"09:38:00","p":"0.0200","v":"6","t":"2330","a":"0.0197"},{"i":"09:39:00","p":"0.0200","v":"1","t":"2331","a":"0.0197"},

各字段意义：i时间，p价格，v成交，t持仓，a均价
9、期权日K线数据接口

http://stock.finance.sina.com.cn/futures/api/jsonp_v2.php//StockOptionDaylineService.getSymbolInfo?symbol=CON_OP_10002180

/*<script>location.href='//sina.com';</script>
([{"d":"2019-12-23", "o" : "0.0310", "h" : "0.0378", "l" : "0.0218", "c" : "0.0307", "v" : "9546855"},
	{ "d":"2019-12-24","o" : "0.0312","h" : "0.0312","l" : "0.0243","c" : "0.0252","v" : "1379181" },
	{ "d":"2019-12-25","o" : "0.0249","h" : "0.0276","l" : "0.0234","c" : "0.0252","v" : "2920675" },
	{ "d":"2019-12-26","o" : "0.0252","h" : "0.0252","l" : "0.0210","c" : "0.0210","v" : "3132585" },
	{ "d":"2019-12-27","o" : "0.0200","h" : "0.0235","l" : "0.0192","c" : "0.0235","v" : "7747007" }]);

各字段意义：d日期，o开盘，h最高，l最低，c收盘，v成交
10、期权最近5个交易日的分时线数据接口

https ://stock.finance.sina.com.cn/futures/api/openapi.php/StockOptionDaylineService.getFiveDayLine?symbol=CON_OP_10002180
————————————————
版权声明：本文为CSDN博主「陆子野」的原创文章，遵循CC 4.0 BY - SA版权协议，转载请附上原文出处链接及本声明。
原文链接：https ://blog.csdn.net/u013781175/article/details/54374798
*/
BOOL CALLBACK LoadProgram( HWND hWnd, int nMinProgress, int nMaxProgress )
{
	int nMin = nMinProgress;
	int nMax = nMaxProgress;
	int nRange = nMaxProgress-nMinProgress;
	CStkUIApp * pApp = AfxGetStkUIApp();
	if( NULL == pApp )
		return FALSE;

	CStaticDoc * pStaticDoc = pApp->GetStaticDoc();
	CMainFrame * pMainFrame = AfxGetMainFrame();

	HINSTANCE hInstanceOld = AfxGetResourceHandle();
	AfxSetResourceHandle( AfxGetInstanceHandle() ); AfxWriteLogFile("获得本应用句柄，发信息表明用户开始初始化很多数据，请等待...");

	SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin, 0 ); 

	
	//yjyyjy AfxGet50ETFOptionsName();
	AfxGetStockContainer().Load( &AfxGetDB(), NULL, NULL );//数据通道->系统启动->3.1 装入股票所有总代码至StockContainer //2024
	AfxGetSectorContainer().Load( AfxGetProfile().GetSectorFile() ); //数据通道->系统启动->3.2 装入所有板块代码至SectorContainer
	CSPString groupFile,setupFile;
	groupFile=AfxGetProfile().GetGroupFile() ;
	AfxGetGroupContainer().Load( AfxGetProfile().GetGroupFile() );  //数据通道->系统启动->3.3 装入所有省组代码至GroupContainer

	setupFile=AfxGetProfile().GetSetupFile() ; //数据通道->系统启动->3.4 读取自定义的Setup文件配置，设置系统运行特性 //2024
	//AfxMessageBox(setupFile, MB_OK | MB_ICONINFORMATION);
	char sBuf[16];
	GetPrivateProfileString ("Stock_Control","SaveGreekDataEveryDay", "0", sBuf, 16,  setupFile); 
	bool &bSaveGreek=AfxGetGreekSaveFlag();
	bSaveGreek=atoi(sBuf);

	GetPrivateProfileString ("Stock_Control","LoadSelfFirst", "0", sBuf, 16,  setupFile); 
	bool &bLoadSelfFirstFlag=AfxGetLoadSelfFirstFlag();
	bLoadSelfFirstFlag=atoi(sBuf);

	GetPrivateProfileString ("Stock_Control","ScanGreekSeconds", "0", sBuf, 16,  setupFile); 
	int &nScanGreekSeconds=AfxGetScanGreekSeconds();
	nScanGreekSeconds=atoi(sBuf);

	GetPrivateProfileString ("Stock_Control","ScanScreenSeconds", "0", sBuf, 16,  setupFile); 
	int &nScanScreenSeconds=AfxGetScanScreenSeconds();
	nScanScreenSeconds=atoi(sBuf);
	//AfxMessageBox(sBuf, MB_OK | MB_ICONINFORMATION);


	GetPrivateProfileString ("Stock_Control","IsDST", "0", sBuf, 16,  setupFile); 
	bool &IsDst=AfxIsDst();
	IsDst=atoi(sBuf);
	
	GetPrivateProfileString ("Stock_Control","ChooseSelfDef", "0", sBuf, 16,  setupFile); 
	bool &ChooseSelfDef=AfxChooseSelfDef();
	ChooseSelfDef=atoi(sBuf);
	

	
	//yjyyjy AfxGetGroupContainer().Add50ETFOptions( AfxGetProfile().Get50ETFOptionsFile( ));

	SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*4/30, 0 );

	//pMainFrame->m_SearchBox.InitStocks( TRUE, TRUE, TRUE );
	//pMainFrame->m_DateBox.InitDates( );
	SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*8/30, 0 );

	// Open Simulation Strategy
	if( NULL == pApp->GetFirstStrategyPosition() )
	{
		//if( 0 == pApp->OpenLastOpenedStrategy( ) ) //202210
//			pApp->OpenDefaultStrategy( ); 202210
	}
	SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*12/30, 0 );

	// Show Views
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CWizardView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CWizardView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*14/30, 0 );
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CSimuView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CSimuView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*16/30, 0 );
	if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CSListView) ) ){
		//pStaticDoc->ShowStaticView( RUNTIME_CLASS(CSListView), TRUE );//加不加这一句，没有影响
	}
	SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*18/30, 0 );
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CRealTimeView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CRealTimeView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*20/30, 0 );
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CMultiSortView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CMultiSortView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*22/30, 0 );
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CGraphView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CGraphView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*24/30, 0 );
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CBaseView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CBaseView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*26/30, 0 );
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CInfoView) ) )
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CInfoView), TRUE );
	//SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMin+nRange*28/30, 0 );
	
	//if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CSelectorView) ) )
//		pStaticDoc->ShowStaticView( RUNTIME_CLASS(CSelectorView), TRUE );
	
	/*CBacktestView* pView1;
	pView1=AfxSetBacktestView(RUNTIME_CLASS(CBacktestView)); //2024
	AfxSaveBacktestView(pView1);
		
	pView1->SetDisplay();
	
	ShowLastResult();
	ReadAccount();
	ShowAccount();
	pView1->DisplayScene();
//	pView1->SetFocus();
		
//	AfxSwitchToStaticView( RUNTIME_CLASS(CBacktestView) );//数据通道->系统启动->3.5 切换到SListView主界面
	*/
	//return TRUE; //20230810


	AfxSwitchToStaticView(RUNTIME_CLASS(CSListView));
	
	CSListView	* pView = AfxGetSListView();
	if (pView)
	{
		CString	strSelf;
		AfxGetGroupContainer().Add50ETFOptions( AfxGetProfile().Get50ETFOptionsFile( ));

		bool &ChooseSelfDef1=AfxChooseSelfDef();
		if(ChooseSelfDef1==0){
		//strSelf.LoadString(IDS_DOMAIN_SELF);
			//strSelf.LoadString(IDS_DOMAIN_50ETF_OPTIONS); yjyyjy50ETF
			strSelf = "50ETF合约";
		//pView->SetCurrentStatus(CStockContainer::typeGroup, strSelf, -1);//数据通道->系统启动->3.6 显示第一屏股票,在typeGroup大范围里找strSelf对应的小范围自选股
			pView->SetCurrentStatus(CStockContainer::type50ETFOptions, strSelf,-1);//数据通道->系统启动->3.6.1 设置当前标签对应的内容
		}
		else{
			//strSelf.LoadString(IDS_DOMAIN_SELF);
			strSelf = "自选股";
			pView->SetCurrentStatus(CStockContainer::typeGroup, strSelf, -1);//数据通道->系统启动->3.6 显示第一屏股票,在typeGroup大范围里找strSelf对应的小范围自选股
			
		}
		

		//strSelf.LoadString(IDS_DOMAIN_CLASSSHAA);
		//pView->SetCurrentStatus(CStockContainer::typeA, strSelf, -1);//yjyyjy 显示第一屏股票在A股屏幕上
	}
	
	AfxGetProfile().SetCurrentStock( STKLIB_CODE_SZZS, FALSE ); //数据通道->系统启动->3.7 把指数设置为当前选中股
	pMainFrame->m_SearchBox.SetCurrentWindowText( );
	//pMainFrame->m_DateBox.SetWindowPos(NULL,0,0,135,200,SWP_NOMOVE|SWP_SHOWWINDOW|SWP_NOZORDER|SWP_NOREDRAW);

	//AfxBeginThread( LoadKDataCacheMain, NULL, THREAD_PRIORITY_NORMAL);//yjyyjy补充第一屏股票数据
	//LoadKDataCacheMain(0); //yjyyjy不用线程
	SendMessage( hWnd, WM_USER_STARTUP_PROGRESS, nMax, 0 );
	//SendMessage(hWnd, WM_USER_INITOK, 0, 0);

	AfxSetResourceHandle( hInstanceOld );
	
	return TRUE;
}


/////////////////////////////////////////////////////////////////////////////
// CStkUIApp initialization

TCHAR szRegKeyCompany[] = _T("GW Stock Software");
TCHAR szRegKeyApp[] = _T("GW");


 
//从WM_APP_STKRECEIVER_TSDATA  OnStkReceiverTsdata入口 ,数据分为几大类型分别处理  yjyyjy
//继而再发送WM_APP_STKRECEIVER_DATA信号，分别更新分时和K线 ，各种报告等。 可从AfxGetDB().StoreMinute 着手//yjyyjy
//gNetTSDLL.RequestStockData 通过线程发送命令给服务器，线程等待和返回 yjyyjy

BOOL CStkUIApp::InitInstance()
{
	// Standard initialization
	// If you are not using these features and wish to reduce the size
	//  of your final executable, you should remove from the following
	//  the specific initialization routines you do not need.
	//数据通道->系统启动->0.首先从"解决方案资源管理器"入手,在大的工程属性和小的项目属性里调整依赖关系、字符集模式、debug/release选择等，特别是如要debug模式跟踪局部变量，头顶toolbar上的debug必须打开,否则还是release状态！
	//数据通道->系统启动->0.掌握使用正则表达式寻找的方法 如 &.+AfxGet 是查找AfxGet前面有&的情况的句子 static.+m_ 或static.+g_ 找到所有系统全局变量，注意不含CStatic为静态文本的情况
	//数据通道->系统启动->0.1 记住派生类、复合类或容器类站的角度更高，可以看到和访问更多的变量

	AfxSocketInit( );

	AfxOleInit();

	// 程序只能启动一个实例
	/*m_pMutex = CreateMutex(NULL, FALSE, _T("DxQuant"));
	if (m_pMutex != NULL)
	{
		if (GetLastError() == ERROR_ALREADY_EXISTS)
		{
			CloseHandle(m_pMutex);
			m_pMutex = NULL;

			return FALSE;
		}
	}*/

	GetVersionNumber();
	
	//AfxGetProfile().LoadProfile( ); //数据通道->系统启动->1.通过得到当前执行文件路径，找到bin下profile.set文件，读入系统设置 目前暂时予以屏蔽
	::SetCurrentDirectory( AfxGetProfile().GetWorkDirectory() ); //yjyyjy SetCurrentDirectory为系统函数，设定工作目录

	AfxClearLogFile();
	AfxWriteLogFile("开始启动程序...");
	//AfxWriteLogFile(char* pname, char* buf)

	/*/////AfxGetSView().Load( AfxGetProfile().GetSViewFile() );//读入profile.dat文件数据，软件注册使用年限问题 yjy屏蔽

	// 修改注册表，保存路径和版本。Change the registry key under which our settings are stored.
	// TODO: You should modify this string to be something appropriate
	// such as the name of your company or organization.
	// SetRegistryKey( szRegKeyCompany );
	AfxRegSetValue( szRegKeyCompany, szRegKeyApp, "Install", "Path", AfxGetProfile().GetWorkDirectory() );
	AfxRegSetValue( szRegKeyCompany, szRegKeyApp, "Install", "Version", AfxGetProfile().GetVersion() );
	*/////
	// 修改INI文件名
	BOOL bEnable = AfxEnableMemoryTracking(FALSE);
	if( m_pszProfileName )	free((void*)m_pszProfileName);
	m_pszProfileName = _tcsdup(AfxGetProfile().GetWorkDirectory()+m_pszExeName+".ini");  //2024
	AfxEnableMemoryTracking(bEnable);

	LoadStdProfileSettings(64);  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.

	// Enable DDE Execute open
	EnableShellOpen();
	AfxUnregisterShellFileTypes();
	// AfxRegisterShellFileTypes(FALSE);

	// Empty Temp Directory
	{
		CNetDatabase netdb;
		
		//数据通道->系统启动->netdb设计上是要从远程读数据库的，当然也可以读本地数据库
		//数据通道->系统启动->IStStore数据格式类型目前只支持typeSelfDB（自有格式）和typeQianlong（钱龙格式）; 这里虽然是选择Selfdb,但还是用到钱龙目录，用的是钱龙数据格式
		if (netdb.SetRootPath(AfxGetProfile().GetSelfDBPath(), IStStore::dbtypeSelfDB))
			netdb.EmptyTempDirectory();
	}
	
	
	AfxSetDB(&AfxGetNetDB());//设置数据库全局变量
	

	// Load Data
	char szErr[1024];
	//数据通道->系统启动->2. 开始初始化数据库
	if (!AfxInitializeDB(szErr, sizeof(szErr))) 
	{
		AfxMessageBox(szErr, MB_OK | MB_ICONINFORMATION);
		return FALSE;
	}
	AfxWriteLogFile("已清除运行注册、清空临时目录和初始化数据库"); //2024
	// 初始化

	//AfxGetStockContainer().Load(&AfxGetDB(), NULL, NULL);				// 从本地数据库中读取证券信息，代码表、财务、除权等
	//AfxGetSectorContainer().Load(AfxGetProfile().GetSectorFile());		// 从Domain文件中读取板块信息
	//AfxGetGroupContainer().Load(AfxGetProfile().GetGroupFile());		// 从group文件读取分组信息

	// 分析标准外壳命令、DDE、打开文件操作的命令行
	CCommandLineInfo cmdInfo;
	ParseCommandLine(cmdInfo);

#ifdef _TSK_MAINFRAME
	// 注册应用程序的文档模板。文档模板
	// 将用作文档、框架窗口和视图之间的连接
	CSingleDocTemplate* pDocTemplate;
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CStaticDoc),
		RUNTIME_CLASS(CMainFrame),       // 主 SDI 框架窗口
		RUNTIME_CLASS(CSListView));
	if (!pDocTemplate)
		return FALSE;
	AddDocTemplate(pDocTemplate);

	// 调度在命令行中指定的命令。如果
	// 用 /RegServer、/Register、/Unregserver 或 /Unregister 启动应用程序，则返回 FALSE。
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;
#else
	// Create MainFrame and Static Doc and child frames and static views
	CStaticDoc* pStaticDoc = CStaticDoc::OpenDocumentFile(NULL);
	if (pStaticDoc == NULL)
	{
		AfxMessageBox(IDS_STATICDOC_FAILED, MB_OK | MB_ICONINFORMATION);
		return FALSE;
	}
	pStaticDoc->m_bAutoDelete = FALSE;
	CString	strAppTitle;
	//strAppTitle.LoadString(AFX_IDS_APP_TITLE);
	strAppTitle = "短线之王量化证券分析系统";
	pStaticDoc->SetTitle(strAppTitle);
	SetStaticDoc(pStaticDoc);

	// Create MainFrame
	CMainFrame* pMainFrame = CMainFrame::CreateNewFrame();
	if (pMainFrame == NULL)
	{
		AfxMessageBox(IDS_STATICDOC_FAILED, MB_OK | MB_ICONINFORMATION);
		delete pStaticDoc;
		SetStaticDoc(NULL);
		return FALSE;
	}
	SetMainWnd(pMainFrame);
	pMainFrame->AlreadyInitData=FALSE;
	pMainFrame->TodayAlreadyFinished=FALSE;
#endif

	// 股票行情接收
	AfxGetStkReceiver().CreateReceiver(m_pMainWnd);
	AfxGetStkReceiver().NetEngineSetAutoReport(FALSE);						 
	AfxWriteLogFile("已初始化主界面MainFrame和通讯器StkReceiver两大内存对象");

	////Show Startup Window
	/*CStartupDlg startup;
	CBitmap	bmp;
	bmp.LoadBitmap(IDB_DLGLEFTLOGO);
	startup.SetBitmap((HBITMAP)bmp.GetSafeHandle());
	startup.SetLoadProgramFunc(LoadProgram);
	if (IDOK != startup.DoModal())
	{
		pMainFrame->SendMessage(WM_CLOSE);
	//	return FALSE;
	}*/




//通用 MFC 数据类型	映射到 ASCII	                   映射到 UNICODE	       注释
//_TCHAR	                      char	                                   wchar_t	               _TCHAR 是一个映射宏，当定义 UNICODE 时，该数据类型映射到 wchar_t，如果没有定义 UNICODE，那么它映射到 char。
//_T 或 _TEXT	              char 常量字符串	               wchar_t                   常量字符串	功能与宏相同，在 ASCII 模式下，它们被忽略，也就是说被预处理器删除掉，但是如果定义了UNICODE, 则它们会将常量字符串转换成等价的 UNICODE 。
//LPTSTR	                           char*/LPSTR(Win32)	        wchar_t*	               可移植的32位字符串指针。它将字符类型映射到工程设置的类型。
//LPCTSTR	                    const char*/ LPCSTR(Win32)	const wchar_t*	   可移植的32位常量字符串指针。它将字符类型常量映射到工程设置的类型。
//上述的通用数据类型为微软专有，与 ANSI 标准并不兼容。有关微软提供的这些通用数据类型详细描述请参考 MSDN 库文档。
//为了成功编译支持 UNICODE 的 MFC 程序，必须使用 MFC 的 UNICODE 版本库。该库在定制安装Visual C++ 时是个可选安装项。
//在使用多个版本的 Win32 API函数（任何有字符或字符串作为参数的 Win32 API函数）时，编译器根据是否设置 _UNICODE 指令来决定调用正确的函数。如果没有定义_UNICODE，那么编译器将默认调用 ASCII 版本函数。
	 
	/*
 数据类型 说明

  WCHAR Unicode字符
  PWSTR 指向Unicode字符串的指针
   PCWSTR 指向一个恒定的Unicode字符串的指针
    对应的ANSI数据类型为CHAR，LPSTR和LPCSTR。
	 ANSI/Unicode通用数据类型为TCHAR，PTSTR,LPCTSTR。

  6. 如何对Unicode进行操作？

 字符集 特性 实例
   ANSI 操作函数以str开头 strcpy
     Unicode 操作函数以wcs开头 wcscpy
	   MBCS 操作函数以_mbs开头 _mbscpy
	     ANSI/Unicode 操作函数以_tcs开头 _tcscpy（C运行期库）
		   ANSI/Unicode 操作函数以lstr开头 lstrcpy（Windows函数）

 所有新的和未过时的函数在Windows2000中都同时拥有ANSI和Unicode两个版本。ANSI版本函数结尾以A表示；Unicode版本函数结尾以W表示。Windows会如下定义：
   #ifdef UNICODE
     #define CreateWindowEx CreateWindowExW
	   #else
	     #define CreateWindowEx CreateWindowExA

  #endif // !UNICODE
    7. 如何表示Unicode字符串常量？
	 字符集 实例
   ANSI “string”
     Unicode L“string”
	   ANSI/Unicode T(“string”)或_TEXT(“string”)
  */
 //http://blog.sina.com.cn/s/blog_8324d8e80100zqzp.html
/*	TCHAR   szStr1[]   =   TEXT("str1");   
  char   szStr2[]   =   "str2";   
 // WCHAR   szStr3[]   =  _L("str3");   
 wchar_t szStr3[]=L"abcd";
	wchar_t * pBuf=L"在这确定要不要启动初始化";
	char *p=(char*)pBuf;
	LPCTSTR lpszText;

	TCHAR buf[128]="yjyyjy 在这确定要不要启动初始化¯";
	AfxMessageBox( LPCTSTR(pBuf), MB_OK | MB_ICONINFORMATION );
               size_t aLen = strlen( buf ) + 1;

                int wLen = MultiByteToWideChar(CP_ACP,0,buf,aLen,NULL,0);

                LPWSTR lpw = new WCHAR [wLen];
                MultiByteToWideChar(CP_ACP,0,buf,aLen,lpw,wLen); 
                	//AfxMessageBox( lpw, MB_OK | MB_ICONINFORMATION );
				//AfxMessageBox( L"abcd", MB_OK | MB_ICONINFORMATION );
                delete []lpw;

				*/
	
	
LoadProgram((HWND)pMainFrame,0,1000); //数据通道->系统启动->3.启动LoadProgram
if( !pStaticDoc->GetViewIfExist( RUNTIME_CLASS(CSListView) ) ){
	//	pStaticDoc->ShowStaticView( RUNTIME_CLASS(CSListView), TRUE );//数据通道->系统启动->再次切换到主屏幕上，加不加这一句，没有影响
	}

	CString string1;
	//string1.Format("Test OK!");
	
	/* Show Splash Window
	CSplashDlg splash;
	CBitmap bmp;
	bmp.LoadBitmap(IDB_SPLASH);
	splash.SetBitmap(HBITMAP(bmp.GetSafeHandle()));
	splash.Create(NULL, 0, AfxGetSView().GetU(), AfxGetSView().GetS(), AfxGetVersionString(), FALSE, 0, STKLIB_MAX_PROGRESS);
	splash.ShowWindow(SW_SHOW);
	splash.UpdateWindow();
	LoadProgram(splash.GetSafeHwnd(), 0, STKLIB_MAX_PROGRESS);
	splash.DestroyWindow();
	//*/

	//LoadProgram(pMainFrame->GetSafeHwnd(), 0, STKLIB_MAX_PROGRESS);
	//LoadProgram((HWND) GetSafeHwnd(),0,1000);

	// //////////////////////////////////////////////////////////////

	// Open Simulation Strategy
	/* yjy暂时不打开
	if (GetFirstStrategyPosition() == NULL)
	{
		if (OpenLastOpenedStrategy() == 0)
			OpenDefaultStrategy();
	}*/

	//if (!AfxGetStaticDoc()->GetViewIfExist(RUNTIME_CLASS(CSListView)))
	//	AfxGetStaticDoc()->ShowStaticView(RUNTIME_CLASS(CSListView), TRUE);

	//AfxSwitchToStaticView(RUNTIME_CLASS(CSListView));

	//AfxGetProfile().SetCurrentStock(STKLIB_CODE_SZZS, FALSE);
	//((CMainFrame*)m_pMainWnd)->m_SearchBox.InitStocks( TRUE, TRUE, TRUE );//yjyyjy省去
	//((CMainFrame*)m_pMainWnd)->m_SearchBox.SetCurrentWindowText();//yjyyjy省去

	//*//////////////////////////////////////////////////////////////

	// Dispatch commands specified on the command line
	if( CCommandLineInfo::AppUnregister == cmdInfo.m_nShellCommand )
	{
		AfxUnregisterShellFileTypes();
		if (!cmdInfo.m_bRunEmbedded)
			AfxMessageBox(AFX_IDP_UNREG_DONE, MB_OK | MB_ICONINFORMATION);
		if (m_pCmdInfo == NULL)
		{
			m_pCmdInfo = new CCommandLineInfo;
			m_pCmdInfo->m_nShellCommand = CCommandLineInfo::AppUnregister;
		}
		return FALSE;
	}

	// Dispatch commands specified on the command line
	if (cmdInfo.m_nShellCommand == CCommandLineInfo::FileOpen)
	{
		/*yjy
		OpenStrategyFile(cmdInfo.m_strFileName);
		AfxSwitchToStaticView(RUNTIME_CLASS(CSimuView));*/
	}

	// 启动通视接收系统，不显示选择接收系统对话框
	AfxGetStkReceiver().EngineBeginWorking(FALSE);//yjyyjy从此着手

	// The one and only window has been initialized, so show and update it.
	// Load Last WindowPlacement
	WINDOWPLACEMENT wp;
	//下面3行省去
	//if (AfxGetProfile().GetWindowPlacement(&wp))
	//	m_pMainWnd->SetWindowPlacement(&wp);
	//else
		m_pMainWnd->ShowWindow(SW_SHOWMAXIMIZED);
		
	// Enable drag/drop open
	//m_pMainWnd->DragAcceptFiles();

	// Check New Version
	//m_pMainWnd->SetTimer(TIMER_AUTOUPDATE, 5000, NULL);//yjyyjy省去
		//AfxSwitchToStaticView(RUNTIME_CLASS(CSListView));
	return TRUE;
}


BOOL CStkUIApp::OnDBChanged( BOOL bRecalculate )
{
	CWaitCursor	waitcursor;

	// Reload DB
	AfxGetStockContainer().Load( &AfxGetDB(), NULL, NULL ); //yjyyjyyjyyjy给各个container装入股票!!!
	AfxGetSectorContainer().Load( AfxGetProfile().GetSectorFile() );
	AfxGetGroupContainer().Load( AfxGetProfile().GetGroupFile() );
	AfxGetDB().LoadKDataCache( AfxGetStockContainer(), NULL, NULL, 0, STKLIB_MAX_PROGRESS );
	AfxGetStockContainer().OnDataChanged( );

	AfxGetStkReceiver().RefreshStockContainer( AfxGetStockContainer(), TRUE ); //yjyyjyyjyyjyyjy 通过这里一开机就刷新SLIST

	// Reload AfxGetStockMain()
	AfxReloadStockMain( ); //yjyyjy装入上证指数和深圳成指

	// Recalcuate Yield
	if( bRecalculate && IDYES == AfxMessageBox( IDS_INSTALLPAC_IFRECALCULATE, MB_YESNO|MB_ICONINFORMATION ) )
	{
		AfxRecalculateYield( AfxGetProfile().GetYieldAverageDays(), TRUE );
		AfxGetStockContainer().ReloadBase( &AfxGetDB() );
	}

	// Update SListBar
	CMainFrame	* pMainFrame	=	AfxGetMainFrame();
	if( pMainFrame )
	{
		pMainFrame->m_SearchBox.InitStocks( TRUE, TRUE, TRUE );
		pMainFrame->m_SearchBox.SetCurrentWindowText( );
		//pMainFrame->m_DateBox.InitDates( );
		//pMainFrame->m_DateBox.SetCurrentWindowText( );
	}

	// Update Views
	AfxGetSListStockContainer().ReRetrieveFromStatic( AfxGetActiveStrategy(), TRUE );
	AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_SLISTVIEW, NULL );
	AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_GRAPHVIEW, NULL );
	AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_BASEVIEW, NULL );
	AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_SIMUVIEW_REREALRUN, NULL );
	AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_SELECTORVIEW, NULL );
	::PostMessage( AfxGetGroupView()->GetSafeHwnd(), WM_USER_UPDATEGROUPS, 0, 0 );

	return TRUE;
}


void CStkUIApp::SaveLastOpenedStrategy( )
{
	CSPStringArray astr;
	POSITION	pos	=	GetFirstStrategyPosition();
	while(pos != NULL)
	{
		CStrategy* pStrategy = GetNextStrategy(pos);
		if( pStrategy )
			astr.Add( pStrategy->GetPathName() );
	}

	AfxGetProfile().SetLastOpenedStrategy( astr );
}

int CStkUIApp::OpenLastOpenedStrategy( )
{
	CSPStringArray	&	astrStrategyToOpen	=	AfxGetProfile().GetLastOpenedStrategy( );
	CSPString	strLastActive			=	AfxGetProfile().GetLastActiveStrategy( );
	if( 0 != access(strLastActive,0) )
		strLastActive.Empty();
	int	nCount	=	0;
	for( int i=0; i<astrStrategyToOpen.GetSize(); i++ )
	{
		if( 0 != access(astrStrategyToOpen.ElementAt(i),0) )
			continue;
		if( NULL != OpenStrategyFile(astrStrategyToOpen.ElementAt(i)) )
		{
			nCount	++;
			if( strLastActive.IsEmpty() )
				strLastActive	=	astrStrategyToOpen.ElementAt(i);
		}
	}

	if( !strLastActive.IsEmpty() )
		OpenStrategyFile(strLastActive);

	return nCount;
}

int CStkUIApp::OpenDefaultStrategy( )
{
	CSPStringArray	astrStrategyToOpen;

	// Recent
	if( m_pRecentFileList )
	{
		for( int i=m_pRecentFileList->GetSize()-1; i>=0; i-- )
		{
			CString strPath = (*m_pRecentFileList)[i];
			if( !strPath.IsEmpty() )
				astrStrategyToOpen.Add( strPath );
		}
	}

	// projects
	CString strExt	=	AfxGetStrategyFileExt( );
	if( !strExt.IsEmpty())
	{
		CFileFind finder;
		BOOL	bWorking	=	finder.FindFile( AfxGetFilePath( (LPCTSTR)AfxGetProfile().GetProjectPath(), LPCTSTR("*" + strExt) ) );
		while( bWorking )
		{
			bWorking	=	finder.FindNextFile();
			CString	strPath	=	finder.GetFilePath();

			int i;
			for( i=0; i<astrStrategyToOpen.GetSize(); i++ )
			{
				if( 0 == strPath.Compare( astrStrategyToOpen.ElementAt(i) ) )
					break;
			}
			if( i == astrStrategyToOpen.GetSize() )
				astrStrategyToOpen.Add( strPath );
		}
		finder.Close();
	}

	AfxGetProfile().SetLastOpenedStrategy( astrStrategyToOpen );
	return OpenLastOpenedStrategy( );
}

CStrategy * CStkUIApp::GetActiveStrategy( )
{
	CStrategy	* pStrategy = NULL;
	
	CStrategyView * pStrategyView = AfxGetStrategyView();
	if( pStrategyView )
		pStrategy = pStrategyView->GetActiveStrategy();

	return pStrategy;
}

void CStkUIApp::AddStrategy(CStrategy* pStrategy)
{
	if( NULL == pStrategy )
		return;
	ASSERT(m_strategyList.Find(pStrategy, NULL) == NULL); // must not be in list
	m_strategyList.AddTail(pStrategy);

	if( m_bAutoUpdateViews )
	{
		::SendMessage( AfxGetStrategyView()->GetSafeHwnd(), WM_USER_ADDSTRATEGY, 0, 0 );
		AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_WIZARDVIEW, NULL );
		// AfxGetMainFrame()->ShowWorkspBar( );
	}
}

void CStkUIApp::RemoveStrategy(CStrategy* pStrategy)
{
	POSITION pos = m_strategyList.Find(pStrategy);
	ASSERT( NULL != pos );
	if( pos )
		m_strategyList.RemoveAt( pos );

	if( m_bAutoUpdateViews )
	{
		::SendMessage( AfxGetStrategyView()->GetSafeHwnd(), WM_USER_REMOVESTRATEGY, 0, 0 );
		AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_WIZARDVIEW, NULL );
	}
}

POSITION CStkUIApp::GetFirstStrategyPosition() const
{
	return m_strategyList.GetHeadPosition();
}

CStrategy* CStkUIApp::GetNextStrategy(POSITION& rPos) const
{
	return (CStrategy*)m_strategyList.GetNext(rPos);
}

BOOL CStkUIApp::ExistStrategy( CStrategy * pStrategy )
{
	POSITION pos = GetFirstStrategyPosition( );
	while( NULL != pos )
	{
		CStrategy * p = GetNextStrategy( pos );
		if( p == pStrategy )
			return TRUE;
	}
	return FALSE;
}

BOOL CStkUIApp::IsFileOpened( LPCTSTR lpszFileName )
{
	POSITION pos = GetFirstStrategyPosition();
	while (pos != NULL)
	{
		CStrategy* pStrategy = GetNextStrategy(pos);
		if( 0 == pStrategy->GetPathName().CompareNoCase( lpszFileName ) )
		{
			return TRUE;
		}
	}
	return FALSE;
}

CString CStkUIApp::GetLastStrategyDirectory( )
{
	CString	strLastStrategyDirectory;
	if( m_pRecentFileList && m_pRecentFileList->GetSize() > 0 )
	{
		strLastStrategyDirectory = (*m_pRecentFileList)[0];
		strLastStrategyDirectory	=	AfxGetFileDirectoryExist( strLastStrategyDirectory, "" );
	}

	if( strLastStrategyDirectory.IsEmpty() || 0 != access( strLastStrategyDirectory,0) )
	{
		strLastStrategyDirectory	=	AfxGetProfile().GetProjectPath();
	}
	return strLastStrategyDirectory;
}

CString	CStkUIApp::GetNextNewStrategyTitle( CString & strExtBuffer, CString strPath )
{
	CString	string;
	VERIFY( string.LoadString( IDS_STRATEGY_NONAME ) );

	CString strExt	=	AfxGetStrategyFileExt( );
	if( !strExt.IsEmpty())
		strExtBuffer	=	strExt;

	CStringArray	astrExistTitle;
	POSITION pos = GetFirstStrategyPosition();
	while( NULL != pos )
	{
		CStrategy * pStrategy = GetNextStrategy( pos );
		astrExistTitle.Add( AfxGetFileTitleNoExt(pStrategy->GetPathName()) );
	}

	CFileFind finder;
	BOOL	bWorking	=	finder.FindFile( AfxGetFilePath( (LPCTSTR)strPath, LPCTSTR("*" + strExt) ) );
	while( bWorking )
	{
		bWorking	=	finder.FindNextFile();
		astrExistTitle.Add( finder.GetFileTitle( ) );
	}
	finder.Close();

	for( int i=1; ; i++ )
	{
		CString	strTemp;
		strTemp.Format( "%s(%d)", string, i );
		
		BOOL	bHas	=	FALSE;
		for( int k=0; k<astrExistTitle.GetSize(); k++ )
		{
			if( 0 == strTemp.CompareNoCase( astrExistTitle.ElementAt(k) ) )
			{
				bHas	=	TRUE;
				break;
			}
		}
		
		if( !bHas )
		{
			string	=	strTemp;
			break;
		}
	}
	return string;
}

CStrategy* CStkUIApp::OpenStrategyFile( LPCTSTR lpszPathName )
{
	// Resolve File Name
	TCHAR szPath[_MAX_PATH];
	ASSERT(lstrlen(lpszPathName) < sizeof(szPath));
	if( NULL != lpszPathName )
	{
		TCHAR szTemp[_MAX_PATH];
		if (lpszPathName[0] == '\"')
			++lpszPathName;
		lstrcpyn(szTemp, lpszPathName, _MAX_PATH);
		LPTSTR lpszLast = _tcsrchr(szTemp, '\"');
		if (lpszLast != NULL)
			*lpszLast = 0;
		AfxFullPath(szPath, szTemp);
		TCHAR szLinkName[_MAX_PATH];
		if (AfxResolveShortcut(AfxGetMainWnd(), szPath, szLinkName, _MAX_PATH))
			lstrcpy(szPath, szLinkName);
	}

	if( NULL != lpszPathName )
	{
		POSITION pos = GetFirstStrategyPosition();
		while (pos != NULL)
		{
			CStrategy* pStrategy = GetNextStrategy(pos);
			if( 0 == pStrategy->GetPathName().CompareNoCase( szPath ) )
			{
				if( m_bAutoUpdateViews )
				{
					::SendMessage( AfxGetStrategyView()->GetSafeHwnd(), WM_USER_ACTIVATESTRATEGY, DWORD(pStrategy), 0 );
					AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_WIZARDVIEW, NULL );
					// AfxGetMainFrame()->ShowWorkspBar( );
				}
				return pStrategy;
			}
		}
	}

	CStrategy   * pStrategy = new CStrategy();
	if( NULL == pStrategy )
		return NULL;
	char	szErr[256];
	if( !pStrategy->OpenStrategyFile( szPath, szErr, sizeof(szErr)-1 ) )
	{
		AfxMessageBox( szErr, MB_OK|MB_ICONINFORMATION );
		delete	pStrategy;
		return NULL;
	}
	
	AddStrategy( pStrategy );
	return pStrategy;
}

void CStkUIApp::CloseAllStrategy( BOOL bEndSession )
{
	POSITION pos = GetFirstStrategyPosition();
	while (pos != NULL)
	{
		CStrategy* pStrategy = GetNextStrategy(pos);
		pStrategy->OnClose();
		delete	pStrategy;
	}
	m_strategyList.RemoveAll();
	
	if( ! bEndSession && m_bAutoUpdateViews )
	{
		::SendMessage( AfxGetStrategyView()->GetSafeHwnd(), WM_USER_REMOVESTRATEGY, 0, 0 );
		AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_WIZARDVIEW, NULL );
	}
}

CRecentFileList * CStkUIApp::GetRecentFileList( )
{
	return m_pRecentFileList;
}

/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

class CAboutDlg : public CXFDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };

	CButton	m_btnOK;
	CStatic	m_staticVersion;
	CStatic	m_staticSoftNO;
	CStatic	m_staticRegCode;
	CStatic	m_staticUser;
	CHyperLink	m_linkMailMe;
	CHyperLink	m_linkProductURL;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

CAboutDlg::CAboutDlg() : CXFDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CXFDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	DDX_Control(pDX, IDOK, m_btnOK);
	DDX_Control(pDX, IDC_VERSION, m_staticVersion);
	DDX_Control(pDX, IDC_SOFTNO, m_staticSoftNO);
	DDX_Control(pDX, IDC_REGCODE, m_staticRegCode);
	DDX_Control(pDX, IDC_USER, m_staticUser);
	DDX_Control(pDX, IDC_URL_MAILME, m_linkMailMe);
	DDX_Control(pDX, IDC_URL_ADDRESS, m_linkProductURL);
	//}}AFX_DATA_MAP
}

BOOL CAboutDlg::OnInitDialog() 
{
	CXFDialog::OnInitDialog();
	
	CString	strMailMe	=	AfxGetProfile().GetSupportMailto();
	m_linkMailMe.SetURL( strMailMe );

	CString	strURL	=	AfxGetProfile().GetProductURL();
	m_linkProductURL.SetWindowText( strURL );
	m_linkProductURL.SetURL( strURL );

	CString	strVersion	=	AfxGetVersionString( );
	if( strVersion.GetLength() > 0 )
		m_staticVersion.SetWindowText( strVersion );

	CString	strUser	=	AfxGetSView().GetU();
	if( strUser.IsEmpty() )
		strUser.LoadString( IDS_AUTHORIZEDUSER_UNKNOWN );
	m_staticUser.SetWindowText( strUser );
	
	CString strHD	=	AfxGetSView().GetS();
	if( !strHD.IsEmpty() )
		m_staticSoftNO.SetWindowText( strHD );

	CString	strRegCode	=	AfxGetSView().GetR();
	if( strRegCode.IsEmpty() )
		strRegCode.LoadString( IDS_REGCODE_UNPURCHASED );
	m_staticRegCode.SetWindowText( strRegCode );

	return TRUE;
}

BEGIN_MESSAGE_MAP(CAboutDlg, CXFDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

// App command to run the dialog
void CStkUIApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CStkUIApp message handlers


int CStkUIApp::ExitInstance() 
{
	// TODO: Add your specialized code here and/or call the base class
	//字体在这时候存盘 yjyyjyyjyyyjy
	CInternetSession& session = AfxGetInternetSession();
	session.Close();

	SaveLastOpenedStrategy( );
	CloseAllStrategy( TRUE );

	AfxGetDB().StoreCodetable( AfxGetStockContainer() );
	AfxWriteLogFile("退出时，保存最新的数据库，使得代码不断更新！");

	AfxGetProfile().StoreProfile( );
	AfxGetSView().Store( AfxGetProfile().GetSViewFile() );
	AfxReleaseDB( );

	if( m_pStaticDoc )
	{
		//m_pStaticDoc->OnCloseDocument();
		//delete m_pStaticDoc;
		m_pStaticDoc	=	NULL;
	}
	return CWinApp::ExitInstance();
}

void CStkUIApp::OnFileNew() 
{
	// TODO: Add your command handler code here
//	OpenStrategyFile( NULL );
}

void CStkUIApp::OnFileOpen() 
{
	//return;
	// TODO: Add your command handler code here
	CString newName;
	if( m_pRecentFileList && m_pRecentFileList->GetSize() > 0 )
		newName = (*m_pRecentFileList)[0];

	if (!AfxDoPromptFileName(newName, IDS_OPENFILE,
	  OFN_HIDEREADONLY | OFN_FILEMUSTEXIST | OFN_EXPLORER | OFN_ENABLESIZING, TRUE))
		return; // open cancelled

	if( NULL != OpenStrategyFile(newName) )
		AfxSwitchToStaticView( RUNTIME_CLASS(CSimuView) );
		// if returns NULL, the user has already been alerted
}

BOOL CStkUIApp::SaveAllModified() 
{
	// TODO: Add your specialized code here and/or call the base class
	CStrategy * pActiveStrategy = AfxGetActiveStrategy();
	if( pActiveStrategy )
		pActiveStrategy->DoFileSave();
/*
	POSITION pos = GetFirstStrategyPosition();
	while (pos != NULL)
	{
		CStrategy* pStrategy = GetNextStrategy(pos);
		if (!pStrategy->DoFileSave() ) // >SaveModified())
			return FALSE;
	}
*/
	return TRUE;
}

void CStkUIApp::OnStrategyNew() 
{
	//return;
	// TODO: Add your command handler code here
	CStrategy * pStrategy = new CStrategy();
	if( NULL == pStrategy )
	{
		AfxMessageBox( IDS_STRATEGY_FAILED, MB_OK | MB_ICONINFORMATION );
		return;
	}
	
	CSetPrpt		firstPage( NULL, IDS_STRATEGY_SETPRPT, NULL );
	firstPage.m_dwButtonFlags = PSWIZB_NEXT | PSWIZB_DISABLEDFINISH;
	firstPage.SetStrategy( pStrategy );

	CSelectStk		selectStk(NULL, IDS_STRATEGY_SELECTSTK, NULL);
	selectStk.m_dwButtonFlags = PSWIZB_BACK | PSWIZB_NEXT | PSWIZB_DISABLEDFINISH;

	CSetRule		setrule(NULL, IDS_STRATEGY_SETRULE, NULL);
	setrule.m_dwButtonFlags = PSWIZB_BACK | PSWIZB_NEXT | PSWIZB_DISABLEDFINISH;
	setrule.SetTechParameters( &(pStrategy->GetTechParametersBuy()), &(pStrategy->GetSelectedTechsBuy()) );

	CSetRate		setrate(NULL, IDS_STRATEGY_SETRATE, NULL);
	setrate.m_dwButtonFlags = PSWIZB_BACK | PSWIZB_FINISH;
	setrate.SetStrategy( pStrategy );

	CPropertySheetEx	sht;
	sht.AddPage( &firstPage );
	sht.AddPage( &selectStk );
	sht.AddPage( &setrule );
	sht.AddPage( &setrate );
	sht.SetWizardMode( );
	
	sht.m_psh.dwFlags |= ( PSH_WIZARD97 | PSH_WIZARDHASFINISH /* | PSH_HEADER /*Header Bitmap*/ );
	//CBitmap	bmp;
	//bmp.LoadBitmap( IDB_BALANG );
	//sht.SetBitmap( (HBITMAP)bmp.GetSafeHandle() );

	if( ID_WIZFINISH == sht.DoModal() )
	{
		pStrategy->SetStocks( selectStk.m_domainTemp );
		pStrategy->SaveStrategyFile( firstPage.GetPathName() );
		AddStrategy( pStrategy );
		AfxSwitchToStaticView( RUNTIME_CLASS(CSimuView) );
	}
	else
	{
		delete pStrategy;
	}
}

void CStkUIApp::OnStrategySave() 
{
	// TODO: Add your command handler code here
//	CStrategy * pStrategy = GetActiveStrategy();
//	if( pStrategy )
//		pStrategy->DoFileSave( );
}

void CStkUIApp::OnUpdateStrategySave(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	CStrategy * pActive = GetActiveStrategy( );
	pCmdUI->Enable( FALSE );	//	NULL != pActiveStrategy );
}

void CStkUIApp::OnStrategySaveAs() 
{
	// TODO: Add your command handler code here
	CStrategy * pStrategy = GetActiveStrategy();
	if( pStrategy )
	{
		CString	newName = AfxGetFileTitleNoExt(pStrategy->GetPathName());
		// check for dubious filename
		int iBad = newName.FindOneOf(_T(" #%;/\\"));
		if (iBad != -1)
			newName.ReleaseBuffer(iBad);

		// append the default suffix if there is one
		newName += AfxGetStrategyFileExt( );

		if( !AfxDoPromptFileName(newName, IDS_SAVEFILE,
				OFN_HIDEREADONLY | OFN_OVERWRITEPROMPT | OFN_PATHMUSTEXIST | OFN_EXPLORER | OFN_ENABLESIZING, FALSE ) )
			return;

		pStrategy->SetPathName(newName);
		pStrategy->SetName( AfxGetFileTitleNoExt(newName) );
		pStrategy->DoFileSave( );
		AfxOnStrategyUpdated( pStrategy, FALSE );
	}
}

void CStkUIApp::OnUpdateStrategySaveAs(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	
	pCmdUI->Enable( NULL != GetActiveStrategy( ) );
}

void CStkUIApp::OnStrategySaveall() 
{
	// TODO: Add your command handler code here
	SaveAllModified();
}

void CStkUIApp::OnUpdateStrategySaveall(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable( NULL != GetFirstStrategyPosition() );
}

void CStkUIApp::OnStrategyClose() 
{
	// TODO: Add your command handler code here
	CSimuView	*	pSimuView	=	AfxGetSimuView();
	CStrategy	* pActive		=	AfxGetActiveStrategy();
	CStrategyView * pStrategyView			=	AfxGetStrategyView();

	CCloseStrategyDlg	dlg;
	if( IDOK == dlg.DoModal() )
	{
		BOOL	bOldValue	=	m_bAutoUpdateViews;
		m_bAutoUpdateViews	=	FALSE;
		
		POSITION pos = dlg.GetFirstCloseStrategyPosition( );
		while( NULL != pos )
		{
			CStrategy * pStrategy = dlg.GetNextCloseStrategy( pos );
			if( pSimuView && pStrategy == pActive && !pSimuView->CanChangeActiveStrategy() )
				continue;
			if( pStrategy == pActive && pStrategyView )
			{
				pStrategyView->SetActiveStrategy( NULL );
				if( pSimuView )
					pSimuView->OnActiveStrategyChanged( );
			}
			RemoveStrategy( pStrategy );
			pStrategy->OnClose( );
			delete	pStrategy;
		}

		m_bAutoUpdateViews	=	bOldValue;
		if( m_bAutoUpdateViews )
		{
			::SendMessage( AfxGetStrategyView()->GetSafeHwnd(), WM_USER_REMOVESTRATEGY, 0, 0 );
			AfxGetStaticDoc()->UpdateAllViews( NULL, UPDATE_HINT_WIZARDVIEW, NULL );
		}
	}
}

void CStkUIApp::OnUpdateStrategyClose(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable( NULL != GetFirstStrategyPosition() );
}

void CStkUIApp::WinHelp(DWORD dwData, UINT nCmd) 
{
	// TODO: Add your specialized code here and/or call the base class
	// CWinApp::WinHelp(dwData, nCmd);
}

void CStkUIApp::GetVersionNumber()
{
	TCHAR szPath[MAX_PATH];
	DWORD dwSize;

	m_nVersion[0] = m_nVersion[1] = m_nVersion[2] = m_nVersion[3] = 0;

	GetModuleFileName( NULL, szPath, MAX_PATH );
	dwSize = GetFileVersionInfoSize( szPath, &dwSize );

	if ( dwSize )
	{
		BYTE* pBuffer = new BYTE[ dwSize ];

		if ( GetFileVersionInfo( szPath, NULL, dwSize, pBuffer ) )
		{
			VS_FIXEDFILEINFO* pTable;

			if ( VerQueryValue( pBuffer, _T("\\"), (VOID**)&pTable, (UINT*)&dwSize ) )
			{
				m_nVersion[0] = (WORD)( pTable->dwFileVersionMS >> 16 );
				m_nVersion[1] = (WORD)( pTable->dwFileVersionMS & 0xFFFF );
				m_nVersion[2] = (WORD)( pTable->dwFileVersionLS >> 16 );
				m_nVersion[3] = (WORD)( pTable->dwFileVersionLS & 0xFFFF );
			}
		}

		delete [] pBuffer;
	}

	m_sVersion.Format( _T("%i.%i.%i.%i"),
		m_nVersion[0], m_nVersion[1], m_nVersion[2], m_nVersion[3] );
}
