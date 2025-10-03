// KlineView.cpp : implementation of the CKlineView class
//

#include "stdafx.h"
#include "Kline.h"
#include <math.h>

#include "KlineDoc.h"
#include "KlineView.h"
#include "KlineData.h"
#include "KlineEditView.h"
#include "MainFrm.h"
#include "..\\stkbacktest\\stock_pub.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

const int cBorder_Margin = 16;       // border margin
const int cBorder_Width = 2;        // border width
double cX_Spacing = 10.0;      // candle stick spacing 原先4.0
const double cY_ratio = 0.8;        // percent of view devoted to stick window versus volume window
const int cMinPriceGridPixels = 30; // minimum 30 pixels between grids
const int cMinEarningGridPixels = 30; // minimum 30 pixels between grids
const int cMaxGrid=3;


extern char gs_StockPath[];
extern char gs_CurProcessPath[];
extern int gn_CurProcessMode;
extern int gn_CurMarketLastDate;

extern struct TAccountTraceShort gAccountTrace[];
extern int g_nAccountTraceNum;
extern int g_nAccountTraceCurRead;
extern bool gb_MoneyGrowShowMode;

extern int gn_ctrl_AverLine1;
extern int gn_ctrl_AverLine2;
extern int gn_ctrl_AverLine3;

extern bool gn_ctrl_AverLine1_Show;
extern bool gn_ctrl_AverLine2_Show;
extern bool gn_ctrl_AverLine3_Show;
//2024 $(OutDir)$(TargetName)$(TargetExt)


/////////////////////////////////////////////////////////////////////////////
// CKlineView

IMPLEMENT_DYNCREATE(CKlineView, CView)

BEGIN_MESSAGE_MAP(CKlineView, CView)
	//{{AFX_MSG_MAP(CKlineView)
	ON_WM_ERASEBKGND()
	ON_WM_SIZE()
	ON_WM_HSCROLL()
	ON_WM_KEYDOWN()
	ON_COMMAND(ID_ZOOM_IN, OnZoomIn)
	ON_COMMAND(ID_ZOOM_OUT, OnZoomOut)
	ON_COMMAND(ID_PAGE_RIGHT, OnPageRight)
	ON_COMMAND(ID_PAGE_LEFT, OnPageLeft)
	ON_WM_LBUTTONDOWN()
	//}}AFX_MSG_MAP
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, CView::OnFilePrintPreview)
	ON_MESSAGE(WM_UPDATE_EDIT_INDEX, OnUpdateEditIndex)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CKlineView construction/destruction

CKlineView::CKlineView() : m_scale_x(0), m_scale_y(0),
m_max_x(0), m_max_y(0), m_scale_vol_y(0), m_max_vol_y(0), m_edit_index(-1),m_scale_y_earning(0)
{
	// TODO: add construction code here
}

CKlineView::~CKlineView()
{
}

BOOL CKlineView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

/////////////////////////////////////////////////////////////////////////////
// Draw border and data

void
CKlineView::DrawBorder_(CDC *pDC)
{
	CPen whitePen(PS_SOLID, cBorder_Width, pDC->IsPrinting()? RGB(0, 0, 0) : RGB(0, 0, 0));
	CPen blackPen(PS_SOLID, cBorder_Width, pDC->IsPrinting()? RGB(255, 255, 255) : RGB(255, 255, 255));
	CPen dotPen(PS_SOLID, cBorder_Width, RGB(255, 255, 255));
	CKlineDoc* pDoc = GetDocument();

	// draw border
	pDC->SelectObject(&whitePen);
	//画上框
	pDC->Rectangle(cBorder_Margin, cBorder_Margin, 
		           m_max_x - cBorder_Margin, m_max_y);
	//画下框
	pDC->Rectangle(cBorder_Margin, m_max_y, 
		           m_max_x - cBorder_Margin, m_max_vol_y - cBorder_Margin); 
}

