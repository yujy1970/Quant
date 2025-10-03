// MainFrm.h : interface of the CMainFrame class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_MAINFRM_H__FE7F9AE9_5806_11D3_BFFE_444553540000__INCLUDED_)
#define AFX_MAINFRM_H__FE7F9AE9_5806_11D3_BFFE_444553540000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "SplitterWndEx.h"

class CMainFrame : public CFrameWnd
{
	
protected: // create from serialization only
	CMainFrame();
	DECLARE_DYNCREATE(CMainFrame)

// Attributes
public:

// Operations
public:
	void SetStatusBarText(bool modify);   // set MOD flag
	void SetStatusBarText(int view_type); // set view type
	void SetStatusBarText();              // set auto flag
	void SetStatusBarText(CString strShow);   

	bool GetDirectoryName(CString& name);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMainFrame)
	protected:
	virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
	//}}AFX_VIRTUAL
	
	LRESULT OnDownloadComplete(UINT wParam, LONG lParam);
	LRESULT OnDownloadStatus(UINT wParam, LONG lParam);

// Implementation
public:
	void StopLoadAuto();
	virtual ~CMainFrame();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:  // control bar embedded members
	CStatusBar  m_wndStatusBar;
	CToolBar    m_wndToolBar;
	CSplitterWndEx m_wndSplitter;
	CSplitterWndEx m_wndSplitter1;
	CSplitterWndEx m_wndSplitter2;

// Generated message map functions
protected:
	//{{AFX_MSG(CMainFrame)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnGraphView();
	afx_msg void OnEditView();
	afx_msg void OnUpdateGraphView(CCmdUI* pCmdUI);
	afx_msg void OnFileView();
	afx_msg void OnUpdateFileView(CCmdUI* pCmdUI);
	afx_msg void OnUpdateEditView(CCmdUI* pCmdUI);
	afx_msg void OnLoadAuto();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnLoadAutoCancel();
	afx_msg void OnUpdateLoadAutoCancel(CCmdUI* pCmdUI);
	afx_msg void OnUpdateLoadAuto(CCmdUI* pCmdUI);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	void FileView_();
	void EditView_();
	void GraphView_();
	bool m_graph_view_on;
	bool m_edit_view_on;
	bool m_file_view_on;

	enum { FORWARD, STOP, BACKWARD };

	int m_load_auto_direction;
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINFRM_H__FE7F9AE9_5806_11D3_BFFE_444553540000__INCLUDED_)
