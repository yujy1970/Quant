// Control1View.cpp : implementation file
//

#include "stdafx.h"
#include "kline.h"
#include "Control1View.h"
#include "klineDoc.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

extern int g_nAccountTraceCurRead;
extern int g_nAccountTraceNum;
extern char gsSetupName[];
extern char gs_ctrl_DefaultMarket[];
extern char gs_ctrl_DataInstallPath[];
extern char afx_GrowFile[];
//extern char gs_ctrl_SetupFile[];


/////////////////////////////////////////////////////////////////////////////
// CControl1View

IMPLEMENT_DYNCREATE(CControl1View, CFormView)

CControl1View::CControl1View()
	: CFormView(CControl1View::IDD)
{
	//{{AFX_DATA_INIT(CControl1View)
		// NOTE: the ClassWizard will add member initialization here
	//}}AFX_DATA_INIT
}

CControl1View::~CControl1View()
{
}

void CControl1View::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CControl1View)
		// NOTE: the ClassWizard will add DDX and DDV calls here
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CControl1View, CFormView)
	//{{AFX_MSG_MAP(CControl1View)
	ON_BN_CLICKED(IDC_BUTTON1, OnButton1)
	ON_BN_CLICKED(IDC_BUTTON2, OnButton2)
	ON_NOTIFY(NM_OUTOFMEMORY, IDC_SPIN1, OnOutofmemorySpin1)
	ON_NOTIFY(UDN_DELTAPOS, IDC_SPIN1, OnDeltaposSpin1)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CControl1View diagnostics

#ifdef _DEBUG
void CControl1View::AssertValid() const
{
	CFormView::AssertValid();
}

void CControl1View::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CControl1View message handlers
struct TSellRuleShort1{
		int mode;
		int sellgap;
		int buygrade;
	};
	
struct TSellRuleShort1 rSellRule_Current1[RULE_MAX];
int nRuleCurrent[RULE_MAX];
int nTotalRuleCurrent=0;
int nCurReadRule=0;
extern char gsCurPriority[];
extern char gsAnaStep[];
extern char gsCurMethod[];

void CControl1View::OnButton1() 
{
	// TODO: Add your control notification handler code here
		char sBuf[2048], * pbuf;
	CString sFileName="..\\pub\\moneygrow.txt";
	char sGrowFile[128];

	GetPrivateProfileString ("Stock_Control", "MoneyGrowPath", "", sBuf, 512, gsSetupName);//"..\\pub\\setup.ini"); 
	pbuf=(char*)LPCTSTR(sBuf);
	
	sprintf(sGrowFile,"%s%s\\MoneyGrow.txt",gs_ctrl_DataInstallPath,pbuf);


	CKlineDoc *pDoc = (class CKlineDoc*)GetDocument();
	pDoc->initiated=false;
	g_nAccountTraceNum=0;
	g_nAccountTraceCurRead=0;
	strcpy(afx_GrowFile, sGrowFile);
	pDoc->OnGrow();


	

	//struct TSellRuleShort rSellRule_Current[RULE_MAX];
	//char * pScene;
	//char sBuf[2048],* pbuf,
	char sTmp[8];
	int i,num,nMethod;
	int nCurGrade;

	
	for(i=0;i<RULE_MAX;i++){
		nRuleCurrent[i]=0;
		
	}
	nTotalRuleCurrent=0;
	nCurReadRule=0;


	//GetPrivateProfileString ("Scene_Method1", "Priority", "", sBuf, 2048, "..\\pub\\setup.ini"); 
	GetPrivateProfileString (gsCurMethod, gsCurPriority, "", sBuf, 2048, gsSetupName);//"..\\pub\\setup.ini"); 

	i=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		nRuleCurrent[nTotalRuleCurrent]=nMethod;
		nTotalRuleCurrent++;
		i++;
		
	}
	

}

void CControl1View::OnButton2() 
{
	// TODO: Add your control notification handler code here
	CKlineDoc *pDoc =  (class CKlineDoc*)GetDocument();
	pDoc->OnGrow_FromSzzsAver();
}

void CControl1View::OnOutofmemorySpin1(NMHDR* pNMHDR, LRESULT* pResult) 
{
	// TODO: Add your control notification handler code here
	
	*pResult = 0;
}

void CControl1View::OnDeltaposSpin1(NMHDR* pNMHDR, LRESULT* pResult) 
{

	NM_UPDOWN* pNMUpDown = (NM_UPDOWN*)pNMHDR;
	// TODO: Add your control notification handler code here
	char sBuf[2048], * pbuf;
	CString sFileName="..\\pub\\moneygrow.txt";
	char sGrowFile[128];
	CString str1;

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MoneyGrowPath", "", sBuf, 512, gsSetupName);//"..\\pub\\setup.ini"); 
	pbuf=(char*)LPCTSTR(sBuf);
	CKlineDoc *pDoc =  (class CKlineDoc*)GetDocument();
	


	
	if(pNMUpDown->iDelta == -1)                    //如果点击的是Spin中的往上按钮

    {
		
		if(nCurReadRule>0)nCurReadRule--;

		sprintf(sGrowFile,"%s%s\\MoneyGrow_%03d.txt",gs_ctrl_DataInstallPath,pbuf,nRuleCurrent[nCurReadRule]);
		strcpy(afx_GrowFile, sGrowFile);
		pDoc->OnGrow();//2024 (sGrowFile);
		


    }
	 else if(pNMUpDown->iDelta ==  1)    //如果点击的是Spin中往下按钮

    {
		 if(nCurReadRule<nTotalRuleCurrent-1)nCurReadRule++;

		sprintf(sGrowFile,"%s%s\\MoneyGrow_%03d.txt",gs_ctrl_DataInstallPath,pbuf,nRuleCurrent[nCurReadRule]);
		strcpy(afx_GrowFile, sGrowFile);
		pDoc->OnGrow();//2024 sGrowFile);
    }
	 CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	 str1.Format("%s",sGrowFile);
	frame->SetStatusBarText(str1);

	 *pResult = 0;
}
