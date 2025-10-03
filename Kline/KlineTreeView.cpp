// KlineTreeView.cpp : implementation file
//

#include "stdafx.h"
#include "Kline.h"
#include "KlineTreeView.h"
#include "MainFrm.h"

#include "KlineDoc.h"

#include "Stock_Resource.h"

#include <direct.h>

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

const int cMaximumNumberName = 50;
const char cSeparatorChar = '-';
const CString cDefaultDirectory = ".";
#include "..\\stkbacktest\\stock_pub.h"

extern char gs_StockPath[];
extern char gs_CurProcessPath[];
extern int gn_CurProcessMode;
extern int gn_CurMarketLastDate;

extern struct TAccountTraceShort gAccountTrace[];
extern int g_nAccountTraceNum;
extern int g_nAccountTraceCurRead;
extern char gs_ctrl_DefaultMarket[];
extern char gsSetupName[];
extern char gsCurPriority[];
extern char gsAnaStep[];
extern char gsCurMethod[];

/////////////////////////////////////////////////////////////////////////////
// CKlineTreeView

IMPLEMENT_DYNCREATE(CKlineTreeView, CTreeView)

CKlineTreeView::CKlineTreeView() : m_pImageList(NULL)
{
	m_directory = cDefaultDirectory;
	m_hSymbol = NULL;
	m_hName = NULL;
}

CKlineTreeView::~CKlineTreeView()
{
	if (m_pImageList)
		delete m_pImageList;

	DeleteFileList_();
}


BEGIN_MESSAGE_MAP(CKlineTreeView, CTreeView)
	//{{AFX_MSG_MAP(CKlineTreeView)
	ON_WM_CREATE()
	ON_NOTIFY_REFLECT(TVN_SELCHANGED, OnSelchanged)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineTreeView drawing

void CKlineTreeView::OnDraw(CDC* pDC)
{
	// TODO: add draw code here
}

/////////////////////////////////////////////////////////////////////////////
// CKlineTreeView diagnostics

#ifdef _DEBUG
void CKlineTreeView::AssertValid() const
{
	CTreeView::AssertValid();
}

void CKlineTreeView::Dump(CDumpContext& dc) const
{
	CTreeView::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CKlineTreeView message handlers

int CKlineTreeView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CTreeView::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	// TODO: Add your specialized creation code here
	SetNewStyle_(TVS_HASBUTTONS | TVS_HASLINES | TVS_LINESATROOT, true);

	m_pImageList = new CImageList();
	m_pImageList->Create(15, 15, ILC_COLOR, 1, 1);

	{
		CBitmap bitmap;
		bitmap.LoadBitmap(IDB_STOCK_KLINE);
		m_pImageList->Add(&bitmap, (COLORREF) 0x0);
		bitmap.DeleteObject();
	}
	CTreeCtrl& ctrl = GetTreeCtrl();
	ctrl.SetImageList(m_pImageList, TVSIL_NORMAL);

	//ReadFileNameFromDirectory_();
	ReadMethodsFromSetup();//1234
	return 0;
}

void CKlineTreeView::SetNewStyle_(long lStyleMask, BOOL bSetBits)
{
	long        lStyleOld;

	lStyleOld = GetWindowLong(m_hWnd, GWL_STYLE);
	lStyleOld &= ~lStyleMask;
	if (bSetBits)
		lStyleOld |= lStyleMask;

	SetWindowLong(m_hWnd, GWL_STYLE, lStyleOld);
	SetWindowPos(NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER);
}


