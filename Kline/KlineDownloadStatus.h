#if !defined(AFX_KLINEDOWNLOADSTATUS_H__CF82C405_6196_11D3_9418_000000000000__INCLUDED_)
#define AFX_KLINEDOWNLOADSTATUS_H__CF82C405_6196_11D3_9418_000000000000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// KlineDownloadStatus.h : header file
//

#include "KlineDate.h"

/////////////////////////////////////////////////////////////////////////////
// CKlineDownloadStatus dialog

class CKlineDownloadStatus : public CDialog
{
// Construction
public:
	CKlineDownloadStatus(CWnd* pParent = NULL);   // standard constructor

	void InitStatus(const CKlineDate& from, const CKlineDate& to, const CString& symbol, class CKlineThread* thread);
	void UpdateStatus(const CKlineDate& from);
	BOOL Create();

// Dialog Data
	//{{AFX_DATA(CKlineDownloadStatus)
	enum { IDD = IDD_DIALOG_DOWNLOAD_STATUS };
	CString	m_from;
	CString	m_to;
	CString	m_name;
	//}}AFX_DATA


// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineDownloadStatus)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:

	// Generated message map functions
	//{{AFX_MSG(CKlineDownloadStatus)
	virtual void OnCancel();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	CWnd *m_pParent;
	class CKlineThread *m_pThread;
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINEDOWNLOADSTATUS_H__CF82C405_6196_11D3_9418_000000000000__INCLUDED_)
