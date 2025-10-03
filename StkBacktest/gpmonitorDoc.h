// gpmonitorDoc.h : interface of the CGpmonitorDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_GPMONITORDOC_H__4EDA7EEB_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
#define AFX_GPMONITORDOC_H__4EDA7EEB_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000


class CGpmonitorDoc : public CDocument
{
protected: // create from serialization only
	CGpmonitorDoc();
	DECLARE_DYNCREATE(CGpmonitorDoc)

// Attributes
public:

// Operations
public:

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CGpmonitorDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	//}}AFX_VIRTUAL

// Implementation
public:
	virtual ~CGpmonitorDoc();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CGpmonitorDoc)
	afx_msg void OnSetup();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_GPMONITORDOC_H__4EDA7EEB_9CEE_11D6_B22D_9ADF4A20F732__INCLUDED_)