void
CKlineView::DrawData_(CDC *pDC, const CKlineList& list)
{
	if (list.GetCount() == 0)
		return;
	m_max_view_price=GetViewMaxPrice(); //模拟点
	m_min_view_price=GetViewMinPrice();

	m_max_view_earning=GetViewMaxEarning(); //模拟点
	m_min_view_earning=GetViewMinEarning();

	CalcScale_();
	// create new pens/brushes
	CPen bluePen(PS_SOLID, 1, RGB(0, 0, 255));
	CPen redPen(PS_SOLID, 1, RGB(255, 0, 0));

	CPen redPen1(PS_SOLID, 2, RGB(255, 0, 0)); //yjy
	CPen redPen2(PS_SOLID, 3, RGB(255, 0, 0));
	CPen redPen3(PS_SOLID, 4, RGB(255, 0, 0));
	CPen redPen4(PS_SOLID, 5, RGB(255, 0, 0));
	CPen redPen5(PS_SOLID, 6, RGB(255, 0, 0));
	CPen redPen6(PS_SOLID, 7, RGB(255, 0, 0));
	CPen redPen7(PS_SOLID, 8, RGB(255, 0, 0));
	CPen redPen8(PS_SOLID, 9, RGB(255, 0, 0));
	CPen redPen9(PS_SOLID, 10, RGB(255, 0, 0));
	CPen redPen10(PS_SOLID, 11, RGB(255, 0, 0));
	
	CPen yellowPen1(PS_SOLID, 2, RGB(180, 180, 0));
	CPen yellowPen2(PS_SOLID, 3, RGB(180, 180, 0));
	CPen yellowPen3(PS_SOLID, 4, RGB(180, 180, 0));
	CPen yellowPen4(PS_SOLID, 5, RGB(180, 180, 0));
	CPen yellowPen5(PS_SOLID, 6, RGB(180, 180, 0));
	CPen yellowPen10(PS_SOLID, 11, RGB(180, 180, 0));

	CPen greenPen1(PS_SOLID, 6, RGB(0, 255, 0));




	CPen yellowPen(PS_SOLID, 1, RGB(180, 180, 0));
	CPen greenPen(PS_SOLID, 1, RGB(0, 255, 0));
	CPen grayPen(PS_SOLID, 1, RGB(120, 120, 120));
	CPen blackPen(PS_SOLID, 1, RGB(0, 0, 0));
	//CPen dotPen(PS_DOT, 1, pDC->IsPrinting()? RGB(0, 0, 0) : RGB(0, 0, 0));
	CPen dotPen(PS_DASH, 1, pDC->IsPrinting()? RGB(255, 0, 0) : RGB(255, 0, 0));
	CPen dashPen(PS_DASH, 1, pDC->IsPrinting()? RGB(0, 0, 0) : RGB(0, 0, 0));

	CBrush blackBrush(RGB(0, 0, 0));
	CBrush blueBrush(RGB(0, 0, 255));
	CBrush redBrush(RGB(255, 0, 0));
	CBrush greenBrush(RGB(0, 255, 0));
	
	CBrush grayBrush(RGB(120, 120, 120));

	POSITION pos = list.GetHeadPosition();
	float prevClose = 0;

	
	int prevEarningIndex = -1;
	float prevBook = FLT_MIN;
	int prevBookIndex = -1;
	float prevEarning,prevAver3,prevAver10,prevAver60;
	int prevX1;

	CKlineDate prevDate = list.GetAt(pos).date;
	int startIndex = GetScrollPos(SB_HORZ);

	// draw horizontal grid lines
	int x1;
	int i,j;
	x1 = XCoord_(list.GetCount()- startIndex); //yjyyjy201608
	if (x1 >= m_max_x - cBorder_Margin - cBorder_Width) x1 = m_max_x - cBorder_Margin - cBorder_Width;
	
	float nViewMaxPrice,nViewMinPrice;
	float nViewMaxEarning,nViewMinEarning;

	nViewMaxPrice=GetViewMaxPrice();
	nViewMinPrice=GetViewMinPrice();

	nViewMaxEarning=GetViewMaxEarning();
	nViewMinEarning=GetViewMinEarning();
	//nViewMaxEarning=35000.00;
	//nViewMinEarning=5000.00;

	pDC->SelectObject(&dotPen);
	float priceGrid = GetPriceGrid_();
	float earningGrid = GetEarningGrid_();
	CString text;
	float tmp;
	int y;

	for (j = 0;j<=cMaxGrid; j++) {
		// horizontal grid lines 画Y轴水平格子线，并利用循环画各条
		

		// y axis labels  画Y轴坐标值
		tmp=nViewMinPrice+priceGrid * j;
		y = YCoord_(tmp);
		text.Format("%.2f",tmp);
		m_max_y=m_max_y;
		//if(y < cBorder_Margin + cBorder_Width + 2)break;
		pDC->MoveTo(cBorder_Margin + cBorder_Width, y); 
		pDC->LineTo(x1, y);
		
		
			//if (fabs((int(priceGrid * i) - priceGrid * i) / (priceGrid * i)) < 0.01)
			//	text.Format("%.0f", priceGrid * i+nViewMinPrice);//text.Format("$%.0f", priceGrid * i);
			//else
			//	text.Format("%.2f", priceGrid * i+nViewMinPrice);
		//CRect boundary(cBorder_Margin / 2 + cBorder_Width + 1, y + 1-25,
		  //          cBorder_Margin / 2 + cBorder_Width + 100, y + 25-25);
		
		CRect boundary(cBorder_Margin / 2 + cBorder_Width + 1, y + 1+5,
		            cBorder_Margin / 2 + cBorder_Width + 100, y + 25+5);
		
		//if(j!=cMaxGrid)pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
		pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
		
	}
	
	//关于Earning Y 轴
	//tmp=nViewMinEarning+earningGrid * i;
	
	//if(y < cBorder_Margin + cBorder_Width + 2)break;
	for(j=0;j<=cMaxGrid;j++){
		
			//if (fabs((int(earningGrid * i) - earningGrid * i) / (earningGrid * i)) < 0.01)
		//		text.Format("%.0f", earningGrid * i+nViewMinEarning);//text.Format("$%.0f", priceGrid * i);
		//	else
		///		text.Format("%.2f", earningGrid * i+nViewMinEarning);
			//CRect boundary(cBorder_Margin / 2 + cBorder_Width + 1, y + 1-25,
			 //              cBorder_Margin / 2 + cBorder_Width + 100, y + 25-25);
			
		tmp=nViewMinEarning+earningGrid * j;
		y = YCoord_Earning(tmp);
		text.Format("%.2f",tmp);

		//CRect boundary1(cBorder_Margin / 2 + cBorder_Width + 1, y + 1-25,
	     //         cBorder_Margin / 2 + cBorder_Width + 100, y + 25-25);
			
		//boundary1.SetRect(x1 - 50, y + 1, x1, y + 25);
		//CRect boundary1(cBorder_Margin / 2 + cBorder_Width + 1, y + 1-25,
		  //          cBorder_Margin / 2 + cBorder_Width + 100, y + 25-25);
		
		//CRect boundary1(x1 - 50, y + 1-25, x1, y + 25-25);
		CRect boundary1(x1 - 100, y + 1+5, x1, y + 25+5);

		pDC->DrawText(text, &boundary1, DT_RIGHT | DT_TOP | DT_SINGLELINE);
			//pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
		
	}
	// draw volume y label
	//给成交量置坐标标签
	unsigned int vol = (unsigned int)((m_max_vol_y - m_max_y - cBorder_Width - cBorder_Margin - .5) * ((m_scale_vol_y == 0.0)? 1 : 1 / m_scale_vol_y));
	/*CRect boundary(cBorder_Margin / 2 + cBorder_Width + 1, m_max_y + cBorder_Width / 2 + 1,
		           cBorder_Margin / 2 + cBorder_Width + 50, m_max_y + cBorder_Width / 2 +25);
	CRect boundary2(x1 - 50, m_max_y + cBorder_Width / 2 + 1,
		            x1, m_max_y + cBorder_Width / 2 + 25);*/

	CRect boundary(cBorder_Margin / 2 + cBorder_Width + 1, m_max_y + cBorder_Width / 2 + 1-15,
		           cBorder_Margin / 2 + cBorder_Width + 50, m_max_y + cBorder_Width / 2 +10);
	CRect boundary2(x1 - 50, m_max_y + cBorder_Width / 2 + 1-15,
		            x1, m_max_y + cBorder_Width / 2 +10);
	if (vol > 1000000) {
		CString text;
		text.Format("%uM", vol / 1000000);
		pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
		pDC->DrawText(text, &boundary2, DT_RIGHT | DT_TOP | DT_SINGLELINE);
	} else if (vol > 1000) {
		CString text;
		text.Format("%uK", vol / 1000);
		pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
		pDC->DrawText(text, &boundary2, DT_RIGHT | DT_TOP | DT_SINGLELINE);
	} else {
		CString text;
		text.Format("%u", vol);
		pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
		pDC->DrawText(text, &boundary2, DT_RIGHT | DT_TOP | DT_SINGLELINE);
	}
	/*
	if (m_max_vol_y - m_max_y > cMinPriceGridPixels) {
		pDC->MoveTo(cBorder_Margin + cBorder_Width, (m_max_vol_y - m_max_y) / 2 + m_max_y);
		pDC->LineTo(x1, (m_max_vol_y - m_max_y) / 2 + m_max_y);
	}*/

	bool isEvenLine = false;
	
	
	prevAver3=FLT_MIN;
	prevAver10=FLT_MIN;
	prevAver60=FLT_MIN;
	prevEarning=FLT_MIN;
	prevX1=-100;
	int x=0;
	int nIndex;
	int prevY1=0;
	bool bDown=false;
	
	//利用循环画K线,数据藏在List中
	for (nIndex = 0; pos; list.GetNext(pos), nIndex++) {
		CKlineData data = list.GetAt(pos);

		if (nIndex >= startIndex && nIndex <= startIndex + ViewSize_()) {
			x = XCoord_(nIndex - startIndex); //startIndex是坐标零点天数的数值 yjyyjy2016
			if(prevX1==-100)prevX1=x;
						

			if (!pDC->IsPrinting()) {
				// draw highlight of current edit record
				if (m_edit_index == nIndex) {
					
					pDC->SelectObject(&grayBrush); //K线图用鼠标点中时画的竖线
					pDC->SelectObject(&grayPen);
					pDC->Rectangle(x - 2, YCoord_(FLT_MAX), x + 3, YCoord_(0));    //上面是成交价
					pDC->Rectangle(x - 2, YCoord_(FLT_MAX, true), x + 3, YCoord_(0, true)); //下面是成交量

					//描述选中的每日数据
					CString text1;
					char buf[128],buf1[16];


					if (data.date.year==2015 && data.date.month ==12 && data.date.day == 22) {
						j=j;
					}

					sprintf(buf,"%.2f,%.2f,",data.record.close,data.record.earning);
					//else strcpy(buf,"");
					for(i=0;i<GP_RULE_MAX;i++){
						if(strlen(data.record.use_rules[i])!=0){
							sprintf(buf1,"%3s|,",data.record.use_rules[i]);
							strcat(buf,buf1);
						}
					}

					for(i=0;i<GP_RULE_MAX;i++){
						if(strlen(data.record.rules[i])!=0){
							sprintf(buf1,"%3s,",data.record.rules[i]);
							strcat(buf,buf1);
						}
					}

					pDC->SetTextColor(RGB(255,0,0));
					text1.Format("%04d/%02d/%02d,%s", data.date.year,data.date.month, data.date.day,buf);
					CRect boundary(380, 2 ,700,20);
					pDC->DrawText(text1, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);


				}
			}

			// draw vertical grid line
			pDC->SetTextColor(RGB(255,0,0));
			switch (list.GetType()) {
			case CKlineList::DAILY:
				//pDC->SelectObject(&redPen); 
				if (data.date - prevDate > 2) {
					pDC->SelectObject((isEvenLine)? &dashPen : &dotPen); //画格子竖线
					/*pDC->MoveTo(x, YCoord_(FLT_MAX));
					pDC->LineTo(x, YCoord_(0));
					pDC->MoveTo(x, YCoord_(FLT_MAX, true));
					pDC->LineTo(x, YCoord_(0, true));*/
					isEvenLine = !isEvenLine;
				}
				// draw x axis labels // 画X坐标值
				if (prevDate.month != data.date.month) {
					CString text;
					//text.Format("%4d%02d", data.date.year%100, data.date.month);
					text.Format("%02d/%02d", data.date.year % 100,data.date.month );
					CRect boundary(x - 25, m_max_y - cBorder_Width - 1, x + 25, m_max_y - cBorder_Width - 1+25);
					pDC->DrawText(text, &boundary, DT_CENTER | DT_BOTTOM | DT_SINGLELINE);
				}
				break;
			case CKlineList::WEEKLY:
				if ((data.date.month != prevDate.month || 
					data.date.year != prevDate.year) && data.date.month % 2 == 0) {
					pDC->SelectObject((data.date.month % 4 == 0)? &dashPen : &dotPen);
					/*pDC->MoveTo(x, YCoord_(FLT_MAX));
					pDC->LineTo(x, YCoord_(0));
					pDC->MoveTo(x, YCoord_(FLT_MAX, true));
					pDC->LineTo(x, YCoord_(0, true));*/
					// draw x axis labels
					if (data.date.month % 4 == 0) {
						CString text;
						//text.Format("%4d/%02d", data.date.year % 100,data.date.month);
						text.Format("%02d/%02d", data.date.year % 100,data.date.month );
						CRect boundary(x - 25, m_max_y - cBorder_Width - 25+25, x + 25, m_max_y - cBorder_Width - 1+25);
						pDC->DrawText(text, &boundary, DT_CENTER | DT_BOTTOM | DT_SINGLELINE);
					}
				}
				break;
			case CKlineList::MONTHLY:
				if (data.date.month == 6 || data.date.month == 12) {
					pDC->SelectObject((data.date.month == 6)? &dotPen : &dashPen);
					/*pDC->MoveTo(x, YCoord_(FLT_MAX));
					pDC->LineTo(x, YCoord_(0));
					pDC->MoveTo(x, YCoord_(FLT_MAX, true));
					pDC->LineTo(x, YCoord_(0, true));*/
					// draw x axis labels
					if (data.date.month == 12) {
						CString text;
						text.Format("%02d/%02d", data.date.year % 100,data.date.month );
						CRect boundary(x - 25, m_max_y - cBorder_Width - 25+25, x + 25, m_max_y - cBorder_Width - 1+25);
						pDC->DrawText(text, &boundary, DT_CENTER | DT_BOTTOM | DT_SINGLELINE);
					}
				}
				break;
			}

			// draw earning
			/*if (data.record.HasEarning()) { //模拟点
			//if(data.record.rules[0]!=0&&data.record.rules[1]==0){//!!!
				//data.record.earning=1000;//!!
				//prevEarningIndex=50;
				
				pDC->SelectObject(&greenPen);
				pDC->SelectObject(&greenBrush);
				if (prevEarning != FLT_MIN) {
					int prevX = XCoord_(prevEarningIndex - startIndex);
					pDC->MoveTo(prevX, YCoord_(prevEarning * 10));
					pDC->LineTo(x, YCoord_(data.record.earning * 10));
				}
				pDC->Ellipse(x - 2, YCoord_(data.record.earning * 10) - 2,
					         x + 2, YCoord_(data.record.earning * 10) + 2);
				//pDC->Ellipse(x - 5, YCoord_(data.record.earning * 10) + 5,
				//	         x + 5, YCoord_(data.record.earning * 10) - 5);
				
				//pDC->Ellipse(x - 5, 90+5,
				//	         x + 5, 90-5);
				prevEarning = data.record.earning;
				prevEarningIndex = i;
			}*/

			// draw book
			/*if (data.record.HasBook()) {
				pDC->SelectObject(&blackPen);
				pDC->SelectObject(&blackBrush);
				if (prevBook != FLT_MIN) {
					int prevX = XCoord_(prevBookIndex - startIndex);
					pDC->MoveTo(prevX, YCoord_(prevBook * 10));
					pDC->LineTo(x, YCoord_(data.record.book * 10));
				}
				pDC->Ellipse(x - 2, YCoord_(data.record.book * 10) - 2,
					         x + 2, YCoord_(data.record.book * 10) + 2);
				//pDC->Ellipse(x - 5, YCoord_(data.record.book * 10) +5,
				//	         x + 5, YCoord_(data.record.book * 10) -5);

				
				prevBook = data.record.book;
				prevBookIndex = nIndex;
			}*/

			// draw candle stick 开始画K线图
			//BOOL drop = (prevClose > data.record.close); //模拟点
			CString text;
			
			


			BOOL drop = (data.record.close < data.record.open);
			//根据涨跌，选颜色笔
			if (drop) {
				pDC->SelectObject(&greenBrush);
				pDC->SelectObject(&greenPen);
				
			} else {
				pDC->SelectObject(&redPen);
				pDC->SelectObject(&redBrush);
			}

			int open = YCoord_(data.record.open);
			int close = YCoord_(data.record.close);
			if (data.record.open == FLT_MIN) open = close;

			//K线图	
			pDC->Rectangle(x - 1, open, x + 2, (open == close)? close + 1 : close);
			pDC->MoveTo(x, YCoord_(data.record.low));
			pDC->LineTo(x, YCoord_(data.record.high));

			
			//****** 以下是均线图*******
			

			if(prevAver3!=FLT_MIN&&prevAver3>0.01&&gn_ctrl_AverLine1_Show==true){
				pDC->SelectObject(&yellowPen);
				pDC->MoveTo(prevX1,YCoord_(prevAver3));
				pDC->LineTo(x,YCoord_(data.record.aver3));
			}
			if(prevAver10!=FLT_MIN&&prevAver10>0.01&&gn_ctrl_AverLine2_Show==true){
				pDC->SelectObject(&grayPen);
				pDC->MoveTo(prevX1,YCoord_(prevAver10));
				pDC->LineTo(x,YCoord_(data.record.aver10));
			}
			if(prevAver60!=FLT_MIN&&prevAver60>0.01&&gn_ctrl_AverLine3_Show==true){ //20日线yjy
				pDC->SelectObject(&bluePen);
				pDC->MoveTo(prevX1,YCoord_(prevAver60));
				pDC->LineTo(x,YCoord_(data.record.aver60));
			}
			
			
			//画资金增长曲线

			int Y0;
			
				
			int nPenNumber;		
			char cRatio;
			
			cRatio=data.record.aux[1];
			//nPenNumber=atoi(data.record.aux+1);

			if(prevEarning!=FLT_MIN&&prevEarning>0.01){
				
				/*if(strcmp(data.record.aux,"S")==0)
					pDC->SelectObject(&yellowPen);
				else 
					pDC->SelectObject(&redPen);*/
				switch(cRatio){ //yjy
				/*case '0':pDC->SelectObject(&yellowPen);break;
				case '1':pDC->SelectObject(&yellowPen1);break;
				case '2':pDC->SelectObject(&yellowPen2);break;
				case '3':pDC->SelectObject(&yellowPen3);break;
				case '4':pDC->SelectObject(&yellowPen4);break;
				case '5':pDC->SelectObject(&redPen1);break;
				case '6':pDC->SelectObject(&redPen2);break;
				case '7':pDC->SelectObject(&redPen3);break;
				case '8':pDC->SelectObject(&redPen4);break;
				case '9':pDC->SelectObject(&redPen5);break;
				case 'a':pDC->SelectObject(&greenPen1);break;*/

				
				case '0':pDC->SelectObject(&yellowPen1);break;
				case '1':pDC->SelectObject(&redPen1);break;
				case '2':pDC->SelectObject(&redPen2);break;
				case '3':pDC->SelectObject(&redPen3);break;
				case '4':pDC->SelectObject(&redPen4);break;
				case '5':pDC->SelectObject(&redPen5);break;
				case '6':pDC->SelectObject(&redPen6);break;
				case '7':pDC->SelectObject(&redPen7);break;
				case '8':pDC->SelectObject(&redPen8);break;
				case 'a':
				case '9':
					pDC->SelectObject(&redPen9);break;
				//case 'a':pDC->SelectObject(&yellowPen10);break;

				default:pDC->SelectObject(&redPen);break;

				}
				
				if(cRatio=='0'){
					//continue;
				}
				pDC->MoveTo(prevX1,YCoord_Earning(prevEarning));
				pDC->LineTo(x,YCoord_Earning(data.record.earning));
				
				
			}


			//画资金投放控制标志

						
			if(strlen(data.record.aux)>0){
				//if(strcmp(data.record.aux,"S")==0)
				if(data.record.aux[0]=='S')
					pDC->SetTextColor(RGB(0, 255, 0));
				else 
					pDC->SetTextColor(RGB(0, 0, 255));


				Y0=YCoord_(data.record.low);
				boundary.SetRect(x-25, Y0,x+45,Y0+25);
				
				text.Format("%3s",data.record.aux);
				//pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
			}


		//	Y0=YCoord_(data.record.low);
			//boundary.SetRect(x-25, Y0,x+45,Y0+25);

			/****** 以下画每日发生的购买规则 ***********/
			int nNum;
			int nGap=0;
			int Y1;
			bool bStart=false;
			int nDist;

			if(gb_MoneyGrowShowMode==true){
			
			for(j=0;j<GP_RULE_MAX;j++){
				if(strlen(data.record.use_rules[j])!=0){
					
					if(bStart==false){
						if(prevY1==0)prevY1=YCoord_(data.record.low);
						else {
							nDist=prevY1-YCoord_(data.record.low);
							if(nDist>20)prevY1=prevY1-20;
							else prevY1=prevY1+20;
						}
						bStart=true;
					}

					
					//boundary.SetRect(x, YCoord_(data.record.low)+nGap,x+50,YCoord_(data.record.low)+nGap+25);
					
					char sRuleTmp[8];
					
					
					if(strlen(data.record.use_rules[j])>0){
						Y1=prevY1+nGap;
					//	boundary.SetRect(x-5, Y1,x+45,Y1+25);
			
						//boundary.SetRect(x-5, YCoord_(data.record.low)+nGap+30,x+45,YCoord_(data.record.low)+nGap+55);
						
						
						
						strncpy(sRuleTmp,data.record.use_rules[j],3);;
						sRuleTmp[3]='\0';
						text.Format("%2s", sRuleTmp);

						char cProfit;
						cProfit=data.record.use_rules[j][3];
						if(cProfit=='+'){
							boundary.SetRect(x-5, YCoord_(data.record.low)+nGap+30,x+45,YCoord_(data.record.low)+nGap+55);
							pDC->SelectObject(&redPen);
							pDC->SelectObject(&redBrush);

							pDC->SetTextColor(RGB(255, 0, 0));
							pDC->SetBkColor(RGB(0, 0, 0));
							pDC->Ellipse(x - 4, YCoord_(data.record.low)+nGap- 4, //显示图标
							 x + 4, YCoord_(data.record.low) +nGap+4);
					
						}
						else if(cProfit=='-'){
							//boundary.SetRect(x-5, YCoord_(data.record.low)+nGap+30,x+45,YCoord_(data.record.low)+nGap+55);
							boundary.SetRect(x-5, YCoord_(data.record.high)-nGap-55,x+45,YCoord_(data.record.high)-nGap-30);
							pDC->SelectObject(&bluePen);
							pDC->SelectObject(&blueBrush);

							pDC->SetTextColor(RGB(0, 0, 255));
							pDC->SetBkColor(RGB(0, 0, 0));
							pDC->Ellipse(x - 4, YCoord_(data.record.high)-nGap- 4, //显示图标
							 x + 4, YCoord_(data.record.high)-nGap+4);
					
						}
						else{
							boundary.SetRect(x-5, YCoord_(data.record.low)+nGap+30,x+45,YCoord_(data.record.low)+nGap+55);
							pDC->SelectObject(&greenPen);
							pDC->SelectObject(&greenBrush);

							pDC->SetTextColor(RGB(0, 255, 0));
							pDC->SetBkColor(RGB(0, 0, 0));
							pDC->Ellipse(x - 4, YCoord_(data.record.low)+nGap- 4, //显示图标
							 x + 4, YCoord_(data.record.low) +nGap+4);
					
						}
						
						pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);//显示方法
						//if(gb_MoneyGrowShowMode==true){
						//	pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);//显示方法
						//}
						

					}
					nGap+=15;
				}			
			}
			
			}

			/*for(j=0;j<GP_RULE_MAX;j++){
				if(strlen(data.record.rules[j])!=0){
					
					if(bStart==false){
						if(prevY1==0)prevY1=YCoord_(data.record.low);
						else {
							if(prevY1-YCoord_(data.record.low)>25)prevY1=prevY1-20;
							else prevY1=prevY1+20;
						}
						bStart=true;
					}
					bool bFind=false;
					for(i=0;i<GP_RULE_MAX;i++){
						if(strcmp(data.record.rules[j],data.record.use_rules[i])==0){
							bFind=true;
							break;
						}
					}
					if(bFind==true)continue;

			

					char sRuleTmp1[5];
					//boundary.SetRect(x, YCoord_(data.record.low)+nGap,x+50,YCoord_(data.record.low)+nGap+25);
					
					if(strlen(data.record.rules[j])>0){
						Y1=prevY1+nGap;
						boundary.SetRect(x-5, Y1,x+45,Y1+25);
						pDC->SetTextColor(RGB(0,0,255));
						pDC->SetBkColor(RGB(255, 255, 255));
						strncpy(sRuleTmp1,data.record.rules[j],2);;
						sRuleTmp1[2]='\0';
						//text.Format("%3s", data.record.rules[j]);
						text.Format("%2s", sRuleTmp1);

						char cProfit1;
						cProfit1=data.record.rules[j][2];
						if(cProfit1=='+'){
							pDC->SetTextColor(RGB(255, 0, 0));
							pDC->SetBkColor(RGB(0, 0, 0));
						}
						else if(cProfit1=='-'){
							pDC->SetTextColor(RGB(0, 0, 255));
							pDC->SetBkColor(RGB(0, 0, 0));
						}
						else{
							pDC->SetTextColor(RGB(255, 0, 0));
							pDC->SetBkColor(RGB(0, 0, 0));
						}
						pDC->DrawText(text, &boundary, DT_LEFT | DT_TOP | DT_SINGLELINE);
					}
					nGap+=20;
				}			
			}
			*/
		

			// draw volume
			pDC->SelectObject(&yellowPen);
			pDC->MoveTo(x, YCoord_(0, true));
			pDC->LineTo(x, YCoord_((float)data.record.volume, true));

		}
		prevDate = data.date;
		prevClose = data.record.close;
		//prevAver3=data.record.aver3;
		prevEarning=data.record.earning;
		prevAver3=data.record.aver3;
		prevAver10=data.record.aver10;
		prevAver60=data.record.aver60;
		prevX1=x;
		

	}
}
/*
float CKlineView::GetPriceGrid_()
{
	float priceGrid = float(cMinPriceGridPixels / m_scale_y);
	float scale = (float)0.005;
	//float scale =(float)0.02;
	for (int i = 0, s = 1; i < 10; i++, s *= 10) {
		if (priceGrid < scale * s) {
			return float(scale * s);
		} else if (priceGrid < scale * s * 2) {
			return float(scale * s * 2);
		} else if (priceGrid < scale * s * 5) {
			return float(scale * s * 5);
		}
	}
	return scale * s;
}*/
float CKlineView::GetPriceGrid_()
{
	float priceGrid;
	priceGrid=(m_max_y/m_scale_y)/cMaxGrid;
	return priceGrid;

}

