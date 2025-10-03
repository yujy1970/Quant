// NumEdit.cpp : implementation file
//

#include "stdafx.h"
#include "NumEdit.h"
#include "Float.h"
#include "KlineEditView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CNumEdit

CNumEdit::CNumEdit()
{
	m_Verbose = FALSE;
	m_MinValue = -FLT_MAX;
	m_MaxValue = FLT_MAX;
	m_Delta = FLT_ROUNDS;
}

CNumEdit::~CNumEdit()
{
}


BEGIN_MESSAGE_MAP(CNumEdit, CEdit)
	//{{AFX_MSG_MAP(CNumEdit)
	ON_WM_CHAR()
	ON_WM_KEYDOWN()
	//}}AFX_MSG_MAP
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CNumEdit message handlers

float CNumEdit::GetFloatValue()
{
	float f = 0.0;
	CString str;
	GetWindowText(str);
	if (sscanf(str, "%f", &f) != 1)
		f = FLT_MIN;
	return f;
}

unsigned int CNumEdit::GetIntValue()
{
	int i = 0;
	CString str;
	GetWindowText(str);
	if (sscanf(str, "%u", &i) != 1)
		i = INT_MIN;
	return i;
}

void CNumEdit::SetValue(float val)
{
	CString str;
	if (val != FLT_MIN)
		str.Format("%.4f", val);
	SetWindowText(str);
}

void CNumEdit::SetValue(unsigned int val)
{
	CString str;
	if (val != INT_MIN)
		str.Format("%u", val);
	SetWindowText(str);
}

void CNumEdit::ClearValue()
{
	SetWindowText("");
}

int CNumEdit::IsValid()
{
	CString str;
	GetWindowText(str);
	int res = VALID;
	float f;
	char lp[10];
	if (sscanf(str, "%f%s", &f, lp) != 1) res = INVALID_CHAR;
	if (str == ".") res = VALID;
	if (str == "-") res = VALID;
	if (str == "-.") res = VALID;
	if (f > m_MaxValue || f < m_MinValue) res = OUT_OF_RANGE;
	if (m_Verbose && res != VALID)
	{
		str.Empty();
		if (res & OUT_OF_RANGE) str += _T("Given value is out of range.\n");
		if (res & INVALID_CHAR) str += _T("Characters must be a number.\n");
		AfxMessageBox(str, MB_OK | MB_ICONSTOP);
	}
	return res;
}

void CNumEdit::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// trap some view and focus manipulation keys and send to parent
	if (nChar == VK_TAB) {
		CKlineEditView *pView = static_cast<CKlineEditView *>(GetParent());
		pView->OnKeyPressed(nChar);
		return;
	}

	if (nChar == ' ') return;
	CString oldstr;
	GetWindowText(oldstr);
	CEdit::OnChar(nChar, nRepCnt, nFlags);
	if (IsValid() != VALID) {
		SetSel(oldstr.GetLength(), oldstr.GetLength() + 1);
		ReplaceSel("");
		if (isprint(nChar))
			MessageBeep((UINT)-1);
	}
}

BOOL CNumEdit::Verbose()
{
	return m_Verbose;
}

void CNumEdit::Verbose(BOOL v)
{
	m_Verbose = v;
}

void CNumEdit::SetRange(float max, float min)
{
	m_MinValue = min;
	m_MaxValue = max;
}

void CNumEdit::GetRange(float & max, float & min)
{
	min = m_MinValue;
	max = m_MaxValue;
}

void CNumEdit::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	if (nChar == VK_PRIOR || nChar == VK_NEXT || nChar == VK_RETURN ||
		nChar == VK_UP || nChar == VK_DOWN || nChar == VK_HOME || nChar == VK_END) {
		CKlineEditView *pView = static_cast<CKlineEditView *>(GetParent());
		pView->OnKeyPressed(nChar);
		return;
	}
	CEdit::OnKeyDown(nChar, nRepCnt, nFlags);
}
