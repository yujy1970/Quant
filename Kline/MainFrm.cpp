// MainFrm.cpp : implementation of the CMainFrame class
//

#include "stdafx.h"
#include "Kline.h"

#include "MainFrm.h"
#include "KlineView.h"
#include "KlineEditView.h"
#include "KlineTreeView.h"
#include "KlineList.h"
#include "KlineThread.h"
#include "KlineDoc.h"
#include "KlineLoadAutoDialog.h"
#include "Control1View.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#define SPLITTER_EX

/////////////////////////////////////////////////////////////////////////////
// CMainFrame

IMPLEMENT_DYNCREATE(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
	//{{AFX_MSG_MAP(CMainFrame)
	ON_WM_CREATE()
	ON_COMMAND(ID_GRAPH_VIEW, OnGraphView)
	ON_COMMAND(ID_EDIT_VIEW, OnEditView)
	ON_UPDATE_COMMAND_UI(ID_GRAPH_VIEW, OnUpdateGraphView)
	ON_COMMAND(ID_FILE_VIEW, OnFileView)
	ON_UPDATE_COMMAND_UI(ID_FILE_VIEW, OnUpdateFileView)
	ON_UPDATE_COMMAND_UI(ID_EDIT_VIEW, OnUpdateEditView)
	ON_COMMAND(ID_LOAD_AUTO, OnLoadAuto)
	ON_WM_TIMER()
	ON_COMMAND(ID_LOAD_AUTO_CANCEL, OnLoadAutoCancel)
	ON_UPDATE_COMMAND_UI(ID_LOAD_AUTO_CANCEL, OnUpdateLoadAutoCancel)
	ON_UPDATE_COMMAND_UI(ID_LOAD_AUTO, OnUpdateLoadAuto)
	//}}AFX_MSG_MAP
	ON_MESSAGE(WM_DOWNLOAD_COMPLETE, OnDownloadComplete)
	ON_MESSAGE(WM_DOWNLOAD_STATUS, OnDownloadStatus)
END_MESSAGE_MAP()

static UINT indicators[] =
{
	ID_SEPARATOR,           // status line indicator
	ID_INDICATOR_VIEW_TYPE,
	ID_INDICATOR_MODIFY,
	ID_INDICATOR_LOAD_AUTO,
	ID_INDICATOR_CAPS,
	//ID_INDICATOR_NUM,
	//ID_INDICATOR_SCRL,
};

/////////////////////////////////////////////////////////////////////////////
// CMainFrame construction/destruction

CMainFrame::CMainFrame()
{
	// TODO: add member initialization code here
	m_file_view_on = true;
	m_edit_view_on = true;
	m_graph_view_on = true;

	m_load_auto_direction = STOP;
}

CMainFrame::~CMainFrame()
{
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
	if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
		return -1;
	
	if (!m_wndToolBar.CreateEx(this, TBSTYLE_FLAT, WS_CHILD | WS_VISIBLE | CBRS_TOP
		| CBRS_GRIPPER | CBRS_TOOLTIPS | CBRS_FLYBY | CBRS_SIZE_DYNAMIC) ||
		!m_wndToolBar.LoadToolBar(IDR_MAINFRAME))
	{
		TRACE0("Failed to create toolbar\n");
		return -1;      // fail to create
	}

	if (!m_wndStatusBar.Create(this) ||
		!m_wndStatusBar.SetIndicators(indicators,
		  sizeof(indicators)/sizeof(UINT)))
	{
		TRACE0("Failed to create status bar\n");
		return -1;      // fail to create
	}

	// TODO: Delete these three lines if you don't want the toolbar to
	//  be dockable
	m_wndToolBar.EnableDocking(CBRS_ALIGN_ANY);
	EnableDocking(CBRS_ALIGN_ANY);
	DockControlBar(&m_wndToolBar);
	SendMessage(WM_SYSCOMMAND,SC_MAXIMIZE,0);

	return 0;
}

/////////////////////////////////////////////////////////////////////////////
// CMainFrame diagnostics

#ifdef _DEBUG
void CMainFrame::AssertValid() const
{
	CFrameWnd::AssertValid();
}

void CMainFrame::Dump(CDumpContext& dc) const
{
	CFrameWnd::Dump(dc);
}

#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CMainFrame message handlers

BOOL CMainFrame::OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext) 
{
//	return CFrameWnd::OnCreateClient(lpcs, pContext);
	// TODO: Add your specialized code here and/or call the base class
	// create a splitter with 1 row, 2 columns
	if (!m_wndSplitter.CreateStatic(this, 1, 2))
	{
		TRACE0("Failed to CreateStaticSplitter\n");
		return FALSE;
	}
	//yjy 若两边都要再拆分,一定要用SetColumnInfo,CSize只能用于一次拆分
	m_wndSplitter.SetColumnInfo(0, 200,50);
	/*if (!m_wndSplitter.CreateView(0, 0,
		RUNTIME_CLASS(CKlineTreeView), CSize(230, 0), pContext))
	{
		TRACE0("Failed to create first pane\n");
	}*/
	//
	if (!m_wndSplitter1.CreateStatic(&m_wndSplitter, 2, 1, WS_CHILD | WS_VISIBLE,
		m_wndSplitter.IdFromRowCol(0, 0))) {
		TRACE0("Failed to CreateStaticSplitter3\n");
		return FALSE;
	}
	if (!m_wndSplitter1.CreateView(0, 0,
		RUNTIME_CLASS(CKlineTreeView), CSize(230, 300), pContext))
	{
		TRACE0("Failed to create first pane\n");
		return FALSE;
	}
	// add the first splitter pane - the default view in column 0
	if (!m_wndSplitter1.CreateView(1, 0,
		RUNTIME_CLASS(CControl1View), CSize(230,100), pContext))
	{
		TRACE0("Failed to create first pane\n");
		return FALSE;
	}

	/******
	if (!m_wndSplitter.CreateStatic(this, 1, 2))
	{
		TRACE0("Failed to CreateStaticSplitter\n");
		return FALSE;
	}

	// add the first splitter pane - the default view in column 0
	if (!m_wndSplitter.CreateView(0, 0,
		RUNTIME_CLASS(CKlineTreeView), CSize(130, 0), pContext))
	{
		TRACE0("Failed to create first pane\n");
		return FALSE;
	}
*/
	// create second splitter of the right pane
	if (!m_wndSplitter2.CreateStatic(&m_wndSplitter, 2, 1, WS_CHILD | WS_VISIBLE,
		m_wndSplitter.IdFromRowCol(0, 1))) {
		TRACE0("Failed to CreateStaticSplitter2\n");
		return FALSE;
	}

	// add the second splitter pane - an edit view in column 1, row 0
	if (!m_wndSplitter2.CreateView(0, 0,
		RUNTIME_CLASS(CKlineEditView), CSize(0, 0), pContext))
	{
		TRACE0("Failed to create second pane\n");
		return FALSE;
	}

	// add the third splitter pane - an graphic view in column 1, row 1
	if (!m_wndSplitter2.CreateView(1, 0,
		RUNTIME_CLASS(CKlineView), CSize(0, 0), pContext))
	{
		TRACE0("Failed to create third pane\n");
		return FALSE;
	}

	// activate the view
	SetActiveView((CView *) m_wndSplitter2.GetPane(0, 0));

	//CKlineDoc *pDoc = GetDocument();
	//pDoc->LoadOnGrow();
	if (!m_graph_view_on)
		GraphView_();
	if (!m_edit_view_on)
		EditView_();
	if (!m_file_view_on)
		FileView_();
	
	
	
	return TRUE;
}

