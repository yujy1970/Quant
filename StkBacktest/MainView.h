#if !defined(AFX_MAINVIEW_H__E6B272F0_FFB2_485A_83F7_6A5DE2D2EE31__INCLUDED_)
#define AFX_MAINVIEW_H__E6B272F0_FFB2_485A_83F7_6A5DE2D2EE31__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
#include "resource.h"
// MainView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CMainView form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CMainView : public CFormView
{
protected:
	CMainView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CMainView)

// Form Data
public:
	//{{AFX_DATA(CMainView)
	enum { IDD = IDD_DIALOG1 };
	/*CStatic	m_AnaMethodText;
	
	CStatic	m_MainCycleText;
	CStatic	m_BakCycleText;
	CStatic	m_MethodText;
	CRichEditCtrl	m_BakLineEdit;
	CRichEditCtrl	m_MainLineEdit;
	CStatic	m_MainLineText;
	CStatic	m_BakLineText;
	CStatic	m_scan_date;
	CRichEditCtrl	m_Result;*/

//	CRichEditCtrl	m_ResultEdit;
//	CRichEditCtrl	m_ResultVir;
	
	//}}AFX_DATA

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CStockFormView)
	public:
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CMainView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CStockFormView)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg LRESULT OnSetText( WPARAM wParam, LPARAM lParam);

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MAINVIEW_H__E6B272F0_FFB2_485A_83F7_6A5DE2D2EE31__INCLUDED_)
