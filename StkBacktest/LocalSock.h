#if !defined(AFX_LOCALSOCK_H__EB2FAEE5_A0AF_11D6_B22D_E9072F8E6129__INCLUDED_)
#define AFX_LOCALSOCK_H__EB2FAEE5_A0AF_11D6_B22D_E9072F8E6129__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// LocalSock.h : header file
//



/////////////////////////////////////////////////////////////////////////////
// CLocalSock command target
class CLocalSock : public CAsyncSocket
{

public:
	CLocalSock();
	virtual ~CLocalSock();
// Overrides
public:
	void SetParent(CDialog * pWnd);
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CLocalSock)
	public:
	virtual void OnClose(int nErrorCode);
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CLocalSock)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG
	protected:
	virtual void OnReceive(int nErrorCode);
	virtual void OnAccept(int nErrorCode);
	virtual void OnSend(int nErrorCode);

// Implementation
private:
	CDialog* m_pWnd;
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_LOCALSOCK_H__EB2FAEE5_A0AF_11D6_B22D_E9072F8E6129__INCLUDED_)