void CMainFrame::OnGraphView() 
{
	// TODO: Add your command handler code here
	m_graph_view_on = !m_graph_view_on;

	GraphView_();
}

void CMainFrame::OnEditView() 
{
	// TODO: Add your command handler code here
	m_edit_view_on = !m_edit_view_on;

	EditView_();
}

void CMainFrame::OnUpdateGraphView(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->SetCheck(m_graph_view_on);
}

void CMainFrame::OnFileView() 
{
	// TODO: Add your command handler code here
	m_file_view_on = !m_file_view_on;

	FileView_();
}

void CMainFrame::OnUpdateFileView(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->SetCheck(m_file_view_on);
}

void CMainFrame::OnUpdateEditView(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->SetCheck(m_edit_view_on);
}

void CMainFrame::GraphView_()
{
#ifdef SPLITTER_EX
	if (m_graph_view_on)
		m_wndSplitter2.ShowRow();
	else {
		if (!m_edit_view_on) {
			m_edit_view_on = true;
			m_wndSplitter2.ShowRow();
		}
		m_wndSplitter2.HideRow(1);
	}
#endif
}

void CMainFrame::EditView_()
{
#ifdef SPLITTER_EX
	if (m_edit_view_on)
		m_wndSplitter2.ShowRow();
	else {
		if (!m_graph_view_on) {
			m_graph_view_on = true;
			m_wndSplitter2.ShowRow();
		}
		m_wndSplitter2.HideRow(0);
	}
#endif
}

void CMainFrame::FileView_()
{
#ifdef SPLITTER_EX
	if (m_file_view_on)
		m_wndSplitter.ShowColumn();
	else
		m_wndSplitter.HideColumn(0);
#endif
}

void CMainFrame::SetStatusBarText(bool modify)
{
	m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_MODIFY), modify? "MOD" : "");
}

void CMainFrame::SetStatusBarText(int view_type)
{
	switch (view_type) {
	case CKlineList::DAILY:
		//m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_MODIFY), 1? "MOD" : "12345");
		m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_VIEW_TYPE), "DDAILY1112");
		break;
	case CKlineList::WEEKLY:
		m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_VIEW_TYPE), "WEEKLY");
		break;
	case CKlineList::MONTHLY:
		m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_VIEW_TYPE), "MONTHLY");
		break;
	case CKlineList::YEARLY:
		m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_VIEW_TYPE), "YEARLY");
		break;
	default:
		break;
	}
}

void CMainFrame::SetStatusBarText()
{
	m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_INDICATOR_LOAD_AUTO), m_load_auto_direction != STOP? "AUTO" : "");
}

