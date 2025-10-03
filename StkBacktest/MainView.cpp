// MainView.cpp : implementation file
//

#include "stdafx.h"
#include "gpmonitor.h"

#include "MainView.h"
#include "stock_pub.h"
#include "stock_method.h"
#include "sellrule.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

extern char gs_file_Account[];
extern char gs_ctrl_PubPath[];
extern char gs_RecordPath[];
//extern char gs_SymbolPath[];
//extern char gs_LocalSymbolPath[];
extern char gs_ctrl_RecordCopyPath[];
extern char gs_ctrl_IndexCopyPath[];

/////////////////////////////////////////////////////////////////////////////
// CMainView
extern CSplitterWnd m_wndSplitter;
extern CRichEditCtrl * g_pDispMsg,*g_pDispResult;
extern CString gStrShow;


extern struct TSellRule gScene_SellRule[RULE_MAX];
/////////////////////////////////////////////////////////////////////////////
// CStockFormView

IMPLEMENT_DYNCREATE(CMainView, CFormView)

CMainView::CMainView(): CFormView(CMainView::IDD)
{
	//{{AFX_DATA_INIT(CStockFormView)
	//}}AFX_DATA_INIT
}

CMainView::~CMainView()
{
}

void CMainView::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CMainView)
	/*DDX_Control(pDX, IDC_ANA_METHOD, m_AnaMethodText);
	
	DDX_Control(pDX, IDC_MAINCYCLE_TEXT, m_MainCycleText);
	DDX_Control(pDX, IDC_BAKCYCLE_TEXT, m_BakCycleText);
	DDX_Control(pDX, IDC_METHOD, m_MethodText);
	DDX_Control(pDX, IDC_BAKLINE_EDIT, m_BakLineEdit);
	DDX_Control(pDX, IDC_MAINLINE_EDIT, m_MainLineEdit);
	DDX_Control(pDX, IDC_MAINLINE_TEXT, m_MainLineText);
	DDX_Control(pDX, IDC_BAKLINE_TEXT, m_BakLineText);
	DDX_Control(pDX, IDC_SCAN_DATE, m_scan_date);
	DDX_Control(pDX, IDC_RESULT, m_Result);
	*/
//	DDX_Control(pDX, IDC_RESULTEDIT, m_ResultEdit);
	//DDX_Control(pDX, IDC_RESULT_VIR, m_ResultVir);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CMainView, CFormView)
	//{{AFX_MSG_MAP(CStockFormView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
	//}}AFX_MSG_MAP
	ON_MESSAGE(WM_SETTEXT, OnSetText)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CStockFormView diagnostics

#ifdef _DEBUG
void CMainView::AssertValid() const
{
	CFormView::AssertValid();
}

void CMainView::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CStockFormView message handlers

void CMainView::OnInitialUpdate() 
{
	CFormView::OnInitialUpdate();
	AfxGetMainWnd()->SetWindowPos(NULL,120,80,580,400,0);
//m_ResultVir.SetFocus();
	/*
	char sBuf[100];
	CString buf,buf1;
	int num;
	bool bStart=false;
	int m;
		
	
	CMainView * pView1;

//	g_pSellRule=gSellRuleBase;
	pView1=(CMainView *)m_wndSplitter.GetPane(0,0);
	
	sprintf(gs_file_Account,"%s\\Account_real.txt",gs_RecordPath);
	ReadAccount();
	//g_nMoneyUse_Vir=g_pCurExchange	
	//GetPrivateProfileString (pCur, "MoneyUnit", "", sBuf, 128, "..\\setup.ini"); 
	//rExchange1->nMoneyUnit=atof(sBuf);

	//g_nCurUseAccount_Vir=0;

	//CString strShow;
	//strShow.Format("仿真开始日期:%d,当前日期:%d",nStartDate,nEndDate);
	//SysDisplayResult_Vir(strShow,true);
	ClearResultScreen();
	ClearResultScreen_Vir();	
	ShowLastCalcInfo();
	ShowAccount();	
	m_ResultVir.SetFocus();













	//buf.Format("%d",g_nCalcDate);
	//pView1->m_scan_date.SetWindowText(buf);


	//buf="";


	*/
}
void CMainView::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	
/*	
	 switch (nIDEvent)
    {
    case 1:
		g_pDispMsg->SetWindowText(gStrShow);
        UpdateData(FALSE);
		this->KillTimer(1);
        //if (tmp >= 100)
        //{
          //  this->KillTimer(1);
            //MessageBox(_T("定时器1停止！"), NULL, NULL);
            //return;
        //}
        //Sleep(20);
        //tmp += 1;
        //m_value.Format(_T("%d"),tmp);
		//
        break;
	default:
        break;
    }*/
	
	 
	switch (nIDEvent)
    {
    case 1:
		g_pDispMsg->SetWindowText(gStrShow);
        UpdateData(FALSE);
		this->KillTimer(1);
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
	default:
        break;
    }
	 
	 CFormView::OnTimer(nIDEvent);
}

LRESULT CMainView::OnSetText( WPARAM wParam, LPARAM lParam)
{
	lParam = (LPARAM)_T("程序标题");
	DefWindowProc (WM_SETTEXT, wParam, lParam);
	Invalidate();
	return 0;

}