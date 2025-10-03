#if !defined(AFX_KLINELOADAUTODIALOG_H__83735D81_6243_11D3_9419_000000000000__INCLUDED_)
#define AFX_KLINELOADAUTODIALOG_H__83735D81_6243_11D3_9419_000000000000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// KlineLoadAutoDialog.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CKlineLoadAutoDialog dialog

class CKlineLoadAutoDialog : public CDialog
{
// Construction
public:
	CKlineLoadAutoDialog(CWnd* pParent = NULL);   // standard constructor


	bool IsForward() const { return m_direction == 0; }
	int GetDelay() const { return atoi(m_delay); }
	bool IsScanBySymbol() const { return m_scan_group == 0; }
	bool IsScanFromBeginning() const { return m_from_beginning == TRUE; }

	// Dialog Data
	//{{AFX_DATA(CKlineLoadAutoDialog)
	enum { IDD = IDD_LOAD_AUTO_DIALOG };
	CSliderCtrl	m_slider;
	CString	m_delay;
	int		m_direction;
	int		m_scan_group;
	BOOL	m_from_beginning;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineLoadAutoDialog)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CKlineLoadAutoDialog)
	virtual void OnOK();
	afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	virtual BOOL OnInitDialog();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINELOADAUTODIALOG_H__83735D81_6243_11D3_9419_000000000000__INCLUDED_)
