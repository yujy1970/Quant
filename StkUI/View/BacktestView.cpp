
#include "../stdafx.h"
#include "BacktestView.h"

//extern BACKTESTLIB_API char g_sSetupFile[];
//extern BACKTESTLIB_API char   gs_ctrl_DefaultMarket[];
//#define BACKTESTLIB_API __declspec(dllexport)
//extern BACKTESTLIB_API char gs_ctrl_SourceType[];
extern __declspec(dllimport) char g_sSetupFile[];
extern __declspec(dllimport) char gs_ctrl_DefaultMarket[];
extern __declspec(dllimport) char gs_ctrl_SourceType[]; 
extern __declspec(dllimport) int gScene_nMarketLastDate;
extern __declspec(dllimport) int gScene_nExchangeStartDate;
extern __declspec(dllimport) int gScene_nExchangeLastDate;


/*工程没有生成lib文件，只生成了dll文件
CodeAntenna
https ://codeantenna.com › ...
VisualStudio工程没有生成lib文件，只生成了dll文件解决办法：在工程上右键->添加->新建项->代码->"模块定义文件(.def)"->随便输入个名字->添加现在编译就可生成.lib文件了 ...
*/
CBacktestView * pAfxBacktestView;

IMPLEMENT_DYNCREATE(CBacktestView, CFormView)
BEGIN_MESSAGE_MAP(CBacktestView, CFormView)
	ON_COMMAND(IDD_FORMVIEW_BACKTEST, &CBacktestView::OnIddFormviewBacktest)
	ON_UPDATE_COMMAND_UI(IDD_FORMVIEW_BACKTEST, &CBacktestView::OnUpdateIddFormviewBacktest)
	ON_COMMAND(IDC_BUTTON_BACKTEST1, &CBacktestView::OnButtonBacktest1)
	ON_UPDATE_COMMAND_UI(ID_VIEW_BACKTEST, &CBacktestView::OnUpdateViewBacktest)
	ON_WM_CREATE()
	//ON_COMMAND(ID_VIEW_BACKTEST, &CBacktestView::OnViewBacktest)
	//ON_CBN_SELCHANGE(IDC_COMBO1, &CBacktestView::OnCbnSelchangeCombo1)
	ON_WM_ACTIVATE()
	//ON_EN_CHANGE(IDC_EDIT2, &CBacktestView::OnEnChangeEdit2)
	//ON_EN_CHANGE(IDC_RICHEDIT21, &CBacktestView::OnEnChangeRichedit21)
	ON_BN_CLICKED(IDC_BUTTON_BACKTEST1, &CBacktestView::OnBnClickedButtonBacktest1)
	//ON_CBN_SELCHANGE(IDC_COMBO4, &CBacktestView::OnCbnSelchangeCombo4)
	ON_BN_CLICKED(IDC_BUTTON6, &CBacktestView::OnBnClickedButton6)
	ON_BN_CLICKED(IDC_BUTTON7, &CBacktestView::OnBnClickedButton7)
	//ON_BN_CLICKED(IDC_BUTTON_BACKTEST2, &CBacktestView::OnBnClickedButtonBacktest2)
	ON_STN_CLICKED(IDC_MAINSHOW, &CBacktestView::OnStnClickedMainshow)
	ON_BN_CLICKED(IDC_BUTTON_DPSP, &CBacktestView::OnBnClickedButtonDpsp)
	ON_BN_CLICKED(IDC_BUTTON_MRXZ, &CBacktestView::OnBnClickedButtonMrxz)
	ON_BN_CLICKED(IDC_BUTTON_XZML, &CBacktestView::OnBnClickedButtonXzml)
	ON_BN_CLICKED(IDC_BUTTON_MRSP, &CBacktestView::OnBnClickedButtonMrsp)
	ON_BN_CLICKED(IDC_BUTTON_XFYJ, &CBacktestView::OnBnClickedButtonXfyj)
	ON_BN_CLICKED(IDC_BUTTON_SZ, &CBacktestView::OnBnClickedButtonSz)
	ON_BN_CLICKED(IDC_BUTTON_MRCS, &CBacktestView::OnBnClickedButtonMrcs)
	
	ON_BN_CLICKED(IDC_BUTTON_JYQX, &CBacktestView::OnBnClickedButtonJyqx)
