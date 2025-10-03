// KlineDateTimeCtrl.cpp : implementation file
//

#include "stdafx.h"
#include "Kline.h"
#include "KlineDateTimeCtrl.h"
#include "KlineEditView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CKlineDateTimeCtrl

CKlineDateTimeCtrl::CKlineDateTimeCtrl()
{
}

CKlineDateTimeCtrl::~CKlineDateTimeCtrl()
{
}


BEGIN_MESSAGE_MAP(CKlineDateTimeCtrl, CDateTimeCtrl)
	//{{AFX_MSG_MAP(CKlineDateTimeCtrl)
	ON_WM_CHAR()
	ON_WM_KEYDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineDateTimeCtrl message handlers

void CKlineDateTimeCtrl::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// trap some view and focus manipulation keys and send to parent
	if (nChar == VK_TAB) {
		CKlineEditView *pView = static_cast<CKlineEditView *>(GetParent());
		pView->OnKeyPressed(nChar);
		return;
	}

	CDateTimeCtrl::OnChar(nChar, nRepCnt, nFlags);
}

void CKlineDateTimeCtrl::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	if (nChar == VK_PRIOR || nChar == VK_NEXT ||
	    nChar == VK_HOME || nChar == VK_END) {
		CKlineEditView *pView = static_cast<CKlineEditView *>(GetParent());
		pView->OnKeyPressed(nChar);
		return;
	}
	CDateTimeCtrl::OnKeyDown(nChar, nRepCnt, nFlags);
}