float CKlineView::GetEarningGrid_()
{
	float priceGrid;
	priceGrid=(m_max_y/m_scale_y_earning)/cMaxGrid;
	return priceGrid;

}

/////////////////////////////////////////////////////////////////////////////
// CKlineView drawing
//yjy HDC是API定义的数据类型，而CDC是VC对HDC打包后的class,没有本质的区别

void CKlineView::OnDraw(CDC* pDC)
{
	//m_edit_index=350; //yjy
	CKlineDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);

	CFont *oldFont = NULL;

	if (!pDC->IsPrinting()) {
		CFont font;
		int nHeight = -((pDC->GetDeviceCaps(LOGPIXELSY) * 8) / 72);
		font.CreateFont(nHeight, 0, 0, 0, 400, FALSE, FALSE, 0,
		            ANSI_CHARSET, OUT_DEFAULT_PRECIS, 
					CLIP_DEFAULT_PRECIS, DEFAULT_QUALITY,
					DEFAULT_PITCH | FF_SWISS, "Arial");
		// save old GDI objects
		oldFont = (CFont *) pDC->SelectObject(&font);
	}
	CPen *pOldPen = (CPen *) pDC->SelectStockObject(NULL_PEN);
    CBrush *pOldBrush = (CBrush *) pDC->SelectStockObject(NULL_BRUSH);

	if (!pDC->IsPrinting()) {
		pDC->SetBkColor(RGB(255, 255, 255));
		pDC->SetTextColor(RGB(0, 180, 0));
	} else {
		CString title;
		title.Format("%s [%s]", pDoc->GetName(), pDoc->GetSymbol());
		pDC->DrawText(title, CRect(0, 5, m_max_x, 30), DT_CENTER | DT_TOP | DT_SINGLELINE);
	}

	DrawBorder_(pDC);
	DrawData_(pDC, pDoc->GetList());

	pDC->SelectObject(pOldPen);
	pDC->SelectObject(pOldBrush);

	if (!pDC->IsPrinting())
		pDC->SelectObject(oldFont);
}

