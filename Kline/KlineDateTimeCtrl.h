#if !defined(AFX_KLINEDATETIMECTRL_H__18569833_5B3E_11D3_940A_000000000000__INCLUDED_)
#define AFX_KLINEDATETIMECTRL_H__18569833_5B3E_11D3_940A_000000000000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// KlineDateTimeCtrl.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CKlineDateTimeCtrl window

class CKlineDateTimeCtrl : public CDateTimeCtrl
{
// Construction
public:
	CKlineDateTimeCtrl();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineDateTimeCtrl)
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CKlineDateTimeCtrl();

	// Generated message map functions
protected:
	//{{AFX_MSG(CKlineDateTimeCtrl)
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINEDATETIMECTRL_H__18569833_5B3E_11D3_940A_000000000000__INCLUDED_)
