// KlineLoadAutoDialog.cpp : implementation file
//

#include "stdafx.h"
#include "Kline.h"
#include "KlineLoadAutoDialog.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

const int cMinDelay = 5;
const int cMaxDelay = 100;

const int cDefaultDelay = 50;

/////////////////////////////////////////////////////////////////////////////
// CKlineLoadAutoDialog dialog


CKlineLoadAutoDialog::CKlineLoadAutoDialog(CWnd* pParent /*=NULL*/)
	: CDialog(CKlineLoadAutoDialog::IDD, pParent)
{
	//{{AFX_DATA_INIT(CKlineLoadAutoDialog)
	m_delay = _T("");
	m_direction = 0;
	m_scan_group = 0;
	m_from_beginning = FALSE;
	//}}AFX_DATA_INIT
}


void CKlineLoadAutoDialog::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	//{{AFX_DATA_MAP(CKlineLoadAutoDialog)
	DDX_Control(pDX, IDC_LOAD_AUTO_SLIDER, m_slider);
	DDX_Text(pDX, IDC_LOAD_AUTO_TIME, m_delay);
	DDX_Radio(pDX, IDC_LOAD_AUTO_DIRECTION, m_direction);
	DDX_Radio(pDX, IDC_LOAD_AUTO_SCAN_LIST, m_scan_group);
	DDX_Check(pDX, IDC_LOAD_AUTO_BEGINNING, m_from_beginning);
	//}}AFX_DATA_MAP
}


BEGIN_MESSAGE_MAP(CKlineLoadAutoDialog, CDialog)
	//{{AFX_MSG_MAP(CKlineLoadAutoDialog)
	ON_WM_VSCROLL()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineLoadAutoDialog message handlers

void CKlineLoadAutoDialog::OnOK() 
{
	// TODO: Add extra validation here
	UpdateData(TRUE);
	m_delay.Format("%d", m_slider.GetPos());
	
	CDialog::OnOK();
}

void CKlineLoadAutoDialog::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	// TODO: Add your message handler code here and/or call default
	UpdateData(TRUE);
	m_delay.Format("%d", m_slider.GetPos());
	UpdateData(FALSE);
	
	CDialog::OnVScroll(nSBCode, nPos, pScrollBar);
}

BOOL CKlineLoadAutoDialog::OnInitDialog() 
{
	CDialog::OnInitDialog();
	
	// TODO: Add extra initialization here
	m_slider.SetRange(cMinDelay, cMaxDelay);
	m_slider.SetTicFreq((cMaxDelay - cMinDelay) / 5);
	m_slider.SetPos(cDefaultDelay);
	m_delay.Format("%d", cDefaultDelay);
	UpdateData(FALSE);
	
	return TRUE;  // return TRUE unless you set the focus to a control
	              // EXCEPTION: OCX Property Pages should return FALSE
}
