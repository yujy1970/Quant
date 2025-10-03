// KlineView.h : interface of the CKlineView class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_KLINEVIEW_H__7BA9C12F_EB09_11D0_BAA4_444553540000__INCLUDED_)
#define AFX_KLINEVIEW_H__7BA9C12F_EB09_11D0_BAA4_444553540000__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

class CKlineView : public CView
{
protected: // create from serialization only
	CKlineView();
	DECLARE_DYNCREATE(CKlineView)

// Attributes
public:
	class CKlineDoc* GetDocument();

// Operations
public:

	void DoQueryName();
	//void DoZoomIn() { OnZoomIn(); }
	//void DoZoomOut() { OnZoomOut(); }

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineView)
	public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
	virtual void OnInitialUpdate();
	virtual void OnPrepareDC(CDC* pDC, CPrintInfo* pInfo = NULL);
	protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint);
	//}}AFX_VIRTUAL

	LRESULT OnUpdateEditIndex(UINT wParam, LONG lParam);

// Implementation
public:
	virtual ~CKlineView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

	void DrawBorder_(CDC *);
	void DrawData_(CDC *, const class CKlineList&);

// Generated message map functions
protected:
	//{{AFX_MSG(CKlineView)
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
	afx_msg void OnSize(UINT nType, int cx, int cy);
	afx_msg void OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
	afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
	afx_msg void OnZoomIn();
	afx_msg void OnZoomOut();
	afx_msg void OnPageRight();
	afx_msg void OnPageLeft();
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	float GetPriceGrid_();
	float GetEarningGrid_();
	void SetScrollRange_();
	void SendUpdateEditIndex_();

	int XCoord_(int value);
	int YCoord_(float value, bool isVol = false);
	int YCoord_Earning(float value, bool isVol = false);

	void CalcScale_();
	int ViewSize_();

	float GetViewMaxPrice();
	float GetViewMinPrice();
	float GetViewMaxEarning();
	float GetViewMinEarning();

	double m_scale_x;
	double m_scale_y;
	double m_scale_y_earning;
	double m_scale_vol_y;

	int m_max_x;
	int m_max_y;
	int m_max_vol_y;

	float m_min_price;
	float m_max_price;
	float m_max_volume;

	float m_min_view_price;
	float m_max_view_price;

	float m_min_view_earning;
	float m_max_view_earning;

	int m_edit_index;

	float m_y_move;
};


#ifndef _DEBUG  // debug version in KlineView.cpp
inline CKlineDoc* CKlineView::GetDocument()
   { return (CKlineDoc*)m_pDocument; }
#endif

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_KLINEVIEW_H__7BA9C12F_EB09_11D0_BAA4_444553540000__INCLUDED_)