//	ON_CBN_SELCHANGE(IDC_COMBO_JYCJ, &CBacktestView::OnCbnSelchangeComboJycj)
//ON_CBN_SELCHANGE(IDC_COMBO_JYCJ, &CBacktestView::OnSelchangeComboJycj)
ON_CBN_SELCHANGE(IDC_COMBO_JYCJ, &CBacktestView::OnSelchangeComboJycj)
ON_CBN_SETFOCUS(IDC_COMBO_JYCJ, &CBacktestView::OnSetfocusComboJycj)
ON_CBN_SELCHANGE(IDC_COMBO2, &CBacktestView::OnSelchangeCombo2)
END_MESSAGE_MAP()


void CBacktestView::OnIddFormviewBacktest()
{
	// TODO: 在此添加命令处理程序代码
}


void CBacktestView::OnUpdateIddFormviewBacktest(CCmdUI* pCmdUI)
{
	// TODO: 在此添加命令更新用户界面处理程序代码
}


void CBacktestView::OnButtonBacktest1()
{
	// TODO: 在此添加命令处理程序代码
}
CBacktestView::CBacktestView()
	: CFormView(CBacktestView::IDD)
{
	// TODO: 在此添加命令处理程序代码
}

void CBacktestView::OnUpdateViewBacktest(CCmdUI* pCmdUI)
{
	// TODO: 在此添加命令更新用户界面处理程序代码
	CView* pView = AfxGetStaticDoc()->GetActiveView();
	pCmdUI->SetCheck(pView && pView->IsKindOf(RUNTIME_CLASS(CBacktestView)));

}



int CBacktestView::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CFormView::OnCreate(lpCreateStruct) == -1)
		return -1;
	//m_cb1.AddString("Yahoo_CN_ALL");
	//m_cb1.Items.Add("Yahoo_CN_HISTORY");
	//m_cb1.Items.Add("Yahoo_CN_QUICK");
	//m_cb1.SetDlgItemInt
	InitSysAll();
	// TODO:  在此添加您专用的创建代码
	int i;
	i = 10;
	return 0;
}


void CBacktestView::OnViewBacktest()
{
	// TODO: 在此添加命令处理程序代码
}


void CBacktestView::OnBnClickedButton5()
{
	// TODO: 在此添加控件通知处理程序代码
	if (::MessageBox(NULL, "是否进行每日收盘?", "确认", MB_YESNO) != IDYES)return;

	/*if(gScene_nExchangeLastDate%100<=3){
		strcpy(buf,"已到月头，是否要做方法优劣扫描?");
		if(::MessageBox(NULL,buf,"确认",MB_YESNO)==IDYES){
			gb_ctrl_NeedTraceMethods=true;
		}

	}*/
	//gb_ctrl_MakeOrder = false;
	CallBack_Display* p1, * p2;
	p1 = (CallBack_Display *)CallBack_DisplayMsg;
	p2 = (CallBack_Display *)CallBack_DisplayResult;

	CallBack_Test * p3, * p4;
	
	p3= (CallBack_Test*)CallBack_Fun1;
	p4 = (CallBack_Test*)CallBack_Fun2;

	MainProcess();
	//MainProcess1(p3,p4);

}






void CBacktestView::OnCbnSelchangeCombo1()
{
	// TODO: 在此添加控件通知处理程序代码
	/*char sBuf[128], * pbuf;
	CString str1;
	int n;

	n = m_cb1.GetCurSel();
	m_cb1.SetCurSel(n);
	m_cb1.GetWindowText(str1);
//	m_cb1.AddString("eee");

	
	m_startdate1.SetWindowText(str1);


	UpdateWindow();
	*/
	char sBuf[128], * pbuf;
	CString str1;
	int n;

	n = m_cb1.GetCurSel();
	m_cb1.SetCurSel(n);
	m_cb1.GetWindowText(str1);


	pbuf = (char*)LPCTSTR(str1);
	strcpy(gs_ctrl_DefaultMarket, pbuf);
	WritePrivateProfileString("Stock_Control", "DefaultMarket", pbuf, g_sSetupFile);
	AfterChangeMarket();
	if (strcmp(gs_ctrl_SourceType, "Single") == 0) {
		//DisplayScene();
		return;

	}

	if (::MessageBox(NULL, "是否进行所有阶段数据的合并?", "确认", MB_YESNO) != IDYES) {
		//DisplayScene();
		return;
	}

	//MergeAllPeriods();
	//DisplayScene();
}


