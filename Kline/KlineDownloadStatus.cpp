// KlineDownloadStatus.cpp : implementation file
//

#include "stdafx.h"
#include "Kline.h"
#include "KlineDownloadStatus.h"
#include "KlineThread.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CKlineDownloadStatus dialog


CKlineDownloadStatus::CKlineDownloadStatus(CWnd* pParent /*=NULL*/)
	: CDialog(CKlineDownloadStatus::IDD, pParent)
{
	m_pParent = pParent;
	CKlineDate t(COleDateTime::GetCurrentTime());
	//{{AFX_DATA_INIT(CKlineDownloadStatus)
	m_from = _T(t.String());
	m_to = _T(t.String());
	m_name = _T("");
	//}}AFX_DATA_INIT
}


void CKlineDownloadStatus::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CKlineDownloadStatus)
	DDX_Text(pDX, IDC_DOWNLOAD_FROM_DATE, m_from);
	DDX_Text(pDX, IDC_DOWNLOAD_TO_DATE, m_to);
	DDX_Text(pDX, IDC_DOWNLOAD_COMPANY, m_name);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CKlineDownloadStatus, CDialog)
	//{{AFX_MSG_MAP(CKlineDownloadStatus)
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineDownloadStatus message handlers

BOOL CKlineDownloadStatus::Create()
{
	return CDialog::Create(CKlineDownloadStatus::IDD, NULL);
}

void CKlineDownloadStatus::OnCancel() 
{
	// TODO: Add extra cleanup here
	m_pThread->SetCancel();
	ShowWindow(SW_HIDE);
	CDialog::OnCancel();
}

void CKlineDownloadStatus::UpdateStatus(const CKlineDate &from)
{
	m_from = from.String();
	UpdateData(FALSE);
}

void CKlineDownloadStatus::InitStatus(const CKlineDate& from, const CKlineDate& to, const CString& symbol, CKlineThread *thread)
{
	m_from = from.String();
	m_to = to.String();
	m_name = symbol;
	UpdateData(FALSE);
	m_pThread = thread;
}
