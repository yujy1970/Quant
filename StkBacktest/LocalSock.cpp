// LocalSock.cpp : implementation file
//

#include "stdafx.h"
#include "gpmonitor.h"
#include "LocalSock.h"
#include "proxydlg.h"


#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CLocalSock

CLocalSock::CLocalSock()
{
}

CLocalSock::~CLocalSock()
{
}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CLocalSock, CAsyncSocket)
	//{{AFX_MSG_MAP(CLocalSock)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CLocalSock member functions

void CLocalSock::OnReceive(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnReceive(nErrorCode);
	if (nErrorCode == 0)
		((CProxyDlg*)m_pWnd)->OnLocalReceive(nErrorCode);
}

void CLocalSock::OnAccept(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
//	CAsyncSocket::OnAccept(nErrorCode);
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnReceive(nErrorCode);
	if (nErrorCode == 0)
		((CProxyDlg*)m_pWnd)->OnLocalAccept(nErrorCode);
}


void CLocalSock::OnSend(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnSend(nErrorCode);
		// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnReceive(nErrorCode);
	if (nErrorCode == 0)
		((CProxyDlg*)m_pWnd)->OnLocalSend(nErrorCode);

}

void CLocalSock::SetParent(CDialog *pWnd)
{
	m_pWnd = pWnd;
}

void CLocalSock::OnClose(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
if (nErrorCode == 0)
		// No, call the dialog's OnClose function
		((CProxyDlg*)m_pWnd)->OnLocalClose(nErrorCode);
}
