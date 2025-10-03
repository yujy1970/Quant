
#include "stdafx.h"
#include "../StaticDoc.h"
#include "SListView.h"
#include "../Dialog/ListExportDlg.h"
#include "../StkUI.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

#define	SLV_TIMER_REFRESH		1
#define	SLV_TIMER_SCREENREFRESH		2

#define	IDC_SLISTVIEW_GRID		100
#define	IDC_SLISTVIEW_WORKTAB	101

#define	SL_WORKTAB_CLASS	0
#define	SL_WORKTAB_A		1
#define SL_WORKTAB_MSMALL	2
#define	SL_WORKTAB_SHB		3
#define	SL_WORKTAB_SZNB		4
#define	SL_WORKTAB_BOND		5
#define	SL_WORKTAB_FUND		6
#define SL_WORKTAB_RIGHT	7
#define	SL_WORKTAB_SELF		8
#define	SL_WORKTAB_GROUP	9
#define	SL_WORKTAB_DOMAIN	10
#define SL_50ETF_OPTIONS	11
#define SL_WORKTAB_TEST	12

/////////////////////////////////////////////////////////////////////////////
// CSListView

IMPLEMENT_DYNCREATE(CSListView, CView)

BEGIN_MESSAGE_MAP(CSListView, CView)
	ON_WM_CREATE()
	ON_WM_DESTROY()
	ON_WM_ERASEBKGND()
	ON_WM_PAINT()
	ON_WM_TIMER()
	ON_WM_SIZE()
	ON_WM_SETFOCUS()
	ON_WM_LBUTTONDOWN()
	ON_COMMAND(ID_SLIST_EXPORTLIST, OnSlistExportlist)
	ON_MESSAGE(WM_USER_GETVIEWTITLE, OnGetViewTitle)
	ON_MESSAGE(WM_USER_GETVIEWCMDID, OnGetViewCmdid)
	ON_MESSAGE(WM_USER_COLORCHANGE, OnColorChange)
	ON_MESSAGE(WM_APP_STKRECEIVER_DATA, OnStkReceiverData)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CSListView construction/destruction

CSListView::CSListView()/* : CView(CSListView::IDD)*/
{
	m_nColSort		=	-1;
	m_bSortAscend	=	FALSE;
	m_bShouldUpdate	=	FALSE;
	m_bFirstUpdate	=	TRUE;
}

CSListView::~CSListView()
{
}

void CSListView::SetFont(LPLOGFONT pLogFont)
{
	ASSERT(pLogFont);

	HFONT hFont = ::CreateFontIndirect(pLogFont);
	m_Grid.SendMessage(WM_SETFONT, (WPARAM)hFont, MAKELPARAM(1, 0));
	m_Grid.AutoSize();
	DeleteObject(hFont);
}

void CSListView::GetSelectedStocks(CSPStringArray & astr)//yjyyjyyjyyjy取得选择区股票
{
	CStockContainer & container = AfxGetSListStockContainer();
	container.Lock();

	CStockContainer & container1 = AfxGetSelectedStockContainer();
	//container1.RemoveAll();
	container1.SetSize(0,9);

	int &nCurStock=AfxGetSelectedStockContainer_CurStock( );
	//nCurStock= -1;
	//int kkk=AfxGetSelectedStockContainer_CurStock( );

	int	nTotalCount	=	m_Grid.GetSelectedCount();
	astr.RemoveAll();
	astr.SetSize(0, nTotalCount > 10 ? nTotalCount : -1);
	for (int nRow=1; nRow<m_Grid.GetRowCount(); nRow++)
	{
		BOOL	bSelected	=	FALSE;
		for (int nCol=0; nCol<m_Grid.GetColumnCount(); nCol ++)
			bSelected	|=	(m_Grid.GetItemState(nRow,nCol) & GVIS_SELECTED);
		if (!bSelected)
			continue;

		LPARAM	id	=	m_Grid.GetItemData(nRow,0);
		CStockInfo & info	=	container.GetStockInfoByID(id);
		astr.Add(info.GetStockCode());
		AfxGetSelectedStockContainer( ).Add(info);
		nCurStock= 0;
	}
	container.UnLock();
}

void CSListView::ExportList(CListExportDlg * pDlg)
{
	ASSERT(pDlg);
	if (NULL == pDlg)
		return;

	int	nColumnCount	=	m_Grid.GetColumnCount();
	ASSERT(nColumnCount > 0);
	if (nColumnCount <= 0)
		return;

	CStockContainer & container = AfxGetSListStockContainer();

	// Get Current StockList Time
	DWORD	dwDate;
	CSPTime	sptime;
	CSPTime	time;
	if (container.GetCurrentType(NULL, NULL, &dwDate)
		&& (-1 != dwDate || container.GetLatestTechDate(&dwDate))
		&& sptime.FromStockTimeDay(dwDate))
		time	=	CSPTime(sptime.GetTime());

	// Set Column
	CStringArray	astrColumn;
	CUIntArray		anWidth;
	CUIntArray		anParams;
	for (int nCol = 0; nCol < nColumnCount; nCol ++)
	{
		astrColumn.Add(m_Grid.GetItemText(0,nCol));
		anWidth.Add(m_Grid.GetColumnWidth(nCol));
		anParams.Add(m_Grid.GetItemData(0,nCol));
	}
	if (! pDlg->ExportBegin(astrColumn, anWidth, TRUE)
		|| ! pDlg->ExportOpenTable(time, TRUE))
		return;

	container.Lock();

	// set Item
	int	nCount = 0, nTotalCount = 0;
	if (pDlg->m_bItemAll)
	{
		nTotalCount	=	m_Grid.GetRowCount()-1;
		pDlg->SetProgressRange(0, nTotalCount);
		for (int nRow=1; nRow<m_Grid.GetRowCount(); nRow++)
		{
			CStringArray	astrItemText;
			astrItemText.SetSize(0, nColumnCount+1);
			LPARAM	id	=	m_Grid.GetItemData(nRow,0);
			CStockInfo & info	=	container.GetStockInfoByID(id);
			for (int nCol=0; nCol<anParams.GetSize(); nCol++)
			{
				astrItemText.Add(m_Grid.GetItemText(nRow, nCol));
			}
			pDlg->ExportAddItem(astrItemText);

			nCount	++;
			pDlg->SetProgress(nCount);
		}
	}
	else if (pDlg->m_bItemSelected)
	{
		nTotalCount	=	m_Grid.GetSelectedCount();
		pDlg->SetProgressRange(0, nTotalCount);
		for (int nRow=1; nRow<m_Grid.GetRowCount(); nRow++)
		{
			BOOL	bSelected	=	FALSE;
			for (int nCol=0; nCol<m_Grid.GetColumnCount(); nCol ++)
				bSelected	|=	(m_Grid.GetItemState(nRow,nCol) & GVIS_SELECTED);
			if (!bSelected)
				continue;

			CStringArray	astrItemText;
			astrItemText.SetSize(0, nColumnCount+1);
			LPARAM	id	=	m_Grid.GetItemData(nRow,0);
			CStockInfo & info	=	container.GetStockInfoByID(id);
			for (int nCol=0; nCol<anParams.GetSize(); nCol++)
			{
				astrItemText.Add(m_Grid.GetItemText(nRow, nCol));
			}
			pDlg->ExportAddItem(astrItemText);

			nCount	++;
			pDlg->SetProgress(nCount);
		}
	}
	else if (pDlg->m_bItemDefine)
	{
		nTotalCount	=	min(m_Grid.GetRowCount()-1,pDlg->m_nItemEnd) - max(1,pDlg->m_nItemBegin) + 1;
		pDlg->SetProgressRange(0, nTotalCount);
		for (int nRow=max(1,pDlg->m_nItemBegin); nRow<=min(m_Grid.GetRowCount()-1,pDlg->m_nItemEnd); nRow++)
		{
			CStringArray	astrItemText;
			astrItemText.SetSize(0, nColumnCount+1);
			LPARAM	id	=	m_Grid.GetItemData(nRow,0);
			CStockInfo & info	=	container.GetStockInfoByID(id);
			for (int nCol=0; nCol<anParams.GetSize(); nCol++)
			{
				astrItemText.Add(m_Grid.GetItemText(nRow, nCol));
			}
			pDlg->ExportAddItem(astrItemText);

			nCount	++;
			pDlg->SetProgress(nCount);
		}
	}

	container.UnLock();

	pDlg->ExportFinish();
}

void CSListView::RemoveSortSign()
{
	if (m_nColSort < 0 || m_nColSort >= m_Grid.GetColumnCount())
		return;

	LPARAM	lParam	=	m_Grid.GetItemData(0, m_nColSort);
	CString	strColTitle	=	AfxGetVariantName(lParam,TRUE);
	m_Grid.SetItemText(0, m_nColSort, strColTitle);

	m_nColSort		=	-1;
	m_bSortAscend	=	FALSE;
}

void CSListView::SetSortSign()
{
	if (m_nColSort < 0 || m_nColSort >= m_Grid.GetColumnCount())
		return;

	CString	strPrefix, strColTitle;
	if (m_bSortAscend)
		//strPrefix.LoadString(IDS_SLISTVIEW_UP);
		strPrefix= "↑";
	else
		//strPrefix.LoadString(IDS_SLISTVIEW_DOWN);
		strPrefix= "↓";

	LPARAM	lParam	=	m_Grid.GetItemData(0, m_nColSort);
	strColTitle	=	AfxGetVariantName(lParam,TRUE);
	strColTitle	=	strPrefix + strColTitle;
	m_Grid.SetItemText(0, m_nColSort, strColTitle);	
}

void CSListView::SetSortVariant(UINT nVariant)
{
	RemoveSortSign();
	for (int nCol=0; nCol < m_Grid.GetColumnCount(); nCol++)
	{
		LPARAM	lParam	=	m_Grid.GetItemData(0, nCol);
		if ((UINT)lParam == nVariant)
		{
			m_nColSort		=	nCol;
			m_bSortAscend	=	FALSE;
			SetSortSign();
			break;
		}
	}
}

void CSListView::SetCurrentStatus(int nType, LPCTSTR lpszDomain, DWORD dwDate)
{
	AfxGetSListStockContainer().RetrieveFromStatic(nType, lpszDomain, AfxGetActiveStrategy(), dwDate);//数据通道->系统启动->3.6.2 设置当前SListStockContainer的所有数据，这也是给该container赋值date唯一的地方
	OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);

	//CMainFrame	* pFrame = AfxGetMainFrame();
	//if (pFrame)
	//	pFrame->m_DateBox.SetCurrentWindowText();
}

