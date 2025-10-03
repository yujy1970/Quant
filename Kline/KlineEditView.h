#if !defined(AFX_KLINEEDITVIEW_H__D564C4C0_58CC_11D3_BFFE_C3FEE209E054__INCLUDED_)
#define AFX_KLINEEDITVIEW_H__D564C4C0_58CC_11D3_BFFE_C3FEE209E054__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// KlineEditView.h : header file
//

#include "KlineEditRecord.h"

const int cMaxNumRows = 50;

/////////////////////////////////////////////////////////////////////////////
// CKlineEditView view

class CKlineEditView : public CView
{
protected:
	CKlineEditView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CKlineEditView)

// Attributes
public:

// Operations
public:
	void OnKeyPressed(UINT nChar);
	class CKlineDoc* GetDocument();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineEditView)
	public:
	virtual BOOL Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext = NULL);
	virtual void OnInitialUpdate();
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CKlineEditView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	LRESULT OnUpdateEditIndex(UINT wParam, LONG lParam);
	//{{AFX_MSG(CKlineEditView)
	
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	void MoveCtrls_(bool keepSameFocusIndex = false);
	void SetScrollRange_();
	int ViewSize_();
	void SendUpdateEditIndex_();

	int m_edit_index;
	int m_max_y;
	int m_max_x;

	CKlineEditRecord m_edit;
};

#ifndef _DEBUG  // debug version in KlineView.cpp
inline class CKlineDoc* CKlineEditView::GetDocument()
   { return (CKlineDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINEEDITVIEW_H__D564C4C0_58CC_11D3_BFFE_C3FEE209E054__INCLUDED_)
