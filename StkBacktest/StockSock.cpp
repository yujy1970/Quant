// StockSock.cpp : implementation file
//

#include "stdafx.h"
#include "gpmonitor.h"
#include "StockSock.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CStockSock

CStockSock::CStockSock()
{
}

CStockSock::~CStockSock()
{
}


// Do not edit the following lines, which are needed by ClassWizard.
#if 0
BEGIN_MESSAGE_MAP(CStockSock, CAsyncSocket)
	//{{AFX_MSG_MAP(CStockSock)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()
#endif	// 0

/////////////////////////////////////////////////////////////////////////////
// CStockSock member functions

int CStockSock::Receive(void* lpBuf, int nBufLen, int nFlags) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	return CAsyncSocket::Receive(lpBuf, nBufLen, nFlags);
}

//DEL void CStockSock::OnSend(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnSend(nErrorCode);
//DEL }

//DEL void CStockSock::OnReceive(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnReceive(nErrorCode);
//DEL }

//DEL void CStockSock::OnConnect(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnConnect(nErrorCode);
//DEL }

//DEL void CStockSock::OnClose(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnClose(nErrorCode);
//DEL }

int CStockSock::Send(const void* lpBuf, int nBufLen, int nFlags) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	return CAsyncSocket::Send(lpBuf, nBufLen, nFlags);
}

//DEL void CStockSock::OnAccept(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnAccept(nErrorCode);
//DEL }

//DEL aaa CStockSock::abc()
//DEL {
//DEL 
//DEL }

//DEL hhh CStockSock::hhh1()
//DEL {
//DEL 
//DEL }

//DEL void CStockSock::OnOutOfBandData(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnOutOfBandData(nErrorCode);
//DEL }

void CStockSock::OnReceive(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	CAsyncSocket::OnReceive(nErrorCode);
}

//DEL void CStockSock::OnClose(int nErrorCode) 
//DEL {
//DEL 	// TODO: Add your specialized code here and/or call the base class
//DEL 	
//DEL 	CAsyncSocket::OnClose(nErrorCode);
//DEL }

void CStockSock::OnClose(int nErrorCode) 
{
	// TODO: Add your specialized code here and/or call the base class
	
	CAsyncSocket::OnClose(nErrorCode);
}
