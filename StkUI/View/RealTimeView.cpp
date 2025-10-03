// RealTimeView.cpp : implementation of the CRealTimeView class
//

#include "stdafx.h"
#include "..\StaticDoc.h"
#include "RealTimeView.h"

#include "..\memDC.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CRealTimeView

#define	RTV_TIMER_REFRESHBIGTRADE	1
#define	RTV_TIMER_REFRESH			2

#define	IDC_REALTIMEVIEW_REPORTTAB	200

#define	RT_REPORTTAB_QUOTE		0	// 笔
#define	RT_REPORTTAB_PRICE		1	// 价
#define	RT_REPORTTAB_MINUTE		2	// 分
#define	RT_REPORTTAB_BUYSELLEX	3	// 盘
#define	RT_REPORTTAB_VALUE		4	// 值
#define	RT_REPORTTAB_DISTRIBUTE	5	// 筹
#define	RT_REPORTTAB_BIGTRADE	6	// 单


IMPLEMENT_DYNCREATE(CRealTimeView, CView)

BEGIN_MESSAGE_MAP(CRealTimeView, CView)
	//{{AFX_MSG_MAP(CRealTimeView)
	ON_WM_CREATE()
	ON_WM_WINDOWPOSCHANGED()
	ON_WM_DESTROY()
	ON_WM_TIMER()
	ON_WM_ERASEBKGND()
	ON_WM_LBUTTONDOWN()
	ON_WM_LBUTTONUP()
	ON_WM_LBUTTONDBLCLK()
	ON_WM_KEYDOWN()
	ON_COMMAND(ID_REALTIME_PREV, OnRealtimePrev)
	ON_COMMAND(ID_REALTIME_NEXT, OnRealtimeNext)
	ON_COMMAND(ID_REALTIME_LEFT, OnRealtimeLeft)
	ON_COMMAND(ID_REALTIME_RIGHT, OnRealtimeRight)
	ON_COMMAND(ID_REALTIME_HOME, OnRealtimeHome)
	ON_COMMAND(ID_REALTIME_END, OnRealtimeEnd)
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
	ON_MESSAGE(WM_USER_GETVIEWTITLE, OnGetViewTitle)
	ON_MESSAGE(WM_USER_GETVIEWCMDID, OnGetViewCmdid)
	ON_MESSAGE(WM_USER_COLORCHANGE, OnColorChange)
	ON_MESSAGE(WM_APP_STKRECEIVER_DATA, OnStkReceiverData)//yjyyjy
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CRealTimeView construction/destruction

CRealTimeView::CRealTimeView()
{
	m_nMultiStockCount	=	1;
	m_bShowStyle=0; //0.同列和1.同框的选择
	ASSERT(RTV_MAX_MULTICOUNT > 0);
}

CRealTimeView::~CRealTimeView()
{
}

bool GetSelectStockContainerMaxMinTotal(float & nTotalMax, float &nTotalMin,float & nTotalIVMax, float &nTotalIVMin)
{
	bool bFind;

	bFind=false;
	CStockContainer & container1=AfxGetSelectedStockContainer( );
	int nSelectSize;
	//CStock  aStock;
	
	nSelectSize= container1.GetSize();
	if(nSelectSize==0)return false;
	int i,j;
	for(int j=0;j<nSelectSize;j++){
		CStockInfo info1=container1.GetStockInfoByID( j );
		//CStock aStock=container1.ElementAt(j);
		CStock aStock;
		aStock.SetStockInfo( &info1 );
		AfxReloadStock( aStock);

		//CKData	& kday	= aStock.GetKDataDay();
		CMinute aMinute= aStock.GetMinute( );
		int nTotalMinute;
		nTotalMinute=aMinute.GetSize();
		if(nTotalMinute==0)continue;

		for(i=0;i<nTotalMinute;i++){
			MINUTE m1=aMinute.ElementAt (i);
			if(bFind==false){
				if(m1.m_fNew>0.0){
					nTotalMax=m1.m_fNew;
					nTotalMin=m1.m_fNew;
					bFind=true;
				}
			}
			if( m1.m_fNew>nTotalMax){
				nTotalMax=m1.m_fNew;
				
			}
			if( m1.m_fNew<nTotalMin){
				nTotalMin=m1.m_fNew;
			}
		
		}
	}

	//关于隐含波动率
	bool bFind1;
	bFind1=false; // 不用来返回
	for(int j=0;j<nSelectSize;j++){
		CStockInfo info1=container1.GetStockInfoByID( j );
		//CStock aStock=container1.ElementAt(j);
		CStock aStock;
		aStock.SetStockInfo( &info1 );
		AfxReloadStock( aStock);
		aStock.PrepareData( CStock::dataReport, CKData::ktypeDay, TRUE );

		CReport aReport= aStock.GetReport( );
		int nTotalReport;
		nTotalReport=aReport.GetSize();
		if(nTotalReport==0)continue;

		for(i=0;i<nTotalReport;i++){
			REPORT m1=aReport.ElementAt (i);
			if(bFind1==false){
				if(m1.m_fIV>0.0){
				//nTotalMax=m1.m_fNew;
				//nTotalMin=m1.m_fNew;
					nTotalIVMax=m1.m_fIV;
					nTotalIVMin=m1.m_fIV;;
					bFind1=true;
				}
			}
			if( m1.m_fIV>nTotalIVMax){
				nTotalIVMax=m1.m_fIV;
				
			}
			if( m1.m_fIV<nTotalIVMin){
				nTotalIVMin=m1.m_fIV;
			}
		}	
	}
	return bFind;
}
	