void CBacktestView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
//{{AFX_DATA_MAP(CSimuView)
DDX_Control(pDX, IDC_EDIT1, m_startdate1);
DDX_Control(pDX, IDC_EDIT2, m_enddate1);
DDX_Control(pDX, IDC_EDIT3, m_marketdate);
DDX_Control(pDX, IDC_COMBO1, m_cb1);
//DDX_Control(pDX, IDC_ADVANCED, m_btnAdvanced);
//DDX_Control(pDX, IDC_STOCKTECH, m_editStockTech);
}

void CBacktestView::OnActivate(UINT nState, CWnd* pWndOther, BOOL bMinimized)
{
	CFormView::OnActivate(nState, pWndOther, bMinimized);
	CString buf;
//	m_cb1.AddString(_T("Yahoo_CN_ALL"));
/*
	//	buf.Format("%s",g_pCurDataPut->sStockSource);
	//	m_datasrc1.SetWindowText(buf);

		//buf.Format("%d",gScene_SzzsIndex[gScene_nSzzsIndexTotal-1].day);
	//	buf.Format("%d",gScene_nExchangeLastDate);
	//	m_newdate1.SetWindowText(buf);


	buf.Format("%d", gScene_nExchangeStartDate);
	m_startdate1.SetWindowText(buf);
	buf.Format("%d", gScene_nExchangeLastDate);
	m_enddate1.SetWindowText(buf);
	buf.Format("%d", gScene_nMarketLastDate);
	m_marketdate.SetWindowText(buf);

	m_cb1.SelectString(-1, gs_ctrl_DefaultMarket);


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
	*/
	// TODO: 在此处添加消息处理程序代码
}


void CBacktestView::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();
	//ShowLastResult();
//	ReadAccount();
	//ShowAccount();
	//DisplayScene();
	// TODO: 在此添加专用代码和/或调用基类
}


