#if !defined(AFX_SOCKBASE_H__1FD0D368_5FC2_4BCC_A1F7_C4DD62A6F763__INCLUDED_)
#define AFX_SOCKBASE_H__1FD0D368_5FC2_4BCC_A1F7_C4DD62A6F763__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// SockBase.h : header file
//
//#include "ProxyDlg.h"


/////////////////////////////////////////////////////////////////////////////
// CSockBase command target
class CProxyDlg;
class A;


class CSockBase : public CAsyncSocket
{
// Attributes
public:
	void SetParent(CDialog * pWnd);
	void (CProxyDlg::*P_OnConnect)(int);
	void (CProxyDlg::*P_OnClose)(int);
	void (CProxyDlg::*P_OnSend)(int);
	void (CProxyDlg::*P_OnReceive)(int);
	void (CProxyDlg::*P_OnAccept)(int);
	
	CDialog * m_pWnd;

	void *p1;
	
    
	A * pa;
	void (A::* pfun)();
// Operations
public:
	CSockBase();
	virtual ~CSockBase();

// Overrides
public:
	virtual void OnClose(int nErrorCode);
	virtual void OnConnect(int nErrorCode);
	virtual void OnSend(int nErrorCode);
//	virtual int Send(const void* lpBuf, int nBufLen, int nFlags = 0);
	virtual void OnReceive(int nErrorCode);
	virtual void OnAccept(int nErrorCode);
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CSockBase)
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CSockBase)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

// Implementation
protected:
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SOCKBASE_H__1FD0D368_5FC2_4BCC_A1F7_C4DD62A6F763__INCLUDED_)
