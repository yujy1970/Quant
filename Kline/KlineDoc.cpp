// KlineDoc.cpp : implementation of the CKlineDoc class
//
#include "stdafx.h"
#include "Stock.h"
#include "StockDzh.h"
#include "StockThs.h"

#include "Stock_Resource.h"
#include "Resource.h"
#include "..\\stkbacktest\\pub.h"


#include "Kline.h"

#include "KlineDoc.h"
#include "QueryNameDialog.h"
#include "KlineView.h"
#include "KlineTreeView.h"
#include "KlineEditView.h"
#include "MainFrm.h"
#include "KlineThread.h"
#include "KlineDownloadStatus.h"

#include "..\\stkbacktest\\stock_pub.h"
#include <direct.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

struct TStockMoneyGrow moneyGrow[GP_LONG];
CString g_sFileName;

TSceneDataPut gCurDataPut;
CStockThs g_StockThs1;


CStock * gScene_pCurStock;
CStockThs g_StockDzh1;
CStockDzh gScene_CurStock;

char gs_StockPath[128];
char gs_CurProcessPath[128];
int gn_CurProcessMode;
int gn_CurMarketLastDate;
bool gb_MoneyGrowShowMode;

struct TAccountTraceShort gAccountTrace[4096];
int g_nAccountTraceNum=0;
int g_nAccountTraceCurRead=-1;
char gsSetupName[128];

extern char gs_ctrl_DefaultMarket[];
char gs_ctrl_DataInstallPath[64];
char gs_ctrl_SetupFile[64];

extern int gn_ctrl_AverLine1;
extern int gn_ctrl_AverLine2;
extern int gn_ctrl_AverLine3;

extern bool gn_ctrl_AverLine1_Show;
extern bool gn_ctrl_AverLine2_Show;
extern bool gn_ctrl_AverLine3_Show;
extern char afx_GrowFile[];


CKlineDownloadStatus *CKlineDoc::m_pDownloadDialog = NULL;

/////////////////////////////////////////////////////////////////////////////
// CKlineDoc

IMPLEMENT_DYNCREATE(CKlineDoc, CDocument)

BEGIN_MESSAGE_MAP(CKlineDoc, CDocument)
	//{{AFX_MSG_MAP(CKlineDoc)
	ON_COMMAND(ID_INTERNET, OnInternet)
	ON_COMMAND(ID_CHANGE_DIRECTORY, OnChangeDirectory)
	ON_COMMAND(ID_QUERY_NAME, OnQueryName)
	ON_COMMAND(ID_GRAPH_VIEW_DAILY, OnGraphViewDaily)
	ON_COMMAND(ID_GRAPH_VIEW_MONTH, OnGraphViewMonth)
	ON_COMMAND(ID_GRAPH_VIEW_WEEKLY, OnGraphViewWeekly)
	ON_UPDATE_COMMAND_UI(ID_GRAPH_VIEW_DAILY, OnUpdateGraphViewDaily)
	ON_UPDATE_COMMAND_UI(ID_GRAPH_VIEW_MONTH, OnUpdateGraphViewMonth)
	ON_UPDATE_COMMAND_UI(ID_GRAPH_VIEW_WEEKLY, OnUpdateGraphViewWeekly)
	ON_UPDATE_COMMAND_UI(ID_INTERNET, OnUpdateInternet)
	ON_UPDATE_COMMAND_UI(ID_QUERY_NAME, OnUpdateQueryName)
	ON_COMMAND(ID_LOAD_NEXT, OnLoadNext)
	ON_COMMAND(ID_LOAD_PREVIOUS, OnLoadPrevious)
	ON_UPDATE_COMMAND_UI(ID_LOAD_NEXT, OnUpdateLoadNext)
	ON_UPDATE_COMMAND_UI(ID_LOAD_PREVIOUS, OnUpdateLoadPrevious)
	ON_COMMAND(ID_GRAPH_VIEW_YEARLY, OnGraphViewYearly)
	ON_UPDATE_COMMAND_UI(ID_GRAPH_VIEW_YEARLY, OnUpdateGraphViewYearly)
	ON_COMMAND(ID_SZZS, OnLoadSzzs)
	ON_COMMAND(ID_GROW, OnGrow)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineDoc construction/destruction
void FindAllFileToAccountTrace(CString path);

CKlineDoc::CKlineDoc() : 
m_list(CKlineList::DAILY), 
m_week_list(CKlineList::WEEKLY), 
m_month_list(CKlineList::MONTHLY), 
m_year_list(CKlineList::YEARLY),
m_view_type(CKlineList::DAILY), 
m_pDownloadThread(NULL)
{
	// TODO: add one-time construction code here
	int i;
	i=0;
	initiated=false;
}

CKlineDoc::~CKlineDoc()
{
	if (m_pDownloadDialog)
		delete m_pDownloadDialog;
	m_pDownloadDialog = NULL;
}

BOOL CKlineDoc::OnNewDocument()
{
	//if (!CDocument::OnNewDocument())
	//	return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	m_symbol = "";
	m_name = "";
	m_pDownloadThread = NULL;
//	m_list.RemoveAll();
	SetTitle("");


	return TRUE;
}


/////////////////////////////////////////////////////////////////////////////
// CKlineDoc serialization

void CKlineDoc::Serialize(CArchive& ar)
{
	int i;
	
	if (ar.IsStoring())
	{
		// TODO: add storing code here
		ar << m_symbol;
		ar << m_name;
		m_list.Serialize(ar);
	}
	else
	{
		// TODO: add loading code here
		ar >> m_symbol;
		ar >> m_name;
	//	m_list.Serialize(ar);
		//m_list.RemoveAll();
		/*m_list.Serialize(ar);

		m_week_list.Update(m_list);
		m_month_list.Update(m_list);*/
		m_list.RemoveAll();
		//m_list=NULL;
		char pathname[128],file1[128],filename[128],buf[128];
	//sprintf(path1,"%s\\data",gs_StockPath);
		strcpy(file1,ar.m_strFileName);
		
		for(i=strlen(file1)-1;i>0;i--){
			if(file1[i]=='\\'){
				
				strcpy(filename,file1+i+1);

				file1[i+1]='\0';
				strcpy(pathname,file1);
				
				break;
			}
		}
	

			//sprintf(file1,"%s",gAccountTrace[g_nAccountTraceCurRead].code);
			
			//CKlineDoc *pDoc =(class CKlineDoc*) GetDocument();
			//pDoc->
		ar.m_strFileName="";
		//strcpy(LPCSTR(ar.m_strFileName),"1");
		
		LoadGeneralCode(filename,pathname);
		strcpy(gs_CurProcessPath,pathname);
		gn_CurProcessMode=0;
		CString str1;
		CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	//	str1=filename;
	//	frame->SetStatusBarText(str1);

		//nDatePos=pDoc->GetCurStockDatePos(gAccountTrace[g_nAccountTraceCurRead].day);
		//OnHScroll(SB_LEFT, nDatePos, NULL); 
		//m_edit_index=nDatePos;

	
		int num;
		num=m_list.GetCount();
		//UpdateAllViews(NULL);
		CString path;
		path=pathname;
		g_nAccountTraceNum=0;
		FindAllFileToAccountTrace(path);
		g_nAccountTraceCurRead=-1;

		for(i=0;i<g_nAccountTraceNum;i++){
			if((strcmp(filename,gAccountTrace[i].code))==0){
				g_nAccountTraceCurRead=i;
				break;
			}

		}

		if(g_nAccountTraceCurRead==-1)return;
		str1.Format("%03d:%s_%d",gn_CurProcessMode,gAccountTrace[g_nAccountTraceCurRead].code,g_nAccountTraceCurRead);
		frame->SetStatusBarText(str1);


		initiated=true;
	}
}

/////////////////////////////////////////////////////////////////////////////
// CKlineDoc diagnostics

#ifdef _DEBUG
void CKlineDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CKlineDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CKlineDoc commands

// CKlineData is created in the function, and must be deleted later
void
CKlineDoc::GetOnlineStockData_(const CKlineDate &from, const CKlineDate &to)
{
	m_pDownloadThread = new CKlineThread(from, to, m_symbol, AfxGetMainWnd()->m_hWnd);

	// pop open download status dialog box
	ShowDownloadDialog();
	m_pDownloadDialog->InitStatus(to, to, m_symbol, m_pDownloadThread);

	CWinThread *pThread = m_pDownloadThread->BeginThread();
}

void
CKlineDoc::DoInternetDownloadStatus(CKlineThread *pThread)
{
	if (m_pDownloadThread == pThread)
		m_pDownloadDialog->UpdateStatus(pThread->GetCurrentDate());
}

void
CKlineDoc::DoInternetDownloadComplete(CKlineThread *pThread)
{
	// merge new data with current data
	if (pThread->GetList().GetCount() > 0 && pThread->GetSymbol() == m_symbol
		&& !pThread->GetCancel()) {
		m_list.Merge(pThread->GetList());
		SetModifiedFlag();
		UpdateAllViews(NULL);
	}
	if (m_pDownloadThread == pThread) {
		m_pDownloadThread = NULL;
		HideDownloadDialog();
	}

	delete pThread;
}

void 
CKlineDoc::UpdateOnlineData()
{
	if (m_name.IsEmpty() || m_symbol.IsEmpty())
		if (!QueryNameSymbol())
			return;

	COleDateTime t = COleDateTime::GetCurrentTime();
	CKlineDate to(t);

	CKlineDate from(1, 1, 1900);

	if (m_list.GetCount() > 0) {
		CKlineData last = m_list.GetTail();
		// check for new date before getting data
		if (last.date >= to)
			return;
		from = last.date + 1;
	}

	// now get the data
	GetOnlineStockData_(from, to);
}

void 
CKlineDoc::SetTitle(LPCTSTR lpszTitle)
{
	CString title;

	if (m_symbol.IsEmpty()) {
		if (m_name.IsEmpty()) 
			title = "Untitled";
		else
			title.Format("%s [No Symbol]", m_name, m_symbol);
	} else {
		if (m_name.IsEmpty()) 
			title.Format("No Name [%s]", m_symbol);
		else
			title.Format("%s [%s]", m_name, m_symbol);
	}
	CDocument::SetTitle(title);
}

bool CKlineDoc::QueryNameSymbol()
{
	CQueryNameDialog dlg;
	dlg.SetNameSymbol(m_name, m_symbol);
	if (dlg.DoModal() == IDOK) {
		m_name = dlg.m_name;
		m_symbol = dlg.m_symbol;
		SetTitle();
		SetPathName(GetPathName());
		SetModifiedFlag();
		return true;
	}
	return false;
}

void CKlineDoc::AddData(CKlineData& data, bool replace /* = false */)
{
	// add data to list, replace if necessary
	if (!m_list.Add(data, replace)) {
		if (!replace) {
			if (AfxMessageBox("Data Exist.  Replace?", MB_YESNO) == IDYES) {
				m_list.Add(data, true);
				SetModifiedFlag();
			}
		}
	} else
		SetModifiedFlag();
}