void CBacktestView:: DisplayScene()
{
	CString buf;

	//	buf.Format("%s",g_pCurDataPut->sStockSource);
	//	m_datasrc1.SetWindowText(buf);

		//buf.Format("%d",gScene_SzzsIndex[gScene_nSzzsIndexTotal-1].day);
	//	buf.Format("%d",gScene_nExchangeLastDate);
	//	m_newdate1.SetWindowText(buf);

	
	//buf.Format("%d", gScene_nExchangeStartDate);
	//m_startdate1.SetWindowText("qwe");
	//buf.Format("%d", gScene_nExchangeLastDate);
	//m_enddate1.SetWindowText(buf);
		buf.Format("%d", gScene_nExchangeStartDate);
		m_startdate1.SetWindowText(buf);
		buf.Format("%d", gScene_nExchangeLastDate);
		m_enddate1.SetWindowText(buf);
		buf.Format("%d", gScene_nMarketLastDate);


	m_marketdate.SetWindowText(buf);

	m_cb1.SelectString(-1, gs_ctrl_DefaultMarket);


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
/*

void CBacktestView::CallBack_DisplayMsg(CString& Str1, bool flag) 
{
	CString Str2;
	Str2 = Str1;

}
void CBacktestView::CallBack_DisplayResult(CString& Str1, bool flag)
{
	CString Str2;
	Str2 = Str1;

}*/


void CallBack_Fun1()
{

}
void CallBack_Fun2()
{
}

//void CallBack_DisplayMsg(CString& Str1, bool flag)
void CBacktestView:: CallBack_DisplayMsg(char *Str1, bool flag)
{

	FILE* fp;


	CString StrBuf;
	CBacktestView * pView;
	pView = (CBacktestView*)AfxGetBacktestView();

/*
	CFont font_fixedw_;
	
	LOGFONT lf;
	lf.lfWidth = 36;
	lf.lfPitchAndFamily = FIXED_PITCH;
	lf.lfFaceName[0] = 0;
	font_fixedw_.CreateFontIndirect(&lf);
	
	

	CWnd* wndControl = pView->GetDlgItem(IDC_MAINSHOW);	
	wndControl->SetFont(&font_fixedw_); //Error Error C2228: left of '.SetFont' must have class/struct/u
	*/


	//pView=(CControlView *)m_wndSplitter.GetPane(0,1);
	
	StrBuf = Str1;


	/*gStrShow=StrResult;
	//g_pDispMsg->SetTimer(1,1,NULL);
//	pView->SetTimer(2,1,NULL);
//	pView1->SetTimer(gTimerCount,1,NULL);
	pView1->SetTimer(1,1,NULL);
//	gTimerCount++;
	//Sleep(1000);
	//this->SetTimer(1,1,NULL);
	return;*/
	/*gStrShow=StrResult;
	CWinThread* pThread;
	//pThread = AfxBeginThread(SendMsgThread,this);
	pThread = AfxBeginThread(SendMsgThread,pView);//->m_ResultEdit);
	return;*/

	//pView->GetDlgItem(IDC_MainShow)->SetWindowText("这里写你要显示的文字");

	//return ;
	if (flag) {
		//g_pDispMsg->GetWindowText(StrBuf);
		pView->GetDlgItem(IDC_MAINSHOW)->GetWindowText(StrBuf);
		//if(StrBuf!="")
		StrBuf = StrBuf + "\n";
		StrBuf = StrBuf + Str1;

		//StrBuf.Format(StrBuf+"\n"+StrResult);
		//else StrBuf=StrResult;
		//g_pDispMsg->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_MAINSHOW)->SetWindowText(StrBuf);
		//if (g_pDispMsg->GetLineCount()%9==8)
		//	g_pDispMsg->LineScroll(8,0);

	}
	else {
		StrBuf = Str1;
		//g_pDispMsg->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_MAINSHOW)->SetWindowText(StrBuf);
	}

	//Sleep(1000);
	//g_pDispMsg->UpdateWindow();

	//pView->GetDlgItem(IDC_MainShow)->UpdateWindow(); //2019

	//g_pDispMsg->UpdateData(FALSE);
	//pView->m_ResultEdit.UpdateWindow();
	//m_wndSplitter.RecalcLayout();

	//g_pDispMsg->RedrawWindow();

}
//void CallBack_DisplayResult(CString& Str1, bool flag)

void CBacktestView::CallBack_DisplayResult(char* Str1, bool flag)

{

	FILE* fp;


	CString StrBuf;
	CBacktestView* pView;
	pView = (CBacktestView*)AfxGetBacktestView();

	/*
		CFont font_fixedw_;

		LOGFONT lf;
		lf.lfWidth = 36;
		lf.lfPitchAndFamily = FIXED_PITCH;
		lf.lfFaceName[0] = 0;
		font_fixedw_.CreateFontIndirect(&lf);



		CWnd* wndControl = pView->GetDlgItem(IDC_MAINSHOW);
		wndControl->SetFont(&font_fixedw_); //Error Error C2228: left of '.SetFont' must have class/struct/u
		*/


		//pView=(CControlView *)m_wndSplitter.GetPane(0,1);

	StrBuf = Str1;


	/*gStrShow=StrResult;
	//g_pDispMsg->SetTimer(1,1,NULL);
//	pView->SetTimer(2,1,NULL);
//	pView1->SetTimer(gTimerCount,1,NULL);
	pView1->SetTimer(1,1,NULL);
//	gTimerCount++;
	//Sleep(1000);
	//this->SetTimer(1,1,NULL);
	return;*/
	/*gStrShow=StrResult;
	CWinThread* pThread;
	//pThread = AfxBeginThread(SendMsgThread,this);
	pThread = AfxBeginThread(SendMsgThread,pView);//->m_ResultEdit);
	return;*/

	//pView->GetDlgItem(IDC_MainShow)->SetWindowText("这里写你要显示的文字");

	//return ;
	if (flag) {
		//g_pDispMsg->GetWindowText(StrBuf);
		pView->GetDlgItem(IDC_Result)->GetWindowText(StrBuf);
		//if(StrBuf!="")
		StrBuf = StrBuf + "\n";
		StrBuf = StrBuf + Str1;

		//StrBuf.Format(StrBuf+"\n"+StrResult);
		//else StrBuf=StrResult;
		//g_pDispMsg->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_Result)->SetWindowText(StrBuf);
		//if (g_pDispMsg->GetLineCount()%9==8)
		//	g_pDispMsg->LineScroll(8,0);

	}
	else {
		StrBuf = Str1;
		//g_pDispMsg->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_Result)->SetWindowText(StrBuf);
	}

	//Sleep(1000);
	//g_pDispMsg->UpdateWindow();

	//pView->GetDlgItem(IDC_MainShow)->UpdateWindow(); //2019

	//g_pDispMsg->UpdateData(FALSE);
	//pView->m_ResultEdit.UpdateWindow();
	//m_wndSplitter.RecalcLayout();

	//g_pDispMsg->RedrawWindow();

}

void CBacktestView::CallBack_DisplayResult_old(char * Str1, bool flag)
{
	FILE* fp;


	CString StrBuf;
	CBacktestView* pView;
	



	pView = (CBacktestView*)AfxGetBacktestView();

	//pView=(CControlView *)m_wndSplitter.GetPane(0,1);
	
	/*
	CFont font_fixedw_;

	LOGFONT lf;
	lf.lfWidth = 36;
	lf.lfPitchAndFamily = FIXED_PITCH;
	lf.lfFaceName[0] = 0;
	font_fixedw_.CreateFontIndirect(&lf);



	CWnd* wndControl = pView->GetDlgItem(IDC_Result);
	wndControl->SetFont(&font_fixedw_); //Error Error C2228: left of '.SetFont' must have class/struct/u
	*/

	StrBuf = Str1;


	if (flag) {
		//g_pDispResult->GetWindowText(StrBuf);
		pView->GetDlgItem(IDC_Result)->GetWindowText(StrBuf);
		//if(StrBuf!="")
		StrBuf = StrBuf + "9\r\n";
		//StrBuf = StrBuf + "\n\r";
		//StrBuf = StrBuf + "\n";
		StrBuf = StrBuf + Str1;

		//StrBuf.Format(StrBuf+"\r\n"+StrResult);
		//else StrBuf=StrResult;
		//g_pDispResult->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_Result)->SetWindowText(StrBuf);
		//if (g_pDispResult->GetLineCount()%9==8)
		//	g_pDispResult->LineScroll(8,0);

	}
	else {
		StrBuf = Str1;
		//g_pDispResult->SetWindowText(StrBuf);			
		pView->GetDlgItem(IDC_Result)->SetWindowText(StrBuf);
	}

	//g_pDispResult->UpdateWindow();
	pView->GetDlgItem(IDC_Result)->UpdateWindow();
	//g_pDispResult->RedrawWindow();

	//pView->m_Result.UpdateWindow();
	//m_wndSplitter.RecalcLayout();
}

void SysDisplayResult_Vir(CString& StrShow, bool flag)
{

}


void CBacktestView::OnEnChangeEdit2()
{
	// TODO:  如果该控件是 RICHEDIT 控件，它将不
	// 发送此通知，除非重写 CFormView::OnInitDialog()
	// 函数并调用 CRichEditCtrl().SetEventMask()，
	// 同时将 ENM_CHANGE 标志“或”运算到掩码中。

	// TODO:  在此添加控件通知处理程序代码
}


void CBacktestView::OnEnChangeRichedit21()
{
	// TODO:  如果该控件是 RICHEDIT 控件，它将不
	// 发送此通知，除非重写 CFormView::OnInitDialog()
	// 函数并调用 CRichEditCtrl().SetEventMask()，
	// 同时将 ENM_CHANGE 标志“或”运算到掩码中。

	// TODO:  在此添加控件通知处理程序代码
}


void CBacktestView::OnBnClickedButtonBacktest1()
{
	// TODO: 在此添加控件通知处理程序代码
}


void CBacktestView::OnCbnSelchangeCombo4()
{
	// TODO: 在此添加控件通知处理程序代码
}
void AfxSaveBacktestView(CBacktestView* pView1)
{
	pAfxBacktestView = pView1;
}
CBacktestView* AfxGetBacktestView()
{
	return pAfxBacktestView;
}

void CBacktestView::OnBnClickedButton6()
{
	// TODO: 在此添加控件通知处理程序代码
	char buf[256];

	HWND hwnd;


	sprintf(buf, "notepad setup.ini");
	WinExec(buf, SW_SHOWNORMAL);

	sprintf(buf, "%s - 记事本", "setup");
	hwnd = ::FindWindow(NULL, buf);
	::SendMessage(hwnd, WM_SYSCOMMAND, SC_MAXIMIZE, 0); //最大化窗口
	::SetForegroundWindow(hwnd);

}


void CBacktestView::OnBnClickedButton7()
{
	// TODO: 在此添加控件通知处理程序代码
	TestNewMethod();
}



void CBacktestView::OnStnClickedMainshow()
{
	// TODO: 在此添加控件通知处理程序代码
}


void CBacktestView::OnBnClickedButtonDpsp()
{
	// TODO: 在此添加控件通知处理程序代码
	if (::MessageBox(NULL, "是否进行每日重置?", "确认", MB_YESNO) != IDYES)return;

	StartNewClosing();

	CString str1;
	char buf[256];

	str1.Format("%d", gScene_nExchangeLastDate);
	m_enddate1.SetWindowText(str1);
	str1.Format("%d", gScene_nMarketLastDate);
	m_marketdate.SetWindowText(str1);

	gScene_nExchangeLastDate = gScene_nMarketLastDate;

	sprintf(buf, "%d", gScene_nExchangeLastDate);
	WritePrivateProfileString(gs_ctrl_DefaultMarket, "Ctrl_ExchangeLastDate", buf, g_sSetupFile);

	UpdateWindow();
}


void CBacktestView::OnBnClickedButtonMrxz()
{
	// TODO: 在此添加控件通知处理程序代码
	DownloadData();
}


void CBacktestView::OnBnClickedButtonXzml()
{
	// TODO: 在此添加控件通知处理程序代码
	VisitDownload();
	
}


void CBacktestView::OnBnClickedButtonMrsp()
{
	// TODO: 在此添加控件通知处理程序代码
	// TODO: 在此添加控件通知处理程序代码
	if (::MessageBox(NULL, "是否进行每日收盘?", "确认", MB_YESNO) != IDYES)return;

	/*if(gScene_nExchangeLastDate%100<=3){
		strcpy(buf,"已到月头，是否要做方法优劣扫描?");
		if(::MessageBox(NULL,buf,"确认",MB_YESNO)==IDYES){
			gb_ctrl_NeedTraceMethods=true;
		}

	}*/
	//gb_ctrl_MakeOrder = false;
/*	CallBack_Display* p1, * p2;
	p1 = (CallBack_Display*)CallBack_DisplayMsg;
	p2 = (CallBack_Display*)CallBack_DisplayResult;

	CallBack_Test* p3, * p4;

	p3 = (CallBack_Test*)CallBack_Fun1;
	p4 = (CallBack_Test*)CallBack_Fun2;
	*/
	MainProcess();
	//MainProcess1(p3,p4);

}
void CBacktestView::SetDisplay()
{

	CBacktestView* pView;
	pView = (CBacktestView*)AfxGetBacktestView();
	CFont font_fixedw_;

	LOGFONT lf;
	lf.lfWidth = 36;
	lf.lfPitchAndFamily = FIXED_PITCH;
	lf.lfFaceName[0] = 0;
	font_fixedw_.CreateFontIndirect(&lf);

	CWnd* wndControl = pView->GetDlgItem(IDC_MAINSHOW);
	wndControl->SetFont(&font_fixedw_); //Error Error C2228: left of '.SetFont' must have class/struct/u
	wndControl = pView->GetDlgItem(IDC_Result);
	wndControl->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_STATIC_JYCJ)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_STATIC_FXZ)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_STATIC_Z)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_STATIC_DPDQ)->SetFont(&font_fixedw_);

	//pView->GetDlgItem(IDC_COMBO_JYCJ)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_EDIT_FX_BEGIN)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_EDIT_FX_END)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_EDIT_DPDQ)->SetFont(&font_fixedw_);

	pView->GetDlgItem(IDC_BUTTON_MRSP)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_MRCS)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_SZ)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_XFYJ)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_JYQX)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_DPSP)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_MRXZ)->SetFont(&font_fixedw_);
	pView->GetDlgItem(IDC_BUTTON_XZML)->SetFont(&font_fixedw_);

	CallBack_Display* p1, * p2;
	p1 = (CallBack_Display*)CallBack_DisplayMsg;
	p2 = (CallBack_Display*)CallBack_DisplayResult;
	SetDisplayEnv(p1, p2);


}