void CSListView::StoreColumnOrderArray()
{
	// Now The CGridCtrl cannot drag and drop columns, so nothing to do
	// in this function
	return;
}

void CSListView::ResetColumns()
{
	CStockContainer& container = AfxGetSListStockContainer();
	container.Lock();

	// its list control through a call to GetListCtrl().
	CSPDWordArray& auint = AfxGetProfile().GetSListColumnsShow();
	ASSERT(auint.GetSize() > 0);

	m_Grid.SetRedraw(FALSE);

	m_Grid.DeleteAllItems();

	m_Grid.SetRowCount(1);
	m_Grid.SetFixedRowCount(1);
	m_Grid.SetFixedColumnCount(2);
	m_Grid.SetColumnCount(auint.GetSize());

	int nSize=auint.GetSize();
	for (int nCol = 0; nCol < auint.GetSize(); nCol++)//yjyyjyyjyyjy对显示格子每一个进行初始化
	{
		if(nCol==19){
			nCol=nCol;
		}
		CString	string = AfxGetVariantName(auint[nCol], TRUE);
		//string.Format("%d", nCol);//数据通道->系统启动->4.2.1 测试点
		m_Grid.SetItemText(0, nCol, string); //数据通道->系统启动->4.2.1 设置每个行头单元,只在第一行中进行
		m_Grid.SetItemData(0, nCol, auint[nCol]);
		m_Grid.SetItemFormat(0, nCol, DT_CENTER|DT_VCENTER|DT_SINGLELINE);
		m_Grid.SetItemBkColour(0, nCol, AfxGetProfile().GetColor(CColorClass::clrSListBK));
		m_Grid.SetItemFgColour(0, nCol, AfxGetProfile().GetColor(CColorClass::clrTitle));
	}

	m_Grid.AutoSizeColumns();

	m_Grid.SetRedraw(TRUE, TRUE);
	m_Grid.Invalidate();

	container.UnLock();
}

BOOL CSListView::SetAverageItem(CGridCtrl &grid, CStockContainer & container, BOOL bRedraw)
{
	if (grid.GetColumnCount() <= 0)
		return FALSE;

	container.Lock();

	// Get LPARAM
	CUIntArray	anParams;
	anParams.SetSize(0, grid.GetColumnCount());
	for (int nCol=0; nCol < grid.GetColumnCount(); nCol ++)
	{
		LPARAM	lParam	=	grid.GetItemData(0, nCol);
		anParams.Add(lParam);
	}

	// Set Average
	CStockInfo & infoAve = container.GetAverage();
	CStockInfo & infoWAve = container.GetWeightAverage();
	int	iRowAve=0, iRowWAve=0;

	if (grid.GetRowCount() >= 3
		&& grid.GetItemData(grid.GetRowCount()-2,0) == (LPARAM)ID_STOCKCNTN_AVERAGE
		&& grid.GetItemData(grid.GetRowCount()-1,0) == (LPARAM)ID_STOCKCNTN_WEIGHTAVERAGE)
	{
		// get item id
		iRowAve		=	grid.GetRowCount()-2;
		iRowWAve	=	grid.GetRowCount()-1;
	}
	else
	{
		// Insert item
		iRowAve = grid.InsertRow(infoAve.GetStockName());
		grid.SetItemData(iRowAve, 0, (LPARAM)ID_STOCKCNTN_AVERAGE);
		iRowWAve = grid.InsertRow(infoWAve.GetStockName());
		grid.SetItemData(iRowWAve, 0, (LPARAM)ID_STOCKCNTN_WEIGHTAVERAGE);
	}

	// Set Average
	for (int nCol=0; nCol<anParams.GetSize(); nCol++)
	{
		grid.SetItemText(iRowAve, nCol, AfxGetVariantDispString(anParams[nCol], infoAve, NULL));
		grid.SetItemBkColour(iRowAve, nCol, AfxGetProfile().GetColor(CColorClass::clrSListBK));
		grid.SetItemFgColour(iRowAve, nCol, AfxGetVariantColor(anParams[nCol], infoAve));
	}

	// Set Weight Average
	for (int nCol=0; nCol<anParams.GetSize(); nCol++)
	{
		grid.SetItemText(iRowWAve, nCol, AfxGetVariantDispString(anParams[nCol], infoWAve, NULL));
		grid.SetItemBkColour(iRowWAve, nCol, AfxGetProfile().GetColor(CColorClass::clrSListBK));
		grid.SetItemFgColour(iRowWAve, nCol, AfxGetVariantColor(anParams[nCol], infoWAve));
	}

	//	Set Param which is
	//	SLH_MARKETVALUE, SLH_MARKETVALUEA, SLH_MARKETVALUEB and etc,  and more than SLH_USERDEFINE_BEGIN
	for (int nCol=0; nCol < anParams.GetSize(); nCol ++)
	{
		UINT	lParam	=	anParams[nCol];
		if (SLH_DIFF == lParam || SLH_DIFFPERCENT == lParam || SLH_SCOPE == lParam
			|| SLH_DIFFPERCENT_MIN5 == lParam || SLH_PE == lParam
			|| SLH_PMAININCOME == lParam || SLH_RATIO_PCASH == lParam
			|| SLH_RATIO_CURRENCY == lParam || SLH_RATIO_CHANGEHAND == lParam
			|| SLH_RATIO_VOLUME == lParam || SLH_RS == lParam
			|| SLH_MARKETVALUE == lParam || SLH_MARKETVALUEA == lParam
			|| SLH_MARKETVALUEB == lParam || lParam >= SLH_USERDEFINE_BEGIN)
		{
			double	dc = 0., average = 0.;
			double	wsum = 0.0001, waverage = 0., w = 0.;
			for (int iRow=1; iRow<grid.GetRowCount(); iRow++)
			{
				if (iRow == iRowAve || iRow == iRowWAve)
					continue;

				int	id	=	grid.GetItemData(iRow,0);
				if (id < 0 || id > container.GetSize())
					continue;

				CStockInfo	& info = container.ElementAt(id);
				w	=	info.m_fShare_count_total;
				double	dValue	=	0.;
				if (!AfxGetVariantValue(lParam, info, &dValue, &container))
					continue;

				average		=	(average * dc + dValue)/(dc+1);
				waverage	=	(waverage * wsum + dValue * w)/(wsum+w);

				dc		+=	1;
				wsum	+=	w;
			}

			CString	strText;
			if (SLH_MARKETVALUE == lParam || SLH_MARKETVALUEA == lParam || SLH_MARKETVALUEB == lParam)
			{
				strText.Format("%u", (DWORD)average);
				grid.SetItemText(iRowAve, nCol, strText);
				grid.SetItemText(iRowWAve, nCol, "-");
			}
			else
			{
				strText.Format("%.2f", average);
				grid.SetItemText(iRowAve, nCol, strText);
				strText.Format("%.2f", waverage);
				grid.SetItemText(iRowWAve, nCol, strText);
			}
		}
	}

	container.UnLock();

	if (bRedraw)
	{
		grid.RedrawRow(iRowAve);
		grid.RedrawRow(iRowWAve);
	}
	return TRUE;
}

//数据通道->激发分时->2.进入OnDblclkItem函数
void CSListView::OnDblclkItem(int nStockIndex)//数据通道->分时显示->0.2 进入OnDblclkItem函数
{
	CStockContainer & container = AfxGetSListStockContainer();
	int	nType;
	CSPString	strDomain;
	DWORD	dwDate	=	-1;
	if (nStockIndex >= 0)
	{
		container.GetCurrentType(&nType, &strDomain, &dwDate);

		if ((nType == CStockContainer::typeSector && strDomain.IsEmpty())
			|| (nType == CStockContainer::typeGroup && strDomain.IsEmpty()))
		{
			CStockInfo	& info	=	container.GetStockInfoByID(nStockIndex);
			AfxShowSlist(nType, CString(info.GetStockName()), dwDate);
		}
		else{
			//yjyyjy新加的功能
				CStockContainer & container1 = AfxGetSelectedStockContainer();
				CStockInfo	& info1	=	container.GetStockInfoByID(nStockIndex);
				container1.SetSize(0,9);
				int &nCurStock=AfxGetSelectedStockContainer_CurStock( );
				AfxGetSelectedStockContainer( ).Add(info1);
				nCurStock= 0;
				
				AfxShowStockRealTime(nStockIndex, TRUE); //数据通道->激发分时->3.进入AfxShowStockRealTime函数
				//OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);
			//yjyyjy
		}

	}
}


void CSListView::StockInfoChanged(LONG infoid, CStockInfo & info)
{
	CStockContainer & container = AfxGetSListStockContainer();

	container.Lock();

	// update grid value
	for (int nRow=m_Grid.GetRowCount()-1; nRow >= 0; nRow--)
	{
		LPARAM	id	=	m_Grid.GetItemData(nRow,0);
		if (id == infoid)
		{
			for (int nCol=0; nCol<m_Grid.GetColumnCount(); nCol++)
			{
				LPARAM lParam = m_Grid.GetItemData(0,nCol);
				m_Grid.SetItemText(nRow, nCol, AfxGetVariantDispString(lParam, info, &container)); ////数据通道->行情显示->10.1 从info中拿数据给Grid,container只是用来做备用的（如果info没有数据，从container中找)
//				m_Grid.SetItemText(nRow, nCol, "1234");
				m_Grid.SetItemFgColour(nRow, nCol, AfxGetVariantColor(lParam, info));
			}
			m_Grid.RedrawRow(nRow);//数据通道->行情显示->10.2 最终通过Grid重画进行刷新
			break;
		}
	}

	
	container.UnLock();
}
/*
void CSListView::GetSelectedStocks(CSPStringArray & astr)//yjyyjyyjyyjy取得选择区股票
{
	CStockContainer & container = AfxGetSListStockContainer();
	container.Lock();

	CStockContainer & container1 = AfxGetSelectedStockContainer();
	//container1.RemoveAll();
	container1.SetSize(0,9);

	int &nCurStock=AfxGetSelectedStockContainer_CurStock( );
	//nCurStock= -1;
	//int kkk=AfxGetSelectedStockContainer_CurStock( );

	int	nTotalCount	=	m_Grid.GetSelectedCount();
	astr.RemoveAll();
	astr.SetSize(0, nTotalCount > 10 ? nTotalCount : -1);
	for (int nRow=1; nRow<m_Grid.GetRowCount(); nRow++)
	{
		BOOL	bSelected	=	FALSE;
		for (int nCol=0; nCol<m_Grid.GetColumnCount(); nCol ++)
			bSelected	|=	(m_Grid.GetItemState(nRow,nCol) & GVIS_SELECTED);
		if (!bSelected)
			continue;

		LPARAM	id	=	m_Grid.GetItemData(nRow,0);
		CStockInfo & info	=	container.GetStockInfoByID(id);
		astr.Add(info.GetStockCode());
		AfxGetSelectedStockContainer( ).Add(info);
		nCurStock= 0;
	}
	container.UnLock();
}
*/