void CKlineDoc::OnInternet() 
{
	// TODO: Add your command handler code here
	UpdateOnlineData();
}

void CKlineDoc::OnChangeDirectory() 
{
	// TODO: Add your command handler code here
	CKlineTreeView *pTree = GetTreeView();
	if (pTree) {
		pTree->DoChangeDirectory();
		SetPathName(GetPathName());
	}
}

void CKlineDoc::OnQueryName() 
{
	// TODO: Add your command handler code here
	CKlineView *pGraph = GetGraphView();
	if (pGraph)
		pGraph->DoQueryName();
}

const CKlineList& CKlineDoc::GetList(int type) const
{
	switch (type) {
	case CKlineList::DAILY:
		return m_list;
	case CKlineList::WEEKLY:
		return m_week_list;
	case CKlineList::MONTHLY:
		return m_month_list;
	case CKlineList::YEARLY:
		return m_year_list;
	default:
		break;
	}
	return m_list;
}

void CKlineDoc::OnGraphViewDaily() 
{
	// TODO: Add your command handler code here
	m_view_type = CKlineList::DAILY;

	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	frame->SetStatusBarText(m_view_type);

	UpdateAllViews(NULL);
}

void CKlineDoc::OnGraphViewMonth() 
{
	// TODO: Add your command handler code here
	m_view_type = CKlineList::MONTHLY;

	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	frame->SetStatusBarText(m_view_type);

	if (m_month_list.GetLastMod() < m_list.GetLastMod()) {
		m_month_list.Update(m_list);
	}
	UpdateAllViews(NULL);
}

void CKlineDoc::OnGraphViewWeekly() 
{
	// TODO: Add your command handler code here
	m_view_type = CKlineList::WEEKLY;

	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	frame->SetStatusBarText(m_view_type);

	if (m_week_list.GetLastMod() < m_list.GetLastMod()) {
		m_week_list.Update(m_list);
	}
	UpdateAllViews(NULL);
}

void CKlineDoc::OnGraphViewYearly() 
{
	// TODO: Add your command handler code here
	m_view_type = CKlineList::YEARLY;

	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	frame->SetStatusBarText(m_view_type);

	if (m_year_list.GetLastMod() < m_list.GetLastMod()) {
		m_year_list.Update(m_list);
	}
	UpdateAllViews(NULL);
}

void CKlineDoc::OnUpdateGraphViewDaily(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_view_type != CKlineList::DAILY);
}

void CKlineDoc::OnUpdateGraphViewMonth(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_view_type != CKlineList::MONTHLY);
}

void CKlineDoc::OnUpdateGraphViewWeekly(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_view_type != CKlineList::WEEKLY);
}

void CKlineDoc::OnUpdateGraphViewYearly(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_view_type != CKlineList::YEARLY);
}

BOOL CKlineDoc::OnSaveDocument(LPCTSTR /*lpszPathName*/) 
{
	// TODO: Add your specialized code here and/or call the base class
	if (CDocument::OnSaveDocument(GetPathName())) {
		CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
		frame->SetStatusBarText(IsModified() == TRUE);
		CKlineTreeView *pTree = GetTreeView();
		if (pTree)
			pTree->AddNewTreeItem(m_symbol, m_name);
		return TRUE;
	} else
		return FALSE;
}

CString CKlineDoc::GetPathName()
{
	CString name, directory = ".";
	POSITION pos = GetFirstViewPosition();
	while (pos != NULL) {
		CView *pView = GetNextView(pos);
		if (pView->IsKindOf(RUNTIME_CLASS(CKlineTreeView))) {
			CKlineTreeView *pTree = static_cast<CKlineTreeView *>(pView);
			directory = pTree->GetDirectory();
			break;
		}
	}
	name.Format("%s\\%s-%s.kln", directory, m_symbol, m_name);
	return name;
}

void CKlineDoc::OnUpdateInternet(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_pDownloadThread == NULL);
}

void CKlineDoc::OnUpdateQueryName(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_pDownloadThread == NULL);
}

CKlineView *GetGraphView()
{
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	CDocument *pDoc = frame->GetActiveDocument();
	POSITION pos = pDoc->GetFirstViewPosition();
	while (pos != NULL) {
		CView *pView = pDoc->GetNextView(pos);
		if (pView->IsKindOf(RUNTIME_CLASS(CKlineView))) {
			CKlineView *pGraph = static_cast<CKlineView *>(pView);
			return pGraph;
		}
	}
	return NULL;
}

CKlineTreeView *GetTreeView()
{
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	CDocument *pDoc = frame->GetActiveDocument();
	POSITION pos = pDoc->GetFirstViewPosition();
	while (pos != NULL) {
		CView *pView = pDoc->GetNextView(pos);
		if (pView->IsKindOf(RUNTIME_CLASS(CKlineTreeView))) {
			CKlineTreeView *pTree = static_cast<CKlineTreeView *>(pView);
			return pTree;
		}
	}
	return NULL;
}

CKlineEditView *GetEditView()
{
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	CDocument *pDoc = frame->GetActiveDocument();
	POSITION pos = pDoc->GetFirstViewPosition();
	while (pos != NULL) {
		CView *pView = pDoc->GetNextView(pos);
		if (pView->IsKindOf(RUNTIME_CLASS(CKlineEditView))) {
			CKlineEditView *pEdit = static_cast<CKlineEditView *>(pView);
			return pEdit;
		}
	}
	return NULL;
}


void CKlineDoc::OnLoadNext() 
{
	// TODO: Add your command handler code here
	CKlineTreeView *pTree = GetTreeView();
	if (pTree)
		pTree->LoadNextSelection();
}

void CKlineDoc::OnLoadPrevious() 
{
	// TODO: Add your command handler code here
	CKlineTreeView *pTree = GetTreeView();
	if (pTree)
		pTree->LoadPreviousSelection();
}

void CKlineDoc::OnUpdateLoadNext(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	CKlineTreeView *pTree = GetTreeView();
	pCmdUI->Enable((pTree)? !pTree->IsLastSelection() : false);
}

void CKlineDoc::OnUpdateLoadPrevious(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	CKlineTreeView *pTree = GetTreeView();
	pCmdUI->Enable((pTree)? !pTree->IsFirstSelection() : false);
}

void CKlineDoc::ShowDownloadDialog()
{
	if (m_pDownloadDialog == NULL) {
		m_pDownloadDialog = new CKlineDownloadStatus(AfxGetMainWnd());
		m_pDownloadDialog->Create();
	}
	m_pDownloadDialog->ShowWindow(SW_RESTORE);
	m_pDownloadDialog->SetActiveWindow();
}

void CKlineDoc::HideDownloadDialog()
{
	m_pDownloadDialog->ShowWindow(SW_HIDE);
}


void ReadSceneDataPut(TSceneDataPut * rDataPut1,char * pScene)
{
	char sBuf[128];

	strcpy(rDataPut1->sSceneName,pScene);

	GetPrivateProfileString (pScene, "DataPut_Dir", "", sBuf, 128, gsSetupName); 
	strcpy(rDataPut1->sDataPutDir,sBuf);
	
	GetPrivateProfileString (pScene, "Stock_Source", "", sBuf, 128, gsSetupName); 
	strcpy(rDataPut1->sStockSource,sBuf);
	
	GetPrivateProfileString (pScene, "BuyScan_Date_Start", "", sBuf, 128, gsSetupName); 
	rDataPut1->nBuyScanDateStart=atoi(sBuf);
	
	GetPrivateProfileString (pScene, "BuyScan_Date_End", "", sBuf, 128, gsSetupName); 
	rDataPut1->nBuyScanDateEnd=atoi(sBuf);
	
	GetPrivateProfileString (pScene, "SellScan_Date_End", "", sBuf, 128, gsSetupName); 
	rDataPut1->nSellScanDateEnd=atoi(sBuf);

	GetPrivateProfileString (pScene, "SellScan_Date_Start", "", sBuf, 128, gsSetupName); 
	rDataPut1->nSellScanDateStart=atoi(sBuf);

	GetPrivateProfileString (pScene, "SellScanWhole_Date_End", "", sBuf, 128, gsSetupName); 
	rDataPut1->nSellScanWholeDateEnd=atoi(sBuf);

	GetPrivateProfileString (pScene, "SellScanWhole_Date_Start", "", sBuf, 128, gsSetupName); 
	rDataPut1->nSellScanWholeDateStart=atoi(sBuf);

}