void CBacktestView::OnBnClickedButtonXfyj()
{
	// TODO: 在此添加控件通知处理程序代码
}


void CBacktestView::OnBnClickedButtonSz()
{
	// TODO: 在此添加控件通知处理程序代码
		// TODO: 在此添加控件通知处理程序代码
	char buf[256];

	HWND hwnd;


	sprintf(buf, "notepad setup.ini");
	WinExec(buf, SW_SHOWNORMAL);

	sprintf(buf, "%s - 记事本", "setup");
	hwnd = ::FindWindow(NULL, buf);
	::SendMessage(hwnd, WM_SYSCOMMAND, SC_MAXIMIZE, 0); //最大化窗口
	::SetForegroundWindow(hwnd);

}

void CBacktestView::OnBnClickedButtonMrcs()
{
	// TODO: 在此添加控件通知处理程序代码
	
	TradingCompetition();

}


void CBacktestView::OnBnClickedButtonJyqx()
{
	// TODO: 在此添加控件通知处理程序代码
	int i, j, m;
	int AverFast[GP_LONG], AverSlow[GP_LONG], Aver[GP_LONG], AverDif[GP_LONG], AverMacd[GP_LONG];
	TStockOneDay OneStock[GP_LONG];
	int nTotal;
	int nDif;
	float Aver1[GP_LONG], Aver2[GP_LONG], Aver3[GP_LONG];
	char sCommand[128];
	//sprintf(sCommand,"%s\\Kline.exe",g_sKlineDir);
	sprintf(sCommand, "Kline.exe");
	//WinExec("\\kline_gp\\debug\\Kline.exe", SW_SHOWMAXIMIZED); 
	WinExec(sCommand, SW_SHOWMAXIMIZED);
	return;
}