void CRealTimeView::ShowMultiStock(int nMultiStockCount)//数据通道->激发分时->9.无论如何，所有不同方式激发的分时显示都归于此函数！！！这也是多股同列统一入口
{
	/*ASSERT(1 == nMultiStockCount || 2 == nMultiStockCount
			|| 4 == nMultiStockCount || 6 == nMultiStockCount
			|| 9 == nMultiStockCount);
	if(1 != nMultiStockCount && 2 != nMultiStockCount
			&& 4 != nMultiStockCount && 6 != nMultiStockCount
			&& 9 != nMultiStockCount)
		return;*/

	//if(nMultiStockCount == m_nMultiStockCount)
		//return;
	int nSize;
	CStockContainer & container1=AfxGetSelectedStockContainer( );
	nSize=container1.GetSize();
	//nSize=AfxGetMainFrame()->m_astrSelectedStocks.GetSize();
	if(nSize==0)return;
	if(m_bShowStyle==0){
		if(nSize==3)nSize=2;
		if(nSize==5)nSize=4;
		if(nSize==7||nSize==8)nSize=6;
		if(nSize>9)nSize=9;
	}
	if(nSize>RTV_MAX_MULTICOUNT)nSize=RTV_MAX_MULTICOUNT;//yjyyjy无论何种情况，目前最大值为9
	
	
	//CSPStringArray	astrStocks; //yjyyjy
	//GetSelectedStocks(astrStocks);//yjyjyjy
	//if(astrStocks.GetSize()>=1)return;//yjyyjy

	m_nMultiStockCount	=	nSize;//nMultiStockCount;

	int i;
	bool bRegularCodeFind;
	bRegularCodeFind=false;
	for(i=0;i<nSize;i++)
	{
		CStockInfo & info =container1.ElementAt(i);
		const char * pCode=info.GetStockCode();
		if(strlen(pCode)==6){
			bRegularCodeFind=true;
		}
		m_realtime[i].SetCurStock(info);

		//yjyyjyyjy 新移入的程序段
		//char buf22[128];
		//sprintf(buf22, "code=%s  ", pCode);
		//AfxMessageBox(buf22);

		AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0); //yjyyjy对换一下发送和获取数据顺序,  info在这没有新的信息，只是用来确定几只股票需要远程信息
		int nKSize;
		nKSize=m_realtime[i].GetCurStock().GetKDataDay().GetSize();
		if(nKSize == 0 ){
			AfxGetStkReceiver().RequestStockData(CStock::dataK, &info, 1, 0, 0); //yjyyjy对换一下发送和获取数据顺序,  info在这没有新的信息，只是用来确定几只股票需要远程信息
		}



		m_realtime[i].PrepareStockData();//yjyyjyyjyyjy 1.读出的数值只给CurStock赋值, 2.把这个位置定位分时图唯一从硬盘读出数据来显示的地方！
	}

	//计算这几只股总的最大值和最小值
	
	bool bGet;
	float nTotalMax,nTotalMin,nTotalIVMax,nTotalIVMin;
	nTotalMax=0.0; 
	nTotalMin=0.0;
	nTotalIVMax=0.0; 
	nTotalIVMin=0.0;
//	m_bShowSameMaxMin=false;
	if(m_nMultiStockCount>1)	{
		bGet=GetSelectStockContainerMaxMinTotal( nTotalMax, nTotalMin,nTotalIVMax,nTotalIVMin);
		
		if(nTotalMax>1e-4&&bRegularCodeFind==false){
			for(int i = 0; i < RTV_MAX_MULTICOUNT; i++){
		
				m_realtime[i].m_bShowSameMaxMin=true; //yjyyjy 多股同框是否使用绝对值的开关
				m_realtime[i].m_bShowSameIVMaxMin=true;
				m_realtime[i].m_nTotalMax=nTotalMax;
				m_realtime[i].m_nTotalMin=nTotalMin;
				m_realtime[i].m_nTotalIVMax=nTotalIVMax;
				m_realtime[i].m_nTotalIVMin=nTotalIVMin;
			}
		}
		else{
				m_realtime[i].m_bShowSameMaxMin=false;
				m_realtime[i].m_bShowSameIVMaxMin=false;
				m_realtime[i].m_nTotalMax=nTotalMax;
				m_realtime[i].m_nTotalMin=nTotalMin;
				m_realtime[i].m_nTotalIVMax=nTotalIVMax;
				m_realtime[i].m_nTotalIVMin=nTotalIVMin;
		}



	}

	int	nDrawMode	=	m_realtime[0].GetDrawMode();
	int	nTechLine	=	m_realtime[0].GetDrawTechLine();
	int	nReportWhat	=	m_realtime[0].GetReportWhat();
	
	nTechLine= CRealTime::techYHBDL; //yjyyjyyjyyjyyjy强制为隐含波动率显示
	
	if(1 == m_nMultiStockCount)
	{
		for(int i = 0; i < RTV_MAX_MULTICOUNT; i++)
			m_realtime[i].SetDrawMode(nDrawMode, nTechLine, CRealTime::reportQuote);
		//m_wndReportTab.SetCurtab(RT_REPORTTAB_QUOTE);
	}
	else
	{
		for(int i = 0; i < RTV_MAX_MULTICOUNT; i++){
			//yjyyjy 原先的 m_realtime[i].SetDrawMode(CRealTime::modePriceLine, CRealTime::techNone, CRealTime::reportNone);
			CStock &curStock=m_realtime[i].GetCurStock();
			CStockInfo & info = curStock.GetStockInfo();
			const char * pCode=info.GetStockCode();
			if(strlen(pCode)==8){
				m_realtime[i].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportNone);//yjyyjyyjyyjyyjy强制为隐含波动率显示
			}
			else{
				m_realtime[i].SetDrawMode(CRealTime::modePriceLine, CRealTime::techNone, CRealTime::reportNone);
			}
		}
	}

	OnUpdate(NULL, UPDATE_HINT_REALTIMEVIEW, NULL);
}

