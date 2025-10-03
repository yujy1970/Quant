// gpmonitorDoc.cpp : implementation of the CGpmonitorDoc class
//

#include "stdafx.h"
#include "gpmonitor.h"

#include "gpmonitorDoc.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif



/////////////////////////////////////////////////////////////////////////////
// CGpmonitorDoc

IMPLEMENT_DYNCREATE(CGpmonitorDoc, CDocument)

BEGIN_MESSAGE_MAP(CGpmonitorDoc, CDocument)
	//{{AFX_MSG_MAP(CGpmonitorDoc)
	//ON_COMMAND(ID_SETUP, OnSetup)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorDoc construction/destruction

CGpmonitorDoc::CGpmonitorDoc()
{
	// TODO: add one-time construction code here

}

CGpmonitorDoc::~CGpmonitorDoc()
{
}

BOOL CGpmonitorDoc::OnNewDocument()
{
	if (!CDocument::OnNewDocument())
		return FALSE;

	// TODO: add reinitialization code here
	// (SDI documents will reuse this document)

	return TRUE;
}



/////////////////////////////////////////////////////////////////////////////
// CGpmonitorDoc serialization

void CGpmonitorDoc::Serialize(CArchive& ar)
{
	if (ar.IsStoring())
	{
		// TODO: add storing code here
	}
	else
	{
		// TODO: add loading code here
	}
}

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorDoc diagnostics

#ifdef _DEBUG
void CGpmonitorDoc::AssertValid() const
{
	CDocument::AssertValid();
}

void CGpmonitorDoc::Dump(CDumpContext& dc) const
{
	CDocument::Dump(dc);
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorDoc commands

void CGpmonitorDoc::OnSetup() 
{	/*UpdateAllViews(NULL);   
	CEnterDlg dlg;
	dlg.m_strInput = m_strData;
	if (dlg.DoModal() != IDOK)
		return;
	m_strData = dlg.m_strInput;
	// if this document stored data then we would call SetModifiedFlag here
	UpdateAllViews(NULL);   // general update	*/
}