//void CBacktestView::OnCbnSelchangeComboJycj()
//{
//	// TODO: 在此添加控件通知处理程序代码
//	int i;
//	i = 1;
//}


//void CBacktestView::OnSelchangeComboJycj()
//{
//	// TODO: 在此添加控件通知处理程序代码
//}


void CBacktestView::OnSelchangeComboJycj()
{
	// TODO: 在此添加控件通知处理程序代码
		// TODO: 在此添加控件通知处理程序代码
	/*char sBuf[128], * pbuf;
	CString str1;
	int n;

	n = m_cb1.GetCurSel();
	m_cb1.SetCurSel(n);
	m_cb1.GetWindowText(str1);
//	m_cb1.AddString("eee");


	m_startdate1.SetWindowText(str1);


	UpdateWindow();
	*/
	char sBuf[128], * pbuf;
	CString str1;
	int n;

	n = m_cb1.GetCurSel();
	m_cb1.SetCurSel(n);
	m_cb1.GetWindowText(str1);


	pbuf = (char*)LPCTSTR(str1);
	strcpy(gs_ctrl_DefaultMarket, pbuf);
	WritePrivateProfileString("Stock_Control", "DefaultMarket", pbuf, g_sSetupFile);
	AfterChangeMarket();
	if (strcmp(gs_ctrl_SourceType, "Single") == 0) {
		DisplayScene();
		return;

	}

	if (::MessageBox(NULL, "是否进行所有阶段数据的合并?", "确认", MB_YESNO) != IDYES) {
		DisplayScene();
		return;
	}

	MergeAllPeriods();
	DisplayScene();

}


void CBacktestView::OnSetfocusComboJycj()
{
	// TODO: 在此添加控件通知处理程序代码
	int i;
	i = 1;

}


void CBacktestView::OnSelchangeCombo2()
{
	// TODO: 在此添加控件通知处理程序代码
	int i;
	i = 1;
}
