// KlineEditView.cpp : implementation file
//

#include "stdafx.h"
#include "Kline.h"
#include "KlineEditView.h"
#include "KlineView.h"
#include "KlineDoc.h"
#include "MainFrm.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CKlineEditView

IMPLEMENT_DYNCREATE(CKlineEditView, CView)

CKlineEditView::CKlineEditView()
{
	m_edit_index = -1;
}

CKlineEditView::~CKlineEditView()
{
}


BEGIN_MESSAGE_MAP(CKlineEditView, CView)
	//{{AFX_MSG_MAP(CKlineEditView)
	ON_WM_SIZE()
	ON_WM_VSCROLL()
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
	ON_MESSAGE(WM_UPDATE_EDIT_INDEX, OnUpdateEditIndex)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineEditView drawing

void CKlineEditView::OnDraw(CDC* pDC)
{
	CKlineDoc* pDoc = GetDocument();
	// TODO: add draw code here
	ASSERT_VALID(pDoc);

	const CKlineList& list = pDoc->GetList();
	int count = list.GetCount();
	int i;
	CPen blackPen(PS_SOLID, 1, RGB(0, 0, 0));
 	CPen *oldPen = pDC->SelectObject(&blackPen);
	pDC->SetBkColor(RGB(255, 255, 255));

	// draw vertical lines
	CString title[cMaxNumColumns + 1] = { "Date", "Open", "High", "Low", "Close", "Volume", "Earning", "Book" };
	int startIndex = GetScrollPos(SB_VERT);
	for (i = 0; i < cMaxNumColumns + 1; i++) {
		pDC->MoveTo((i + 1) * cColumnWidth, 0);
		int y = (count - startIndex + 1 + (m_edit_index == -1 && list.GetType() == CKlineList::DAILY? 1 : 0)) * cRowHeight;
		if (y > m_max_y) y = m_max_y;
		pDC->LineTo((i + 1) * cColumnWidth, y);
		pDC->DrawText(title[i], CRect(i * cColumnWidth, 1, (i + 1) * cColumnWidth, cRowHeight - 1), DT_CENTER);
	}

	if (pDoc) {
		POSITION pos = list.GetHeadPosition();

		// draw horizontal lines
		pDC->MoveTo(0, cRowHeight);
		pDC->LineTo((cMaxNumColumns + 1) * cColumnWidth, cRowHeight);

		for (i = 0; pos; list.GetNext(pos), i++) {
			CKlineData data = list.GetAt(pos);

			if (i >= startIndex && i <= startIndex + ViewSize_()) {
				int top = (i - startIndex + 1) * cRowHeight + 1;
				int bottom = top + cRowHeight - 1;
				int left = 5;
				int right = cColumnWidth - 5;

				if (i != m_edit_index || list.GetType() != CKlineList::DAILY) {
					if (i == m_edit_index)
						pDC->SetTextColor(RGB(255, 0, 0));

					CString string;
					if (list.GetType() != CKlineList::MONTHLY)
						string.Format("%d/%d/%d", data.date.month, data.date.day, data.date.year);
					else
						string.Format("%d/%d", data.date.month, data.date.year);
					pDC->DrawText(string, CRect(left, top, right, bottom), 0);

					left += cColumnWidth; right += cColumnWidth;
					if (data.record.open != FLT_MIN) {
						string.Format("%.2f", data.record.open);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}

					left += cColumnWidth; right += cColumnWidth;
					if (data.record.high != FLT_MIN) {
						string.Format("%.2f", data.record.high);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}

					left += cColumnWidth; right += cColumnWidth;
					if (data.record.high != FLT_MIN) {
						string.Format("%.2f", data.record.low);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}
					
					left += cColumnWidth; right += cColumnWidth;
					if (data.record.close != FLT_MIN) {
						string.Format("%.2f", data.record.close);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}
					
					left += cColumnWidth; right += cColumnWidth;
					if (data.record.volume != 0) {
						string.Format("%u", data.record.volume);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}
					
					left += cColumnWidth; right += cColumnWidth;
					if (data.record.HasEarning()) {
						string.Format("%.2f", data.record.earning);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}
					left += cColumnWidth; right += cColumnWidth;
					if (data.record.HasBook()) {
						string.Format("%.2f", data.record.book);
						pDC->DrawText(string, CRect(left, top, right, bottom), DT_RIGHT);
					}
					if (i == m_edit_index)
						pDC->SetTextColor(RGB(0, 0, 0));
				}

				// draw horizontal lines
				pDC->MoveTo(0, cRowHeight * (i - startIndex + 2));
				pDC->LineTo((cMaxNumColumns + 1) * cColumnWidth, cRowHeight * (i - startIndex + 2));
			}
		}

		if (m_edit_index == -1 && list.GetType() == CKlineList::DAILY) {
			// draw horizontal lines
			pDC->MoveTo(0, cRowHeight * (i - startIndex + 2));
			pDC->LineTo((cMaxNumColumns + 1) * cColumnWidth, cRowHeight * (i - startIndex + 2));
		}
	}

	pDC->SelectObject(oldPen);
}