void CSListView::GetSListStocksAndContainer(CStockContainer& screen_container ,CStringArray & astr, int nStockCodeLen)
{
		
		astr.RemoveAll();

		CStockContainer & container = AfxGetSListStockContainer();
		container.Lock();
		int nStockSize;
		nStockSize= container.GetSize();
		for(int i=0;i<nStockSize;i++)
		{
		
			//CStockInfo * pinfo	=	container.GetData()+i;
			CStockInfo & info	=	container.GetStockInfoByID(i);
			CSPString sCode= info.GetStockCode();
			

			if(sCode.GetLength()==nStockCodeLen){
				if(info.IsETFOption()){
					sCode=sCode;
				}
				else if(info.IsShangHai()){
					if(sCode.CompareNoCase("1A0001")==0){
						sCode="000001";
					}
					sCode="sh"+sCode;
				}
				else{
					sCode="sz"+sCode;
				}
				//CStockInfo & info	=	container.GetStockInfoByID(id);
				astr.Add(sCode);//info.GetStockCode());
				screen_container.Add(info);
			}


		}
		container.UnLock();

		

}
void CSListView::GetScreenStocksAndContainer(CStockContainer& screen_container ,CStringArray & astr, int nStockCodeLen)
{
		
//	screen_container.RemoveAll();
	astr.RemoveAll();

	CCellRange cr = m_Grid.GetVisibleNonFixedCellRange();
		int nStart = cr.GetMinRow() - 1;
		int nCount = cr.GetMaxRow() - cr.GetMinRow() + 1;
		CStockContainer & container = AfxGetSListStockContainer();
		container.Lock();
		int nStockSize;
		nStockSize= container.GetSize();
		for(int i=nStart;i<nStart+nCount;i++)
		{
		
			//CStockInfo * pinfo	=	container.GetData()+i;
			CStockInfo & info	=	container.GetStockInfoByID(i);
			CSPString sCode= info.GetStockCode();
			

			if(sCode.GetLength()==nStockCodeLen){
				if(info.IsETFOption()){
					sCode=sCode;
				}
				else if(info.IsShangHai()){
					if(sCode.CompareNoCase("1A0001")==0){
						sCode="000001";
					}
					
					sCode="sh"+sCode;

				}
				else{
					sCode="sz"+sCode;
				}
				//CStockInfo & info	=	container.GetStockInfoByID(id);
				astr.Add(sCode);//info.GetStockCode());
				screen_container.Add(info);
			}


		}
		container.UnLock();



}

void CSListView::SendRequestQuote(BOOL bForced)
{
	
	//return;


	if (!AfxGetStkReceiver().NetEngineIsWorking())
		return;

	static int nLastStart = -1;
	static int nLastCount = -1;

	BOOL bQuoteTipSended = FALSE;

	BOOL bInTrade = CSPTime::InTradeTime(CSPTime::GetCurrentTime().GetTime(), 900);
	CView* pView = AfxGetStaticDoc()->GetActiveView();


	if (bForced)
	{
	/*	CStockContainer stocks;
		CStockInfo info;
		if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAIN, &info))//yjyyjy1. bForced为true强行要上海指数数据
			stocks.Add(info);
		if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAINSZN, &info))//yjyyjy 2.bForced为true强行要深证指数数据
			stocks.Add(info);
		int nSize;
		nSize=stocks.GetSize();
		if (stocks.GetSize() > 0)
			AfxGetStkReceiver().RequestStockData(CStock::dataReport, stocks.GetData(), stocks.GetSize(), 0, 0);//3.yjyyjy 开始第一次要数据
		//::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );*/
	}
	//return;
	
	if (bForced == false)
	{
		CCellRange cr = m_Grid.GetVisibleNonFixedCellRange();
		int nStart = cr.GetMinRow() - 1;
		int nCount = cr.GetMaxRow() - cr.GetMinRow() + 1;
		CStockContainer& container = AfxGetSListStockContainer();
		container.Lock();
		int nStockSize;
		nStockSize= container.GetSize();
		if (nStart >= 0 && nCount > 0 && container.GetSize() > 0 && (bInTrade || bForced || nLastStart != nStart || nLastCount != nCount))
		{
			nLastStart = nStart;
			nLastCount = nCount;
			AfxGetStkReceiver().RequestStockData(CStock::dataReport, container.GetData()+nStart, min(nCount,container.GetSize()-nStart), 0, 0); //)//yjyyjyyjyyjy 4.bForced为true强行要刷新当前屏股票数据
			bQuoteTipSended = (0 == nStart && nCount >= 9);
		}
		container.UnLock();
	}

	if (bForced == true)
	{
		CStockContainer& container = AfxGetSListStockContainer();
		container.Lock();
		AfxGetStkReceiver().RequestStockData(CStock::dataReport, container.GetData(), container.GetSize(), 0, 0); //)//yjyyjyyjyyjy 4.bForced为true强行要刷新当前屏股票数据
		container.UnLock();
	}
	/*
	if (bInTrade)
	{
		// 预警系统所需股票行情刷新
		CAlarmCondContainer& conds = AfxGetProfile().GetAlarmCondContainer();
		CStockContainer stocks;
		stocks.SetSize(0, conds.GetSize() + 5);
		for (int i = 0; i < conds.GetSize(); i++)
		{
			ALARMCOND cond = conds.GetAt(i);
			CStockInfo info;
			if (AfxGetStockContainer().GetStockInfo(cond.m_szCode, &info))
				stocks.Add(info);
		}
		CStockInfo infoMain, infoMainSzn;
		if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAIN, &infoMain)
			&& AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAINSZN, &infoMainSzn))
		{
			stocks.Add(infoMain);
			stocks.Add(infoMainSzn);
		}

		//  行情QuoteTip 需要行情数据
		if (!bQuoteTipSended)
		{
			CStockContainer & container = AfxGetSListStockContainer();
			container.Lock();
			for (int i=0; i<9 && i<container.GetSize(); i++)
				stocks.Add(container.ElementAt(i));
			container.UnLock();
		}

		if (stocks.GetSize() > 0)
			AfxGetStkReceiver().RequestStockData(CStock::dataReport, stocks.GetData(), stocks.GetSize(), 0, 0);
	}
	//OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);//yjyyjyyjyyjy
//	Invalidate();
	if (bForced){

		//strSelf.LoadString(IDS_DOMAIN_CLASSSHAA);
		//SetCurrentStatus(CStockContainer::typeA, strSelf, -1);
		//AfxGetStockContainer().OnDataChanged( );

		//AfxReloadStockMain( );
	
	//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );
	//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );
	}
	*/
}


/*CMyStringArray &OptionsUpList=AfxGet50ETFOptionsUpList();
	CMyStringArray &OptionsDownList=AfxGet50ETFOptionsDownList();
	
	
	//CStringArray  newOptionsList;
	OptionsAllList.RemoveAll();
	OptionsAllList.Copy(OptionsUpList);
	OptionsAllList.Append(OptionsDownList);

	int nSize;
	nSize=OptionsAllList.GetSize();
	
	//CMyStringArray OptionsAll;
	//for(int i=0;i<OptionsUpList.GetSize();i++){
		//OptionsAll.addItem =t;
	*/

/*void CSListView::SendRequestQuoteFor50ETFOptions()
{
	
	static int nLastStart = -1;
	static int nLastCount = -1;

	BOOL bQuoteTipSended = FALSE;

	BOOL bInTrade = CSPTime::InTradeTime(CSPTime::GetCurrentTime().GetTime(), 900);
	CView* pView = AfxGetStaticDoc()->GetActiveView();

	
	
	CMyStringArray &OptionsAllList=AfxGet50ETFOptionsAllList();	
	AfxGetStkReceiver().Request50ETFOptionsData(&OptionsAllList);
	
	//OptionsAllList.RemoveAll();
	//AfxGetStkReceiver().Request50ETFOptionsData(&OptionsUpList);
	//AfxGetStkReceiver().Request50ETFOptionsData(&OptionsDownList);
		
		
	
}
*/

/////////////////////////////////////////////////////////////////////////////
// CSListView overrides

BOOL CSListView::OnCmdMsg(UINT nID, int nCode, void* pExtra, AFX_CMDHANDLERINFO* pHandlerInfo) 
{
	// TODO: Add your specialized code here and/or call the base class
	if (::IsWindow(m_Grid.GetSafeHwnd()))
		if (m_Grid.OnCmdMsg(nID, nCode, pExtra, pHandlerInfo))
			return TRUE;

	return CView::OnCmdMsg(nID, nCode, pExtra, pHandlerInfo);
}

int CALLBACK ItemCompareFunc(LPARAM lParam1, LPARAM lParam2, 
LPARAM lParamSort)
{
if (lParam1 < 0 && lParam2 < 0)
	return 0;
if (lParam1 < 0)
	return 1;
if (lParam2 < 0)
	return -1;

CStockContainer& container = AfxGetSListStockContainer();
if (lParam1 >= container.GetSize() || lParam2 >= container.GetSize())
{
	ASSERT(FALSE);
	return 0;
}
CStockInfo& s1 = container.ElementAt(lParam1);
CStockInfo& s2 = container.ElementAt(lParam2);
return CStockContainer::SortFunction(&s1, &s2);
}

