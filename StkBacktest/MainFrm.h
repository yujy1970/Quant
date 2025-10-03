// MainFrm.h : interface of the CMainFrame class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAINFRM_H__4EDA7EE9_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
#define AFX_MAINFRM_H__4EDA7EE9_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000



//#pragma comment(lib,"..\\stockres\\debug\\StockRes.lib");

class CMainFrame : public CFrameWnd
{
private:
	int nFrameFlag;
	
protected: // create from serialization only
	CMainFrame();
	DECLARE_DYNCREATE(CMainFrame)

// Attributes
public:
	UINT m_nCurrentExample;
	
	CImageList m_treeImageList;
	CREATESTRUCT m_Cs; 
	CRuntimeClass * pMainView;
	CRuntimeClass * pControlView;

// Operations
public:
	void OnExample(UINT nCmdID);
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	public:
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void ActivateFrame(int nCmdShow = -1);
	virtual BOOL LoadFrame(UINT nIDResource, DWORD dwDefaultStyle = WS_OVERLAPPEDWINDOW | FWS_ADDTOTITLE, CWnd* pParentWnd = NULL, CCreateContext* pContext = NULL);
	protected:
	virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
	//}}AFX_VIRTUAL

// Implementation
public:
	
	CView * GetView1(CRuntimeClass* pClass);
//	void CreateListView();
	virtual ~CMainFrame();
//	void OnConnectRemote(BOOL bValue);
//	void OnReceiveRemote();
//	void OnMainLineNewCreate();
//	void OnBakLineNewCreate();
	//int nProgFlag;
	
	
	
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:  // control bar embedded members


// Generated message map functions
protected:
	//{{AFX_MSG(CMainFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnMon();
	afx_msg void OnSetup();
	//afx_msg void OnTableTxsz();
	afx_msg void OnScanDayData();
	afx_msg void OnTimer(UINT nIDEvent);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__4EDA7EE9_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)

class CAboutDlg : public CDialog
{
public:
	CAboutDlg();

// Dialog Data
	//{{AFX_DATA(CAboutDlg)
	enum { IDD = IDD_ABOUTBOX };
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CAboutDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	//{{AFX_MSG(CAboutDlg)
		// No message handlers
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//UINT ComputeThreadProc(LPVOID pParam);
//UINT ComputeThreadProc1(LPVOID pParam);
#define WM_MAINLINE_ASK_NEWCREATE (WM_USER+10)
#define WM_BAKLINE_ASK_NEWCREATE (WM_USER+11)