/////////////////////////////////////////////////////////////////////////////
// CKlineEditView diagnostics

#ifdef _DEBUG
void CKlineEditView::AssertValid() const
{
	CView::AssertValid();
}

void CKlineEditView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CKlineDoc* CKlineEditView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CKlineDoc)));
	return (CKlineDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CKlineEditView message handlers

BOOL CKlineEditView::Create(LPCTSTR lpszClassName, LPCTSTR lpszWindowName, DWORD dwStyle, const RECT& rect, CWnd* pParentWnd, UINT nID, CCreateContext* pContext) 
{
	// TODO: Add your specialized code here and/or call the base class
	if (CWnd::Create(lpszClassName, lpszWindowName, dwStyle, rect, pParentWnd, nID, pContext)) {
		ModifyStyleEx(0, WS_EX_CONTROLPARENT, 0);
		m_edit.Create(this);
		return TRUE;
	}
	return FALSE;
}

void CKlineEditView::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	m_max_x = cx;
	m_max_y = cy;
	SetScrollRange_();
	MoveCtrls_(true);
	Invalidate();
}

void CKlineEditView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class
	ShowScrollBar(SB_VERT, true);
	OnVScroll(SB_BOTTOM, 0, NULL);
}

int CKlineEditView::ViewSize_()
{
	return (m_max_y - cRowHeight) / cRowHeight;
}

void CKlineEditView::SetScrollRange_()
{
	CKlineDoc *pDoc = GetDocument();
	int max = (pDoc)? pDoc->GetList().GetCount() - ViewSize_() / 2 : 0;
	if (max < 0) max = 0;
	SetScrollRange(SB_VERT, 0, max);

	int pos = GetScrollPos(SB_VERT);
	if (pos > max)
		SetScrollPos(SB_VERT, max);
	else if (pos < 0)
		SetScrollPos(SB_VERT, 0);
}

void CKlineEditView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	// TODO: Add your specialized code here and/or call the base class
	m_edit_index = -1;

	CKlineDoc *pDoc = GetDocument();
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	frame->SetStatusBarText(pDoc->IsModified() == TRUE);

	SetScrollRange_();
	MoveCtrls_();
	Invalidate();
}

void CKlineEditView::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	// TODO: Add your message handler code here and/or call default
	int pos;
	int max_x = GetScrollLimit(SB_VERT);
	switch (nSBCode) {
	case SB_TOP:
		pos = 0;
		SetScrollPos(SB_VERT, pos);
		break;
	case SB_LINEUP:
		pos = GetScrollPos(SB_VERT) - 1;
		if (pos < 0) pos = 0;
		SetScrollPos(SB_VERT, pos);
		break;
	case SB_PAGEUP:
		pos = GetScrollPos(SB_VERT) - ViewSize_() / 2;
		if (pos < 0) pos = 0;
		SetScrollPos(SB_VERT, pos);
		break;

	case SB_LINEDOWN:
		pos = GetScrollPos(SB_VERT) + 1;
		if (pos > max_x) pos = max_x;
		SetScrollPos(SB_VERT, pos);
		break;
	case SB_PAGEDOWN:
		pos = GetScrollPos(SB_VERT) + ViewSize_() / 2;
		if (pos > max_x) pos = max_x;
		SetScrollPos(SB_VERT, pos);
		break;
	case SB_BOTTOM:
		pos = max_x;
		SetScrollPos(SB_VERT, pos);
		break;
	case SB_THUMBPOSITION:
	case SB_THUMBTRACK:
		SetScrollPos(SB_VERT, nPos);
		break;
	default:
		return;
	}
	MoveCtrls_(true);
	Invalidate();
}