BOOL CSListView::PreTranslateMessage(MSG* pMsg)
{
	// TODO: Add your specialized code here and/or call the base class

	if (m_Grid.GetSafeHwnd() == pMsg->hwnd)
	{
		if (WM_LBUTTONDBLCLK == pMsg->message
			|| (WM_KEYDOWN == pMsg->message && VK_RETURN == pMsg->wParam))
		{
			int	nColumnCount = m_Grid.GetColumnCount();
			int	nRowCount = m_Grid.GetRowCount();
			if (nColumnCount <= 0 || nRowCount <= 0)
				return CView::PreTranslateMessage(pMsg);
			CRect	rectCell;
			m_Grid.GetCellRect(0, 0, &rectCell);
			CPoint	pt = pMsg->pt;
			::ScreenToClient(m_Grid.GetSafeHwnd(), &pt);
			if (pt.y >= rectCell.top && pt.y < rectCell.bottom)
				return CView::PreTranslateMessage(pMsg);

			int	nSelRow = m_Grid.GetFocusCell().row;
			if (nSelRow >= 1 && nSelRow < m_Grid.GetRowCount())
			{
				int	id = m_Grid.GetItemData(nSelRow, 0);
				
				//数据通道->激发分时->1.通过双击ListView列表，利用Grid找到股票的排行ID
				OnDblclkItem(id);//数据通道->分时显示->0.1 双击ListView列表，开始启动分时显示
			}
		}
		else if (WM_LBUTTONUP == pMsg->message)
		{
			int	nColumnCount = m_Grid.GetColumnCount();
			int	nRowCount = m_Grid.GetRowCount();
			if (nColumnCount <= 0 || nRowCount <= 0)
				return CView::PreTranslateMessage(pMsg);
			CRect	rectCell;
			m_Grid.GetCellRect(0, 0, &rectCell);
			CPoint	pt = pMsg->pt;
			::ScreenToClient(m_Grid.GetSafeHwnd(), &pt);
			if (pt.y < rectCell.top || pt.y >= rectCell.bottom)
				return CView::PreTranslateMessage(pMsg);

			CCellID	cell = m_Grid.GetFocusCell();
			if (cell.col >= 0 && cell.col < nColumnCount)
			{
				BOOL	bSortAscendNew = (m_nColSort == cell.col ? !m_bSortAscend : FALSE);

				RemoveSortSign();

				m_nColSort = cell.col;
				m_bSortAscend = bSortAscendNew;
				SetSortSign();

				LPARAM	lParam = m_Grid.GetItemData(0, cell.col);
				if (lParam >= 0)
				{
					CStockContainer& container = AfxGetSListStockContainer();
					container.Lock();
					//if (container.Sort(lParam, m_bSortAscend))
					//	OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);
					CStockContainer::m_pSortContainer = &container;
					container.m_nSortVariantID = lParam;
					container.m_bSortAscend = m_bSortAscend;
					m_Grid.SortItems(ItemCompareFunc, 0, TRUE);
					container.UnLock();
				}

				m_Grid.Invalidate();
			}
		}
	}

	return CView::PreTranslateMessage(pMsg);
}

void CSListView::OnDraw(CDC* pDC)
{
}

void CSListView::SetSelectedItem(CTSKTabManagerItem* pItem)
{
	CTSKTabManager::SetSelectedItem(pItem);
}

void CSListView::DisplayAllSListAndRequestData(int nStockType, CString	strLabel)//数据通道->双击分类标签->1.1 如果是第二类的A股，那么需要读入该类container下的所有数据
{
	//数据通道->双击分类标签->1.1.1 关键框架: 全局g_stockcontainer->放入标签页容器g_sliststockcontainer中->放入细分的股票容器container1
	CStockContainer container1;

	if (strLabel.GetLength() == 0) {
		SetCurrentStatus(nStockType, NULL, -1);
	}
	else {
		SetCurrentStatus(nStockType, strLabel, -1);
	}

	CStringArray  StockList;

	//GetScreenStocksAndContainer(screen_container ,StockList, 6);
	GetSListStocksAndContainer(container1, StockList, 6);
	AfxGetStkReceiver().RequestStockRealtimeData(&StockList);

	//GetScreenStocksAndContainer(screen_container ,StockList, 8);
	GetSListStocksAndContainer(container1, StockList, 8);
	AfxGetStkReceiver().Request50ETFOptionsRealTimeData(&StockList, 0);
	::SendMessage(AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW, 0, 0);//数据通道->双击分类标签->1.1.2用这一句刷新slist屏
}


void CSListView::DisplayAllScreenAndRequestData( int nStockType,CString	strLabel ) //数据通道->双击分类标签->1.1如果是第一类的A股所有数据，那么只需读入第一屏的数据
{
	//数据通道->双击分类标签->1.1.1 关键框架: 全局g_stockcontainer->放入标签页容器g_sliststockcontainer中->放入当前屏幕细分的股票容器container1
	CStockContainer container1;

	if(strLabel.GetLength()==0){
		SetCurrentStatus(nStockType, NULL, -1); //数据通道->双击分类标签->1.2.1 最关键函数，负责从全局stockcontainer里找出所有相关的股票放入当前的SListStockContainer里
	}
	else{
		SetCurrentStatus(nStockType, strLabel, -1);
	}
	
	CStringArray  StockList;
			
	//GetScreenStocksAndContainer(screen_container ,StockList, 6);
	GetScreenStocksAndContainer(container1 ,StockList, 6); 
	AfxGetStkReceiver().RequestStockRealtimeData(&StockList);

	//GetScreenStocksAndContainer(screen_container ,StockList, 8);
	GetScreenStocksAndContainer(container1 ,StockList, 8);
	AfxGetStkReceiver().Request50ETFOptionsRealTimeData(&StockList,0);
	::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//数据通道->双击分类标签->2.用这一句刷新slist屏
}


BOOL CSListView::OnBeforeItemClick(CTSKTabManagerItem* pItem)
{
	CStockContainer screen_container;

	if (!pItem) return FALSE;

	int nCur = pItem->GetIndex();
	CRect	rect = pItem->GetRect();
	CMenu	menu;
	CString	strSelf;
	CString	strLabel;

	if(nCur==m_nCurPageIndex)return TRUE;
	m_nCurPageIndex=nCur;
	m_bFirstUpdate = FALSE; //数据通道->双击分类标签-> 0.让m_bFirstUpdate为0，强制重新开始画SLIST的新标签页面

	switch(nCur)
	{
	case SL_WORKTAB_CLASS:
		if (menu.LoadMenu(IDR_MENU_SLISTBARCLASS))
		{
			CMenu* pPopupMenu = menu.GetSubMenu(0);
			if (pPopupMenu)
				pPopupMenu->TrackPopupMenu(TPM_LEFTALIGN | TPM_BOTTOMALIGN | TPM_LEFTBUTTON , rect.left/*+3*/, rect.top-30, AfxGetMainFrame());
		}
		break;
	case SL_WORKTAB_A:
		
	//strLabel.LoadString(IDS_DOMAIN_CLASSSHAA);
		strLabel = "上证A股";
	//	strLabel.LoadString(IDS_DOMAIN_ALL);
		
		DisplayAllScreenAndRequestData(CStockContainer::typeA,strLabel); 
		//AfxReloadStockMain( );

	
	//	::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );
		//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );
		
		//SetCurrentStatus(CStockContainer::typeA, NULL, -1);
/*		
		strSelf.LoadString(IDS_DOMAIN_CLASSSHAA);
		SetCurrentStatus(CStockContainer::typeA, strSelf, -1);
		AfxGetStockContainer().OnDataChanged( );

		AfxReloadStockMain( );
	
		::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );
		::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );
		SendRequestQuote(FALSE); //yjyyjyyjyyjy 关键这句省去*/
	
		break;
	case SL_WORKTAB_MSMALL:
		
		
		DisplayAllSListAndRequestData(CStockContainer::typeClassMsmall,"");

		//SetCurrentStatus(CStockContainer::typeClassMsmall, NULL, -1);
		break;
	case SL_WORKTAB_SHB:
		DisplayAllSListAndRequestData(CStockContainer::typeClassShab,"");
		//SetCurrentStatus(CStockContainer::typeClassShab, NULL, -1);
		//SendRequestQuote(FALSE); //yjyyjyyjyyjy 关键这句省去
		break;
	case SL_WORKTAB_SZNB:
		DisplayAllSListAndRequestData(CStockContainer::typeClassSznb,"");
		//SetCurrentStatus(CStockContainer::typeClassSznb, NULL, -1);
		//SendRequestQuote(FALSE); //yjyyjyyjyyjy 关键这句省去
		break;
	case SL_WORKTAB_BOND:
		SetCurrentStatus(CStockContainer::typeBond, NULL, -1);
		break;
	case SL_WORKTAB_FUND:
		SetCurrentStatus(CStockContainer::typeFund, NULL, -1);
		break;
	case SL_WORKTAB_RIGHT:
		SetCurrentStatus(CStockContainer::typeRight, NULL, -1);
		break;
	case SL_WORKTAB_SELF:
		{
	
			strLabel.LoadString(IDS_DOMAIN_SELF);
			DisplayAllSListAndRequestData(CStockContainer::typeGroup,strLabel  );
			/*
			SetCurrentStatus(CStockContainer::typeGroup, strSelf, -1);
			
			CSPStringArray  astr;
			
			CStringArray  StockList;
			
			//GetScreenStocksAndContainer(screen_container ,StockList, 6);
			GetSListStocksAndContainer(screen_container ,StockList, 6);
			AfxGetStkReceiver().RequestStockRealtimeData(&StockList);

			//GetScreenStocksAndContainer(screen_container ,StockList, 8);
			GetSListStocksAndContainer(screen_container ,StockList, 8);
			AfxGetStkReceiver().Request50ETFOptionsData(&StockList);
			::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
			//SendRequestQuote(TRUE); //yjyyjyyjyyjy 关键这句省去*/
		}
		break;
	case SL_50ETF_OPTIONS:
		{
			
	
			//strLabel.LoadString(IDS_DOMAIN_50ETF_OPTIONS); yjyyjy50ETF合约
			strLabel = "50ETF合约";
			DisplayAllSListAndRequestData( CStockContainer::type50ETFOptions,strLabel);

			/*CString	strSelf;

			strSelf.LoadString(IDS_DOMAIN_50ETF_OPTIONS);
			SetCurrentStatus(CStockContainer::typeGroup, strSelf, -1);
			
			CSPStringArray  astr;
			
			CStringArray  StockList;
			
			//GetScreenStocksAndContainer(screen_container ,StockList, 6);
			GetSListStocksAndContainer(screen_container ,StockList, 6);
			AfxGetStkReceiver().RequestStockRealtimeData(&StockList);

			//GetScreenStocksAndContainer(screen_container ,StockList, 8);
			GetSListStocksAndContainer(screen_container ,StockList, 8);
			AfxGetStkReceiver().Request50ETFOptionsData(&StockList);
			::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
			//SendRequestQuote(TRUE); //yjyyjyyjyyjy 关键这句省去*/
			/*
			CMyStringArray &OptionsAllList=AfxGet50ETFOptionsAllList();	
			CString	strSelf;
		//	strSelf.LoadString(IDS_DOMAIN_50ETF_OPTIONS);
	//SetCurrentStatus(CStockContainer::type50ETFOptions, strSelf, -1);
	//			SendRequestQuote(TRUE); //yjyyjyyjyyjy 关键这句省去
			CStringArray  StockList;
			
		
			strSelf.LoadString(IDS_DOMAIN_50ETF_OPTIONS);
			SetCurrentStatus(CStockContainer::type50ETFOptions, strSelf, -1);

			GetScreenStocksAndContainer(screen_container ,StockList, 6);
			AfxGetStkReceiver().RequestStockRealtimeData(&StockList);

			AfxGetStkReceiver().Request50ETFOptionsData(&OptionsAllList);
			::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
			*/

		}
		break;
	case SL_WORKTAB_TEST:
		{
			CString	strSelf;
			strSelf.LoadString(IDS_DOMAIN_TEST);
			SetCurrentStatus(CStockContainer::typeClassTest, strSelf, -1);
		}
		break;
	case SL_WORKTAB_GROUP:
		if (menu.LoadMenu(IDR_MENU_SLISTBARGROUP))
		{
			CMenu* pPopupMenu = menu.GetSubMenu(0);
			if (pPopupMenu)
				pPopupMenu->TrackPopupMenu(TPM_LEFTALIGN | TPM_BOTTOMALIGN | TPM_LEFTBUTTON , rect.left+3, rect.top+6, AfxGetMainFrame());
		}
		break;
	case SL_WORKTAB_DOMAIN:
		if (menu.LoadMenu(IDR_MENU_SLISTBARDOMAIN))
		{
			CMenu* pPopupMenu = menu.GetSubMenu(0);
			if (pPopupMenu)
				pPopupMenu->TrackPopupMenu(TPM_LEFTALIGN | TPM_BOTTOMALIGN | TPM_LEFTBUTTON , rect.left+3, rect.top+6, AfxGetMainFrame());
		}
		break;
	default:;
	}

		//SendRequestQuote(TRUE); //yjyyjyyjyyjy 关键这句省去
		//AfxBeginThread( SendRequestQuoteByThread, NULL, THREAD_PRIORITY_LOWEST  );
			AfxGetStockContainer().OnDataChanged( ); //yjyyjy在这里对屏幕上的各个明细数值进行赋值
			::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
			::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );
	return TRUE;
}

