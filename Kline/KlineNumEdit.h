#if !defined(AFX_KLINENUMEDIT_H__ACD85206_F566_11D1_A2DA_00609761A58B__INCLUDED_)
#define AFX_KLINENUMEDIT_H__ACD85206_F566_11D1_A2DA_00609761A58B__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000
// NumEdit.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CNumEdit window

class CKlineNumEdit : public CEdit
{
// Construction
public:
	CKlineNumEdit();

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineNumEdit)
	//}}AFX_VIRTUAL

// Implementation
public:
	double GetValue();
	void SetValue (double val);
	virtual ~CKlineNumEdit();

	// Generated message map functions
protected:
	//{{AFX_MSG(CKlineNumEdit)
	afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
	//}}AFX_MSG

	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_NUMEDIT_H__ACD85206_F566_11D1_A2DA_00609761A58B__INCLUDED_)