struct TStockOneDay OneStock11[GP_LONG];
void CKlineDoc::OnLoadSzzs()
{
	char pScene[32]="Scene_DataPut1";
	char sBuf[256];
	char filename[128];
	FILE * fp,*fp1;
	int nOrder;
//	struct TOrgStockOneDay OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i,j;


	//1.读入该股票每天数据
	char code[128];
	
	int nStartDay;
	int nEndDay;
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver60[GP_LONG];
	char * pName;

	

	CString strCurrentPath,strCurrentPath1,strMsg;
	GetCurrentDirectory(200,strCurrentPath.GetBuffer(200));
	strCurrentPath1=strCurrentPath+"..\\pub";
	//strCurrentPath1="\\gp1\\kline";
	strCurrentPath1.ReleaseBuffer();
	//strMsg=_T("当前文件打开路径为：\n")+strCurrentPath;//测试用的 可以删掉
	//MessageBox(strMsg);//测试用的 可以删掉

	//strCurrentPath里面存的就是本程序的根目录，请继续看！
	
	CFileDialog  dlg(TRUE, "GP", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	//CFileDialog   dlg(TRUE,   TEXT("TXT"),   NULL,   OFN_HIDEREADONLY   |   OFN_OVERWRITEPROMPT,   TEXT("文本文件(*.txt)|*.txt|所有文件(*.*)|*.*||"),   this);   
	dlg.m_ofn.lpstrInitialDir=strCurrentPath1; //这里就设置了对话框的默认目录为strCurrentPath
	if ( dlg.DoModal()!=IDOK )
		return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();

    pName=(char*)LPCTSTR(sFileName);







	//ReadSceneDataPut(&gDataPut_Main,"Scene_DataPut1");
	GetPrivateProfileString ("Stock_Control", "CurDataPut", "", sBuf, 128, gsSetupName); 
	ReadSceneDataPut(&gCurDataPut,sBuf);
	
//	gScene_pCurStock=&gScene_CurStock;
	if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Ths")==0){
		gScene_pCurStock=&g_StockThs1;
		
	}
	else if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Dzh")==0){
		gScene_pCurStock=&g_StockDzh1;
	}
	if(gScene_pCurStock->bInitialAlready==false){
		gScene_pCurStock->InitialStock(gCurDataPut.sStockSource);
		gScene_pCurStock->bInitialAlready=true;
	}
	


	//memcpy(gScene_SzzsIndex,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	//gScene_nSzzsIndexTotal=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引

	memcpy(OneStock11,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	nOrder=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引



	GetAver(OneStock11,Aver3,nOrder-1,gn_ctrl_AverLine1); //3
	GetAver(OneStock11,Aver10,nOrder-1,gn_ctrl_AverLine2);//10
	GetAver(OneStock11,Aver60,nOrder-1,gn_ctrl_AverLine3);//60

	char sDate[16],sBalance[16],sUseRules[32],sRules[256];
//	char sBuf[256];
	char sTmp[16];
	char *p;
	char sAux[16];
//	char sFileName[128];


	
	
	//fp1=fopen("comm\\1_AddBuyTraceByCode_whole_ex.txt_Grow.txt","r");
	fp1=fopen(pName,"r");
	if(fp1==NULL)return;
	int nOrder1;
	nOrder1=0;
	memset(moneyGrow,0,GP_LONG*sizeof(struct TStockMoneyGrow ));
	while(!feof(fp1)){
		strcpy(sBuf,"");
		fgets(sBuf,256,fp1);
		if((strlen(sBuf))<1)break;
		sBuf[strlen(sBuf)-1]='\0';
		FindStringBySignOrder(sBuf,"|",0, sDate);
		
		FindStringBySignOrder(sBuf,"|",1, sBalance);
		FindStringBySignOrder(sBuf,"|",2, sUseRules);
		FindStringBySignOrder(sBuf,"|",3, sRules);
		FindStringBySignOrder(sBuf,"|",4, sAux);
		if(strcmp(sDate,"20101110")==0){
			i=i;
		}

		nDate=atoi(sDate);
		moneyGrow[nOrder1].day=nDate;
		moneyGrow[nOrder1].earning=atof(sBalance);
		strcpy(moneyGrow[nOrder1].aux,sAux);
		
		
		
		
		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].use_rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sUseRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].use_rules[i],sTmp);
			else break;
			i++;
		}

		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].rules[i],sTmp);
			else break;
			i++;
		}

		
		nOrder1++;



	}
	fclose(fp1);



	//2.赋给m_list

	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	int nGrowOrder;
	float nEarning=0.0;

	m_list.RemoveAll();
	
	for(j=0;j<nOrder;j++){

		CKlineDate m_curDate;
		year=OneStock11[j].day/10000;
		month=OneStock11[j].day/100%100;
		day=OneStock11[j].day%100;	

		if(year==2009&&month==06&&day==24){
			j=j;
		}


		for(i=0;i<GP_RULE_MAX;i++)strcpy(rules[i],"");
		for(i=0;i<GP_RULE_MAX;i++)strcpy(use_rules[i],"");
		


		nGrowOrder=-1;
		for(i=0;i<nOrder1;i++){
			if(moneyGrow[i].day==OneStock11[j].day){
				nGrowOrder=i;
				break;
			}
		}
		//针对帐面值赋值
		if(nGrowOrder==-1){
			i=i;
		}//nEarning=0.0;
		else if(moneyGrow[nGrowOrder].earning<0.01){
			i=i;
		}
		else {
			nEarning=moneyGrow[nGrowOrder].earning; //
		}
		//针对规则赋值
		if(nGrowOrder==-1){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],"");
				strcpy(rules[i],"");
			}
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],moneyGrow[nGrowOrder].use_rules[i]);
				strcpy(rules[i],moneyGrow[nGrowOrder].rules[i]);
			}
		}

		m_curDate = CKlineDate(day, month, year);
		CKlineRecord r1;
		r1=CKlineRecord((float)OneStock11[j].open/1000, 
		(float)OneStock11[j].max/1000, 
		(float)OneStock11[j].min/1000, 
		(float)OneStock11[j].close/1000, 
		(float)nEarning,
		(float)Aver3[j]/1000,
		(float)Aver10[j]/1000,
		(float)Aver60[j]/1000,
		OneStock11[j].volume,rules,use_rules,moneyGrow[nGrowOrder].aux);
		
		m_list.Add(CKlineData(m_curDate, r1));
	}
	m_week_list.Update(m_list);
	m_month_list.Update(m_list);
	m_year_list.Update(m_list);
	UpdateAllViews(NULL);

	/*	CStdioFile *file = session.OpenURL(url);
		if (file) {
			char buf[1000];
			// skip first line which contains header
			file->ReadString(buf, 999);
			CKlineDate last = m_to;
			while (file->ReadString(buf, 999)) {
				// format : date, open, high, low, close, volume
				int day, year, volume;
				float open, high, low, close,nClose;
				char month[4];
				int nMonth;
				if (sscanf(buf, "%4d-%2d-%2d,%f,%f,%f,%f,%d,%f", 
					       &year, &nMonth, &day, &open, &high, &low, &close, &volume,&nClose) == 9) {
					month[3] = '\0';
					m_curDate = CKlineDate(day, nMonth, year);
					m_list.Add(CKlineData(m_curDate, CKlineRecord(open, high, low, close, volume)));

					if (last - m_curDate >= 21) {
						::SendMessage(m_hWnd, WM_DOWNLOAD_STATUS, 0, (LONG) this);
						last = m_curDate;
					}
				}
				if (m_cancel)
					break;
			}
			delete file;
		}
	} catch (CInternetException *e) {
		e->Delete();
	}*/



	//WritePrivateProfileString ("Method", "CurCodeOrder",buf1, gsSetupName); 


}

/*	
	g_pCurDataPut=&gDataPut_Main;
	
	

	
	ReadSceneDataPut(&gDataPut_Bak,"Scene_DataPut2");
	ReadSceneExchange(&gExchange_Bak,"Scene_Exchange1");
	ReadSceneMethod(gSellRule_Bak,"Scene_Method1");

	GetPrivateProfileString ("Stock_Control", "Kline_Dir", "", sBuf, 128, "comm\\setup.ini"); 
	strcpy(g_sKlineDir,sBuf);
	ReadSceneDataPut(&gDataPut_Main,"Scene_DataPut1");
	if(strcmp(rDataPut1->sStockSource,"Stock_Source_Ths")==0){
		gScene_pCurStock=&g_StockThs1;
		
	}
	else if(strcmp(rDataPut1->sStockSource,"Stock_Source_Dzh")==0){
		gScene_pCurStock=&g_StockDzh1;
	}
	
	if(gScene_pCurStock->bInitialAlready==false){
		gScene_pCurStock->InitialStock(rDataPut1->sStockSource);
		gScene_pCurStock->bInitialAlready=true;
	memcpy(gScene_SzzsIndex,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	gScene_nSzzsIndexTotal=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引

	memcpy(gScene_StockName,gScene_pCurStock->m_StockName,sizeof(struct TStockName)*GP_MAX);
	gScene_nStockNameTotal=gScene_pCurStock->m_nStockNameTotal;//确定股票名总索引
	
}
*/
/*void CKlineDoc::OnLoadSzzs_bak()
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TOrgStockOneDay OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i,j;
	struct TStockOneDay OneStock[GP_LONG];

	//1.读入该股票每天数据
	char code[128];
	
	int nStartDay,int nEndDay;
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver60[GP_LONG];
	char * pName;



	CString strCurrentPath,strCurrentPath1,strMsg;
	GetCurrentDirectory(200,strCurrentPath.GetBuffer(200));
	strCurrentPath1=strCurrentPath+"\\comm";
	strCurrentPath1="\\gp1\\kline";
	strCurrentPath1.ReleaseBuffer();
	//strMsg=_T("当前文件打开路径为：\n")+strCurrentPath;//测试用的 可以删掉
	//MessageBox(strMsg);//测试用的 可以删掉

	//strCurrentPath里面存的就是本程序的根目录，请继续看！
	
	CFileDialog  dlg(TRUE, "GP", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	//CFileDialog   dlg(TRUE,   TEXT("TXT"),   NULL,   OFN_HIDEREADONLY   |   OFN_OVERWRITEPROMPT,   TEXT("文本文件(*.txt)|*.txt|所有文件(*.*)|*.*||"),   this);   
	dlg.m_ofn.lpstrInitialDir=strCurrentPath1; //这里就设置了对话框的默认目录为strCurrentPath
	if ( dlg.DoModal()!=IDOK )
		return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();

    pName=(char*)LPCTSTR(sFileName);



//	CFileDialog dlg(TRUE, "EC", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
//	if ( dlg.DoModal()!=IDOK ) return;
	//获取文件的绝对路径
//	CString sFileName=dlg.GetPathName();


	nStartDay=20000104;
	nEndDay=20081228;
	sprintf(filename,"%s\\data\\shase\\day\\%s.day","d:\\mfzq", "1A0001");
	if((fp=fopen(filename,"rb"))==NULL){
		sprintf(filename,"%s\\data\\sznse\\day\\%s.day","d:\\mfzq","399106");
		if((fp=fopen(filename,"rb"))==NULL)return;
	}

	FILE * fp1;
	int nRealDate;
	int nClose;
	
	//fp1=fopen("1_date_ana.txt","w");
		
	

	long nPos,nPosEnd;
	fseek(fp,0L,SEEK_END);
	nPosEnd=ftell(fp);
	rewind(fp);

	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	while(1)
	{
		OneStockTmp=OneStock1;
		if (fread(&OneStock1,sizeof(struct TOrgStockOneDay),1,fp)==0)break; 
		nPos=ftell(fp);
		//if(OneStock1.day<=0)continue;
		tmp++;
		


		nRealDate=0;
		nClose=((float)OneStock1.close/10)+0.5;

		
		//if(OneStock1.close==2073480)nRealDate=20071229;
	
		if(	OneStock1.day==7185&&OneStock1.flag==304){
			nOrder=nOrder;
		}
		nDate=ConvertDayOld2New(OneStock1.day,OneStock1.flag);

		if(nRealDate!=0)fprintf(fp1,"Real=%d,ReadData=%d,flag=%d,Calc=%d,close=%d\n",nRealDate,OneStock1.day,OneStock1.flag,nDate,nClose);
		
		if(nDate==20061011){
			nOrder=nOrder;
		}
		if(nDate==20061012){
			nOrder=nOrder;
		}
		if(nDate>nCurMaxDate){
			nCurMaxDate=nDate;
		}
		else {
			continue;
		}

//		if(nOrder%10==0)fprintf(fp1,"nDate=%d\n",nDate);

	
		if(nStartDay!=0)
			if(nDate<nStartDay)continue;
		if(nEndDay!=0)
			if(nDate>nEndDay)break;
			
			
			
		
		OneStock[nOrder].orgday=OneStock1.day;
		OneStock[nOrder].day=nDate;

		//OneStock[nOrder].day=(unsigned int)OneStock1.day;
    	OneStock[nOrder].flag=OneStock1.flag;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].money=OneStock1.money;
		OneStock[nOrder].volume=OneStock1.volume;
		memcpy(OneStock[nOrder].reserved,OneStock1.reserved,12);

		nOrder++;
	}
	//fclose(fp1);
	fclose(fp);
	//return nOrder;
	
	GetAver(OneStock,Aver3,nOrder-1,3);
	GetAver(OneStock,Aver10,nOrder-1,10);
	GetAver(OneStock,Aver60,nOrder-1,60);

	char sDate[16],sBalance[16],sUseRules[32],sRules[256];
	char sBuf[256];
	char sTmp[16];
	char *p;
	char sAux[16];
//	char sFileName[128];

	
	
	//fp1=fopen("comm\\1_AddBuyTraceByCode_whole_ex.txt_Grow.txt","r");
	fp1=fopen(pName,"r");
	if(fp1==NULL)return;
	int nOrder1;
	nOrder1=0;
	memset(moneyGrow,0,GP_LONG*sizeof(struct TStockMoneyGrow ));
	while(!feof(fp1)){
		strcpy(sBuf,"");
		fgets(sBuf,256,fp);
		if((strlen(sBuf))<1)break;
		sBuf[strlen(sBuf)-1]='\0';
		FindStringBySignOrder(sBuf,"|",0, sDate);
		
		FindStringBySignOrder(sBuf,"|",1, sBalance);
		FindStringBySignOrder(sBuf,"|",2, sUseRules);
		FindStringBySignOrder(sBuf,"|",3, sRules);
		FindStringBySignOrder(sBuf,"|",4, sAux);
		if(strcmp(sDate,"20080102")==0){
			i=i;
		}

		nDate=atoi(sDate);
		moneyGrow[nOrder1].day=nDate;
		moneyGrow[nOrder1].earning=atof(sBalance);
		strcpy(moneyGrow[nOrder1].aux,sAux);
		
		
		
		
		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].use_rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sUseRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].use_rules[i],sTmp);
			else break;
			i++;
		}

		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].rules[i],sTmp);
			else break;
			i++;
		}

		
		nOrder1++;



	}
	fclose(fp1);



	//2.赋给m_list

	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	int nGrowOrder;
	float nEarning=0.0;

	m_list.RemoveAll();
	
	for(j=0;j<nOrder;j++){

		CKlineDate m_curDate;
		year=OneStock[j].day/10000;
		month=OneStock[j].day/100%100;
		day=OneStock[j].day%100;	

		if(year==2008&&month==01&&day==02){
			j=j;
		}


		for(i=0;i<GP_RULE_MAX;i++)strcpy(rules[i],"");
		for(i=0;i<GP_RULE_MAX;i++)strcpy(use_rules[i],"");
		


		nGrowOrder=-1;
		for(i=0;i<nOrder1;i++){
			if(moneyGrow[i].day==OneStock[j].day){
				nGrowOrder=i;
				break;
			}
		}
		//针对帐面值赋值
		if(nGrowOrder==-1){
			i=i;
		}//nEarning=0.0;
		else if(moneyGrow[nGrowOrder].earning<0.01){
			i=i;
		}
		else {
			nEarning=moneyGrow[nGrowOrder].earning; //
		}
		//针对规则赋值
		if(nGrowOrder==-1){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],"");
				strcpy(rules[i],"");
			}
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],moneyGrow[nGrowOrder].use_rules[i]);
				strcpy(rules[i],moneyGrow[nGrowOrder].rules[i]);
			}
		}

		m_curDate = CKlineDate(day, month, year);
		CKlineRecord r1;
		r1=CKlineRecord((float)OneStock[j].open/1000, 
		(float)OneStock[j].max/1000, 
		(float)OneStock[j].min/1000, 
		(float)OneStock[j].close/1000, 
		(float)nEarning,
		(float)Aver3[j]/1000,
		(float)Aver10[j]/1000,
		(float)Aver60[j]/1000,
		OneStock[j].volume,rules,use_rules,moneyGrow[nGrowOrder].aux);
		
		m_list.Add(CKlineData(m_curDate, r1));
	}
	m_week_list.Update(m_list);
	m_month_list.Update(m_list);
	m_year_list.Update(m_list);
	UpdateAllViews(NULL);

	//	CStdioFile *file = session.OpenURL(url);
	//	if (file) {
	//		char buf[1000];
	//		// skip first line which contains header
	//		file->ReadString(buf, 999);
	//		CKlineDate last = m_to;
	//		while (file->ReadString(buf, 999)) {
				// format : date, open, high, low, close, volume
	//			int day, year, volume;
	//			float open, high, low, close,nClose;
	//			char month[4];
	//			int nMonth;
	//			if (sscanf(buf, "%4d-%2d-%2d,%f,%f,%f,%f,%d,%f", 
	//				       &year, &nMonth, &day, &open, &high, &low, &close, &volume,&nClose) == 9) {
	//				month[3] = '\0';
	//				m_curDate = CKlineDate(day, nMonth, year);
	//				m_list.Add(CKlineData(m_curDate, CKlineRecord(open, high, low, close, volume)));

	//				if (last - m_curDate >= 21) {
	//					::SendMessage(m_hWnd, WM_DOWNLOAD_STATUS, 0, (LONG) this);
	//					last = m_curDate;
	//				}
	//			}
	//			if (m_cancel)
	//				break;
	//		}
	//		delete file;
	//	}
	//} catch (CInternetException *e) {
	//	e->Delete();
	//}

}
*/