void CKlineTreeView::OnSelchanged(NMHDR* pNMHDR, LRESULT* pResult) 
{
	NM_TREEVIEW* pNMTreeView = (NM_TREEVIEW*)pNMHDR;
	// TODO: Add your control notification handler code here
	CTreeCtrl& ctrl = GetTreeCtrl();  //yjy
	HTREEITEM hSelected = ctrl.GetSelectedItem();
	// make sure it's a company item
	if (hSelected != NULL && ctrl.GetParentItem(hSelected) != NULL) {
		char text[100];
		TV_ITEM item;
		item.mask = TVIF_HANDLE | TVIF_TEXT;
		item.hItem = hSelected;
		item.pszText = text;
		item.cchTextMax = 99;
		ctrl.GetItem(&item);

		CString *file = reinterpret_cast<CString *>(ctrl.GetItemData(hSelected));
		//TRACE("Company selected = %s, file = %s\n", text, *file);
		//CString pathName = m_directory + "\\" + *file;
		CString pathName;
		char path1[128],file1[128];
		
		//sprintf(path1,"%s\\data\\NYSE",gs_StockPath);
		//sprintf(file1,"MGA.csv");
		//CKlineDoc *pDoc =(class CKlineDoc*) GetDocument();
		//pDoc->LoadGeneralCode(file1,path1);
	

		sprintf(path1,"%s\\Record",gs_StockPath);
		sprintf(file1,"%s\\%d_buy_trace_%s.txt",path1,gn_CurMarketLastDate,text);
		
		FILE * fp;
		char buf[2048],*p;
		int len;
		char tmp[128],code[32],codetmp[32];

		if((fp=fopen(file1,"r"))==NULL)return ;
		g_nAccountTraceNum=0;
		while(!feof(fp))
		{	


			strcpy(buf,"");
			fgets(buf,2048,fp);

			if((len=strlen(buf))<16)continue;
			p=buf;


			strncpy(tmp,p,8);tmp[8]='\0';gAccountTrace[g_nAccountTraceNum].day=atoi(tmp);p+=9;
			strncpy(tmp,p,3);tmp[3]='\0';gAccountTrace[g_nAccountTraceNum].mode=atoi(tmp);p+=4;
			
			strncpy(code,p,32);code[32]='\0';p+=33;
			sscanf(code,"%s",codetmp);
			sprintf(gAccountTrace[g_nAccountTraceNum].code,"\\Data\\%s",codetmp);
			g_nAccountTraceNum++;
		}
		fclose(fp);
		if(g_nAccountTraceNum!=0){
			
			sprintf(path1,"%s",gs_StockPath);
			
			sprintf(file1,"%s",gAccountTrace[0].code);
			gn_CurProcessMode=gAccountTrace[0].mode;

			CKlineDoc *pDoc =(class CKlineDoc*) GetDocument();
			pDoc->LoadGeneralCode(file1,path1);
			g_nAccountTraceCurRead=0;
			strcpy(gs_CurProcessPath,gs_StockPath);

			CString str1;
			CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
			//str1=gAccountTrace[0].code;
			//frame->SetStatusBarText(str1);
			str1.Format("%03d:%s_%d",gn_CurProcessMode,gAccountTrace[g_nAccountTraceCurRead].code,g_nAccountTraceCurRead);
			frame->SetStatusBarText(str1);


		//strcpy(codename,gAccountTrace[g_nAccountTraceNum].code);
		

		
		//gs_StockPath,gn_CurMarketLastDate,item.pszText);
	//	pathName.Format("%s\\record",gs_StockPath);
		//	pathName.Format("..\\pub\\moneygrow.txt");
	//	AfxGetApp()->OpenDocumentFile(pathName); //随后去执行CKlineDoc::Serialize(CArchive& ar)//yjy
		//pDoc->LoadOnGrow();
		}

	}
	*pResult = 0;

	


}

bool CKlineTreeView::IsLastSelection()
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	HTREEITEM item = ctrl.GetSelectedItem();
	if (item != NULL && ctrl.GetParentItem(item) != NULL) {
		HTREEITEM next = ctrl.GetNextSiblingItem(item);
		return next == NULL;
	}
	return true;
}

bool CKlineTreeView::IsFirstSelection()
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	HTREEITEM item = ctrl.GetSelectedItem();
	if (item != NULL && ctrl.GetParentItem(item) != NULL) {
		HTREEITEM prev = ctrl.GetPrevSiblingItem(item);
		return prev == NULL;
	}
	return true;
}

bool CKlineTreeView::LoadNextSelection()
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	HTREEITEM item = ctrl.GetSelectedItem();
	if (item != NULL && ctrl.GetParentItem(item) != NULL) {
		HTREEITEM next = ctrl.GetNextSiblingItem(item);
		if (next) {
			ctrl.SelectItem(next);
			return true;
		}
	}
	return false;
}

bool CKlineTreeView::LoadPreviousSelection()
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	HTREEITEM item = ctrl.GetSelectedItem();
	if (item != NULL && ctrl.GetParentItem(item) != NULL) {
		HTREEITEM prev = ctrl.GetPrevSiblingItem(item);
		if (prev) {
			ctrl.SelectItem(prev);
			return true;
		}
	}
	return false;
}

bool CKlineTreeView::LoadFirstSelection(bool bySymbol)
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	HTREEITEM item = ctrl.GetChildItem((bySymbol)? m_hSymbol : m_hName);
	if (item)
		ctrl.SelectItem(item);
	return item != NULL;
}

bool CKlineTreeView::LoadLastSelection(bool bySymbol)
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	HTREEITEM item = ctrl.GetChildItem((bySymbol)? m_hSymbol : m_hName);
	HTREEITEM next;
	for (; item != NULL && (next = ctrl.GetNextSiblingItem(item)) != NULL; item = next) ;

	if (item)
		ctrl.SelectItem(item);
	return item != NULL;
}

