// gpmonitor.cpp : Defines the class behaviors for the application.
//
 


//#import "H:\Downloads\MsScript\msscript.ocx" raw_interfaces_only, raw_native_types, no_namespace, named_guids 
//#import "msscript.ocx" no_namespace
//#import "H:\Downloads\MsScript\msscript.ocx" no_namespace




#include "stdafx.h"
#include "gpmonitor.h"
#include "MainFrm.h"
#include "gpmonitorDoc.h"
#include "gpmonitorView.h"
#include "mainView.h"
extern struct TAccountTrace * gAccountTrace;
extern struct TAccountTrace * gAccountTrace_tmp;
extern struct TAccountTrace * gAccountTrace_new;


//#include "txszrecordview.h"
//#include <initguid.h>
//#include "Gpmonitor.h"
//#include "comm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorApp

BEGIN_MESSAGE_MAP(CGpmonitorApp, CWinApp)
	//{{AFX_MSG_MAP(CGpmonitorApp)
	ON_COMMAND(ID_APP_ABOUT, OnAppAbout)
	ON_COMMAND(ID_TEST, OnTest)
	//}}AFX_MSG_MAP
	// Standard file based document commands
	ON_COMMAND(ID_FILE_NEW, CWinApp::OnFileNew)
	ON_COMMAND(ID_FILE_OPEN, CWinApp::OnFileOpen)
	// Standard print setup command
	ON_COMMAND(ID_FILE_PRINT_SETUP, CWinApp::OnFilePrintSetup)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorApp construction

CGpmonitorApp::CGpmonitorApp()
{
	// TODO: add construction code here,
	// Place all significant initialization in InitInstance
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CGpmonitorApp object

CGpmonitorApp theApp;


/////////////////////////////////////////////////////////////////////////////
// CGpmonitorApp initialization


BOOL CGpmonitorApp::InitInstance()
{
		

	if (!InitATL())
		return FALSE;
	
	AfxEnableControlContainer();
	AfxInitRichEdit( );
	if (!AfxSocketInit())
	{
		AfxMessageBox("Sock failed!");//IDP_SOCKETS_INIT_FAILED);
		return FALSE;
	}
	

	// Standard initialization
	// If you are not using these features and wish to reduce the size
	//  of your final executable, you should remove from the following
	//  the specific initialization routines you do not need.

#ifdef _AFXDLL
	Enable3dControls();			// Call this when using MFC in a shared DLL
#else
	Enable3dControlsStatic();	// Call this when linking to MFC statically
#endif

	// Change the registry key under which our settings are stored.
	// TODO: You should modify this string to be something appropriate
	// such as the name of your company or organization.
	SetRegistryKey(_T("Local AppWizard-Generated Applications"));

	LoadStdProfileSettings();  // Load standard INI file options (including MRU)

	// Register the application's document templates.  Document templates
	//  serve as the connection between documents, frame windows and views.
	
	CSingleDocTemplate* pDocTemplate;
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CGpmonitorDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		//CMainFrame,       // main SDI frame window
		//RUNTIME_CLASS(CTeFormView));
		RUNTIME_CLASS(CMainView));
	//	NULL);

		//RUNTIME_CLASS(CGpmonitorView));
		//RUNTIME_CLASS(CGpmonitorView));
	AddDocTemplate(pDocTemplate);
	

	// Parse command line for standard shell commands, DDE, file open
	CCommandLineInfo cmdInfo;
	//cmdInfo.m_nShellCommand = CCommandLineInfo::FileNothing;

	ParseCommandLine(cmdInfo);
	
	if (cmdInfo.m_bRunEmbedded || cmdInfo.m_bRunAutomated)
	{
		return TRUE;
	}



	// Dispatch commands specified on the command line
	if (!ProcessShellCommand(cmdInfo))
		return FALSE;
	


	

	// The one and only window has been initialized, so show and update it.
	m_pMainWnd->ShowWindow(SW_SHOW);
//	m_pMainWnd->UpdateWindow();
	m_pMainWnd->SetWindowText("短线之王" ); 
//	AfxGetMainWnd()->SetWindowText(_T("股海神舟"));   
	//HMODULE hDllLib = LoadLibrary(_T("..\\pub\\debug\\stockres.dll"));
	/*HMODULE hDllLib = LoadLibrary("\\gpdll\\mydll\\debug\\mydll.dll");
	
	if(hDllLib==NULL)

	{

		AfxMessageBox("the Dll has not been load.");

		return false; 
	}*/


	return TRUE;
}


/////////////////////////////////////////////////////////////////////////////
// CAboutDlg dialog used for App About

CAboutDlg::CAboutDlg() : CDialog(CAboutDlg::IDD)
{
	//{{AFX_DATA_INIT(CAboutDlg)
	//}}AFX_DATA_INIT
}

void CAboutDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CAboutDlg)
	//}}AFX_DATA_MAP
}

BEGIN_MESSAGE_MAP(CAboutDlg, CDialog)
	//{{AFX_MSG_MAP(CAboutDlg)
		// No message handlers
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

// App command to run the dialog
void CGpmonitorApp::OnAppAbout()
{
	CAboutDlg aboutDlg;
	aboutDlg.DoModal();
}

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorApp message handlers


void CGpmonitorApp::OnTest() 
{
		CSingleDocTemplate* pDocTemplate;
	pDocTemplate = new CSingleDocTemplate(
		IDR_MAINFRAME,
		RUNTIME_CLASS(CGpmonitorDoc),
		RUNTIME_CLASS(CMainFrame),       // main SDI frame window
		RUNTIME_CLASS(CGpmonitorView));
		//RUNTIME_CLASS(CGpmonitorView));
	AddDocTemplate(pDocTemplate);
	//Loadframe(IDR_MAINFRAME);
	m_pMainWnd->ShowWindow(SW_SHOW);
	m_pMainWnd->UpdateWindow();
	
}

	
CGpmonitorModule _Module;

BEGIN_OBJECT_MAP(ObjectMap)
END_OBJECT_MAP()

LONG CGpmonitorModule::Unlock()
{
	AfxOleUnlockApp();
	return 0;
}

LONG CGpmonitorModule::Lock()
{
	AfxOleLockApp();
	return 1;
}
LPCTSTR CGpmonitorModule::FindOneOf(LPCTSTR p1, LPCTSTR p2)
{
	while (*p1 != NULL)
	{
		LPCTSTR p = p2;
		while (*p != NULL)
		{
			if (*p1 == *p)
				return CharNext(p1);
			p = CharNext(p);
		}
		p1++;
	}
	return NULL;
}


int CGpmonitorApp::ExitInstance()
{
	if (m_bATLInited)
	{
		_Module.RevokeClassObjects();
		_Module.Term();
		CoUninitialize();
	}

	delete [] gAccountTrace;
	delete [] gAccountTrace_tmp;
	delete [] gAccountTrace_new;
	return CWinApp::ExitInstance();

}

BOOL CGpmonitorApp::InitATL()
{
	m_bATLInited = TRUE;

#if _WIN32_WINNT >= 0x0400
	HRESULT hRes = CoInitializeEx(NULL, COINIT_MULTITHREADED);
#else
	HRESULT hRes = CoInitialize(NULL);
#endif

	if (FAILED(hRes))
	{
		m_bATLInited = FALSE;
		return FALSE;
	}

	_Module.Init(ObjectMap, AfxGetInstanceHandle());
	_Module.dwThreadID = GetCurrentThreadId();

	LPTSTR lpCmdLine = GetCommandLine(); //this line necessary for _ATL_MIN_CRT
	TCHAR szTokens[] = _T("-/");

	BOOL bRun = TRUE;
	LPCTSTR lpszToken = _Module.FindOneOf(lpCmdLine, szTokens);
	while (lpszToken != NULL)
	{
		if (lstrcmpi(lpszToken, _T("UnregServer"))==0)
		{
			_Module.UpdateRegistryFromResource(IDR_GPMONITOR, FALSE);
			_Module.UnregisterServer(TRUE); //TRUE means typelib is unreg'd
			bRun = FALSE;
			break;
		}
		if (lstrcmpi(lpszToken, _T("RegServer"))==0)
		{
			_Module.UpdateRegistryFromResource(IDR_GPMONITOR, TRUE);
			_Module.RegisterServer(TRUE);
			bRun = FALSE;
			break;
		}
		lpszToken = _Module.FindOneOf(lpszToken, szTokens);
	}

	if (!bRun)
	{
		m_bATLInited = FALSE;
		_Module.Term();
		CoUninitialize();
		return FALSE;
	}

	hRes = _Module.RegisterClassObjects(CLSCTX_LOCAL_SERVER, 
		REGCLS_MULTIPLEUSE);
	if (FAILED(hRes))
	{
		m_bATLInited = FALSE;
		CoUninitialize();
		return FALSE;
	}	

	return TRUE;

}

BOOL CGpmonitorApp::OnIdle(LONG lCount) 
{
	// TODO: Add your specialized code here and/or call the base class
	HWND myHandle,newHandle;
	void * p;
	CWnd myWnd,*pMyItem,*pMyWnd,*pParent;	
	CPoint cp1;
	CPen PenBorder(PS_SOLID,1,GetSysColor(COLOR_3DDKSHADOW ));
	CListCtrl * pList;
	int nCount;
	

	CHeaderCtrl* pHdrCtrl= NULL;
	CImageList * m_pImageHdrSmall;

	bool bFlag;
	int nRtn;
	CWnd w1;
	CWinApp::OnIdle(lCount);	
	return true;




}