void CKlineDoc::LoadOnGrow()
{
	if(initiated==true)return;
	char sBuf[2048], * pbuf;
	CString sFileName="..\\pub\\moneygrow.txt";
	char sGrowFile[128];

	GetSetupName();
	GetPrivateProfileString ("Stock_Control", "DataInstallPath", "0", sBuf, 256, 
                          gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DataInstallPath,pbuf);
	sprintf(gs_ctrl_SetupFile,"%s\\setup.ini",gs_ctrl_DataInstallPath);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "MoneyGrowPath", "", sBuf, 512, gsSetupName);//gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	sprintf(sGrowFile,"%s%s\\MoneyGrow.txt",gs_ctrl_DataInstallPath,pbuf);


	GetPrivateProfileString ("Control_Para", "Ctrl_AverLine1", "", sBuf, 512, gsSetupName);//gsSetupName); 
	gn_ctrl_AverLine1=atoi(sBuf);
	GetPrivateProfileString ("Control_Para", "Ctrl_AverLine2", "", sBuf, 512, gsSetupName);//gsSetupName); 
	gn_ctrl_AverLine2=atoi(sBuf);
	GetPrivateProfileString ("Control_Para", "Ctrl_AverLine3", "", sBuf, 512, gsSetupName);//gsSetupName); 
	gn_ctrl_AverLine3=atoi(sBuf);

	GetPrivateProfileString ("Control_Para", "Ctrl_AverLine1_Show", "", sBuf, 512, gsSetupName);//gsSetupName); 
	gn_ctrl_AverLine1_Show=atoi(sBuf);
	GetPrivateProfileString ("Control_Para", "Ctrl_AverLine2_Show", "", sBuf, 512, gsSetupName);//gsSetupName); 
	gn_ctrl_AverLine2_Show=atoi(sBuf);
	GetPrivateProfileString ("Control_Para", "Ctrl_AverLine3_Show", "", sBuf, 512, gsSetupName);//gsSetupName); 
	gn_ctrl_AverLine3_Show=atoi(sBuf);


	strcpy(afx_GrowFile, sGrowFile);
	OnGrow();
	initiated=true;
}
	
struct TStockOneDay OneStock22[GP_LONG];
char gs_ctrl_DefaultMarket[128];
char gsCurPriority[32];
char gsAnaStep[32];
char gsCurMethod[2048];
int gn_ctrl_AverLine1=10;
int gn_ctrl_AverLine2=20;
int gn_ctrl_AverLine3=30;
bool gn_ctrl_AverLine1_Show=1;
bool gn_ctrl_AverLine2_Show=1;
bool gn_ctrl_AverLine3_Show=1;
char afx_GrowFile[128];


void CKlineDoc::OnGrow()
{
	
	char pScene[32]="Scene_DataPut1";
	char sBuf[2048], * pbuf;
	char filename[128];
	FILE * fp,*fp1;
	int nOrder;
//	struct TOrgStockOneDay OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i,j;
	char sGrowFile[64];

	strcpy(sGrowFile, afx_GrowFile);

	//1.读入该股票每天数据
	char code[128];
	
	int nStartDay;
	int nEndDay;
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver60[GP_LONG];
	char * pName;
	char sIndexPath[128],sIndexName[128];

	/*

	CString strCurrentPath,strCurrentPath1,strMsg;
	GetCurrentDirectory(200,strCurrentPath.GetBuffer(200));
	strCurrentPath1=strCurrentPath+"..\\pub";
	//strCurrentPath1="\\gp1\\kline";
	strCurrentPath1.ReleaseBuffer();
	//strMsg=_T("当前文件打开路径为：\n")+strCurrentPath;//测试用的 可以删掉
	//MessageBox(strMsg);//测试用的 可以删掉

	//strCurrentPath里面存的就是本程序的根目录，请继续看！
	
	CFileDialog  dlg(TRUE, "GP", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	//CFileDialog   dlg(TRUE,   TEXT("TXT"),   NULL,   OFN_HIDEREADONLY   |   OFN_OVERWRITEPROMPT,   TEXT("文本文件(*.txt)|*.txt|所有文件(*.*)|*.*||"),   this);   
	dlg.m_ofn.lpstrInitialDir=strCurrentPath1; //这里就设置了对话框的默认目录为strCurrentPath
	if ( dlg.DoModal()!=IDOK )
		return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();

    pName=(char*)LPCTSTR(sFileName);


	*/




	//ReadSceneDataPut(&gDataPut_Main,"Scene_DataPut1");
	
	/*
	GetPrivateProfileString ("Stock_Control", "CurDataPut", "", sBuf, 128, gsSetupName); 
	ReadSceneDataPut(&gCurDataPut,sBuf);
	
	if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Ths")==0){
		gScene_pCurStock=&g_StockThs1;
		
	}
	else if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Dzh")==0){
		gScene_pCurStock=&g_StockDzh1;
	}
	if(gScene_pCurStock->bInitialAlready==false){
		gScene_pCurStock->InitialStock(gCurDataPut.sStockSource);
		gScene_pCurStock->bInitialAlready=true;
	}
	

	memcpy(OneStock,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	nOrder=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引
*/

	/*
char drive[_MAX_DRIVE];
char dir[_MAX_DIR];



TCHAR exeFullPath[MAX_PATH]; // MAX_PATH
GetModuleFileName(NULL,exeFullPath,MAX_PATH);

_splitpath(exeFullPath, drive, dir, NULL,NULL);
int nPathLen;
int num=0;

nPathLen=strlen(exeFullPath);
for(i=nPathLen;i>0;i--){
	if(exeFullPath[i]=='\\'&&num<=1){
		exeFullPath[i]='\0';
		num++;
	}
}

CString strPath;

sprintf(gsSetupName,"%s\\pub\\setup.ini",exeFullPath);


strPath.Format("%s%s", drive, dir);
*/

	GetPrivateProfileString ("Stock_Control", "DataInstallPath", "0", sBuf, 256, 
                          gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DataInstallPath,pbuf);
	sprintf(gs_ctrl_SetupFile,"%s\\setup.ini",gs_ctrl_DataInstallPath);

	GetPrivateProfileString ("Stock_Control", "DefaultMarket", "0", sBuf, 256,   gsSetupName);//gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DefaultMarket,pbuf);
	
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "StockPath", "", sBuf, 512,gsSetupName);// gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	sprintf(gs_StockPath,"%s%s",gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "StockPath", "", sBuf, 512, gsSetupName);//gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	sprintf(sIndexPath,"%s%s\\Index",gs_ctrl_DataInstallPath,pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "IndexStocksName", "", sBuf, 512,gsSetupName);// gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	sprintf(sIndexName,"%s.csv",pbuf);


	GetPrivateProfileString("Stock_Control", "CurMarketLastDate","",sBuf, 512,gsSetupName);//gsSetupName);
	pbuf=(char*)LPCTSTR(sBuf);
	gn_CurMarketLastDate=atoi(pbuf);


	GetPrivateProfileString ("Scene_Method1", "Priority", "", sBuf, 2048,gsSetupName);// gsSetupName); 

	//nOrder=GetDayDataFromFile("^DJI.csv",OneStock22,0,0,false,"c:\\yloader\\index");
	nOrder=GetDayDataFromFile(sIndexName,OneStock22,0,0,false,sIndexPath);


	GetPrivateProfileString("Stock_Control", "MoneyGrowShowMode","",sBuf, 512,gsSetupName);//gsSetupName);
	pbuf=(char*)LPCTSTR(sBuf);
	gb_MoneyGrowShowMode=atoi(pbuf);


	if (nOrder==0)return;
	int daytmp;
	for(i=0;i<nOrder;i++){

		if(OneStock22[i].close==0){//针对今天没有数据的情况
			daytmp=OneStock22[i].day;
			OneStock22[i]=OneStock22[i-1];
			OneStock22[i].day=daytmp;

		}
	}
	//nOrder=GetDayDataFromFile("^IXIC.csv",OneStock,0,0,false,"c:\\yloader\\index");
	//nOrder=GetDayDataFromFile("IJR.csv",OneStock,0,0,false,"c:\\yloader\\index");

	GetAver(OneStock22,Aver3,nOrder-1,gn_ctrl_AverLine1); //3
	GetAver(OneStock22,Aver10,nOrder-1,gn_ctrl_AverLine2); //10 yjy
	GetAver(OneStock22,Aver60,nOrder-1,gn_ctrl_AverLine3);//20  yjy 60->20