void CSListView::Reposition()
{
	CRect rcClient;
	GetClientRect(&rcClient);

	CDC* pDC;
	pDC = GetDC();

	rcClient.top = rcClient.bottom - 20;
	RepositionTabControl(this, pDC, rcClient);
}

/////////////////////////////////////////////////////////////////////////////
// CSListView message handlers
int CSListView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	//数据通道->系统启动->4.进入SListView的OnCreate函数 
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;

	// Create GridCtrl
	CRect rect;
	GetClientRect(rect);
	if (!m_Grid.Create(rect, this, IDC_SLISTVIEW_GRID, WS_CHILD|WS_BORDER|WS_TABSTOP|WS_VISIBLE|WS_VSCROLL|WS_HSCROLL))
	{
		TRACE("CSListView::OnCreate(...), Create m_Grid Error.\n");
		return -1;
	}

	// fill it up with stuff
	m_Grid.SetEditable(FALSE);
	m_Grid.SetListMode(TRUE);
	m_Grid.SetHeaderSort(FALSE); 
	
	m_Grid.SetSingleRowSelection(FALSE);
	//	m_Grid.SetSingleRowSelection(TRUE);
	//	m_Grid.SetFixedRowCount(3);
	//int &nCurStock=AfxGetSelectedStockContainer_CurStock( );


	m_Grid.EnableDragAndDrop(TRUE);
	m_Grid.SetGridLines(GVL_NONE);
	m_Grid.EnableTitleTips(TRUE);
	m_Grid.SetRowResize(TRUE);
	m_Grid.SetColumnResize(TRUE);
	
	

	m_Grid.SetBkColor(AfxGetProfile().GetColor(CColorClass::clrSListBK));
	m_Grid.SetTextBkColor(AfxGetProfile().GetColor(CColorClass::clrSListBK));
	m_Grid.SetSelectedBkColor(AfxGetProfile().GetColor(CColorClass::clrSListSelected));

	m_Grid.SetOuterHScrollBar(TRUE, GetSafeHwnd());

	LOGFONT lf;
	memset(&lf, 0, sizeof(lf));
	AfxGetProfile().GetFontSListView(&lf);
	//lf.lfHeight = 22;//数据通道->系统启动->如果没有设置文件设定字体，系统将采用自定义的字体大小
	SetFont(&lf);

	CTSKTabManagerItem* pItem;
	CString	strName;

	//数据通道->系统启动->4.1 设置各个标签
	//strName.LoadString(IDS_SLISTVIEW_CLASS);
	strName = _T("分类");;
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_CLASS, pItem);

	//strName.LoadString(IDS_SLISTVIEW_A);
	strName=_T("A股");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_A, pItem);

	//strName.LoadString(IDS_SLISTVIEW_MSMALL);
	strName = _T("中小板");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption( _T("中小板"));
	AddItem(SL_WORKTAB_MSMALL, pItem);

	strName =_T( "50ETF合约");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption( _T("50ETF合约"));
	AddItem(SL_50ETF_OPTIONS, pItem);

	/*strName = _T("TEST");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption("TEST");
	AddItem(SL_50ETF_OPTIONS, pItem);
	*/

	//strName.LoadString(IDS_SLISTVIEW_SHB);
	strName=_T("沪B");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_SHB, pItem);

	//strName.LoadString(IDS_SLISTVIEW_SZNB);
	strName = _T("深B");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_SZNB, pItem);

	//strName.LoadString(IDS_SLISTVIEW_BOND);
	strName= _T("沪港通");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_BOND, pItem);

	//strName.LoadString(IDS_SLISTVIEW_FUND);
	strName = _T("深港通");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_FUND, pItem);

	//strName.LoadString(IDS_SLISTVIEW_RIGHT);
	strName = _T("权证");
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(_T("权证"));
	AddItem(SL_WORKTAB_RIGHT, pItem);

	//strName.LoadString(IDS_SLISTVIEW_SELF);
	strName = "自选股";
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_SELF, pItem);

	//strName.LoadString(IDS_SLISTVIEW_GROUP);
	strName = "分组";
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_GROUP, pItem);

	//strName.LoadString(IDS_SLISTVIEW_DOMAIN);
	strName = "板块";
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(SL_WORKTAB_DOMAIN, pItem);

	bool &ChooseSelfDef=AfxChooseSelfDef();
	if(ChooseSelfDef==0){
		 SetSelectedItem(GetItem(SL_50ETF_OPTIONS));
	}
	else {
		 SetSelectedItem(GetItem(SL_WORKTAB_SELF));
	}

//	SetSelectedItem(GetItem(SL_WORKTAB_RIGHT));
	
	CFont font;
	font.CreateStockObject(DEFAULT_GUI_FONT);

	m_nMinWidth = 80;

	ResetColumns(); //数据通道->系统启动->4.2 给列表显示列的行头
	m_bFirstUpdate = FALSE; //yjyyjy
	
	// 实时行情刷新
	AfxGetStkReceiver().AddRcvDataWnd(GetSafeHwnd()); //yjyyjyyjyyjyyjy在这里注册窗口句柄
	
	CInternetSession& session = AfxGetInternetSession();


	//数据通道->系统启动->4.3 设置定时时钟
	//20230807 SetTimer(SLV_TIMER_REFRESH,2000, NULL);////数据通道->系统启动->4.3 启动定时器，这一行可以屏蔽，做测试点 20220712
	//20230807 SetTimer(SLV_TIMER_SCREENREFRESH,60000, NULL);//yjyyjy定时器刷新 20220712
	
												  //LoadProgram((HWND) GetSafeHwnd(),0,1000);
	//validate();
	return 0;
}



void CSListView::OnDestroy() 
{
	// 停止行情刷新通知消息
	AfxGetStkReceiver().RemoveRcvDataWnd(GetSafeHwnd());
	KillTimer(SLV_TIMER_REFRESH);

	StoreColumnOrderArray();

	CView::OnDestroy();
}



UINT SendRequestQuoteByThread(LPVOID pParam)
{
	
	//return;


	if (!AfxGetStkReceiver().NetEngineIsWorking())
		return 0;

	static int nLastStart = -1;
	static int nLastCount = -1;

	CSListView * pSListView;
	//CView* pView = AfxGetStaticDoc()->GetActiveView();
		pSListView=(CSListView*)(AfxGetStaticDoc()->GetViewIfExist(RUNTIME_CLASS(CSListView)));
		bool bForced;
		bForced=true;
		CStockContainer stocks;
		CStockInfo info;
		//if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAIN, &info))//yjyyjy1. bForced为true强行要上海指数数据
		//	stocks.Add(info);
		//if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAINSZN, &info))//yjyyjy 2.bForced为true强行要深证指数数据
		//	stocks.Add(info);
		int nSize;
		nSize=stocks.GetSize();
		if (stocks.GetSize() > 0)
			AfxGetStkReceiver().RequestStockData(CStock::dataReport, stocks.GetData(), stocks.GetSize(), 0, 0);//3.yjyyjy 开始第一次要数据
		::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );
		

		CCellRange cr =pSListView->m_Grid.GetVisibleNonFixedCellRange();
		int nStart = cr.GetMinRow() - 1;
		int nCount = cr.GetMaxRow() - cr.GetMinRow() + 1;
		CStockContainer& container = AfxGetSListStockContainer();
		container.Lock();
		int nStockSize;
		nStockSize= container.GetSize();
		if (nStart >= 0 && nCount > 0 && container.GetSize() > 0 && ( bForced || nLastStart != nStart || nLastCount != nCount))
		{
			nLastStart = nStart;
			nLastCount = nCount;
			AfxGetStkReceiver().RequestStockData(CStock::dataReport, container.GetData()+nStart, min(nCount,container.GetSize()-nStart), 0, 0); //)//yjyyjyyjyyjy 4.bForced为true强行要刷新当前屏股票数据
		}
		container.UnLock();
	
	AfxEndThread( 0, TRUE );
	return 0;
}