void CMainFrame::SetStatusBarText(CString strShow)
{

		m_wndStatusBar.SetPaneText(m_wndStatusBar.CommandToIndex(ID_SEPARATOR), strShow);
		
}
bool CMainFrame::GetDirectoryName(CString& name)
{
	/*
	if (!bWin4)
	{
		AfxMessageBox(_T("Implemented only on Win95 & NT4.0. See DIRPKR in the SoftLib for an example of a customized file dialog that selects directories."));
		return;
	}*/

	SetMessageText(_T("Select a Directory:"));

	// This is the recommended way to select a directory
	// in Win95 and NT4.
	BROWSEINFO bi;
	memset((LPVOID)&bi, 0, sizeof(bi));
	TCHAR szDisplayName[_MAX_PATH];
	szDisplayName[0] = '\0';
	bi.hwndOwner = GetSafeHwnd();
	bi.pidlRoot = NULL;
	bi.pszDisplayName = szDisplayName;
	bi.lpszTitle = _T("Pick a folder:");
	bi.ulFlags = BIF_RETURNONLYFSDIRS;

	LPITEMIDLIST pIIL = ::SHBrowseForFolder(&bi);

	TCHAR szInitialDir[_MAX_PATH];

	BOOL bRet = ::SHGetPathFromIDList(pIIL, (char*)&szInitialDir);

	if (bRet)
	{
		if (szInitialDir != _T(""))
		{
			name = szInitialDir;
		}

		LPMALLOC pMalloc;
		HRESULT hr = SHGetMalloc(&pMalloc);
		pMalloc->Free(pIIL);
		pMalloc->Release();
	}
	SetMessageText(AFX_IDS_IDLEMESSAGE);
	return bRet == TRUE;
}

LRESULT CMainFrame::OnDownloadComplete(UINT wParam, LONG lParam)
{
	TRACE("Completed download!\n");
	CKlineThread *pThread = reinterpret_cast<CKlineThread *>(lParam);
	CKlineDoc *pDoc = reinterpret_cast<CKlineDoc *>(GetActiveDocument());
	pDoc->DoInternetDownloadComplete(pThread);
	return true; //2024
}

LRESULT CMainFrame::OnDownloadStatus(UINT wParam, LONG lParam)
{
	CKlineThread *pThread = reinterpret_cast<CKlineThread *>(lParam);
	CKlineDoc *pDoc = reinterpret_cast<CKlineDoc *>(GetActiveDocument());
	pDoc->DoInternetDownloadStatus(pThread);
	return true; //2024
}

void CMainFrame::OnLoadAuto() 
{
	// TODO: Add your command handler code here
	CKlineLoadAutoDialog dlg(this);

	if (dlg.DoModal() == IDOK) {
		m_load_auto_direction = (dlg.IsForward())? FORWARD : BACKWARD;

		if (dlg.IsScanFromBeginning()) {
			CKlineTreeView *pTree = GetTreeView();
			if (pTree) {
				if (dlg.IsForward())
					pTree->LoadFirstSelection(dlg.IsScanBySymbol());
				else
					pTree->LoadLastSelection(dlg.IsScanBySymbol());
			}
		} else {
			// if not scanning from beginning, need to make sure the
			// proper tree view item is selected
			CKlineTreeView *pTree = GetTreeView();
			if (pTree) {
				CKlineDoc *pDoc = reinterpret_cast<CKlineDoc *>(GetActiveDocument());
				pTree->SetSelection(pDoc->GetSymbol(), dlg.IsScanBySymbol());
			}
		}
		SetTimer(ID_LOAD_AUTO_TIMER, dlg.GetDelay() * 1000, NULL);
		SetStatusBarText();
	}
}

void CMainFrame::OnTimer(UINT nIDEvent) 
{
	// TODO: Add your message handler code here and/or call default
	CKlineTreeView *pTree = GetTreeView();
	if (pTree) {
		switch (m_load_auto_direction) {
		case FORWARD:
			if (pTree->IsLastSelection())
				StopLoadAuto();
			else
				pTree->LoadNextSelection();
			break;
		case BACKWARD:
			if (pTree->IsFirstSelection())
				StopLoadAuto();
			else
				pTree->LoadPreviousSelection();
			break;
		}
	} else
		StopLoadAuto();

	SetStatusBarText();
	CFrameWnd::OnTimer(nIDEvent);
}

void CMainFrame::OnLoadAutoCancel() 
{
	// TODO: Add your command handler code here
	StopLoadAuto();
	SetStatusBarText();
}

void CMainFrame::OnUpdateLoadAutoCancel(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_load_auto_direction != STOP);
}

void CMainFrame::OnUpdateLoadAuto(CCmdUI* pCmdUI) 
{
	// TODO: Add your command update UI handler code here
	pCmdUI->Enable(m_load_auto_direction == STOP);
}

void CMainFrame::StopLoadAuto()
{
	if (m_load_auto_direction != STOP) {
		m_load_auto_direction = STOP;
		KillTimer(ID_LOAD_AUTO_TIMER);
	}
}
