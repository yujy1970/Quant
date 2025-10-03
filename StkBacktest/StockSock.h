#if !defined(AFX_STOCKSOCK_H__2A86F882_9EEB_11D6_B22D_93A9776A072E__INCLUDED_)
#define AFX_STOCKSOCK_H__2A86F882_9EEB_11D6_B22D_93A9776A072E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// StockSock.h : header file
//
#include "stdafx.h"
#include "stocksock.h"



/////////////////////////////////////////////////////////////////////////////
// CStockSock command target

class CStockSock : public CAsyncSocket
{
// Attributes
public:

// Operations
public:
	CStockSock();
	virtual ~CStockSock();

// Overrides
public:
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CStockSock)
	public:
	virtual int Receive(void* lpBuf, int nBufLen, int nFlags = 0);
	virtual int Send(const void* lpBuf, int nBufLen, int nFlags = 0);
	virtual void OnReceive(int nErrorCode);
	virtual void OnClose(int nErrorCode);
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CStockSock)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

// Implementation
protected:
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_STOCKSOCK_H__2A86F882_9EEB_11D6_B22D_93A9776A072E__INCLUDED_)