int GetSzzsLastDate()
{
				int nLastDate=0;
				
				CStock  MainStock;
				CStockInfo info;
				AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAIN, &info);
				MainStock.SetStockInfo( &info );
				AfxReloadStock( MainStock);//数据通道->系统启动->由此装入上证指数1A0001所有相关的数据
					
				CKData	& kday	=	MainStock.GetKDataDay();
				int nTotalDate;

				nTotalDate=kday.GetSize();
				KDATA k1;
				if(nTotalDate>0){
					k1=kday.ElementAt (nTotalDate-1);
					nLastDate= k1.m_date;
				}
				return nLastDate;
	}
void CSListView::OnTimer(UINT nIDEvent) //数据通道->系统启动->5.开始启动定时器
{
	//return; //数据通道->系统启动->5.1 调试点
	CMyStringArray &OptionsAllList=AfxGet50ETFOptionsAllList();	
	CStringArray  StockList;
	CStockContainer screen_container;

	CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 

	//数据通道->系统启动->5.2 SCREENREFRESH 用于刷新屏幕数据，
	//数据通道->行情显示->0. 通过行情列表模块的定时器开始驱动，原发动力之一
	if (SLV_TIMER_SCREENREFRESH	 == nIDEvent)
	{
		//SendRequestQuote(TRUE);
		if(pFrame->AlreadyInitData==true){
			GetScreenStocksAndContainer(screen_container ,StockList, 6);
			
			AfxGetStkReceiver().RequestStockRealtimeData(&StockList); //数据通道->行情显示->1. Receiver层的接收
			GetScreenStocksAndContainer(screen_container ,StockList, 8);
			AfxGetStkReceiver().Request50ETFOptionsRealTimeData(&StockList,0);
		}
	}
	//数据通道->系统启动->5.1 TIMER_REFRESH快速启动后，用于采集后台的Greek数据，系统启动过程结束
	
	if (SLV_TIMER_REFRESH == nIDEvent)
	{
		
		char buf1[64];
		//strcpy(buf1," SList定时器触发,装入各个数据...");
		
	
		if(pFrame->AlreadyInitData==FALSE){
				long &nCurSzzsVol=AfxGetCurSzzsVol();
				nCurSzzsVol=0;

				pFrame->m_wndStatusBar.SetPaneText(0,"列表定时器触发,下载当前屏幕股票数据...");
				
			//	SendRequestQuote(TRUE);
				//AfxGetStockContainer().OnDataChanged( ); //yjyyjy在这里对屏幕上的各个明细数值进行赋值
				
				//AfxGetStkReceiver().Request50ETFOptionsData(&OptionsAllList);
				
				//数据通道->系统启动->5.1.1 先取得指数数据

				CStockContainer stocks;
				CStockInfo info;
				if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAIN, &info))//yjyyjy1. bForced为true强行要上海指数数据
				stocks.Add(info);
				
				if (AfxGetStockContainer().GetStockInfo(STKLIB_CODE_MAINSZN, &info))//yjyyjy 2.bForced为true强行要深证指数数据
				stocks.Add(info);

				int nSize;
				nSize= stocks.GetSize();
				if (stocks.GetSize() > 0)
					AfxGetStkReceiver().RequestStockData(CStock::dataK, stocks.GetData(), stocks.GetSize(), 0, 0);//3.yjyyjy 开始第一次要数据

				AfxGetStockContainer().SetSize(0, 2000); //2022

				AfxGet50ETFOptionsName();//yjyyjy 改在这里加载Options //数据通道->系统启动->进行远程通信读入50ETF名单
				AfxGetStockContainer().Load( &AfxGetDB(), NULL, NULL );

				int nStockSize;
				nStockSize = AfxGetStockContainer().GetSize(); 
				//stocks.GetSize();
				for (int i = 0; i < nStockSize; i++)
				{

					CStockInfo& info = AfxGetStockContainer().GetStockInfoByID(i);
					CSPString sCode = info.GetStockCode();
					if (sCode.GetLength() == 8) {
						if (sCode.CompareNoCase("10004219") == 0) {
							sCode = sCode;
						}
					}
				}




				AfxGetGroupContainer().Load( AfxGetProfile().GetGroupFile() );
				AfxGetGroupContainer().Add50ETFOptions( AfxGetProfile().Get50ETFOptionsFile( )); ;//数据通道->系统启动->50ETF读入操作


				CString	strLabel;
				//strLabel.LoadString(IDS_DOMAIN_50ETF_OPTIONS); yjyyjy 50ETF
				strLabel = "50ETF合约";
				DisplayAllSListAndRequestData( CStockContainer::type50ETFOptions,strLabel );
			

				::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
				//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
	//			::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );

				long &t1=AfxGetTodayBeginningClock();
				sprintf(buf1,"今天开始交易时间:%s",ctime(&t1));
				pFrame->m_wndStatusBar.SetPaneText(1,buf1);		
				m_Grid.AutoSize();

				int &nScanGreekSeconds=AfxGetScanGreekSeconds();
				int &nScanScreenSeconds=AfxGetScanScreenSeconds();
				//20230807 SetTimer(SLV_TIMER_REFRESH,nScanGreekSeconds*1000, NULL);//yjyyjy定时器刷新
				//20230807 SetTimer(SLV_TIMER_SCREENREFRESH,nScanScreenSeconds*1000, NULL);//yjyyjy定时器刷新
				
				
				//SetTimer(SLV_TIMER_REFRESH,45000, NULL);//yjyyjy定时器刷新
				//SetTimer(SLV_TIMER_SCREENREFRESH,5000, NULL);//yjyyjy定时器刷新
				
				
				
				
				int &nSysDate1=AfxGetTodayDate();

				char cmd[128];
				//strcpy(cmd,(LPCTSTR)AfxGetDB().GetRootPath());
				strcpy(cmd,"data\\sh\\etf_greek\\");
				int  nLastDate1;
				nLastDate1=GetSzzsLastDate();
				if(nSysDate1!=nLastDate1){//暂时先关闭	
					bool &bSaveGreek=AfxGetGreekSaveFlag();
					
					if(bSaveGreek==0){
						DeleteDirectory(cmd); //yjyyjyyjyyjy新的一天开始，要删掉旧的ETF文件
					}
						
				}

				
				pFrame->AlreadyInitData=TRUE;	
				/*PString sFileName;
				char cmd[128];
				strcpy(cmd,(LPCTSTR)AfxGetDB().GetRootPath());
				strcat(cmd,"data\\sh\\etf_option\\");
				*/
			

		}
		else{
				strcpy(buf1,"扫描50ETF Options后台数据...");
				long tm1;
				long &tm2=AfxGetTodayBeginningClock();
				long &tm3=AfxGetTodayEndingClock();
				long &nCurSzzsVol=AfxGetCurSzzsVol();
				long nNewSzzsVol;
				int nCurHour;

				int &nSysDate=AfxGetTodayDate();
				tm1=AfxGetSzzsTime(tm2,tm3,nNewSzzsVol,nSysDate,nCurHour);
				sprintf(buf1,"今天开始交易时间:%s",ctime(&tm2));
				pFrame->m_wndStatusBar.SetPaneText(1,buf1);		
				sprintf(buf1,"当前交易时间:%s",ctime(&tm1));
				pFrame->m_wndStatusBar.SetPaneText(2,buf1);
				//pFrame->m_wndStatusBar.SetPaneText(1,buf1);		
				
				
				CSPStringArray  astr;
			
	
				//int &nSysDate2=AfxGetTodayDate();
				//int  nLastDate2;
				//nLastDate2=GetSzzsLastDate();
				if(nNewSzzsVol==nCurSzzsVol&&nCurHour!=11){
					pFrame->TodayAlreadyFinished=true;
				}
				if(nNewSzzsVol!=nCurSzzsVol){
					pFrame->TodayAlreadyFinished=false;
					nCurSzzsVol=nNewSzzsVol;
				}

				if(pFrame->TodayAlreadyFinished==false){
					 if(tm1<=tm2+120*60||tm1>=tm2+120*60+90*60){//中午时段
								
							
						AfxGetStkReceiver().Request50ETFOptionsRealTimeData(&OptionsAllList,1);

						
			
					/*	GetScreenStocksAndContainer(screen_container ,StockList, 6);
						AfxGetStkReceiver().RequestStockRealtimeData(&StockList);
						GetScreenStocksAndContainer(screen_container ,StockList, 8);
						AfxGetStkReceiver().Request50ETFOptionsData(&StockList);
						*/

					  }
				}
				//AfxGetStkReceiver().Request50ETFOptionsData(&OptionsAllList);
				/*if(nSysDate2==nLastDate2){
					pFrame->TodayAlreadyFinished=true;
				}
				if(nSysDate2!=nLastDate2){
					pFrame->TodayAlreadyFinished=false;
				}*/
				

			
				//AfxBeginThread( SendRequestQuoteByThread, NULL,THREAD_PRIORITY_BELOW_NORMAL);// THREAD_PRIORITY_NORMAL);//yjyyjy补充第一屏股票数据
				
				//SendRequestQuote(TRUE);
				
				//!!!!AfxGetStockContainer().OnDataChanged( ); //yjyyjy在这里对屏幕上的各个明细数值利用内存的K线进行赋值
			
				::SendMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕,但要先到MainFrame那去处理一下！
			//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );//yjyyjyyjyyjy用这一句刷新slist屏幕
			//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );

		}
		//KillTimer(SLV_TIMER_REFRESH);
		
		//SetTimer(SLV_TIMER_REFRESH, 60000, NULL);//yjyyjy定时器刷新
		
		
		//OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);
	//	strSelf.LoadString(IDS_DOMAIN_CLASSSHAA);
		//SetCurrentStatus(CStockContainer::typeA, strSelf, -1);
		//AfxGetStockContainer().OnDataChanged( );

		//AfxReloadStockMain( );
	
		//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_UPDATESLISTVIEW,0, 0 );
		//::PostMessage( AfxGetMainWnd()->GetSafeHwnd(), WM_USER_INITDATES, 0, 0 );

	
	}
	
	//CView::OnTimer(nIDEvent);
}

void CSListView::OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView) 
{
	CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 
	//yjyyjy pFrame->m_wndStatusBar.SetPaneText(1,"ok!");
	
	
	
	TRACE(_T("CSListView::OnActivateView %d\n"), bActivate);

	if (bActivate && m_bShouldUpdate)
	{
		
		OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);
		m_bShouldUpdate	= FALSE;
	}

	CView::OnActivateView(bActivate, pActivateView, pDeactiveView);
	
}