/******/



	/*CString sFileName="..\\pub\\moneygrow.txt";
	char sGrowFile[128];

	GetPrivateProfileString ("Stock_Control", "MoneyGrowPath", "", sBuf, 512, gsSetupName);//gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	
	sprintf(sGrowFile,"%s\\MoneyGrow.txt",pbuf);

*/	
    pName=(char*)LPCTSTR(sGrowFile);



/*	CFileDialog dlg(TRUE, "EC", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	if ( dlg.DoModal()!=IDOK ) return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();*/


	char sDate[16],sBalance[16],sUseRules[1024],sRules[1024];

	char sTmp[16];
	char *p;
	char sAux[16];
//	char sFileName[128];

	
	
	//fp1=fopen("comm\\1_AddBuyTraceByCode_whole_ex.txt_Grow.txt","r");
	fp1=fopen(pName,"r");
	if(fp1==NULL)return;
	int nOrder1;
	nOrder1=0;
	memset(moneyGrow,0,GP_LONG*sizeof(struct TStockMoneyGrow ));
	while(!feof(fp1)){
		strcpy(sBuf,"");
		fgets(sBuf,2048,fp1);
		if((strlen(sBuf))<1)break;
		sBuf[strlen(sBuf)-1]='\0';
		FindStringBySignOrder(sBuf,"|",0, sDate);
		
		if(strcmp(sDate,"20170412")==0){
			i=i;
		}
		FindStringBySignOrder(sBuf,"|",1, sBalance);
		FindStringBySignOrder(sBuf,"|",2, sUseRules);
		FindStringBySignOrder(sBuf,"|",3, sRules);
		FindStringBySignOrder(sBuf,"|",4, sAux);
		

		nDate=atoi(sDate);
		moneyGrow[nOrder1].day=nDate;
		moneyGrow[nOrder1].earning=atof(sBalance);
		strcpy(moneyGrow[nOrder1].aux,sAux);	
		
		
		
		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].use_rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sUseRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].use_rules[i],sTmp);
			else break;
			i++;
		}

		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].rules[i],sTmp);
			else break;
			i++;
		}

		
		nOrder1++;



	}
	fclose(fp1);



	//2.赋给m_list

	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	int nGrowOrder;
	float nEarning=0.0;

	m_list.RemoveAll();
	
	for(j=0;j<nOrder;j++){

		CKlineDate m_curDate;
		year=OneStock22[j].day/10000;
		month=OneStock22[j].day/100%100;
		day=OneStock22[j].day%100;	

		if(year==2017&&month==4&&day==12){
			j=j;
		}


		for(i=0;i<GP_RULE_MAX;i++)strcpy(rules[i],"");
		for(i=0;i<GP_RULE_MAX;i++)strcpy(use_rules[i],"");
		


		nGrowOrder=-1;
		for(i=0;i<nOrder1;i++){
			if(moneyGrow[i].day==OneStock22[j].day){
				nGrowOrder=i;
				break;
			}
		}
		//针对帐面值赋值
		if(nGrowOrder==-1){
			i=i;
		}//nEarning=0.0;
		else if(moneyGrow[nGrowOrder].earning<0.01){
			i=i;
		}
		else {
			nEarning=moneyGrow[nGrowOrder].earning; //
		}
		//针对规则赋值
		if(nGrowOrder==-1){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],"");
				strcpy(rules[i],"");
			}
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],moneyGrow[nGrowOrder].use_rules[i]);
				strcpy(rules[i],moneyGrow[nGrowOrder].rules[i]);
			}
		}

		m_curDate = CKlineDate(day, month, year);
		CKlineRecord r1;
		r1=CKlineRecord((float)OneStock22[j].open/1000, 
		(float)OneStock22[j].max/1000, 
		(float)OneStock22[j].min/1000, 
		(float)OneStock22[j].close/1000, 
		(float)nEarning,
		(float)Aver3[j]/1000,
		(float)Aver10[j]/1000,
		(float)Aver60[j]/1000,
		OneStock22[j].volume,rules,use_rules,moneyGrow[nGrowOrder].aux);
		
		m_list.Add(CKlineData(m_curDate, r1));
	}
	m_week_list.Update(m_list);
	m_month_list.Update(m_list);
	m_year_list.Update(m_list);
	UpdateAllViews(NULL);

	/*	CStdioFile *file = session.OpenURL(url);
		if (file) {
			char buf[1000];
			// skip first line which contains header
			file->ReadString(buf, 999);
			CKlineDate last = m_to;
			while (file->ReadString(buf, 999)) {
				// format : date, open, high, low, close, volume
				int day, year, volume;
				float open, high, low, close,nClose;
				char month[4];
				int nMonth;
				if (sscanf(buf, "%4d-%2d-%2d,%f,%f,%f,%f,%d,%f", 
					       &year, &nMonth, &day, &open, &high, &low, &close, &volume,&nClose) == 9) {
					month[3] = '\0';
					m_curDate = CKlineDate(day, nMonth, year);
					m_list.Add(CKlineData(m_curDate, CKlineRecord(open, high, low, close, volume)));

					if (last - m_curDate >= 21) {
						::SendMessage(m_hWnd, WM_DOWNLOAD_STATUS, 0, (LONG) this);
						last = m_curDate;
					}
				}
				if (m_cancel)
					break;
			}
			delete file;
		}
	} catch (CInternetException *e) {
		e->Delete();
	}*/

}

