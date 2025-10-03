// Kline.h : main header file for the KLINE application
//

#if !defined(AFX_KLINE_H__FE7F9AE5_5806_11D3_BFFE_444553540000__INCLUDED_)
#define AFX_KLINE_H__FE7F9AE5_5806_11D3_BFFE_444553540000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"       // main symbols

/////////////////////////////////////////////////////////////////////////////
// CKlineApp:
// See Kline.cpp for the implementation of this class
//


class CKlineApp : public CWinApp
{
public:
	CKlineApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CKlineApp)
	afx_msg void OnAppAbout();
	afx_msg void OnFileOpen();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

#define WM_UPDATE_EDIT_INDEX   (WM_USER + 100)
#define WM_DOWNLOAD_COMPLETE   (WM_USER + 101)
#define WM_DOWNLOAD_STATUS     (WM_USER + 102)

#define ID_LOAD_AUTO_TIMER     101

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINE_H__FE7F9AE5_5806_11D3_BFFE_444553540000__INCLUDED_)