/////////////////////////////////////////////////////////////////////////////
// CKlineView printing

BOOL CKlineView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	pInfo->SetMaxPage(1);

	return DoPreparePrinting(pInfo);
}

void CKlineView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CKlineView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}

/////////////////////////////////////////////////////////////////////////////
// CKlineView diagnostics

#ifdef _DEBUG
void CKlineView::AssertValid() const
{
	CView::AssertValid();
}

void CKlineView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CKlineDoc* CKlineView::GetDocument() // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CKlineDoc)));
	return (CKlineDoc*)m_pDocument;
}
#endif //_DEBUG

/////////////////////////////////////////////////////////////////////////////
// CKlineView message handlers

BOOL CKlineView::OnEraseBkgnd(CDC* pDC) 
{
	// TODO: Add your message handler code here and/or call default
	CRect rect;
	GetClientRect(&rect);

	//CBrush brush(RGB(255, 255, 255));
	CBrush brush(RGB(0, 0, 0));
	CBrush *pOldBrush = pDC->SelectObject(&brush);
	pDC->GetClipBox(&rect);
    pDC->PatBlt(rect.left, rect.top, rect.Width(), rect.Height(), PATCOPY);
	pDC->SelectObject(pOldBrush);
	return TRUE;
	//return CView::OnEraseBkgnd(pDC);
}