void CRealTimeView::ChangeDrawMode(int nDrawMode)
{
	int nTechLine	=	m_realtime[0].GetDrawTechLine();
	int	nReportWhat	=	m_realtime[0].GetReportWhat();
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].SetDrawMode(nDrawMode, nTechLine, nReportWhat);

	//if(::IsWindow(m_wndReportTab.GetSafeHwnd()))
	//{
	//	if(1 == m_nMultiStockCount && CRealTime::modePriceLine == nDrawMode)
	//		m_wndReportTab.SetWindowPos(NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
	//	else
	//		m_wndReportTab.SetWindowPos(NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_HIDEWINDOW);
	//}

	Invalidate();
}

void CRealTimeView::ToggleDrawTechLine(int nTechLine)
{
	int	nOld	=	m_realtime[0].GetDrawTechLine();
	int nNew	=	(nTechLine == nOld ? CRealTime::techNone : nTechLine);
	int	nDrawMode	=	m_realtime[0].GetDrawMode();
	int	nReportWhat	=	m_realtime[0].GetReportWhat();
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].SetDrawMode(nDrawMode, nNew, /*nReportWhat*/nNew);

	Invalidate();
}


void CRealTimeView::SendRequestQuote(BOOL bForced)
{
	BOOL bInTrade = CSPTime::InTradeTime(CSPTime::GetCurrentTime().GetTime(),900);
	CView * pView = AfxGetStaticDoc()->GetActiveView();
	if(bForced || (bInTrade && pView == this))
	{
		CStringArray  StockList;
		StockList.RemoveAll();
		
		for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		{
			CStock & stock = m_realtime[i].GetCurStock();
			CStockInfo & info = stock.GetStockInfo();
			if (info.IsValidStock()) {
				AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0); // //数据通道->分时显示->2.1对远程请求分时数据，数据入硬盘
				if(strlen(info.GetStockCode()) == 8 && i==0){ //20200521 必须判断是ETF才能做下一个操作
				//if (i == 0) {
					StockList.Add(info.GetStockCode());
					AfxGetStkReceiver().Request50ETFOptionsRealTimeData(&StockList, 0);//数据通道->分时显示->2.2 对远程请求第一个股票实时数据，数据入硬盘
				}
				
				

			}
			m_realtime[i].PrepareStockData(); //数据通道->分时显示->3.从硬盘读取数据
		}
		
		

		
	}
	Invalidate();
		OnUpdate(NULL, UPDATE_HINT_REALTIMEVIEW, NULL);
}

BOOL CRealTimeView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

void CRealTimeView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	
	// TODO: Add your specialized code here and/or call the base class
	OnUpdate(NULL, UPDATE_HINT_REALTIMEVIEW, NULL);
}

void CRealTimeView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) //yjyyjy这个函数主要负责数据更新部分
{
	// TODO: Add your specialized code here and/or call the base class
	if(UPDATE_HINT_REALTIMEVIEW != lHint)
		return;
	if(!IsWindowVisible())
		return;
	SetFocus();

	ASSERT(RTV_MAX_MULTICOUNT > 0);

	
	CStockContainer & container1=AfxGetSelectedStockContainer( );
	int nSize=container1.GetSize();
	
	int i;
	/*
	for(i=0;i<nSize;i++)
	{
		CStockInfo & info =container1.ElementAt(i);
		AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0); //yjyyjy对换一下发送和获取数据顺序,  info在这没有新的信息，只是用来确定几只股票需要远程信息

		m_realtime[i].SetCurStock(info); //info没有赋予新值
		int nKSize;
		nKSize=m_realtime[i].GetCurStock().GetKDataDay().GetSize();
		if(nKSize == 0 ){
			AfxGetStkReceiver().RequestStockData(CStock::dataK, &info, 1, 0, 0); //yjyyjy对换一下发送和获取数据顺序,  info在这没有新的信息，只是用来确定几只股票需要远程信息
		}

		//m_realtime[i].PrepareStockData();//yjyyjy 从硬盘读钱龙K线文件和自定义分钟线, 目的是判断K线数据进来了没有，Report和Outline数据暂不使用
		//AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0); //yjyyjy对换一下发送和获取数据顺序
	}
	*/
	/*else
	{
		m_realtime[0].SetCurStock(STKLIB_CODE_MAIN);
		m_realtime[0].PrepareStockData();
		AfxGetProfile().SetCurrentStock(STKLIB_CODE_MAIN, FALSE);
	}
	if(CRealTime::modeReportDetail == m_realtime[0].GetDrawMode())
		AfxGetStkReceiver().RequestStockData(CStock::dataDetail, &info, 1, 0, 0);
	else
		AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0);//yjyyjyyjyyjy 分时切换股票时onUpdate发送信息人口

	// 多股同列
	for(int i=1; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
	{
		if(AfxGetProfile().GetNextStock(&info))
		{
			m_realtime[i].SetCurStock(info);
			m_realtime[i].PrepareStockData();
			if(CRealTime::modeReportDetail == m_realtime[0].GetDrawMode())
				AfxGetStkReceiver().RequestStockData(CStock::dataDetail, &info, 1, 0, 0);
			else
				AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0);
		}
	}
	for(int i=1; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		AfxGetProfile().GetPrevStock(&info);
		*/
	Invalidate();

	//if(1 == m_nMultiStockCount && CRealTime::modePriceLine == m_realtime[0].GetDrawMode())
	//	m_wndReportTab.SetWindowPos(NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_SHOWWINDOW);
	//else
	//	m_wndReportTab.SetWindowPos(NULL, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_HIDEWINDOW);

	CMainFrame	* pFrame = AfxGetMainFrame();
	if(pFrame)
		pFrame->m_SearchBox.SetCurrentWindowText();

//???? yjyyjyyjyyjy没有必要	SendRequestQuote(TRUE);
}

