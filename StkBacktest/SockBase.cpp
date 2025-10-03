// SockBase.cpp : implementation file
//

#include "stdafx.h"
#include "gpmonitor.h"
#include "SockBase.h"
//#include "proxydlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CSockBase

CSockBase::CSockBase()
{
	P_OnConnect=NULL;
	P_OnClose=NULL;
	P_OnSend=NULL;
	P_OnReceive=NULL;
}

CSockBase::~CSockBase()
{
}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CSockBase, CAsyncSocket)
	//{{AFX_MSG_MAP(CSockBase)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CSockBase member functions
void CSockBase::OnClose(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnClose(nErrorCode);
	//if(P_OnClose!=NULL)P_OnClose(nErrorCode);
//	((CProxyDlg*)m_pWnd)->fun_helper=P_OnClose;
	//((CProxyDlg*)m_pWnd)->fun1();
	if(P_OnClose!=NULL)((CProxyDlg*)m_pWnd->*P_OnClose)(nErrorCode);

}

void CSockBase::OnConnect(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnConnect(nErrorCode);
	//if (nErrorCode == 0)
		//((CProxyDlg*)m_pWnd)->OnRemoteConnect(nErrorCode);
	//((CProxyDlg*)m_pWnd)->fun_helper=P_OnConnect;
	//((CProxyDlg*)m_pWnd)->fun_helper(nErrorCode);
//	(P_OnConnect!=NULL)(m_pWnd1->*P_OnConnect)(nErrorCode);
	if(P_OnConnect!=NULL)((CProxyDlg*)m_pWnd->*P_OnConnect)(nErrorCode);
	//(pa->*pfun)();


}

void CSockBase::OnSend(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnSend(nErrorCode);
//	if(CProxyDlg::P_OnSend!=NULL)P_OnSend(nErrorCode);
	if(P_OnSend!=NULL)((CProxyDlg*)m_pWnd->*P_OnSend)(nErrorCode);
}

void CSockBase::OnReceive(int nErrorCode) 
{
	//CAsyncSocket::OnConnect(nErrorCode);
	//if (nErrorCode == 0)
	//	((CProxyDlg*)m_pWnd)->OnRemoteReceive();
	//if(CProxyDlg::P_OnReceive!=NULL)P_OnReceive(nErrorCode);
	if(P_OnReceive!=NULL)((CProxyDlg*)m_pWnd->*P_OnReceive)(nErrorCode);
}


/*int CRemoteSock::Receive(void* lpBuf, int nBufLen, int nFlags) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	return CAsyncSocket::Receive(lpBuf, nBufLen, nFlags);
}*/

/*void CSockBase::SetParent(CDialog *pWnd)
{
	m_pWnd = pWnd;
}*/

/*void CRemoteSock::OnReceive(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	CAsyncSocket::OnReceive(nErrorCode);
}*/

void CSockBase::SetParent(CDialog *pWnd)
{
	m_pWnd = pWnd;
}
void CSockBase::OnAccept(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
//	CAsyncSocket::OnAccept(nErrorCode);
	// TODO: Add your specialized code here and/or call the base class
	
	//CAsyncSocket::OnReceive(nErrorCode);
	if (nErrorCode == 0)
		((CProxyDlg*)m_pWnd)->OnLocalAccept(nErrorCode);
}