//用UpdateAllViews来驱动Invalidate()进行屏幕刷新,
void CKlineView::OnUpdate(CView* pSender, LPARAM lHint, CObject* pHint) 
{
	CKlineDoc *pDoc = GetDocument();
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
	frame->SetStatusBarText(pDoc->GetViewType());
	frame->SetStatusBarText();

	CalcScale_();
	SetScrollRange_();

	//补充
	int pos;
	int max_y = GetScrollLimit(SB_HORZ);
	pos=max_y;
	SetScrollPos(SB_HORZ, pos);
	//SendMessage(WM_KEYDOWN,0x00000028,0x11500001);//下
	SendMessage(WM_LBUTTONDOWN,0x00000001,0x001300A1);
	SendMessage(WM_LBUTTONUP,0x00000001,0x001300A1);
	//SendMessage(WM_SETFOCUS,0x00000001,0x001200A1);



	Invalidate();
}


void CKlineView::OnSize(UINT nType, int cx, int cy) 
{
	CView::OnSize(nType, cx, cy);
	
	// TODO: Add your message handler code here
	m_max_x = cx - 1;
	m_max_y = int(cy * cY_ratio);
	m_max_vol_y = cy - 1;

	CalcScale_();
	SetScrollRange_();
	Invalidate();
}

