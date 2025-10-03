// QueryNameDialog.cpp : implementation file
//

#include "stdafx.h"
#include "Kline.h"
#include "QueryNameDialog.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CQueryNameDialog dialog


CQueryNameDialog::CQueryNameDialog(CWnd* pParent /*=NULL*/)
	: CDialog(CQueryNameDialog::IDD, pParent)
{
	//{{AFX_DATA_INIT(CQueryNameDialog)
	m_name = _T("");
	m_symbol = _T("");
	//}}AFX_DATA_INIT
}


void CQueryNameDialog::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CQueryNameDialog)
	DDX_Text(pDX, IDC_QUERY_NAME, m_name);
	DDX_Text(pDX, IDC_QUERY_SYMBOL, m_symbol);
	DDV_MaxChars(pDX, m_symbol, 6);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CQueryNameDialog, CDialog)
	//{{AFX_MSG_MAP(CQueryNameDialog)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CQueryNameDialog message handlers

void CQueryNameDialog::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	CDialog::OnOK();
}

void CQueryNameDialog::SetNameSymbol(const CString &name, const CString &symbol)
{
	m_name = name;
	m_symbol = symbol;
	//UpdateData(FALSE);
}