void CKlineEditView::MoveCtrls_(bool keepSameFocusIndex)
{
	// save data from ctrls, move to new positions, load new data to ctrls
	int startIndex = GetScrollPos(SB_VERT);
	CKlineDoc *pDoc = GetDocument();
	int count = pDoc->GetList().GetCount();
	ASSERT_VALID(pDoc);

	int curIndex = (m_edit_index == -1)? count : m_edit_index;

	SendUpdateEditIndex_();

	if (startIndex <= curIndex && startIndex + ViewSize_() >= curIndex &&
		pDoc->GetViewType() == CKlineList::DAILY) {
		CKlineData data;
		if (m_edit.IsModified()) {
			m_edit.GetData(data);
			pDoc->AddData(data, true);  // replace old data if needed
		}
		int index = curIndex - startIndex + 1;

		int focusIndex = m_edit.GetFocus();
		m_edit.Move(index);

		if (m_edit_index != -1) {
			POSITION pos = pDoc->GetList().FindIndex(curIndex);
			data = pDoc->GetList().GetAt(pos);
			m_edit.PutData(data);
			m_edit.SetFocus(keepSameFocusIndex? focusIndex : 0);
		} else
			m_edit.ClearData();
	} else
		// make ctrl invisible
		m_edit.Move(-1);
}

void CKlineEditView::OnKeyPressed(UINT nChar)
{
	CKlineDoc *pDoc = GetDocument();
	int startIndex = GetScrollPos(SB_VERT);
	CMainFrame *frame;

	switch (nChar) {
	case VK_TAB:
		m_edit.NextFocus();
		break;
	case VK_PRIOR:
		OnVScroll(SB_PAGEUP, 0, NULL);
		break;
	case VK_NEXT:
		OnVScroll(SB_PAGEDOWN, 0, NULL);
		break;
	case VK_UP:
		if (m_edit_index == -1)
			m_edit_index = pDoc->GetList().GetCount() - 1;
		else if (m_edit_index == 0)
			m_edit_index = 0;
		else
			m_edit_index--;
		if (m_edit_index == -1 || (m_edit_index - startIndex < ViewSize_() / 2))
			OnVScroll(SB_LINEUP, 0, NULL);
		else
			MoveCtrls_(true);
		break;
	case VK_DOWN:
		if (m_edit_index == pDoc->GetList().GetCount() - 1)
			m_edit_index = -1;
		else if (m_edit_index == -1)
			m_edit_index = -1;
		else
			m_edit_index++;
		if (m_edit_index == -1 || (m_edit_index - startIndex > ViewSize_() / 2))
			OnVScroll(SB_LINEDOWN, 0, NULL);
		else
			MoveCtrls_(true);
		break;
	case VK_HOME:
		OnVScroll(SB_TOP, 0, NULL);
		break;
	case VK_END:
		OnVScroll(SB_BOTTOM, 0, NULL);
		break;
	case VK_RETURN:
		if (m_edit.IsLastFocus()) {
			CKlineData data;
			m_edit.GetData(data);
			pDoc->AddData(data);
			if (m_edit_index != -1)
				m_edit_index++;
			pDoc->UpdateAllViews(NULL);
			frame = static_cast<CMainFrame *>(AfxGetMainWnd());
			frame->SetStatusBarText(pDoc->IsModified() == TRUE);
		} else
			m_edit.NextFocus();
		break;
	default:
		break;
	}
}

void CKlineEditView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	int offset = point.y / cRowHeight;
	CKlineDoc *pDoc = GetDocument();

	if (offset > 0) {
		int startIndex = GetScrollPos(SB_VERT);
		m_edit_index = startIndex + offset - 1;
		if (m_edit_index >= pDoc->GetList().GetCount())
			m_edit_index = -1;
	} else
		m_edit_index = -1;

	MoveCtrls_();

	offset = point.x / cColumnWidth;
	if (offset > cMaxNumColumns + 1) offset = cMaxNumColumns + 1;
	m_edit.SetFocus(offset);

	CView::OnLButtonDown(nFlags, point);
	Invalidate();
}

void CKlineEditView::SendUpdateEditIndex_()
{
	CKlineDoc *pDoc = GetDocument();
	POSITION pos = pDoc->GetFirstViewPosition();
	while (pos != NULL) {
		CView *pView = pDoc->GetNextView(pos);
		if (pView->IsKindOf(RUNTIME_CLASS(CKlineView))) {
			pView->SendMessage(WM_UPDATE_EDIT_INDEX, 0, (LPARAM) m_edit_index);
			break;
		}
	}
}

LRESULT CKlineEditView::OnUpdateEditIndex(UINT wParam, LONG lParam)
{
	m_edit_index = (int) lParam;
	int pos = m_edit_index - ViewSize_() / 2;
	SetScrollPos(SB_VERT, (pos < 0)? 0 : pos);
	MoveCtrls_(true);
	Invalidate();
	return true;
}

