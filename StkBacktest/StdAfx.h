// stdafx.h : include file for standard system include files,
//  or project specific include files that are used frequently, but
//      are changed infrequently
//


#if !defined(AFX_STDAFX_H__4EDA7EE7_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
#define AFX_STDAFX_H__4EDA7EE7_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifdef BACKTESTAPI_EXPORTS
#define BACKTESTLIB_API __declspec(dllexport)
#else
#define BACKTESTLIB_API __declspec(dllimport)
#endif


#define VC_EXTRALEAN		// Exclude rarely-used stuff from Windows headers

#include <afxmt.h>
#include <afxwin.h>         // MFC core and standard components
#include <afxext.h>         // MFC extensions
#include <afxdisp.h>        // MFC Automation classes
#include <afxdtctl.h>		// MFC support for Internet Explorer 4 Common Controls

#include <winuser.h>

#ifndef _AFX_NO_AFXCMN_SUPPORT
#include <afxcmn.h>			// MFC support for Windows Common Controls




#endif // _AFX_NO_AFXCMN_SUPPORT


	#define _ATL_APARTMENT_THREADED
#include <atlbase.h>
//You may derive a class from CComModule and use it if you want to override
//something, but do not change the name of _Module
class CGpmonitorModule : public CComModule
{
public:
	LONG Unlock();
	LONG Lock();
	LPCTSTR FindOneOf(LPCTSTR p1, LPCTSTR p2);
	DWORD dwThreadID;
};
extern CGpmonitorModule _Module;
#include <atlcom.h>

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.
#include <adoid.h>
//#include <adoint.h>
#include <icrsint.h>
#include <afxsock.h>		// MFC socket extensions
#include <afxdb.h>


#include <xstring>
#include <list>
#import "msscript.ocx" no_namespace
#define LANGUAGE_DEFAULT	_T("JScript")
#define RT_SCRIPT			_T("SCRIPT")
#define LANGUAGE_NAME_LEN	40
#define ERROR_DESC_LEN		256
using namespace std;
#endif // !defined(AFX_STDAFX_H__4EDA7EE7_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