/////////////////////////////////////////////////////////////////////////////
// CRealTimeView drawing
/*yjyyjy Windows 将 WM_PAINT 消息发送给CView类的OnPaint，OnPaint通过创建 CPaintDC 类的DC对象来响应该消息并调用视图CMyView类的 OnDraw 成员函数。
一般用OnPaint维护窗口的客户区（例如我们的窗口客户区加一个背景图片），用OnDraw维护视图的客户区（例如我们通过鼠标在视图中画图）
通常不必编写重写的 OnPaint 处理成员函数。 重写MyView类的OnPaint， 是因为MyView类又包容了很多容器里的控件，又提高了类的可视化级别，低端CView类的
OnDraw看不到这些控件和新成员*/

//数据通道->分时显示->5.通过重画，来刷新界面信息
void CRealTimeView::OnDraw(CDC* pDC)
{
	CStaticDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CRect rectClient;
	GetClientRect(&rectClient);

	CMemDC memDC(pDC);
	if(m_bShowStyle==0){
		RedrawAll(&memDC, rectClient); //数据通道->分时显示->5.1 多股同列的情况
	}
	else RedrawAllNew(&memDC, rectClient); //数据通道->分时显示->5.2 多股同框的情况

	CRect rcClient(rectClient);
	rcClient.top = rcClient.bottom - 20;

	//memDC.FillSolidRect(rcClient, RGB(0, 0, 0));

	//CPen pen(PS_SOLID, 1, RGB(255, 0, 0));
	//memDC.SelectObject(pen);

	//memDC.MoveTo(rcClient.left, rcClient.top);
	//memDC.LineTo(rcClient.right, rcClient.top);

	//memDC.MoveTo(rcClient.left, rcClient.bottom - 1);
	//memDC.LineTo(rcClient.right, rcClient.bottom - 1);
	
	memDC.SetBkMode(TRANSPARENT);

	//for (int i = /*pTabManager->*/GetItemCount() - 1; i >= 0; i--)
	for (int i = 0; i < GetItemCount(); i++)
	{
		CTSKTabManagerItem* pItem = /*pTabManager->*/GetItem(i);

		CRect rcItem = pItem->GetRect();

		if (CRect().IntersectRect(rcClient, rcItem) && !rcItem.IsRectEmpty())
		{
			//DrawSingleButton(pDC, pItem);
			memDC.Draw3dRect(rcItem, RGB(255, 0, 0), RGB(255, 0, 0));

			CRect rc(rcItem);
			rc.DeflateRect(1, 1, 1, 1);

			if (pItem->IsSelected())
				memDC.FillSolidRect(rc, RGB(50, 50, 50));

			memDC.SetTextColor(RGB(255, 0, 0));
			CString strItem = pItem->GetCaption();
			memDC.DrawText(strItem, rcItem, DT_CENTER);
		}
	}
}

void CRealTimeView::RedrawAll(CDC * pDC, CRect rectClient)
{		
	int	i	=	0;
	CRect	rect[RTV_MAX_MULTICOUNT];
	for(i = 0; i < RTV_MAX_MULTICOUNT; i++)
		rect[i]	=	rectClient;
	//for(i = 0; i < m_nMultiStockCount; i++)//yjyyjy 新加的段落
		//	m_realtime[i].Redraw(pDC, rect[i]);
	
	//return;

	switch(m_nMultiStockCount)
	{
	case 2:
		rect[0].bottom	=	rect[1].top	=	rectClient.top + rectClient.Height()/2;
		for(i = 0; i < m_nMultiStockCount; i++)
			m_realtime[i].Redraw(pDC, rect[i]);
		break;
	case 4:
		rect[0].bottom	=	rect[2].bottom	=	rect[1].top		=	rect[3].top		=	rectClient.top + rectClient.Height()/2;
		rect[0].right	=	rect[1].right	=	rect[2].left	=	rect[3].left	=	rectClient.left + rectClient.Width()/2;
		for(i = 0; i < m_nMultiStockCount; i++)
			m_realtime[i].Redraw(pDC, rect[i]);
		break;
	case 6:
		rect[0].bottom	=	rect[3].bottom	=	rect[1].top		=	rect[4].top		=	rectClient.top + rectClient.Height()/3;
		rect[1].bottom	=	rect[4].bottom	=	rect[2].top		=	rect[5].top		=	rectClient.top + 2*rectClient.Height()/3;
		rect[0].right	=	rect[1].right	=	rect[2].right	=	rect[3].left	=	rect[4].left	=	rect[5].left	=	rectClient.left + rectClient.Width()/2;
		for(i = 0; i < m_nMultiStockCount; i++)
			m_realtime[i].Redraw(pDC, rect[i]);
		break;
	case 9:
		rect[0].bottom	=	rect[3].bottom	=	rect[6].bottom	=	rect[1].top		=	rect[4].top		=	rect[7].top		=	rectClient.top + rectClient.Height()/3;
		rect[1].bottom	=	rect[4].bottom	=	rect[7].bottom	=	rect[2].top		=	rect[5].top		=	rect[8].top		=	rectClient.top + 2*rectClient.Height()/3;
		rect[0].right	=	rect[1].right	=	rect[2].right	=	rect[3].left	=	rect[4].left	=	rect[5].left	=	rectClient.left + rectClient.Width()/3;
		rect[3].right	=	rect[4].right	=	rect[5].right	=	rect[6].left	=	rect[7].left	=	rect[8].left	=	rectClient.left + 2*rectClient.Width()/3;
		for(i = 0; i < m_nMultiStockCount; i++)
			m_realtime[i].Redraw(pDC, rect[i]);
		break;
	default:
		m_realtime[0].Redraw(pDC, rectClient);	// 单股
	}
}