void CKlineView::OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar) 
{
	// TODO: Add your message handler code here and/or call default
	int pos;
	int max_y = GetScrollLimit(SB_HORZ);

		
	switch (nSBCode) {
	case SB_LEFT:
		/*pos = 0; 
		SetScrollPos(SB_HORZ, pos);Original!! 2016yjy*/
		
		SetScrollPos(SB_HORZ, nPos);
		break;
	case SB_LINELEFT:
		pos = GetScrollPos(SB_HORZ) - ViewSize_() / 8; 
		//原为pos = GetScrollPos(SB_HORZ) -1;
		if (pos < 0) pos = 0;
		SetScrollPos(SB_HORZ, pos);
		break;
	case SB_PAGELEFT:
		pos = GetScrollPos(SB_HORZ) - ViewSize_() / 4; //2
		if (pos < 0) pos = 0;
		SetScrollPos(SB_HORZ, pos);
		break;

	case SB_LINERIGHT:
		pos = GetScrollPos(SB_HORZ) + ViewSize_() / 8;
		//原为pos = GetScrollPos(SB_HORZ) + 1;
		if (pos > max_y) pos = max_y;
		SetScrollPos(SB_HORZ, pos);
		break;
	case SB_PAGERIGHT:
		pos = GetScrollPos(SB_HORZ) + ViewSize_() / 2;
		if (pos > max_y) pos = max_y;
		SetScrollPos(SB_HORZ, pos);
		break;
	case SB_RIGHT:
		pos = max_y;
		SetScrollPos(SB_HORZ, pos);
		break;
	case SB_THUMBPOSITION:
	case SB_THUMBTRACK:
		SetScrollPos(SB_HORZ, nPos);
		break;
	default:
		return;
	}
	Invalidate();
}


void CKlineView::OnInitialUpdate() 
{
	CView::OnInitialUpdate();
	//int pos;
	int nDatePos;
	CString str1;
	int max_y = GetScrollLimit(SB_HORZ);

	//m_edit_index=50; ///yjy
	// TODO: Add your specialized code here and/or call the base class
	ShowScrollBar(SB_HORZ, true);
	//OnHScroll(SB_RIGHT, 0, NULL);
	
	CKlineDoc* pDoc = GetDocument();
	if(g_nAccountTraceCurRead>=0){
			CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
			nDatePos=pDoc->GetCurStockDatePos(gAccountTrace[g_nAccountTraceCurRead].day);
			
			OnHScroll(SB_LEFT, nDatePos, NULL); 
			m_edit_index=nDatePos;
			cX_Spacing=10.0; //20221219 原先10.0
			
			str1.Format("%03d:%s_%d",gn_CurProcessMode,gAccountTrace[g_nAccountTraceCurRead].code,g_nAccountTraceCurRead);
			frame->SetStatusBarText(str1);

			SetFocus();
			Invalidate();

		//m_edit_index=pDoc->GetCurStockDatePos(gAccountTrace[g_nAccountTraceCurRead].day);
		//SetFocus();
		//Invalidate();
	}
	
	


	
	
	//pos = max_y;
	//SetScrollPos(SB_HORZ, 1845);
	//Invalidate();
	//OnHScroll(SB_RIGHT, 0, NULL);
	
//	CKlineDoc *pDoc = GetDocument();
	pDoc->LoadOnGrow();


	//2016yjy 以下是画图控制入口!!!
//		CKlineDoc* pDoc = GetDocument();
	// TODO: add draw code here
	ASSERT_VALID(pDoc);
	

/*
	const CKlineList& list = pDoc->GetList();
	int i;
	float nMaxPrice=0.0;
	POSITION pos;
	int nDatePos;
	
	int startIndex = 0;//GetScrollPos(SB_HORZ);
	
	if (pDoc) 
		pos = list.GetHeadPosition();

	CKlineData data = list.GetAt(pos);
	nMaxPrice=data.record.earning;

	nDatePos=0;
	for (i = 0; pos; list.GetNext(pos), i++) {
		data = list.GetAt(pos);
		//if (i >= startIndex && i <= startIndex + ViewSize_()) {
			if(data.date.year==2016&&data.date.month==6&&data.date.day==29){		
			     //if(data.record.earning>nMaxPrice)nMaxPrice=data.record.earning;
				nDatePos=i;
				break;
			}
		//}
	}*/
//	int nDatePos;
	
	//nDatePos=pDoc->GetCurStockDatePos(20160629);
//	OnHScroll(SB_LEFT, nDatePos, NULL); 

//	m_edit_index=nDatePos;
	//SetFocus();
	//Invalidate();
}

int CKlineView::XCoord_(int value)
{
	//计算X轴上距离原点多少天数在坐标上的位置
	return int(m_scale_x * value + 0.5 + cX_Spacing) + cBorder_Margin + cBorder_Width;
}

int CKlineView::YCoord_(float value, bool isVol /* = false */)
{
	if (isVol) {
		unsigned int y = (unsigned int)(m_max_vol_y - cBorder_Margin - cBorder_Width / 2 - m_scale_vol_y * value + 0.5 - 1);
		// clip y so it doesn't draw into price window
		return (y < ((unsigned int) (m_max_y + cBorder_Width / 2))? m_max_y + cBorder_Width / 2 : y);
	} else {
		CKlineDoc *pDoc = GetDocument();
		//float max,min;
		//float min = pDoc->GetList().GetMinPrice(); 
		
		//if(pDoc)
		//{	max=GetViewMaxPrice();
		//float	min=GetViewMinPrice();//模拟点
			value-=m_min_view_price;//模拟点
		//}


		//int y = int(m_max_y - cBorder_Margin - cBorder_Width / 2 - m_scale_y * value + 0.5);//原先是错的
		int y = int(m_max_y - m_scale_y * value + 0.5);
		if (y < cBorder_Width / 2 + cBorder_Margin) y = cBorder_Width / 2 + cBorder_Margin;
		// this check is used for clipping negative earning
		if (y > m_max_vol_y) y = m_max_vol_y;

		
		
		return y;
	}
}


