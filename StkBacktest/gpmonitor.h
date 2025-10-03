// gpmonitor.h : main header file for the GPMONITOR application
//

#if !defined(AFX_GPMONITOR_H__4EDA7EE5_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
#define AFX_GPMONITOR_H__4EDA7EE5_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

//#include "resource.h"       // main symbols
//#include "Gpmonitor.h"

#if defined (_DEBUG) 
//#pragma comment(lib,"d:\\gpcontrol\\StockRes\\Debug\\StockRes.dll") 
#endif

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorApp:
// See gpmonitor.cpp for the implementation of this class
//

#include <xstring>
#include <list>

// Add this to your stdafx.h
//#pragma warning( disable: 4786)

// Adjust the following path if required
/*#import "msscript.ocx" no_namespace
//#import "H:\Downloads\MsScript\msscript.ocx"  raw_interfaces_only, raw_native_types, no_namespace, named_guids 

#define LANGUAGE_DEFAULT	_T("JScript")
#define RT_SCRIPT			_T("SCRIPT")
#define LANGUAGE_NAME_LEN	40
#define ERROR_DESC_LEN		256

using namespace std;*/

class CGpmonitorApp : public CWinApp
{
public:
	CGpmonitorApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGpmonitorApp)
	public:
	virtual BOOL InitInstance();
		virtual int ExitInstance();
	virtual BOOL OnIdle(LONG lCount);
	//}}AFX_VIRTUAL

// Implementation
	//{{AFX_MSG(CGpmonitorApp)
	afx_msg void OnAppAbout();
	afx_msg void OnTest();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	BOOL m_bATLInited;
private:
	BOOL InitATL();
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GPMONITOR_H__4EDA7EE5_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