void CRealTimeView::RedrawAllNew(CDC * pDC, CRect rectClient)
{		
	int	i	=	0;
	CRect	rect[RTV_MAX_MULTICOUNT];
	for(i = 0; i < RTV_MAX_MULTICOUNT; i++)
		rect[i]	=	rectClient;
	//for(i = 0; i < m_nMultiStockCount; i++)
		//	m_realtime[i].Redraw(pDC, rect[i]);
	//return;
	
	//return;
	
	CStockContainer & container1=AfxGetSelectedStockContainer( );
	if(container1.GetSize()==1){
		m_realtime[0].RedrawNew(pDC, rect[0],TRUE);
		//m_realtime[i].RedrawNew(pDC, rect[i],FALSE);
		
		return;
	}

	int &nCurStock=AfxGetSelectedStockContainer_CurStock( );
	 nCurStock=0;
	for(i=0;i<m_nMultiStockCount;i++){
		CStockInfo & info=container1.ElementAt(i);
		CStock & stock = m_realtime[i].GetCurStock();
		stock.SetStockInfo( &info );
		
		//AfxMessageBox("OK", MB_OK);

		if(i==0){
			m_realtime[i].RedrawNew(pDC, rect[i],TRUE);	
			nCurStock++;
		}
		else {
			m_realtime[i].RedrawNew(pDC, rect[i],FALSE);	
			nCurStock++;
		}
	}
	return;
	switch(m_nMultiStockCount)
	{
	case 2:
		rect[0].bottom	=	rect[1].top	=	rectClient.top + rectClient.Height()/2;
		for(i = 1; i < m_nMultiStockCount; i++)
			m_realtime[i].RedrawNew(pDC, rect[i],FALSE);
		break;
	case 4:
		rect[0].bottom	=	rect[2].bottom	=	rect[1].top		=	rect[3].top		=	rectClient.top + rectClient.Height()/2;
		rect[0].right	=	rect[1].right	=	rect[2].left	=	rect[3].left	=	rectClient.left + rectClient.Width()/2;
		for(i =1; i < m_nMultiStockCount; i++)
			m_realtime[i].RedrawNew(pDC, rect[i],FALSE);
		break;
	case 6:
		rect[0].bottom	=	rect[3].bottom	=	rect[1].top		=	rect[4].top		=	rectClient.top + rectClient.Height()/3;
		rect[1].bottom	=	rect[4].bottom	=	rect[2].top		=	rect[5].top		=	rectClient.top + 2*rectClient.Height()/3;
		rect[0].right	=	rect[1].right	=	rect[2].right	=	rect[3].left	=	rect[4].left	=	rect[5].left	=	rectClient.left + rectClient.Width()/2;
		for(i = 1; i < m_nMultiStockCount; i++)
			m_realtime[i].RedrawNew(pDC, rect[i],FALSE);
		break;
	case 9:
		rect[0].bottom	=	rect[3].bottom	=	rect[6].bottom	=	rect[1].top		=	rect[4].top		=	rect[7].top		=	rectClient.top + rectClient.Height()/3;
		rect[1].bottom	=	rect[4].bottom	=	rect[7].bottom	=	rect[2].top		=	rect[5].top		=	rect[8].top		=	rectClient.top + 2*rectClient.Height()/3;
		rect[0].right	=	rect[1].right	=	rect[2].right	=	rect[3].left	=	rect[4].left	=	rect[5].left	=	rectClient.left + rectClient.Width()/3;
		rect[3].right	=	rect[4].right	=	rect[5].right	=	rect[6].left	=	rect[7].left	=	rect[8].left	=	rectClient.left + 2*rectClient.Width()/3;
		for(i = 1; i < m_nMultiStockCount; i++)
			m_realtime[i].RedrawNew(pDC, rect[i],FALSE);
		break;
	default:
		//m_realtime[0].RedrawNew(pDC, rectClient,TRUE);	// 单股
		break;
	}
}


/////////////////////////////////////////////////////////////////////////////
// CRealTimeView printing

BOOL CRealTimeView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CRealTimeView::OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo)
{
	// TODO: add extra initialization before printing
	CView::OnBeginPrinting(pDC, pInfo);
}

void CRealTimeView::OnEndPrinting(CDC* pDC, CPrintInfo* pInfo)
{
	// TODO: add cleanup after printing
	CView::OnEndPrinting(pDC, pInfo);
}

