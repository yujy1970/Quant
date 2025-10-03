#if !defined(AFX_QUERYNAMEDIALOG_H__CE502980_56AC_11D3_BFFE_8FFE319A57E2__INCLUDED_)
#define AFX_QUERYNAMEDIALOG_H__CE502980_56AC_11D3_BFFE_8FFE319A57E2__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// QueryNameDialog.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CQueryNameDialog dialog

class CQueryNameDialog : public CDialog
{
// Construction
public:
	void SetNameSymbol(const CString& name, const CString& symbol);
	CQueryNameDialog(CWnd* pParent = NULL);   // standard constructor

// Dialog Data
	//{{AFX_DATA(CQueryNameDialog)
	enum { IDD = IDD_DIALOG_QUERY_NAME };
	CString	m_name;
	CString	m_symbol;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CQueryNameDialog)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CQueryNameDialog)
	virtual void OnOK();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_QUERYNAMEDIALOG_H__CE502980_56AC_11D3_BFFE_8FFE319A57E2__INCLUDED_)
