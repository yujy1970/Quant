// gpmonitorView.cpp : implementation of the CGpmonitorView class
//

#include "stdafx.h"
#include "gpmonitor.h"

#include "gpmonitorDoc.h"
#include "gpmonitorView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorView

IMPLEMENT_DYNCREATE(CGpmonitorView, CView)

BEGIN_MESSAGE_MAP(CGpmonitorView, CView)
	//{{AFX_MSG_MAP(CGpmonitorView)
		// NOTE - the ClassWizard will add and remove mapping macros here.
		//    DO NOT EDIT what you see in these blocks of generated code!
	//}}AFX_MSG_MAP
	// Standard printing commands
	
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorView construction/destruction

CGpmonitorView::CGpmonitorView()
{
	// TODO: add construction code here

}

CGpmonitorView::~CGpmonitorView()
{
}

BOOL CGpmonitorView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorView drawing

void CGpmonitorView::OnDraw(CDC* pDC)
{
	CGpmonitorDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	// TODO: add draw code for native data here
}

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorView printing

BOOL CGpmonitorView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CGpmonitorView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CGpmonitorView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorView diagnostics

#ifdef _DEBUG
void CGpmonitorView::AssertValid() const
{
	CView::AssertValid();
}

void CGpmonitorView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CGpmonitorDoc* CGpmonitorView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGpmonitorDoc)));
	return (CGpmonitorDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CGpmonitorView message handlers
