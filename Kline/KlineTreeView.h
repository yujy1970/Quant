#if !defined(AFX_KLINETREEVIEW_H__2C05F482_55AC_11D3_BFFE_444553540000__INCLUDED_)
#define AFX_KLINETREEVIEW_H__2C05F482_55AC_11D3_BFFE_444553540000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// KlineTreeView.h : header file
//

/////////////////////////////////////////////////////////////////////////////
// CKlineTreeView view

class CKlineTreeView : public CTreeView
{
protected:
	CKlineTreeView();           // protected constructor used by dynamic creation
	DECLARE_DYNCREATE(CKlineTreeView)

// Attributes
public:

// Operations
public:
	void ReadMethodsFromSetup();
	void AddNewTreeItem(const CString& symbol, const CString& name);

	const CString& GetDirectory() const { return m_directory; }
	void DoChangeDirectory();

	bool LoadNextSelection();
	bool LoadPreviousSelection();

	bool LoadFirstSelection(bool bySymbol = false);
	bool LoadLastSelection(bool bySymbol = false);

	bool IsFirstSelection();
	bool IsLastSelection();

	bool SetSelection(const CString& symbol, bool bySymbol = false);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineTreeView)
	protected:
	virtual void OnDraw(CDC* pDC);      // overridden to draw this view
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CKlineTreeView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
protected:
	//{{AFX_MSG(CKlineTreeView)
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnSelchanged(NMHDR* pNMHDR, LRESULT* pResult);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	void SplitName_(const CString& pathName, CString& symbol, CString& name);
	// list of CString pointers of KLN filenames in a directory 
	CList<CString *, CString *> m_filelist;
	// list of bitmap images for tree view
	CImageList *m_pImageList;
	CString m_directory;

	HTREEITEM m_hSymbol;
	HTREEITEM m_hName;
	
	HTREEITEM m_hCurrentMethods;
	HTREEITEM m_hBackupMethods;
	HTREEITEM m_hNewMethod;

	void ReadFileNameFromDirectory_();
	void DeleteFileList_();
	void SetNewStyle_(long lStyleMask, BOOL bSetBits);
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINETREEVIEW_H__2C05F482_55AC_11D3_BFFE_444553540000__INCLUDED_)