LRESULT CSListView::OnGetViewTitle(WPARAM wParam, LPARAM lParam)
{
	CString	strTitle;
	//strTitle.LoadString(IDS_TITLE_SLISTVIEW);
	strTitle = "股票列表";

	lstrcpyn((LPTSTR)lParam, (LPCTSTR)strTitle, wParam);
	if ((int)wParam > strTitle.GetLength())
		wParam = strTitle.GetLength();
	return wParam;
}

LRESULT CSListView::OnGetViewCmdid(WPARAM wParam, LPARAM lParam)
{
	if (lParam)
		*((LPARAM *)lParam)	=	ID_VIEW_SLIST;
	return 0L;
}

LRESULT CSListView::OnColorChange(WPARAM wParam, LPARAM lParam)
{
	m_Grid.SetBkColor(AfxGetProfile().GetColor(CColorClass::clrSListBK));
	m_Grid.SetTextBkColor(AfxGetProfile().GetColor(CColorClass::clrSListBK));
	m_Grid.SetSelectedBkColor(AfxGetProfile().GetColor(CColorClass::clrSListSelected));

	OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);

	return 0L;
}
//yjyyjy 在SList读入k线数据关键的入口
LRESULT CSListView::OnStkReceiverData(WPARAM wParam, LPARAM lParam) //数据通道->行情显示->8. 收到Receiver层的数据，开始修改SlistStockContainer的数据，不是修改全局gStockContainer的数据
{
	//OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);//yjyyjyyjyyjy由于数据包非常多，如果每个包都Update Screen，屏幕闪烁很厉害, 并导致内存、堆栈出错，只有整个数据块结束后在定时器或鼠标事件中统一UpdateView
/*	CStockContainer & container1 = AfxGetSListStockContainer();
	for (int k=0; k<container1.GetSize(); k++) //yjyyjyyjyyjy在这开始画SList格子图
	{
		CStockInfo & info1 = container1.GetStockInfoByID(k); //取出每只股票
		//CStockInfo & info = container.GetStockInfoByID(0); //取出每只股票
	//	const char * pCode=info.GetStockCode();
		//	if(strcmp(pCode,"10001840")==0){
			//		i=0;
			//	}

		
		info1.m_fClose=10.0; //yjyyjyyjyyjyyjy暂时
	}
	return 0L;
	*/

	PCOMMPACKET	pCommPacket	=	(PCOMMPACKET)lParam;

	switch(wParam)
	{

		case CStock::dataReport:
			
		if (pCommPacket && CStock::dataReport == pCommPacket->m_dwDataType 
			&& pCommPacket->m_dwCount > 0)
		{
			CStockContainer & container = AfxGetSListStockContainer();
			// 如果当前股票列表显示的日期不是今天的，返回，不做刷新
			DWORD	dwDate = -1;;
			AfxGetSListStockContainer().GetCurrentType(NULL,NULL,&dwDate);
			if (-1 != dwDate && dwDate != CSPTime(pCommPacket->m_pReport[0].m_time).ToStockTimeDay())
				return 0L;

			container.Lock();

			// 刷新数据
			BOOL	bNeedReSort	=	FALSE;
			for (DWORD i=0; i<pCommPacket->m_dwCount; i++)
			{
				int	id = 0;
				if (container.GetStockInfo(pCommPacket->m_pReport[i].m_szCode, NULL, &id))
				{
					CStockInfo	& info	=	container.ElementAt(id);
					UpdateStockInfoByREPORT(info, &(pCommPacket->m_pReport[i]));//数据通道->行情显示->9.利用接收的数据包更新SlistStockContainer的info信息
					StockInfoChanged(id, info); //数据通道->行情显示->10. 通过info来修改Grid，进行显示刷新
					bNeedReSort	=	TRUE;
				}
			}
			
			// 统计平均值刷新
			if (bNeedReSort)
			{
				container.SetAverage();
				//SetAverageItem(m_Grid, container, TRUE);
			}

			// 重新排序
			if (-1 != m_nColSort && bNeedReSort)
			{
				LPARAM	lParam	=	m_Grid.GetItemData(0, m_nColSort);
				if (lParam >= 0)
				{
					CStockContainer::m_pSortContainer	=	&container;
					container.m_nSortVariantID	=	lParam;
					container.m_bSortAscend		=	m_bSortAscend;
					m_Grid.SortItems(ItemCompareFunc, 0, TRUE);
				}
				m_Grid.Invalidate();
			}
			container.UnLock();
		}
		break;
	case CStock::dataETFOption:
		if (pCommPacket && CStock::dataETFOption == pCommPacket->m_dwDataType 
			&& pCommPacket->m_dwCount > 0)
		{
			CStockContainer & container = AfxGetSListStockContainer();
			// 如果当前股票列表显示的日期不是今天的，返回，不做刷新
			DWORD	dwDate = -1;;
			AfxGetSListStockContainer().GetCurrentType(NULL,NULL,&dwDate);
			if (-1 != dwDate && dwDate != CSPTime(pCommPacket->m_pETFOption[0].m_time).ToStockTimeDay())
				return 0L;

			container.Lock();

			// 刷新数据
			BOOL	bNeedReSort	=	FALSE;
			for (DWORD i=0; i<pCommPacket->m_dwCount; i++)
			{
				int	id = 0;
				char * pCode=pCommPacket->m_pETFOption[i].m_szLabel;
				if(strcmp(pCode,"10001954")==0){
					id=id;
				}
				if(strcmp(pCode,"10001940")==0){
					id=id;
				}
				if(strcmp(pCode,"10001941")==0){
					id=id;
				}
				if(strcmp(pCode,"10001962")==0){
					id=id;
				}
				//if (container.GetStockInfo(pCommPacket->m_pReport[i].m_szCode, NULL, &id))
				if (container.GetStockInfo(pCode, NULL, &id))
				{
					CStockInfo	& info	=	container.ElementAt(id);
					
					//info.m_fClose=99.0; //yjyyjyyjyyjyyjy暂时

					UpdateStockInfoByETFOPTION(info, &(pCommPacket->m_pETFOption[i]));
					StockInfoChanged(id, info);
					bNeedReSort	=	TRUE;
				}
			}

			// 统计平均值刷新
			if (bNeedReSort)
			{
				container.SetAverage();
				//SetAverageItem(m_Grid, container, TRUE);
			}

			// 重新排序
			if (-1 != m_nColSort && bNeedReSort)
			{
				LPARAM	lParam	=	m_Grid.GetItemData(0, m_nColSort);
				if (lParam >= 0)
				{
					CStockContainer::m_pSortContainer	=	&container;
					container.m_nSortVariantID	=	lParam;
					container.m_bSortAscend		=	m_bSortAscend;
					m_Grid.SortItems(ItemCompareFunc, 0, TRUE);
				}
				m_Grid.Invalidate();
			}
			container.UnLock();
		}
		break;


		case CStock::dataETFGreek:
			if (pCommPacket && CStock::dataETFGreek == pCommPacket->m_dwDataType 
		//if (pCommPacket && CStock::dataReport == pCommPacket->m_dwDataType 
			&& pCommPacket->m_dwCount > 0)
		{
			CStockContainer & container1 = AfxGetSListStockContainer();
			// 如果当前股票列表显示的日期不是今天的，返回，不做刷新
			DWORD	dwDate = -1;;
			AfxGetSListStockContainer().GetCurrentType(NULL,NULL,&dwDate);
			if (-1 != dwDate && dwDate != CSPTime(pCommPacket->m_pETFGreek[0].m_time).ToStockTimeDay())
				return 0L;

			container1.Lock();

			// 刷新数据
			BOOL	bNeedReSort	=	FALSE;
			for (DWORD i=0; i<pCommPacket->m_dwCount; i++)
			{
				int	id = 0;
				char * pCode=pCommPacket->m_pETFGreek[i].m_Code;
				if(strcmp(pCode,"10001954")==0){
					id=id;
				}
				if(strcmp(pCode,"10001940")==0){
					id=id;
				}
				if(strcmp(pCode,"10001941")==0){
					id=id;
				}
				if(strcmp(pCode,"10001962")==0){
					id=id;
				}
				//if (container.GetStockInfo(pCommPacket->m_pReport[i].m_szCode, NULL, &id))
				if (container1.GetStockInfo(pCode, NULL, &id))
				{
					CStockInfo	& info	=	container1.ElementAt(id);
					
					//info.m_fClose=99.0; //yjyyjyyjyyjyyjy暂时

					UpdateStockInfoByETFGREEK(info, &(pCommPacket->m_pETFGreek[i]));
					StockInfoChanged(id, info);
					bNeedReSort	=	TRUE;
				}
			}

			// 统计平均值刷新
			if (bNeedReSort)
			{
				container1.SetAverage();
				//SetAverageItem(m_Grid, container, TRUE);
			}

			// 重新排序
			if (-1 != m_nColSort && bNeedReSort)
			{
				LPARAM	lParam	=	m_Grid.GetItemData(0, m_nColSort);
				if (lParam >= 0)
				{
					CStockContainer::m_pSortContainer	=	&container1;
					container1.m_nSortVariantID	=	lParam;
					container1.m_bSortAscend		=	m_bSortAscend;
					m_Grid.SortItems(ItemCompareFunc, 0, TRUE);
				}
				m_Grid.Invalidate();
			}
			container1.UnLock();
		}
		break;

	}
	//OnUpdate(NULL, UPDATE_HINT_SLISTVIEW, NULL);//yjyyjyyjyyjy由于数据包非常多，如果每个包都Update Screen，屏幕闪烁很厉害, 并导致内存、堆栈出错
	return 0L;
}

BOOL CSListView::OnEraseBkgnd(CDC* pDC) 
{
	return TRUE;
}