void CRealTimeView::OnPrint(CDC* pDC, CPrintInfo* pInfo)
{
	// TODO: add customized printing code here
	pDC->SetMapMode(MM_ISOTROPIC);
	CRect	rectClient(0, 0, 1020, 586);
	// GetClientRect(&rectClient);
	pDC->SetWindowOrg(rectClient.left, rectClient.top);
	pDC->SetWindowExt(rectClient.Width(), rectClient.Height());
	pDC->SetViewportOrg(pInfo->m_rectDraw.left, pInfo->m_rectDraw.top);
	pDC->SetViewportExt(pInfo->m_rectDraw.Width(), pInfo->m_rectDraw.Height());
	
	RedrawAll(pDC, rectClient);
	// CView::OnPrint(pDC,pInfo);
}

void CRealTimeView::SetSelectedItem(CTSKTabManagerItem* pItem)
{
	CTSKTabManager::SetSelectedItem(pItem);
}

BOOL CRealTimeView::OnBeforeItemClick(CTSKTabManagerItem* pItem)
{
	int nCur = pItem->GetIndex();
	int nTechLine = m_realtime[0].GetDrawTechLine();

	switch(nCur)
	{
	case RT_REPORTTAB_QUOTE:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportQuote);
		break;
	case RT_REPORTTAB_PRICE:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportPrice);
		break;
	case RT_REPORTTAB_MINUTE:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportMinute);
		break;
	case RT_REPORTTAB_BUYSELLEX:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportBuySellEx);
		break;
	case RT_REPORTTAB_VALUE:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportValue);
		break;
	case RT_REPORTTAB_DISTRIBUTE:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportDistribute);
		break;
	case RT_REPORTTAB_BIGTRADE:
		m_realtime[0].SetDrawMode(CRealTime::modePriceLine, nTechLine, CRealTime::reportBigTrade);
		break;
	default:;
	}
	m_realtime[0].DrawReportRegion(NULL);

	Invalidate();

	return TRUE;
}

void CRealTimeView::Reposition()
{
	CRect rcClient;
	GetClientRect(&rcClient);

	CDC* pDC;
	pDC = GetDC();

	rcClient.top = rcClient.bottom - 20;
	rcClient.SetRect(0, 0, 200, 20);
	RepositionTabControl(this, pDC, m_rcControl);
}

/////////////////////////////////////////////////////////////////////////////
// CRealTimeView message handlers

int CRealTimeView::OnCreate(LPCREATESTRUCT lpCreateStruct) 
{
	if (CView::OnCreate(lpCreateStruct) == -1)
		return -1;

	CFont font;
	if (!font.CreateStockObject(DEFAULT_GUI_FONT))
		font.CreateStockObject(ANSI_VAR_FONT);
	SetFont(&font);

	CTSKTabManagerItem* pItem;
	CString	strName;

	strName.LoadString(IDS_REALTIMETAB_QUOTE);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_QUOTE, pItem);

	strName.LoadString(IDS_REALTIMETAB_PRICE);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_PRICE, pItem);

	strName.LoadString(IDS_REALTIMETAB_MINUTE);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_MINUTE, pItem);

	strName.LoadString(IDS_REALTIMETAB_BUYSELLEX);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_BUYSELLEX, pItem);

	strName.LoadString(IDS_REALTIMETAB_VALUE);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_VALUE, pItem);

	strName.LoadString(IDS_REALTIMETAB_DISTRIBUTE);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_DISTRIBUTE, pItem);

	strName.LoadString(IDS_REALTIMETAB_BIGTRADE);
	pItem = new CTSKTabManagerItem();
	pItem->SetCaption(strName);
	AddItem(RT_REPORTTAB_BIGTRADE, pItem);

	SetSelectedItem(GetItem(0));

	// m_realtime
	for(int i = 0; i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].SetParent(this);

	// 实时行情刷新
	HWND hwnd =GetSafeHwnd();
		AfxGetStkReceiver().AddRcvDataWnd(hwnd); //yjyyjy每一 view在create时要注册一下窗口句柄,共接收信息时派送信息时使用
	//yjyyjy AfxGetStkReceiver().AddRcvDataWnd(GetSafeHwnd());

	// 大单成交刷新
	//SetTimer(RTV_TIMER_REFRESHBIGTRADE, 45000, NULL);  
	SetTimer(RTV_TIMER_REFRESH, 30000, NULL);//yjyyjy分时界面刷新间隔

	return 0;
}

void CRealTimeView::OnWindowPosChanged(WINDOWPOS FAR* lpwndpos) 
{
	CView::OnWindowPosChanged(lpwndpos);

	if(!(lpwndpos->flags & SWP_NOSIZE) || !(lpwndpos->flags & SWP_NOMOVE)
		|| (lpwndpos->flags & SWP_SHOWWINDOW))
	{
		CRect rect;
		GetClientRect(&rect);
		//if(::IsWindow(m_wndReportTab.GetSafeHwnd()))
		//{
		//	if(1 == m_nMultiStockCount && CRealTime::modePriceLine == m_realtime[0].GetDrawMode())
		//		m_wndReportTab.SetWindowPos(NULL, rect.right-200, rect.bottom-39, 0, 0, SWP_NOSIZE | SWP_SHOWWINDOW);
		//	else
		//		m_wndReportTab.SetWindowPos(NULL, rect.right-200, rect.bottom-39, 0, 0, SWP_NOSIZE | SWP_HIDEWINDOW);
		//}

		m_rcControl.SetRect(rect.right - 200, rect.bottom - 19, rect.right, rect.bottom);
		RepositionTabControl(this, NULL, m_rcControl);
	}

	//Reposition();
}

void CRealTimeView::OnDestroy() 
{
	// 停止行情刷新通知消息
	AfxGetStkReceiver().RemoveRcvDataWnd(GetSafeHwnd());
	//KillTimer(RTV_TIMER_REFRESHBIGTRADE);
	KillTimer(RTV_TIMER_REFRESH);

	CView::OnDestroy();
}

