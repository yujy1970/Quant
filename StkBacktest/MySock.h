#if !defined(AFX_MYSOCK_H__CBF94DE5_B551_11D6_B230_CF3EAA76AB2C__INCLUDED_)
#define AFX_MYSOCK_H__CBF94DE5_B551_11D6_B230_CF3EAA76AB2C__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// MySock.h : header file
//



/////////////////////////////////////////////////////////////////////////////
// CMySock command target

class CMySock : public CSocket
{
// Attributes
public:

// Operations
public:
	CMySock();
	virtual ~CMySock();

// Overrides
public:
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CMySock)
	//}}AFX_VIRTUAL

	// Generated message map functions
	//{{AFX_MSG(CMySock)
		// NOTE - the ClassWizard will add and remove member functions here.
	//}}AFX_MSG

// Implementation
protected:
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_MYSOCK_H__CBF94DE5_B551_11D6_B230_CF3EAA76AB2C__INCLUDED_)