bool CKlineTreeView::SetSelection(const CString& symbol, bool bySymbol)
{
	CTreeCtrl& ctrl = GetTreeCtrl();

	// first check for selected item is one we want to be selected
	HTREEITEM selected = ctrl.GetSelectedItem();
	if (selected) {
		if (ctrl.GetParentItem(selected) == (bySymbol? m_hSymbol : m_hName)) {
			CString *file = reinterpret_cast<CString*>(ctrl.GetItemData(selected));
			CString s, n;
			SplitName_(*file, s, n);
			if (s == symbol)
				return true;
		}
	}

	// go through all children, and select the item we want
	HTREEITEM item = ctrl.GetChildItem((bySymbol)? m_hSymbol : m_hName);
	for (; item != NULL; item = ctrl.GetNextSiblingItem(item)) {
		CString *file = reinterpret_cast<CString*>(ctrl.GetItemData(item));
		CString s, n;
		SplitName_(*file, s, n);
		if (s == symbol) {
			ctrl.SelectItem(item);
			return true;
		}
	}
	return false;
}

//预先读入所有符合规定格式的数据文件名 
void CKlineTreeView::ReadFileNameFromDirectory_()
{
	CTreeCtrl& ctrl = GetTreeCtrl();  //yjy

	WIN32_FIND_DATA find_data;
	CString pathPattern = m_directory + "\\*.kln";
	HANDLE handle = FindFirstFile(pathPattern, &find_data);

	ctrl.SelectItem(NULL);
	ctrl.DeleteAllItems();
	DeleteFileList_();
	
	m_hSymbol = ctrl.InsertItem("公司代码", 0, 0); //
	m_hName = ctrl.InsertItem("公司名字", 0, 0); //Company Names

	if (handle != INVALID_HANDLE_VALUE) {

		do {
			CString symbol, name;
			SplitName_(find_data.cFileName, symbol, name);
			CString *file = new CString(find_data.cFileName);

			HTREEITEM item = ctrl.InsertItem(symbol, 0, 0, m_hSymbol);
			ctrl.SetItemData(item, (DWORD) file);

			item = ctrl.InsertItem(name, 0, 0, m_hName);
			ctrl.SetItemData(item, (DWORD) file);
			//TRACE("[%s] %s, file = %s\n", symbol, name, *file);

			m_filelist.AddTail(file);
		} while (FindNextFile(handle, &find_data));
	
		ctrl.SortChildren(m_hSymbol);
		ctrl.SortChildren(m_hName);
	}
}

void CKlineTreeView::DeleteFileList_()
{
	while (m_filelist.GetCount() > 0) {
		CString* file = m_filelist.RemoveHead();
		delete file;
	}
}

void CKlineTreeView::DoChangeDirectory() 
{
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	CString name;
	if (frame->GetDirectoryName(name)) {
		m_directory = name;
		ReadFileNameFromDirectory_();
		//TRACE("name = %s\n", name);
	}
}

void CKlineTreeView::AddNewTreeItem(const CString &symbol, const CString &name)
{
	CTreeCtrl& ctrl = GetTreeCtrl();
	CString *file = NULL;
	for (POSITION pos = m_filelist.GetHeadPosition(); pos; m_filelist.GetNext(pos)) {
		file = m_filelist.GetAt(pos);
		CString file_symbol, file_name;
		SplitName_(*file, file_symbol, file_name);
		if (symbol == file_symbol)
			return;
	}
	if (m_hSymbol && m_hName) {
		file = new CString;
		file->Format("%s-%s.kln", symbol, name);
		m_filelist.AddTail(file);

		HTREEITEM item = ctrl.InsertItem(name, 0, 0, m_hSymbol);
		ctrl.SetItemData(item, (DWORD) file);

		item = ctrl.InsertItem(name, 0, 0, m_hName);
		ctrl.SetItemData(item, (DWORD) file);

		ctrl.SortChildren(m_hSymbol);
		ctrl.SortChildren(m_hName);
	}
}

void CKlineTreeView::SplitName_(const CString &pathName, CString &symbol, CString &name)
{
	int len = pathName.GetLength();
	int i;
	for ( i= 0; i < len && pathName[i] != cSeparatorChar; i++) ;

	if (i > 0 && i < len - 1) {
		// remove the file suffix
		symbol = pathName.Left(i);
		if (pathName.Right(4) == ".kln")
			name = pathName.Mid(i + 1, len - i - 5);
		else
			name = pathName.Mid(i + 1, len - i - 1);
	} else {
		symbol = pathName;
		name = "";
	}
}