void CRealTimeView::OnTimer(UINT nIDEvent) 
{
	/*if(RTV_TIMER_REFRESHBIGTRADE == nIDEvent)
	{
		int	nDrawMode	=	m_realtime[0].GetDrawMode();
		int	nReportWhat	=	m_realtime[0].GetReportWhat();

		if(CRealTime::modeBigTradeDetail == nDrawMode)
			Invalidate();
		else if(CRealTime::modePriceLine == nDrawMode
			&& CRealTime::reportBigTrade == nReportWhat)
			m_realtime[0].DrawReportRegion(NULL);
	}*/

	char buf1[64];
	CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 
	
	if(RTV_TIMER_REFRESH == nIDEvent)
	{
		strcpy(buf1," RealTime定时器触发!");
		pFrame->m_wndStatusBar.SetPaneText(0,buf1);
	
		SendRequestQuote(TRUE);//FALSE); //yjyyjy分时行情入口  数据通道->分时显示->1.分时REALTIME自带的定时器启动，原发动力之一
		/*long tm1;
		long &tm2=AfxGetTodayBeginningClock();
		long &tm3=AfxGetTodayEndingClock();
		int &nSysDate=AfxGetTodayDate();
		tm1=AfxGetSzzsTime(tm2,tm3,nSysDate);
		sprintf(buf1,"今天开始交易时间:%s",ctime(&tm2));
		pFrame->m_wndStatusBar.SetPaneText(1,buf1);		
		sprintf(buf1,"当前交易时间:%s",ctime(&tm1));
		pFrame->m_wndStatusBar.SetPaneText(2,buf1);*/		
		strcpy(buf1," RealTime定时器结束!");
		pFrame->m_wndStatusBar.SetPaneText(0,buf1);
	
	}
	
	
	

		
		
	
	CView::OnTimer(nIDEvent);
}

void CRealTimeView::OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView) 
{
	// TODO: Add your specialized code here and/or call the base class
	if(bActivate)
		OnUpdate(NULL, UPDATE_HINT_REALTIMEVIEW, NULL);

	CView::OnActivateView(bActivate, pActivateView, pDeactiveView);
}

BOOL CRealTimeView::OnEraseBkgnd(CDC* pDC) 
{
	return TRUE;
}

LRESULT CRealTimeView::OnGetViewTitle(WPARAM wParam, LPARAM lParam)
{
	CString	strTitle;
	//strTitle.LoadString(IDS_TITLE_REALTIMEVIEW);
	strTitle = "分时行情";

	lstrcpyn((LPTSTR)lParam, (LPCTSTR)strTitle, wParam);
	if ((int)wParam > strTitle.GetLength())
		wParam = strTitle.GetLength();
	return wParam;
}

LRESULT CRealTimeView::OnGetViewCmdid(WPARAM wParam, LPARAM lParam)
{
	if(lParam)
		*((LPARAM *)lParam)	=	ID_VIEW_REALTIME;
	return 0L;
}

LRESULT CRealTimeView::OnColorChange(WPARAM wParam, LPARAM lParam)
{
	Invalidate();

	return 0L;
}






LRESULT CRealTimeView::OnStkReceiverData(WPARAM wParam, LPARAM lParam)
{
	PCOMMPACKET	pCommPacket = (PCOMMPACKET)lParam;
	//数据通道->分时显示->2.3 远程请求的Realtime Option的实时数据存入Info中供显示五档数据，也有可能来自Slist的实时扫描
	switch (wParam)
	{
	//case CStock::dataReport:
	case CStock::dataETFOption:
		if (pCommPacket && CStock::dataETFOption == pCommPacket->m_dwDataType
			&& pCommPacket->m_dwCount > 0)
		{
			//CStockContainer& container = AfxGetSListStockContainer();
			// 如果当前股票列表显示的日期不是今天的，返回，不做刷新
			//DWORD	dwDate = -1;;
			//AfxGetSListStockContainer().GetCurrentType(NULL, NULL, &dwDate);
			//if (-1 != dwDate && dwDate != CSPTime(pCommPacket->m_pReport[0].m_time).ToStockTimeDay())
				//return 0L;

			//container.Lock();

			// 刷新数据
			//BOOL	bNeedReSort = FALSE;
			for (DWORD i = 0; i < pCommPacket->m_dwCount; i++)
			{
				//int	id = 0;
				for (int k = 0; k < m_nMultiStockCount && k < RTV_MAX_MULTICOUNT; k++)
				{
					CStock& stock = m_realtime[k].GetCurStock();
					CStockInfo& info = stock.GetStockInfo();
					const char* pCode;
					pCode = info.GetStockCode();
					
					if (strcmp(info.GetStockCode(), pCommPacket->m_pETFOption[i].m_szLabel) == 0) {
					//if (strcmp(info.GetStockCode(), pCommPacket->m_pReport[i].m_szCode) == 0) {

						//if (container.GetStockInfo(pCommPacket->m_pReport[i].m_szCode, NULL, &id))
						//{
						//CStockInfo& info = container.ElementAt(id);
						//UpdateStockInfoByREPORT(info, &(pCommPacket->m_pReport[i]));
						UpdateStockInfoByETFOPTION(info, &(pCommPacket->m_pETFOption[i]));

					}
				}
			}

		}
	}
	return 0; //yjyyjyyjyyjyyjy 必要的尝试，由于从硬盘取值，所以不要在内存中再次赋值
	//数据通道->分时显示->由于上层有Hwnd标识，所以底层的数据先直接传递到CRealTimeView，然后再分发到CRealTime上，让CRealTime比较code后接收，然后再返回update这个view
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].OnStkReceiverData(wParam,lParam);  //yjyyjy 多股同列入口,已屏蔽
	return 0;
}