void CKlineDoc::LoadGeneralCode(char * pCodeFile, char * pCodePath)
{
	
	char pScene[32]="Scene_DataPut1";
	char sBuf[2048], * pbuf;
	char filename[128];
	FILE * fp,*fp1;
	int nOrder;
//	struct TOrgStockOneDay OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i,j;


	//1.读入该股票每天数据
	char code[128];
	
	int nStartDay;
	int nEndDay;
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver60[GP_LONG];
	char * pName;
	char sIndexPath[128],sIndexName[128];
	char sTmp[16];






	//ReadSceneDataPut(&gDataPut_Main,"Scene_DataPut1");
	
	/*
	GetPrivateProfileString ("Stock_Control", "CurDataPut", "", sBuf, 128, gsSetupName); 
	ReadSceneDataPut(&gCurDataPut,sBuf);
	
	if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Ths")==0){
		gScene_pCurStock=&g_StockThs1;
		
	}
	else if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Dzh")==0){
		gScene_pCurStock=&g_StockDzh1;
	}
	if(gScene_pCurStock->bInitialAlready==false){
		gScene_pCurStock->InitialStock(gCurDataPut.sStockSource);
		gScene_pCurStock->bInitialAlready=true;
	}
	

	memcpy(OneStock,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	nOrder=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引
*/

	GetPrivateProfileString ("Stock_Control", "DefaultMarket", "0", sBuf, 256, 
                          gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(gs_ctrl_DefaultMarket,pbuf);
	
	//GetPrivateProfileString (gs_ctrl_DefaultMarket, "StockPath", "", sBuf, 512, gsSetupName);//gsSetupName); 
	//pbuf=(char*)LPCTSTR(sBuf);
	//sprintf(gs_StockPath,"%s",pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "StockPath", "", sBuf, 512,gsSetupName);// gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	sprintf(sIndexPath,"%s\\Index",pbuf);

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "IndexStocksName", "", sBuf, 512, gsSetupName);//gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	sprintf(sIndexName,"%s.csv",pbuf);


	GetPrivateProfileString("Stock_Control", "CurMarketLastDate","",sBuf, 512,gsSetupName);//gsSetupName);
	pbuf=(char*)LPCTSTR(sBuf);
	gn_CurMarketLastDate=atoi(pbuf);


	GetPrivateProfileString ("Scene_Method1", "Priority", "", sBuf, 512, gsSetupName);//gsSetupName); 

	//nOrder=GetDayDataFromFile("^DJI.csv",OneStock22,0,0,false,"c:\\yloader\\index");
	char * p1;

	p1=strstr(pCodeFile,".csv");
	if(p1==NULL)return;

	nOrder=GetDayDataFromFile(pCodeFile,OneStock22,0,0,false,pCodePath);
	if (nOrder==0)return;
	

	int nAverDay1,nAverDay2,nAverDay3;
	char sDate[16],sCode[32];
	int nMode;

	 //p=(char*)LPCTSTR(filename);
   //sscanf(filename,"%d_%s_%d_%d_%d",&nDate1,sCode,&nAverDay1,&nAverDay2,&nMode);
	FindStringBySignOrder(pCodeFile,"_",0, sBuf);
	strcpy(sDate,sBuf);
	FindStringBySignOrder(pCodeFile,"_",1, sBuf);
	strcpy(sCode,sBuf);
	FindStringBySignOrder(pCodeFile,"_",2, sBuf);
	nAverDay1=atoi(sBuf);
	FindStringBySignOrder(pCodeFile,"_",3, sBuf);
	nAverDay2=atoi(sBuf);
	FindStringBySignOrder(pCodeFile,"_",4, sBuf);
	nAverDay3=atoi(sBuf);
	FindStringBySignOrder(pCodeFile,"_",5, sBuf);
	FindStringBySignOrder(sBuf,".",0, sTmp);
	nMode=atoi(sTmp);

	if(nAverDay1!=0){
		gn_ctrl_AverLine1_Show=true;
		GetAver(OneStock22,Aver3,nOrder-1,nAverDay1);
	}
	else gn_ctrl_AverLine1_Show=false;

	if(nAverDay2!=0){
		gn_ctrl_AverLine2_Show=true;
		GetAver(OneStock22,Aver10,nOrder-1,nAverDay2);
	}
	else gn_ctrl_AverLine2_Show=false;

	if(nAverDay3!=0){
		gn_ctrl_AverLine3_Show=true;
		GetAver(OneStock22,Aver60,nOrder-1,nAverDay3);
	}
	else gn_ctrl_AverLine3_Show=false;

	
	//GetAver(OneStock22,Aver3,nOrder-1,gn_ctrl_AverLine1);
	//GetAver(OneStock22,Aver10,nOrder-1,gn_ctrl_AverLine2); //yjy
	//GetAver(OneStock22,Aver60,nOrder-1,gn_ctrl_AverLine3);//yjy 60->20



/******/



	CString sFileName="..\\pub\\moneygrow.txt";
	char sGrowFile[128];

	GetPrivateProfileString ("Stock_Control", "MoneyGrowFile", "", sBuf, 512, gsSetupName);//gsSetupName); 
	pbuf=(char*)LPCTSTR(sBuf);
	strcpy(sGrowFile,pbuf);

	//sFileName=g_sFileName;
    pName=(char*)LPCTSTR(sGrowFile);



/*	CFileDialog dlg(TRUE, "EC", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	if ( dlg.DoModal()!=IDOK ) return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();*/


	char sBalance[16],sUseRules[1024],sRules[1024];

//	char sTmp[16];
	char *p;
	char sAux[16];
//	char sFileName[128];

	/*
	
	//fp1=fopen("comm\\1_AddBuyTraceByCode_whole_ex.txt_Grow.txt","r");
	fp1=fopen(pName,"r");
	if(fp1==NULL)return;
	int nOrder1;
	nOrder1=0;
	memset(moneyGrow,0,GP_LONG*sizeof(struct TStockMoneyGrow ));
	while(!feof(fp1)){
		strcpy(sBuf,"");
		fgets(sBuf,2048,fp1);
		if((strlen(sBuf))<1)break;
		sBuf[strlen(sBuf)-1]='\0';
		FindStringBySignOrder(sBuf,"|",0, sDate);
		
		if(strcmp(sDate,"20101110")==0){
			i=i;
		}
		FindStringBySignOrder(sBuf,"|",1, sBalance);
		FindStringBySignOrder(sBuf,"|",2, sUseRules);
		FindStringBySignOrder(sBuf,"|",3, sRules);
		FindStringBySignOrder(sBuf,"|",4, sAux);
		

		nDate=atoi(sDate);
		moneyGrow[nOrder1].day=nDate;
		moneyGrow[nOrder1].earning=atof(sBalance);
		strcpy(moneyGrow[nOrder1].aux,sAux);	
		
		
		
		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].use_rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sUseRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].use_rules[i],sTmp);
			else break;
			i++;
		}

		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].rules[i],sTmp);
			else break;
			i++;
		}

		
		nOrder1++;



	}
	fclose(fp1);

*/

	//2.赋给m_list

	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	int nGrowOrder;
	float nEarning=0.0;

	m_list.RemoveAll();
	
	for(j=0;j<nOrder;j++){

		CKlineDate m_curDate;
		year=OneStock22[j].day/10000;
		month=OneStock22[j].day/100%100;
		day=OneStock22[j].day%100;	

		if(year==2016&&month==3&&day==15){
			j=j;
		}


		//for(i=0;i<GP_RULE_MAX;i++)strcpy(rules[i],"");
		//for(i=0;i<GP_RULE_MAX;i++)strcpy(use_rules[i],"");
		


		/*nGrowOrder=-1;
		for(i=0;i<nOrder1;i++){
			if(moneyGrow[i].day==OneStock22[j].day){
				nGrowOrder=i;
				break;
			}
		}
		//针对帐面值赋值
		if(nGrowOrder==-1){
			i=i;
		}//nEarning=0.0;
		else if(moneyGrow[nGrowOrder].earning<0.01){
			i=i;
		}
		else {
			nEarning=moneyGrow[nGrowOrder].earning; //
		}
		//针对规则赋值
		if(nGrowOrder==-1){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],"");
				strcpy(rules[i],"");
			}
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],moneyGrow[nGrowOrder].use_rules[i]);
				strcpy(rules[i],moneyGrow[nGrowOrder].rules[i]);
			}
		}
*/
		m_curDate = CKlineDate(day, month, year);
		CKlineRecord r1;
		/*r1=CKlineRecord((float)OneStock22[j].open/1000, 
		(float)OneStock22[j].max/1000, 
		(float)OneStock22[j].min/1000, 
		(float)OneStock22[j].close/1000, 
		0,
		0.0,
		0.0);*/
		
		r1=CKlineRecord((float)OneStock22[j].open/1000, 
		(float)OneStock22[j].max/1000, 
		(float)OneStock22[j].min/1000, 
		(float)OneStock22[j].close/1000, 
		0.0,
		(float)Aver3[j]/1000,
		(float)Aver10[j]/1000,
		(float)Aver60[j]/1000,
		OneStock22[j].volume,NULL,NULL,NULL);
		
		m_list.Add(CKlineData(m_curDate, r1));
	}
	int num;

	num=m_list.GetCount();
	m_week_list.Update(m_list);
	m_month_list.Update(m_list);
	m_year_list.Update(m_list);
	UpdateAllViews(NULL);



}


struct TStockOneDay OneStock33[GP_LONG],OneStock44[GP_LONG];
void CKlineDoc::OnGrow_FromSzzsAver()
{
	
	char pScene[32]="Scene_DataPut1";
	char sBuf[2048];
	char filename[128];
	FILE * fp,*fp1;
	int nOrder;
//	struct TOrgStockOneDay OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i,j;


	//1.读入该股票每天数据
	char code[128];
	
	int nStartDay;
	int nEndDay;
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver60[GP_LONG];
	char * pName;

	/*

	CString strCurrentPath,strCurrentPath1,strMsg;
	GetCurrentDirectory(200,strCurrentPath.GetBuffer(200));
	strCurrentPath1=strCurrentPath+"..\\pub";
	//strCurrentPath1="\\gp1\\kline";
	strCurrentPath1.ReleaseBuffer();
	//strMsg=_T("当前文件打开路径为：\n")+strCurrentPath;//测试用的 可以删掉
	//MessageBox(strMsg);//测试用的 可以删掉

	//strCurrentPath里面存的就是本程序的根目录，请继续看！
	
	CFileDialog  dlg(TRUE, "GP", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	//CFileDialog   dlg(TRUE,   TEXT("TXT"),   NULL,   OFN_HIDEREADONLY   |   OFN_OVERWRITEPROMPT,   TEXT("文本文件(*.txt)|*.txt|所有文件(*.*)|*.*||"),   this);   
	dlg.m_ofn.lpstrInitialDir=strCurrentPath1; //这里就设置了对话框的默认目录为strCurrentPath
	if ( dlg.DoModal()!=IDOK )
		return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();

    pName=(char*)LPCTSTR(sFileName);


	*/




	//ReadSceneDataPut(&gDataPut_Main,"Scene_DataPut1");
	GetPrivateProfileString ("Stock_Control", "CurDataPut", "", sBuf, 128, gsSetupName); 
	ReadSceneDataPut(&gCurDataPut,sBuf);
	
	if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Ths")==0){
		gScene_pCurStock=&g_StockThs1;
		
	}
	else if(strcmp(gCurDataPut.sStockSource,"Stock_Source_Dzh")==0){
		gScene_pCurStock=&g_StockDzh1;
	}
	//gScene_pCurStock=&gScene_CurStock;


	if(gScene_pCurStock->bInitialAlready==false){
		gScene_pCurStock->InitialStock(gCurDataPut.sStockSource);
		gScene_pCurStock->bInitialAlready=true;
	}
	


	//memcpy(gScene_SzzsIndex,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	//gScene_nSzzsIndexTotal=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引

	memcpy(OneStock44,gScene_pCurStock->m_SzzsIndex,sizeof(struct TStockOneDay)*GP_LONG);
	nOrder=gScene_pCurStock->m_nSzzsIndexTotal; //确定日期总索引

	//yjy 新改进
	char filename1[128];
	
	char buf[128];
	int len;
	float nOpen,nClose;

	

	sprintf(filename1,"..\\pub\\RealSzzs.txt");
	fp=fopen(filename1,"r");
	
	nOrder=0;
	while(!feof(fp))
	{	
		strcpy(buf,"");
		fgets(buf,128,fp);
		if((len=strlen(buf))<8)break;
		sscanf(buf,"%8d|%6f|%6f",&OneStock33[nOrder].day,&nOpen,&nClose);
		OneStock33[nOrder].close=nClose*1000;
		OneStock33[nOrder].open=nOpen*1000;
		if(nClose>nOpen){
			OneStock33[nOrder].max=nClose*1000;
			OneStock33[nOrder].min=nOpen*1000;
		}
		else{
			OneStock33[nOrder].max=nOpen*1000;
			OneStock33[nOrder].min=nClose*1000;
		}

		//OneStock[nOrder].max=nClose*1000;//(nAver*0.95)*1000;
		//OneStock[nOrder].min=nopen*1000;//(nAver*0.95)*1000;
		//OneStock[nOrder].close=OneStock[nOrder].max;
		//OneStock[nOrder].open=nOpen;
		
		nOrder++;
	}	
	fclose(fp);
		
	for(j=0;j<nOrder;j++){
		for(i=0;i<gScene_pCurStock->m_nSzzsIndexTotal;i++){
			if(OneStock33[j].day==OneStock44[i].day){
				Aver60[j]=OneStock44[i].close/200;
				break;
			}
		}
	}

	


	GetAver(OneStock33,Aver3,nOrder-1,3);


	//GetAver(OneStock,Aver10,nOrder-1,10);
	//GetAver(OneStock,Aver60,nOrder-1,60);
    


/******/



	CString sFileName="..\\pub\\moneygrow.txt";

	//sFileName=g_sFileName;
    pName=(char*)LPCTSTR(sFileName);



/*	CFileDialog dlg(TRUE, "EC", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	if ( dlg.DoModal()!=IDOK ) return;
	//获取文件的绝对路径
	CString sFileName=dlg.GetPathName();*/


	char sDate[16],sBalance[16],sUseRules[1024],sRules[1024];

	char sTmp[16];
	char *p;
	char sAux[16];
