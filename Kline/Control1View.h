#if !defined(AFX_CONTROL1VIEW_H__0BFFBBEF_C75A_41D0_BB31_B24A8E904FFC__INCLUDED_)
#define AFX_CONTROL1VIEW_H__0BFFBBEF_C75A_41D0_BB31_B24A8E904FFC__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// Control1View.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CControl1View form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif

class CControl1View : public CFormView
{
protected:
	CControl1View();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CControl1View)

// Form Data
public:
	//{{AFX_DATA(CControl1View)
	enum { IDD = IDD_Control1 };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CControl1View)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CControl1View();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CControl1View)
	afx_msg void OnButton1();
	afx_msg void OnButton2();
	afx_msg void OnOutofmemorySpin1(NMHDR* pNMHDR, LRESULT* pResult);
	afx_msg void OnDeltaposSpin1(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTROL1VIEW_H__0BFFBBEF_C75A_41D0_BB31_B24A8E904FFC__INCLUDED_)