void CRealTimeView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	if ((GetStyle() & WS_TABSTOP) && m_pSelected && (m_pSelected == HitTest(point)))
	{
		SetFocus();
	}

	PerformClick(m_hWnd, point);

	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].OnLButtonDown(nFlags, point, IsSHIFTpressed(), IsCTRLpressed());

	CView::OnLButtonDown(nFlags, point);
}

void CRealTimeView::OnLButtonUp(UINT nFlags, CPoint point) 
{
	CView::OnLButtonUp(nFlags, point);
}

void CRealTimeView::OnLButtonDblClk(UINT nFlags, CPoint point) 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].OnLButtonDblClk(nFlags, point);
	CView::OnLButtonDblClk(nFlags, point);
}

void CRealTimeView::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	switch(nChar)
	{
	case VK_LEFT:
		OnRealtimeLeft();
		break;
	case VK_RIGHT:
		OnRealtimeRight();
		break;
	case VK_UP:
		OnRealtimeUp();
		break;
	case VK_DOWN:
		OnRealtimeDown();
		break;
	case VK_HOME:
		OnRealtimeHome();
		break;
	case VK_END:
		OnRealtimeEnd();
		break;
	case VK_PRIOR:
		OnRealtimePrev();
		break;
	case VK_NEXT:
		OnRealtimeNext();
		break;
	case VK_ESCAPE:
		if (m_realtime[0].GetDrawMode() != CRealTime::modePriceLine)
		{
			ChangeDrawMode(CRealTime::modePriceLine);
		}
		else
		{
			AfxSwitchToStaticView(RUNTIME_CLASS(CSListView));
		}
		for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
			m_realtime[i].ResetIndexCurrent();
		Invalidate();
		break;
	}

	CView::OnKeyDown(nChar, nRepCnt, nFlags);
}

void CRealTimeView::OnRealtimePrev() 
{
	if(CRealTime::modePriceLine == m_realtime[0].GetDrawMode())
	{
		CStockInfo	info;
		for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)//yjyyjyyjyyjy找到上一只、下一只股票的入口！
			AfxGetProfile().GetPrevStock(&info);
		if (m_nMultiStockCount == 1) {
			m_realtime[m_nMultiStockCount - 1].SetCurStock(info);//yjyyjy20191121
			AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0);
			int nKSize;
			nKSize = m_realtime[m_nMultiStockCount - 1].GetCurStock().GetKDataDay().GetSize();
			if (nKSize == 0) {
				AfxGetStkReceiver().RequestStockData(CStock::dataK, &info, 1, 0, 0);
			}
			m_realtime[m_nMultiStockCount - 1].PrepareStockData();//yjyyjy20191121 
		}


		OnUpdate(NULL, UPDATE_HINT_REALTIMEVIEW, NULL);
	}
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].PageUp();
}

void CRealTimeView::OnRealtimeNext() 
{
	if(CRealTime::modePriceLine == m_realtime[0].GetDrawMode())
	{
		CStockInfo	info;
		for (int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++) {
			AfxGetProfile().GetNextStock(&info);
			
		}
		if (m_nMultiStockCount == 1) {
			m_realtime[m_nMultiStockCount - 1].SetCurStock(info);//yjyyjy20191121 
			AfxGetStkReceiver().RequestStockData(CStock::dataMinute, &info, 1, 0, 0);
			int nKSize;
			nKSize = m_realtime[m_nMultiStockCount - 1].GetCurStock().GetKDataDay().GetSize();
			if (nKSize == 0) {
				AfxGetStkReceiver().RequestStockData(CStock::dataK, &info, 1, 0, 0);
			}
			m_realtime[m_nMultiStockCount - 1].PrepareStockData();//yjyyjy20191121 
		}

		OnUpdate(NULL, UPDATE_HINT_REALTIMEVIEW, NULL);
	}
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].PageDown();
}

void CRealTimeView::OnRealtimeLeft() 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].MoveLeft();
}

void CRealTimeView::OnRealtimeRight() 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].MoveRight();
}

void CRealTimeView::OnRealtimeUp() 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].MoveUp();
}

void CRealTimeView::OnRealtimeDown() 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].MoveDown();
}

void CRealTimeView::OnRealtimeHome() 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].MoveHome();
}

void CRealTimeView::OnRealtimeEnd() 
{
	for(int i = 0; i < m_nMultiStockCount && i < RTV_MAX_MULTICOUNT; i++)
		m_realtime[i].MoveEnd();
}

BOOL CRealTimeView::PreTranslateMessage(MSG* pMsg) 
{
	if (WM_KEYDOWN == pMsg->message)
	{
		switch(pMsg->wParam)
		{
		case VK_F5:
			{
				//AfxGetStkReceiver().RequestStockData(CStock::dataK, &info, 1, 0, 0); //yjyyjy对换一下发送和获取数据顺序,  info在这没有新的信息，只是用来确定几只股票需要远程信息
				AfxSwitchToStaticView(RUNTIME_CLASS(CGraphView));
				CGraphView * pView = AfxGetGraphView();
				//if (pView)
					//pView->ChangeDrawMode(CRealTime::modePriceLine);
			}
			return TRUE;
		}
	}
	
	return CView::PreTranslateMessage(pMsg);
}