//	char sFileName[128];

	
	
	//fp1=fopen("comm\\1_AddBuyTraceByCode_whole_ex.txt_Grow.txt","r");
	fp1=fopen(pName,"r");
	if(fp1==NULL)return;
	int nOrder1;
	nOrder1=0;
	memset(moneyGrow,0,GP_LONG*sizeof(struct TStockMoneyGrow ));
	while(!feof(fp1)){
		strcpy(sBuf,"");
		fgets(sBuf,2048,fp1);
		if((strlen(sBuf))<1)break;
		sBuf[strlen(sBuf)-1]='\0';
		FindStringBySignOrder(sBuf,"|",0, sDate);
		
		if(strcmp(sDate,"20101110")==0){
			i=i;
		}
		FindStringBySignOrder(sBuf,"|",1, sBalance);
		FindStringBySignOrder(sBuf,"|",2, sUseRules);
		FindStringBySignOrder(sBuf,"|",3, sRules);
		FindStringBySignOrder(sBuf,"|",4, sAux);
		

		nDate=atoi(sDate);
		moneyGrow[nOrder1].day=nDate;
		moneyGrow[nOrder1].earning=atof(sBalance);
		strcpy(moneyGrow[nOrder1].aux,sAux);	
		
		
		
		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].use_rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sUseRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].use_rules[i],sTmp);
			else break;
			i++;
		}

		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].rules[i],sTmp);
			else break;
			i++;
		}

		
		nOrder1++;



	}
	fclose(fp1);



	//2.赋给m_list

	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	int nGrowOrder;
	float nEarning=0.0;

	m_list.RemoveAll();
	
	for(j=0;j<nOrder;j++){

		CKlineDate m_curDate;
		year=OneStock33[j].day/10000;
		month=OneStock33[j].day/100%100;
		day=OneStock33[j].day%100;	

		if(year==2010&&month==11&&day==10){
			j=j;
		}


		for(i=0;i<GP_RULE_MAX;i++)strcpy(rules[i],"");
		for(i=0;i<GP_RULE_MAX;i++)strcpy(use_rules[i],"");
		


		nGrowOrder=-1;
		for(i=0;i<nOrder1;i++){
			if(moneyGrow[i].day==OneStock33[j].day){
				nGrowOrder=i;
				break;
			}
		}
		//针对帐面值赋值
		if(nGrowOrder==-1){
			i=i;
		}//nEarning=0.0;
		else if(moneyGrow[nGrowOrder].earning<0.01){
			i=i;
		}
		else {
			nEarning=moneyGrow[nGrowOrder].earning; //
		}
		//针对规则赋值
		if(nGrowOrder==-1){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],"");
				strcpy(rules[i],"");
			}
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],moneyGrow[nGrowOrder].use_rules[i]);
				strcpy(rules[i],moneyGrow[nGrowOrder].rules[i]);
			}
		}

		m_curDate = CKlineDate(day, month, year);
		CKlineRecord r1;
		r1=CKlineRecord((float)OneStock33[j].open/1000, 
		(float)OneStock33[j].max/1000, 
		(float)OneStock33[j].min/1000, 
		(float)OneStock33[j].close/1000, 
		(float)nEarning,
		(float)Aver3[j]/1000,
		(float)Aver10[j]/1000,
		(float)Aver60[j]/1000,
		OneStock33[j].volume,rules,use_rules,moneyGrow[nGrowOrder].aux);
		
		m_list.Add(CKlineData(m_curDate, r1));
	}
	m_week_list.Update(m_list);
	m_month_list.Update(m_list);
	m_year_list.Update(m_list);
	UpdateAllViews(NULL);

	/*	CStdioFile *file = session.OpenURL(url);
		if (file) {
			char buf[1000];
			// skip first line which contains header
			file->ReadString(buf, 999);
			CKlineDate last = m_to;
			while (file->ReadString(buf, 999)) {
				// format : date, open, high, low, close, volume
				int day, year, volume;
				float open, high, low, close,nClose;
				char month[4];
				int nMonth;
				if (sscanf(buf, "%4d-%2d-%2d,%f,%f,%f,%f,%d,%f", 
					       &year, &nMonth, &day, &open, &high, &low, &close, &volume,&nClose) == 9) {
					month[3] = '\0';
					m_curDate = CKlineDate(day, nMonth, year);
					m_list.Add(CKlineData(m_curDate, CKlineRecord(open, high, low, close, volume)));

					if (last - m_curDate >= 21) {
						::SendMessage(m_hWnd, WM_DOWNLOAD_STATUS, 0, (LONG) this);
						last = m_curDate;
					}
				}
				if (m_cancel)
					break;
			}
			delete file;
		}
	} catch (CInternetException *e) {
		e->Delete();
	}*/

}



/*

void CKlineDoc::OnGrowBak()
{
	char filename[128];
	FILE * fp;
	int nOrder;
	//struct TOrgStockOneDay OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;
	int i,j;
	struct TStockOneDay OneStock[GP_LONG];

	//1.读入该股票每天数据
	char code[128];
	
	int nStartDay,int nEndDay;
	int Aver10[GP_LONG];
	int Aver3[GP_LONG];
	int Aver60[GP_LONG];
	char * pName;


	
	//CString strCurrentPath,strCurrentPath1,strMsg;
	//GetCurrentDirectory(200,strCurrentPath.GetBuffer(200));
	//strCurrentPath1=strCurrentPath+"\\comm";
	//strCurrentPath1="\\gp1\\kline";
	//strCurrentPath1.ReleaseBuffer();
	
	//strCurrentPath里面存的就是本程序的根目录，请继续看！
	
	//CFileDialog  dlg(TRUE, "GP", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
	//CFileDialog   dlg(TRUE,   TEXT("TXT"),   NULL,   OFN_HIDEREADONLY   |   OFN_OVERWRITEPROMPT,   TEXT("文本文件(*.txt)|*.txt|所有文件(*.*)|*.*||"),   this);   
	//dlg.m_ofn.lpstrInitialDir=strCurrentPath1; //这里就设置了对话框的默认目录为strCurrentPath
	//if ( dlg.DoModal()!=IDOK )
		return;
	//获取文件的绝对路径
	//CString sFileName=dlg.GetPathName();
	CString sFileName="c:\\kline_gp\\comm\\moneygrow.txt";

	//sFileName=g_sFileName;
    pName=(char*)LPCTSTR(sFileName);



//	CFileDialog dlg(TRUE, "EC", "*.txt",OFN_HIDEREADONLY|OFN_OVERWRITEPROMPT,"TxT Files(*.txt)|*.txt"); 
//	if ( dlg.DoModal()!=IDOK ) return;
	//获取文件的绝对路径
//	CString sFileName=dlg.GetPathName();


	nStartDay=20000104;
	nEndDay=20081228;
	sprintf(filename,"%s\\data\\shase\\day\\%s.day","d:\\mfzq", "1A0001");
	if((fp=fopen(filename,"rb"))==NULL){
		sprintf(filename,"%s\\data\\sznse\\day\\%s.day","d:\\mfzq","399106");
		if((fp=fopen(filename,"rb"))==NULL)return;
	}

	FILE * fp1;
	int nRealDate;
	int nClose;
	
	//fp1=fopen("1_date_ana.txt","w");
		
	

	long nPos,nPosEnd;
	fseek(fp,0L,SEEK_END);
	nPosEnd=ftell(fp);
	rewind(fp);

	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	while(1)
	{
		OneStockTmp=OneStock1;
		if (fread(&OneStock1,sizeof(struct TOrgStockOneDay),1,fp)==0)break; 
		nPos=ftell(fp);
		//if(OneStock1.day<=0)continue;
		tmp++;
		


		nRealDate=0;
		nClose=((float)OneStock1.close/10)+0.5;

		
		//if(OneStock1.close==2073480)nRealDate=20071229;
	
		if(	OneStock1.day==7185&&OneStock1.flag==304){
			nOrder=nOrder;
		}
		nDate=ConvertDayOld2New(OneStock1.day,OneStock1.flag);

		if(nRealDate!=0)fprintf(fp1,"Real=%d,ReadData=%d,flag=%d,Calc=%d,close=%d\n",nRealDate,OneStock1.day,OneStock1.flag,nDate,nClose);
		
		if(nDate==20070227){
			nOrder=nOrder;
		}
		if(nDate==20061012){
			nOrder=nOrder;
		}
		if(nDate>nCurMaxDate){
			nCurMaxDate=nDate;
		}
		else {
			continue;
		}

//		if(nOrder%10==0)fprintf(fp1,"nDate=%d\n",nDate);

	
		if(nStartDay!=0)
			if(nDate<nStartDay)continue;
		if(nEndDay!=0)
			if(nDate>nEndDay)break;
			
			
			
		
		OneStock[nOrder].orgday=OneStock1.day;
		OneStock[nOrder].day=nDate;

		//OneStock[nOrder].day=(unsigned int)OneStock1.day;
    	OneStock[nOrder].flag=OneStock1.flag;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].money=OneStock1.money;
		OneStock[nOrder].volume=OneStock1.volume;
		memcpy(OneStock[nOrder].reserved,OneStock1.reserved,12);

		nOrder++;
	}
	//fclose(fp1);
	fclose(fp);
	//return nOrder;
	





	GetAver(OneStock,Aver3,nOrder-1,3);
	GetAver(OneStock,Aver10,nOrder-1,10);
	GetAver(OneStock,Aver60,nOrder-1,60);

	char sDate[16],sBalance[16],sUseRules[32],sRules[256];
	char sBuf[256];
	char sTmp[16];
	char *p;
	char sAux[16];
//	char sFileName[128];

	
	
	//fp1=fopen("comm\\1_AddBuyTraceByCode_whole_ex.txt_Grow.txt","r");
	fp1=fopen(pName,"r");
	if(fp1==NULL)return;
	int nOrder1;
	nOrder1=0;
	memset(moneyGrow,0,GP_LONG*sizeof(struct TStockMoneyGrow ));
	while(!feof(fp1)){
		strcpy(sBuf,"");
		fgets(sBuf,256,fp);
		if((strlen(sBuf))<1)break;
		sBuf[strlen(sBuf)-1]='\0';
		FindStringBySignOrder(sBuf,"|",0, sDate);
		
		FindStringBySignOrder(sBuf,"|",1, sBalance);
		FindStringBySignOrder(sBuf,"|",2, sUseRules);
		FindStringBySignOrder(sBuf,"|",3, sRules);
		FindStringBySignOrder(sBuf,"|",4, sAux);
		if(strcmp(sDate,"20070227")==0){
			i=i;
		}

		nDate=atoi(sDate);
		moneyGrow[nOrder1].day=nDate;
		moneyGrow[nOrder1].earning=atof(sBalance);
		strcpy(moneyGrow[nOrder1].aux,sAux);	
		
		
		
		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].use_rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sUseRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].use_rules[i],sTmp);
			else break;
			i++;
		}

		for(i=0;i<GP_RULE_MAX;i++)strcpy(moneyGrow[nOrder1].rules[i],"");
		i=0;
		while(1){
			p=FindStringBySignOrder(sRules,",",i, sTmp);
			if(strlen(sTmp)!=0)strcpy(moneyGrow[nOrder1].rules[i],sTmp);
			else break;
			i++;
		}

		
		nOrder1++;



	}
	fclose(fp1);



	//2.赋给m_list

	char rules[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	int nGrowOrder;
	float nEarning=0.0;

	m_list.RemoveAll();
	
	for(j=0;j<nOrder;j++){

		CKlineDate m_curDate;
		year=OneStock[j].day/10000;
		month=OneStock[j].day/100%100;
		day=OneStock[j].day%100;	

		if(year==2007&&month==2&&day==27){
			j=j;
		}


		for(i=0;i<GP_RULE_MAX;i++)strcpy(rules[i],"");
		for(i=0;i<GP_RULE_MAX;i++)strcpy(use_rules[i],"");
		


		nGrowOrder=-1;
		for(i=0;i<nOrder1;i++){
			if(moneyGrow[i].day==OneStock[j].day){
				nGrowOrder=i;
				break;
			}
		}
		//针对帐面值赋值
		if(nGrowOrder==-1){
			i=i;
		}//nEarning=0.0;
		else if(moneyGrow[nGrowOrder].earning<0.01){
			i=i;
		}
		else {
			nEarning=moneyGrow[nGrowOrder].earning; //
		}
		//针对规则赋值
		if(nGrowOrder==-1){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],"");
				strcpy(rules[i],"");
			}
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(use_rules[i],moneyGrow[nGrowOrder].use_rules[i]);
				strcpy(rules[i],moneyGrow[nGrowOrder].rules[i]);
			}
		}

		m_curDate = CKlineDate(day, month, year);
		CKlineRecord r1;
		r1=CKlineRecord((float)OneStock[j].open/1000, 
		(float)OneStock[j].max/1000, 
		(float)OneStock[j].min/1000, 
		(float)OneStock[j].close/1000, 
		(float)nEarning,
		(float)Aver3[j]/1000,
		(float)Aver10[j]/1000,
		(float)Aver60[j]/1000,
		OneStock[j].volume,rules,use_rules,moneyGrow[nGrowOrder].aux);
		
		m_list.Add(CKlineData(m_curDate, r1));
	}
	m_week_list.Update(m_list);
	m_month_list.Update(m_list);
	m_year_list.Update(m_list);
	UpdateAllViews(NULL);


}*/