void CSListView::OnPaint()
{
	CPaintDC dc(this);
	CRect rcClient;
	GetClientRect(&rcClient);
	rcClient.top = rcClient.bottom - 20;

	dc.FillSolidRect(rcClient, RGB(0, 0, 0));

	CPen pen(PS_SOLID, 1, RGB(255, 0, 0));
	dc.SelectObject(pen);

	dc.MoveTo(rcClient.left, rcClient.top);
	dc.LineTo(rcClient.right, rcClient.top);

	dc.MoveTo(rcClient.left, rcClient.bottom - 1);
	dc.LineTo(rcClient.right, rcClient.bottom - 1);

	dc.SetBkMode(TRANSPARENT);

	//for (int i = /*pTabManager->*/GetItemCount() - 1; i >= 0; i--)
	for (int i = 0; i < GetItemCount(); i++)
	{
		CTSKTabManagerItem* pItem = /*pTabManager->*/GetItem(i);

		CRect rcItem = pItem->GetRect();

		if (CRect().IntersectRect(rcClient, rcItem) && !rcItem.IsRectEmpty())
		{
			//DrawSingleButton(pDC, pItem);
			dc.Draw3dRect(rcItem, RGB(255, 0, 0), RGB(255, 0, 0));

			CRect rc(rcItem);
			rc.DeflateRect(1, 1, 1, 1);

			if (pItem->IsSelected())
				dc.FillSolidRect(rc, RGB(50, 50, 50));

			dc.SetTextColor(RGB(255, 0, 0));
			CString strItem = pItem->GetCaption();
			dc.DrawText(strItem, rcItem, DT_CENTER);
		}
	}
}

void CSListView::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);

	CRect rect;
	GetClientRect(rect);

	if (::IsWindow(m_Grid.GetSafeHwnd()))
	{
		m_Grid.MoveWindow(0, 0, cx, cy - 20);
		m_Grid.Invalidate();
		m_Grid.UpdateWindow();
	}

	Reposition();
}

void CSListView::OnSlistExportlist() 
{
	// TODO: Add your command handler code here
	CListExportDlg	dlg;
	dlg.m_nItemMax	=	m_Grid.GetRowCount();
	if (m_Grid.GetSelectedCount() > 0)
	{
		dlg.m_bItemAll		=	FALSE;
		dlg.m_bItemSelected	=	TRUE;
		dlg.m_bItemDefine	=	FALSE;
	}
	dlg.DoModal();
}

void CSListView::OnSetFocus(CWnd* pOldWnd) 
{
	CView::OnSetFocus(pOldWnd);

	m_Grid.SetFocus();
	if (!m_Grid.GetFocusCell().IsValid()
		&& m_Grid.GetRowCount() > 1 && m_Grid.GetColumnCount() > 1)
	{
		m_Grid.SetFocusCell(1, 1);
		for (int nCol = 0; nCol < m_Grid.GetColumnCount(); nCol++)
			m_Grid.SetItemState(1, nCol, m_Grid.GetItemState(1, nCol) | GVIS_SELECTED);
	}
}

void CSListView::OnLButtonDown(UINT nFlags, CPoint point)
{
	
	//数据通道->双击分类标签->0. CSListView是带有分类标签的复合类。这里是单击分类标签的入口。
	if ((GetStyle() & WS_TABSTOP) && m_pSelected && (m_pSelected == HitTest(point)))
	{
		SetFocus();
	}

	//调用标签条的函数
	PerformClick(m_hWnd, point);

	Invalidate();

	__super::OnLButtonDown(nFlags, point);
}


void CSListView::OnInitialUpdate()
{
	__super::OnInitialUpdate();
	//LoadProgram((HWND) GetSafeHwnd(),0,1000);
	// TODO: 在此添加专用代码和/或调用基类
}


void CSListView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) //yjyyjyyjyyjy在这里显示SLIST内容 
{

	//数据通道->系统启动->6.当主屏分类控制条初始化设置后，用此函数显示默认的股票名称显示屏。为防止屏幕闪烁，股票数据的更新不在这里显示，要通过OnStkReceiverData 和 m_Grid.invalidate进行刷屏
	//数据通道->双击分类标签->3.在这里形成新的类别股票名称显示屏

	if (m_bFirstUpdate == TRUE) {

		return;
	}

	//return;


	TRACE(_T("CSListView::OnUpdate %d %d %d\n"), pSender, lHint, pHint);
	if (UPDATE_HINT_SLISTVIEW != lHint) {
		return;
	}
	if (IsWindowVisible())
		SetFocus();
	int	nColumnCount = m_Grid.GetColumnCount();
	if (nColumnCount <= 0)
		return;


	if (GetParentFrame()->GetSafeHwnd() != AfxGetMainFrame()->GetActiveFrame()->GetSafeHwnd())
	{
		m_bShouldUpdate = TRUE;
		return;
	}
	m_bShouldUpdate = FALSE;

	CStockContainer& container = AfxGetSListStockContainer();
	container.Lock();


	int  nId, nStartId, nLastId;
	int nCount;
	nCount = m_Grid.GetRowCount();

	if (m_bFirstUpdate == FALSE) {
		nStartId = 0;
	}
	//if(m_bFirstUpdate == FALSE){
	m_Grid.DeleteNonFixedRows();
	/*	CMainFrame	* pMainFrame = AfxGetMainFrame();
		if (pMainFrame)
		{
			pMainFrame->ShowProgressBar();
			pMainFrame->SetProgress(0);
			pMainFrame->SetMessageText(IDS_MAINFRAME_WAITING);
		}*/

		//}
		//nCount=m_Grid.GetRowCount();
		// Progress

	CUIntArray	anParams;
	//if(m_bFirstUpdate == FALSE){
	anParams.SetSize(0, nColumnCount);
	for (int nCol = 0; nCol < nColumnCount; nCol++)
	{
		LPARAM	lParam = m_Grid.GetItemData(0, nCol); //yjyyjy往整数数组里放显示格子ID信息 , 第一格放的是排ID第2的日期信息  CGridCtrl::SetItem(const GV_ITEM* pItem)
		anParams.Add(lParam);
	}
	//}

	CRect rectClient;
	GetClientRect(&rectClient);
	int nPageCount = 1 + rectClient.Height() / abs(m_Grid.GetFixedRowHeight()) + 1;

	int nSize;



	//CCellRange cr = m_Grid.GetVisibleNonFixedCellRange();
	//int nStart = cr.GetMinRow() - 1;
	//nCount = cr.GetMaxRow() - cr.GetMinRow() + 1;



	int start_id = m_Grid.GetItemData(1, 0);
	//if(start_id==0)return;


	nCount = m_Grid.GetRowCount();

	nSize = container.GetSize();
	if (nCount == 1)nCount = nSize; //yjyyjy 第一次显示，需要用到nSize


	for (int nId = 0; nId < container.GetSize(); nId++) //yjyyjyyjyyjy在这开始画SList格子图
//	for (int i=start_id; i<start_id+nCount; i++) //yjyyjyyjyyjy在这开始画SList格子图

	{
		CStockInfo& info = container.GetStockInfoByID(nId); //取出每只股票
		//CStockInfo & info = container.GetStockInfoByID(0); //取出每只股票
		const char* pCode = info.GetStockCode();
		if (strcmp(pCode, "10001840") == 0) {
			nId = nId;
		}

		int nRow = m_Grid.InsertRow(info.GetStockName());////数据通道->系统启动->7.5 增加新行
		m_Grid.SetItemData(nRow, 0, nId);

		//重点考察m_fClose
		float fClose;
		fClose = info.m_fClose;
		//info.m_fClose=66.0; //数据通道->系统启动->7.调试点

		for (int nCol = 0; nCol < anParams.GetSize(); nCol++)
		{
			m_Grid.SetItemFormat(nRow, nCol, DT_CENTER | DT_VCENTER | DT_SINGLELINE);
			m_Grid.SetItemText(nRow, nCol, AfxGetVariantDispString(anParams[nCol], info, &container)); //数据通道->系统启动->8.取info的各项信息进行除了第一列的各列显示,如info没有，再从container找!
			m_Grid.SetItemBkColour(nRow, nCol, AfxGetProfile().GetColor(CColorClass::clrSListBK));
			m_Grid.SetItemFgColour(nRow, nCol, AfxGetVariantColor(anParams[nCol], info));
			if (anParams[nCol] == SLH_DATE)
				m_Grid.SetColumnWidth(nCol, 80);
			if (anParams[nCol] == SLH_CODE) //yjyyjyyjyyjy控制格子宽度
				m_Grid.SetColumnWidth(nCol, 80);
			if (anParams[nCol] == SLH_NAME)
				m_Grid.SetColumnWidth(nCol, 180);
		}

		/*if (nId == nPageCount+5)
		{
			m_Grid.Invalidate();
			MSG		msg;
			while (::PeekMessage(&msg, NULL, NULL, NULL, PM_NOREMOVE))
				AfxGetApp()->PumpMessage();
		}*/
		//	if (pMainFrame)
				//pMainFrame->SetProgress(100*i/container.GetSize());
	}
	nCount = m_Grid.GetRowCount();
	// 统计列表的平均值
	//SetAverageItem(m_Grid, container, FALSE);

	// Sort If Needed
	if (-1 != m_nColSort)
	{
		LPARAM	lParam = m_Grid.GetItemData(0, m_nColSort);
		if (lParam >= 0)
		{
			CStockContainer::m_pSortContainer = &container;
			container.m_nSortVariantID = lParam;
			container.m_bSortAscend = m_bSortAscend;
			m_Grid.SortItems(ItemCompareFunc, 0, TRUE);
		}
	}

	/*	if (pMainFrame)
		{
			pMainFrame->SetProgress(100);
			pMainFrame->HideProgressBar();
			pMainFrame->SetMessageText(IDS_MAINFRAME_FINISHED);
			//pMainFrame->SetMessageText(IDS_HELPTIP_SLIST);
			pMainFrame->SetMessageText(IDS_GETREMOTEDATA);
		}*/

	if (m_bFirstUpdate)
	{
		m_Grid.AutoSizeColumns();
		m_Grid.SetColumnWidth(1, 80);
		m_Grid.SetColumnWidth(2, 80);
		m_Grid.SetColumnWidth(3, 80);
	}
	else
	{
		/*m_Grid.SetColumnWidth(0, 80);
				m_Grid.SetColumnWidth(1, 80);*/
		m_Grid.SetColumnWidth(1, 80);
		m_Grid.SetColumnWidth(2, 80);
		m_Grid.SetColumnWidth(3, 80);
	}

	//	m_bFirstUpdate = FALSE;
	m_bFirstUpdate = TRUE; //yjyyjy

//SendRequestQuote(TRUE);//yjyyjy 直接和主机要数据!!!
//AfxGetStockContainer().OnDataChanged( );
//	m_Grid.Invalidate(); //yjyyjy故意invalidate,要重新画图


	//m_Grid.UpdateWindow();
	container.UnLock();
	m_Grid.SetColumnWidth(0, 180);
}