int CKlineView::YCoord_Earning(float value, bool isVol /* = false */)
{
	if (isVol) {
		unsigned int y = (unsigned int)(m_max_vol_y - cBorder_Margin - cBorder_Width / 2 - m_scale_vol_y * value + 0.5 - 1);
		// clip y so it doesn't draw into price window
		return (y < ((unsigned int) (m_max_y + cBorder_Width / 2))? m_max_y + cBorder_Width / 2 : y);
	} else {
		CKlineDoc *pDoc = GetDocument();
		//float max,min;
		//float min = pDoc->GetList().GetMinPrice(); 
		
		//if(pDoc)
		//{	max=GetViewMaxPrice();
		//float	min=GetViewMinPrice();//模拟点
			value-=m_min_view_earning;//模拟点
		//}


		int y = int(m_max_y - m_scale_y_earning * value + 0.5);

		if (y < cBorder_Width / 2 + cBorder_Margin) y = cBorder_Width / 2 + cBorder_Margin;
		// this check is used for clipping negative earning
		if (y > m_max_vol_y) y = m_max_vol_y;

		
		
		return y;
	}
}


void CKlineView::CalcScale_()
{
	CKlineDoc *pDoc = GetDocument();
	m_scale_x = cX_Spacing;
	if (pDoc) {
		//在初始化时只计算一次最大值,由于直接取m_max_price,所以不必访问链表，不会调试错误
		float max = pDoc->GetList().GetMaxPrice(); 
		//float min = pDoc->GetList().GetMinPrice(); 
		
			


		if (max <= 0.005){ //原为==0.0 //模拟点 
			m_scale_y = 0.0;
			m_scale_y_earning = 0.0;
		}
		else{
		
			m_max_view_price=0.0;m_min_view_price=0.0;
			m_max_view_price=GetViewMaxPrice();
			m_min_view_price=GetViewMinPrice();

			m_max_view_earning=0.0;m_min_view_earning=0.0;
			m_max_view_earning=GetViewMaxEarning();
			m_min_view_earning=GetViewMinEarning();


			m_scale_y = (m_max_y - cBorder_Width - cBorder_Margin) / (m_max_view_price-m_min_view_price); //!!!
			m_scale_y_earning = (m_max_y - cBorder_Width - cBorder_Margin) / (m_max_view_earning-m_min_view_earning); //!!!
			//m_scale_y = (m_max_y - cBorder_Width - cBorder_Margin) / max;
		}

		max = float(pDoc->GetList().GetMaxVolume());
		if (max == 0.0)
			m_scale_vol_y = 0.0;
		else
			m_scale_vol_y = (m_max_vol_y - m_max_y - cBorder_Margin - cBorder_Width) / max;
	} else
		m_scale_y =m_scale_y_earning=m_scale_vol_y = 0.0;
}

int CKlineView::ViewSize_()
{
	int nViewSize;
	nViewSize=int((m_max_x - 2 * cBorder_Margin - 2 * cBorder_Width) / cX_Spacing) - 2;
	//return int((m_max_x - 2 * cBorder_Margin - 2 * cBorder_Width) / cX_Spacing) - 2;
	//如果cX_Spacing变为零，则返回-2，系统不可显示曲线
	return nViewSize;
}

void CKlineView::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags) 
{
	// TODO: Add your message handler code here and/or call default
	//int max = (pDoc)? pDoc->GetList().GetCount() - ViewSize_() : 0;
	//if (max < 0) max = 0;
	char path1[256],file1[256];
	int nDatePos;
	CString str1;
	CMainFrame *frame = static_cast<CMainFrame *>(AfxGetMainWnd());
		
	switch (nChar) {
	case VK_HOME:
		OnHScroll(SB_LEFT, 0, NULL); //Original!!
		//OnHScroll(SB_LEFT, 10, NULL); //2016yjy
		//m_edit_index=10;//2016yjy
		break;
	case VK_END:
		OnHScroll(SB_RIGHT, 0, NULL);
		break;
	case VK_LEFT:
		OnHScroll(SB_LINEUP, 0, NULL);
		//OnHScroll(SB_PAGEUP, 0, NULL);
		break;
	case VK_RIGHT:
		OnHScroll(SB_LINEDOWN, 0, NULL);
		//OnHScroll(SB_PAGEDOWN, 0, NULL);
		break;
	case VK_PRIOR:
		
		if(g_nAccountTraceCurRead>=1){
			g_nAccountTraceCurRead--;

			sprintf(path1,"%s",gs_CurProcessPath);
			sprintf(file1,"%s",gAccountTrace[g_nAccountTraceCurRead].code);
			
			CKlineDoc *pDoc =(class CKlineDoc*) GetDocument();
			pDoc->LoadGeneralCode(file1,path1);
		
			if(gAccountTrace[g_nAccountTraceCurRead].day==0){

			}

			nDatePos=pDoc->GetCurStockDatePos(gAccountTrace[g_nAccountTraceCurRead].day);
			
			OnHScroll(SB_LEFT, nDatePos, NULL); 
			m_edit_index=nDatePos;
			cX_Spacing=10.0; //20221219
			
			str1.Format("%03d:%s_%d",gn_CurProcessMode,gAccountTrace[g_nAccountTraceCurRead].code,g_nAccountTraceCurRead);
			frame->SetStatusBarText(str1);

			SetFocus();
			Invalidate();

		
		}
	
		break;
	case VK_NEXT:
		if(g_nAccountTraceCurRead<=g_nAccountTraceNum-2){
			g_nAccountTraceCurRead++;

			sprintf(path1,"%s",gs_CurProcessPath);
			sprintf(file1,"%s",gAccountTrace[g_nAccountTraceCurRead].code);
			CKlineDoc *pDoc =(class CKlineDoc*) GetDocument();
			

			pDoc->LoadGeneralCode(file1,path1);

			nDatePos=pDoc->GetCurStockDatePos(gAccountTrace[g_nAccountTraceCurRead].day);
			OnHScroll(SB_LEFT, nDatePos, NULL); 
			m_edit_index=nDatePos;
			cX_Spacing=10.0;//20221219

			//str1=gAccountTrace[g_nAccountTraceCurRead].code;
			//frame->SetStatusBarText(str1);
			str1.Format("%03d:%s_%d",gn_CurProcessMode,gAccountTrace[g_nAccountTraceCurRead].code,g_nAccountTraceCurRead);
			frame->SetStatusBarText(str1);


			SetFocus();
			Invalidate();

		
		}
		//OnHScroll(SB_PAGEDOWN, 0, NULL);
		break;
	case VK_UP:
		cX_Spacing-=0.2;//原为0.5	
		Invalidate();
		break;
	case VK_DOWN:
		cX_Spacing+=0.2;//原为0.5	
		Invalidate();
		break;
	default:
		break;
	}
}

void CKlineView::OnZoomOut() 
{
	// TODO: Add your command handler code here
	m_scale_y *= 0.5;
	m_scale_y_earning *= 0.5;
	m_scale_vol_y *= 0.5;
	Invalidate();
}

void CKlineView::OnZoomIn() 
{
	// TODO: Add your command handler code here
	m_scale_y *= 2.0;
	m_scale_y_earning *= 2.0;
	m_scale_vol_y *= 2.0;
	Invalidate();
}