void CKlineTreeView::ReadMethodsFromSetup()
{

	
	
	struct TSellRuleShort{
		int mode;
		int sellgap;
		int buygrade;
	};
		
	

	struct TSellRuleShort rSellRule_Current[RULE_MAX],rSellRule_Backup[RULE_MAX],rSellRule_New;
	//char * pScene;
	char sBuf[2048],* pbuf,sTmp[8];

	int i,num,nMethod;
	int nCurGrade;
//	char sCurPriority[32];
//	char sAnaStep[32];
//	char sCurMethod[2048];
	
	char buf[80];
    getcwd(buf, sizeof(buf));

	TCHAR szFilePath[MAX_PATH + 1]={0};
	GetModuleFileName(NULL, szFilePath, MAX_PATH);
	(_tcsrchr(szFilePath, _T('\\')))[1] = 0; // 删除文件名，只获得路径字串
	CString str_url = szFilePath;  // 例如str_url==e:\program\Debug

	sprintf(gsSetupName,"%ssetup.ini",str_url);
	
	chdir(str_url);
	GetPrivateProfileString ("Stock_Control", "DefaultMarket", "0", gs_ctrl_DefaultMarket, 256,   gsSetupName); 
	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurMethod", "", gsCurMethod, 256, gsSetupName); 
//	ReadSceneMethod(gScene_SellRule,sBuf,sCurPriority); //"Scene_Method1"

	GetPrivateProfileString (gs_ctrl_DefaultMarket, "CurPriority", "", gsCurPriority, 32, gsSetupName); 
	
	
	for(i=0;i<RULE_MAX;i++){
		rSellRule_Current[i].mode=0;
		rSellRule_Current[i].buygrade=10000;
		//rSellRule[i].sellgap+=g_nSellGapPlus;//!!! yjy verynew
		rSellRule_Backup[i].mode=0;
		rSellRule_Backup[i].buygrade=10000;
	}


	//GetPrivateProfileString ("Scene_Method1", "Priority", "", sBuf, 2048, gsSetupName); 
	GetPrivateProfileString (gsCurMethod, gsCurPriority, "", sBuf, 2048, gsSetupName); 
	i=0;
	nCurGrade=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		rSellRule_Current[i].mode=nMethod;
		rSellRule_Current[i].buygrade=nCurGrade;
		nCurGrade++;
		i++;
		
	}
	
	GetPrivateProfileString ("Scene_Method_Backup", "Priority", "", sBuf, 2048, gsSetupName); 
	i=0;
	nCurGrade=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		rSellRule_Backup[i].mode=nMethod;
		rSellRule_Backup[i].buygrade=nCurGrade;
		nCurGrade++;
		i++;
		
	}

	GetPrivateProfileString ("Scene_Method_New", "Priority", "", sBuf, 2048, gsSetupName); 
	i=0;
	nCurGrade=0;
	while(1){
		FindStringBySignOrder(sBuf,",",i, sTmp);
		if(strlen(sTmp)==0)break;
		nMethod=atoi(sTmp);
		rSellRule_New.mode=nMethod;
		rSellRule_New.buygrade=0;
		break;
		
	}
	///////////
	CTreeCtrl& ctrl = GetTreeCtrl();  //yjy

	WIN32_FIND_DATA find_data;
	CString pathPattern = m_directory + "\\*.kln";
	HANDLE handle = FindFirstFile(pathPattern, &find_data);

	ctrl.SelectItem(NULL);
	ctrl.DeleteAllItems();
	DeleteFileList_();
	
	
	m_hCurrentMethods = ctrl.InsertItem("当前使用方法", 0, 0); //
	m_hBackupMethods = ctrl.InsertItem("备用方法", 0, 0);
	m_hNewMethod = ctrl.InsertItem("当前研究之新方法", 0, 0);

	CString method1;

	for(i=0;i<RULE_MAX;i++){
		
		if(rSellRule_Current[i].mode==0)continue;
		method1.Format("%d",rSellRule_Current[i].mode);
		HTREEITEM item = ctrl.InsertItem(method1, 0, 0, m_hCurrentMethods);
		//ctrl.SetItemData(item, (DWORD) file);
		ctrl.SetItemData(item, (DWORD) rSellRule_Current[i].mode);

		//m_filelist.AddTail(file);
	} 
	
	for(i=0;i<RULE_MAX;i++){
		
		if(rSellRule_Backup[i].mode==0)continue;
		method1.Format("%d",rSellRule_Backup[i].mode);
		HTREEITEM item = ctrl.InsertItem(method1, 0, 0, m_hBackupMethods);
		//ctrl.SetItemData(item, (DWORD) file);
		ctrl.SetItemData(item, (DWORD) rSellRule_Current[i].mode);

		//m_filelist.AddTail(file);
	} 
		//ctrl.SortChildren(m_hSymbol);
		//ctrl.SortChildren(m_hName);
	method1.Format("%d",rSellRule_New.mode);
	HTREEITEM item = ctrl.InsertItem(method1, 0, 0, m_hNewMethod);
	ctrl.SetItemData(item, (DWORD) rSellRule_New.mode);

}