int ConvertDayOld2New(unsigned short nDate,unsigned short flag)
{
 	int year,month,day,real_year,real_month,real_day;
	unsigned short total;
	int ret;
	int a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11,a12,a13,a14,a15,a16;
	int b1,b2,b3,b4,b5,b6,b7,b8;
	int year1,month1,day1;

	total=nDate;
	month1=total/100%100;
	day1=total%100;

	if(flag==303){
		//93年以前
		year=total/10000+1986;
		month=(total-92)/100%100-25;
		if(day1<=23)day=(day1+100)-92;
		else day=day1-92;
		
	}
	else if(flag==304){
			//99年以前
		year=total/10000+1993;
		month=total/100%100-70;
		day=total%100-56;	
		//}

	}
	else if(flag==305){
			//06年以前
		//if((day1>=21&&day1<=51)&&(month1>=16&&month1<=27)){
		year=total/10000+1999;
		month=total/100%100-15;
		day=total%100-20;	
		//}	
	}
	else if(flag==306){
		year=total/10000+2006;
		month=(total-84)/100%100-59;
		if(day1<=15)day=(day1+100)-84;	
		else day=day1-84;	
	}
	else return 0;
	ret=year*10000+month*100+day;
	return ret;

}
void GetAver(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	if(j>=GP_LONG)return ;
	
	memset(Aver,0,GP_LONG);
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;
	for(m=j;m>=nDay-1;m--) //改进
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=OneStock[m-i].close;
		}
		Aver[m]=Aver[m]/nDay;
	}
}
char * FindStringBySignOrder(const char * pSrc,const char * pSign,int nOrder,char * pRes)
{
	
	const char * pStart,* pEnd;
	int num;
	
	if(strlen(pSrc)==0){pRes=NULL;return NULL;}
	pStart=pSrc;
	for(num=0;num<=nOrder;num++){
		pEnd=strstr(pSrc,pSign);
		pStart=pSrc;	
		if(pEnd==NULL)break;
		
		
		pSrc=pEnd+1;
		
	}

	if(pEnd==NULL){
		if(num==nOrder){
			pRes=strcpy(pRes,pStart);
			return pRes;
		}
		else {strcpy(pRes,"");return NULL;}
	}
	pRes=strncpy(pRes,pStart,pEnd-pStart);
	pRes[pEnd-pStart]='\0';
	return pRes;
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
	

	char * p1;
	p1=strstr(code,".csv");
	if(p1==NULL)return 0;
	//读入该股票每天数据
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
		
		if(stock1.open==0)stock1.open=stock1.close;
		if(stock1.max==0)stock1.open=stock1.close;
		if(stock1.min==0)stock1.open=stock1.close;

		if(stock1.year<1990)continue;

		OneStock1.day=stock1.year*10000+stock1.month*100+stock1.day;

		if(OneStock1.day==20161110){
			i=i;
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
	
	//int mask2=0xFFFFFFF;
	//mask1=0x0FFFFFFF;
	/*while(1)
	{
		//sizeof(struct TOrgStockOneDay_Ths)
		
		if (fread(&OneStock1,40,1,fp)==0)break; 
		//nPos=ftell(fp);
		
		if(OneStock1.day>nCurMaxDate){
			nCurMaxDate=OneStock1.day;
		}
		else {
			continue;
		}

		
		if(nStartDay!=0)
			if(OneStock1.day<nStartDay)continue;
		if(nEndDay!=0)
			if(OneStock1.day>nEndDay)break;
			
			
			
		
		OneStock[nOrder].orgday=OneStock1.day;
		OneStock[nOrder].day=OneStock1.day;

		if(OneStock[nOrder].day==20030423){
			i=i;
		}
		if(OneStock[nOrder].day==20090926){
			i=i;
		}
		
		//OneStock[nOrder].day=(unsigned int)OneStock1.day;
    	//OneStock[nOrder].flag=OneStock1.flag;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		if(OneStock[nOrder].close==0)continue;

		//OneStock[nOrder].money=OneStock1.money;

		unsigned int p;
		//2415919104  0
		char buf[16];
		
		//OneStock[nOrder].volume=OneStock1.volume;
		//memcpy(OneStock[nOrder].reserved,OneStock1.reserved,12);

		nOrder++;
	}
	//fclose(fp1);*/
	fclose(fp);
	return nOrder;


}


int CKlineDoc::GetCurStockDatePos(int date)
{
	m_view_type = CKlineList::DAILY;
	//CKlineDoc* pDoc = GetDocument();
	const CKlineList& list = GetList();
	int i;
	float nMaxPrice=0.0;
	POSITION pos;
	int nDatePos;
	int year,month,day;

	year=date/10000;
	month=date/100%100;
	day=date%100;	

	int num;
	num=list.GetCount();

	int startIndex = 0;//GetScrollPos(SB_HORZ);
	num=m_list.GetCount();
	//if (pDoc) 
		pos = list.GetHeadPosition();

	CKlineData data = list.GetAt(pos);
	nMaxPrice=data.record.earning;

	nDatePos=0;
	for (i = 0; pos; list.GetNext(pos), i++) {
		data = list.GetAt(pos);
		//if (i >= startIndex && i <= startIndex + ViewSize_()) {
			if(data.date.year==year&&data.date.month==month&&data.date.day==day){		
			     //if(data.record.earning>nMaxPrice)nMaxPrice=data.record.earning;
				nDatePos=i;
				break;
			}
		//}
	}
	return nDatePos;
}

void FindAllFileToAccountTrace(CString path)//, CString* filenames, int& count)
{
 CFileFind finder;
 char sDate[16];
 char sCode[16];
 int nDate1;
 int nAverDay1,nAverDay2,nAverDay3;
 int nMode;
 char * p;
 char sBuf[32];
 char sTmp[8];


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
   //filenames[count++] = filename;
   /*p=(char*)LPCTSTR(filename);
   
   FindStringBySignOrder(p,"_",0, sBuf);
   strcpy(sDate,sBuf);
   FindStringBySignOrder(p,"_",1, sBuf);
   strcpy(sCode,sBuf);
   FindStringBySignOrder(p,"_",2, sBuf);
   nAverDay1=atoi(sBuf);
   FindStringBySignOrder(p,"_",3, sBuf);
   nAverDay2=atoi(sBuf);
   FindStringBySignOrder(p,"_",4, sBuf);
   nAverDay3=atoi(sBuf);
   FindStringBySignOrder(p,"_",5, sBuf);
   FindStringBySignOrder(sBuf,".",0, sTmp);
   nMode=atoi(sTmp);*/

   sscanf(filename,"%d_%s_%d_%d_%d",&nDate1,sCode,&nAverDay1,&nAverDay2,&nMode);
   strncpy(sDate,filename,8);
   sDate[8]='\0';
   if(sDate[0]=='3'){
	   sDate[0]='2';
   }
   nDate1=atoi(sDate);

   sprintf(gAccountTrace[g_nAccountTraceNum].code,"%s",LPCTSTR(filename));
   	gAccountTrace[g_nAccountTraceNum].day=nDate1;//gn_CurMarketLastDate;
	gAccountTrace[g_nAccountTraceNum].mode=nMode;//99;
	//gAccountTrace[g_nAccountTraceNum].aver_day1=nAverDay1;
//	gAccountTrace[g_nAccountTraceNum].aver_day2=nAverDay2;
	//gAccountTrace[g_nAccountTraceNum].aver_day3=nAverDay3;
   g_nAccountTraceNum++;
  }
 }
}

void CKlineDoc::GetSetupName()
{
char drive[_MAX_DRIVE];
char dir[_MAX_DIR];

int i;

TCHAR exeFullPath[MAX_PATH]; // MAX_PATH
GetModuleFileName(NULL,exeFullPath,MAX_PATH);

_splitpath(exeFullPath, drive, dir, NULL,NULL);
int nPathLen;
int num=0;

nPathLen=strlen(exeFullPath);
for(i=nPathLen;i>0;i--){
	if(exeFullPath[i]=='\\'&&num<=1){
		exeFullPath[i]='\0';
		num++;
	}
}

CString strPath;

//sprintf(gsSetupName,"%s\\pub\\setup.ini",exeFullPath);
//sprintf(gsSetupName,"%s\\setup.ini",exeFullPath);


strPath.Format("%s%s", drive, dir);



	char buf[80];
    getcwd(buf, sizeof(buf));

	TCHAR szFilePath[MAX_PATH + 1]={0};
	GetModuleFileName(NULL, szFilePath, MAX_PATH);
	(_tcsrchr(szFilePath, _T('\\')))[1] = 0; // 删除文件名，只获得路径字串
	CString str_url = szFilePath;  // 例如str_url==e:\program\Debug

	sprintf(gsSetupName,"%ssetup.ini",str_url);
}