void CKlineView::OnPageRight() 
{
	// TODO: Add your command handler code here
	OnHScroll(SB_PAGEDOWN, 0, NULL);
}

void CKlineView::OnPageLeft() 
{
	// TODO: Add your command handler code here
	OnHScroll(SB_PAGEUP, 0, NULL);
}

void CKlineView::DoQueryName() 
{
	// TODO: Add your command handler code here
	CKlineDoc *pDoc = GetDocument();

	if (pDoc) {
		pDoc->QueryNameSymbol();
		pDoc->UpdateAllViews(NULL);
	}
}

void CKlineView::SetScrollRange_()
{
	CKlineDoc *pDoc = GetDocument();
	int max = (pDoc)? pDoc->GetList().GetCount() - ViewSize_() : 0;
	if (max < 0) max = 0;
	SetScrollRange(SB_HORZ, 0, max);

	int pos = GetScrollPos(SB_HORZ);
	if (pos > max)
		SetScrollPos(SB_HORZ, max);
	else if (pos < 0)
		SetScrollPos(SB_HORZ, 0);
}

//函数SendUpdateEditIndex_用SendMessage调用该函数
LRESULT CKlineView::OnUpdateEditIndex(UINT wParam, LONG lParam)
{
	m_edit_index = (int) lParam;
	//Invalidate(); //导致竖条光标变化和屏幕频繁刷新的原因1
	return true;
}

void CKlineView::OnLButtonDown(UINT nFlags, CPoint point) 
{
	// TODO: Add your message handler code here and/or call default
	int startIndex = GetScrollPos(SB_HORZ);
	m_edit_index = int((point.x - cBorder_Margin - cBorder_Width - cX_Spacing - 0.5) / m_scale_x + startIndex + 0.5);

	CKlineDoc *pDoc = GetDocument();
	if (m_edit_index >= pDoc->GetList().GetCount())
		m_edit_index = -1;
	SendUpdateEditIndex_();
	Invalidate();//导致竖条光标变化和屏幕频繁刷新的原因2
}

void CKlineView::SendUpdateEditIndex_()
{
	CKlineDoc *pDoc = GetDocument();
	POSITION pos = pDoc->GetFirstViewPosition();
	while (pos != NULL) {
		CView *pView = pDoc->GetNextView(pos);
		if (pView->IsKindOf(RUNTIME_CLASS(CKlineEditView))) {
			pView->SendMessage(WM_UPDATE_EDIT_INDEX, 0, (LPARAM) m_edit_index);
			break;
		}
	}
}

void CKlineView::OnPrepareDC(CDC* pDC, CPrintInfo* pInfo) 
{
	// TODO: Add your specialized code here and/or call the base class
	if (pInfo) {
		int width = pDC->GetDeviceCaps(HORZRES);
		int height = pDC->GetDeviceCaps(VERTRES);

		CRect r;
		GetClientRect(&r);
		pDC->SetMapMode(MM_ANISOTROPIC);
		pDC->SetWindowExt(r.Width(), r.Height());
		pDC->SetViewportExt(width, height);
		pDC->SetViewportOrg(0, 0);
	}
	//CView::OnPrepareDC(pDC, pInfo);
}


float CKlineView::GetViewMaxPrice()
{
	
	CKlineDoc* pDoc = GetDocument();
	// TODO: add draw code here
	ASSERT_VALID(pDoc);


	const CKlineList& list = pDoc->GetList();
	int i;
	float nMaxPrice=0.0;
	POSITION pos;
	
	int startIndex = GetScrollPos(SB_HORZ);
	
	if (pDoc) 
		pos = list.GetHeadPosition();

	CKlineData data = list.GetAt(pos);
	nMaxPrice=data.record.low;
	int nViewSize; //yjy
	nViewSize=ViewSize_();
	for (i = 0; pos; list.GetNext(pos), i++) {
		data = list.GetAt(pos);
		if (i >= startIndex && i <= startIndex + nViewSize) {
			if(data.record.high>nMaxPrice)nMaxPrice=data.record.high;
			//if(data.record.earning>nMaxPrice)nMaxPrice=data.record.earning;
		}
	}
	return nMaxPrice;
}


float CKlineView::GetViewMinPrice()
{
	
	POSITION pos;
	CKlineDoc* pDoc = GetDocument();
	// TODO: add draw code here
	ASSERT_VALID(pDoc);


	const CKlineList& list = pDoc->GetList();
	int i;
	float nMinPrice=0.0;
	
	int startIndex = GetScrollPos(SB_HORZ);
	
	if (pDoc) 
		pos = list.GetHeadPosition();

	CKlineData data = list.GetAt(pos);
	nMinPrice=data.record.low;
	for (i = 0; pos; list.GetNext(pos), i++) {
		data = list.GetAt(pos);
		if (i >= startIndex && i <= startIndex + ViewSize_()) {
			if(data.record.low<nMinPrice)nMinPrice=data.record.low;
			//if(data.record.earning>0.01)
			//	if(data.record.earning<nMinPrice)nMinPrice=data.record.earning;
		}
	}
	return nMinPrice;
}



float CKlineView::GetViewMaxEarning()
{
	
	CKlineDoc* pDoc = GetDocument();
	// TODO: add draw code here
	ASSERT_VALID(pDoc);


	const CKlineList& list = pDoc->GetList();
	int i;
	float nMaxPrice=0.0;
	POSITION pos;
	
	int startIndex = GetScrollPos(SB_HORZ);
	
	if (pDoc) 
		pos = list.GetHeadPosition();

	CKlineData data = list.GetAt(pos);
	nMaxPrice=data.record.earning;
	for (i = 0; pos; list.GetNext(pos), i++) {
		data = list.GetAt(pos);
		if (i >= startIndex && i <= startIndex + ViewSize_()) {
		if(data.record.earning>0.01)		
			if(data.record.earning>nMaxPrice)nMaxPrice=data.record.earning;
		}
	}
	//nViewMaxEarning=35000.00;
//	nMaxPrice=35000.00;
	//nViewMinEarning=5000.00;
	return nMaxPrice;
}


float CKlineView::GetViewMinEarning()
{
	
	POSITION pos;
	CKlineDoc* pDoc = GetDocument();
	// TODO: add draw code here
	ASSERT_VALID(pDoc);


	const CKlineList& list = pDoc->GetList();
	int i;
	float nMinPrice=0.0;
	
	int startIndex = GetScrollPos(SB_HORZ);
	
	if (pDoc) 
		pos = list.GetHeadPosition();

	CKlineData data = list.GetAt(pos);
	nMinPrice=data.record.earning;
	if(nMinPrice<0.01){nMinPrice=60000.00;}
	for (i = 0; pos; list.GetNext(pos), i++) {
		data = list.GetAt(pos);
		if (i >= startIndex && i <= startIndex + ViewSize_()) {
			
			if(data.record.earning>0.01){
				if (data.record.earning<nMinPrice){nMinPrice=data.record.earning;}
				
			}
				
			
		}
	}
//	nMinPrice=5000.00;
	return nMinPrice;
}
