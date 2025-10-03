// StockShape.cpp: implementation of the CStockShape class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "gpmonitor.h"
#include "StockShape.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

CStockShape::CStockShape()
{
	
		int i;
		mode=0;
		close=0.0;
		max=0.0;
		min=0.0;
		open=0.0;
		total=0;
		for(i=0;i<MAX_SELLGAP;i++){
			previousday[i].day=0;

			previousday[i].close=0.0;
			previousday[i].open=0.0;
			previousday[i].max=0.0;
			previousday[i].min=0.0;

			followingday[i].close=0.0;
			followingday[i].open=0.0;
			followingday[i].max=0.0;
			followingday[i].min=0.0;


		}

	
}

CStockShape::~CStockShape()
{

}

void CStockShape::Reset()
{
		int i;
		mode=0;
		close=0.0;
		max=0.0;
		min=0.0;
		open=0.0;
		total=0;
		for(i=0;i<MAX_SELLGAP;i++){
			previousday[i].day=0;

			previousday[i].close=0.0;
			previousday[i].open=0.0;
			previousday[i].max=0.0;
			previousday[i].min=0.0;

			followingday[i].close=0.0;
			followingday[i].open=0.0;
			followingday[i].max=0.0;
			followingday[i].min=0.0;
		}
}

CStockShape CStockShape::operator+(const CStockShape& A)
{
		int i;
		mode=0;
		close=(close*total+A.close)/(total+1);
		max=(max*total+A.max)/(total+1);
		min=(min*total+A.min)/(total+1);
		open=(open*total+A.total)/(total+1);
	

		for(i=0;i<MAX_SELLGAP;i++){
			//previousday[i].day=0;

			previousday[i].close=(previousday[i].close*total+A.previousday[i].close)/(total+1);
			previousday[i].open=(previousday[i].open*total+A.previousday[i].open)/(total+1);
			previousday[i].max=(previousday[i].max*total+A.previousday[i].max)/(total+1);
			previousday[i].min=(previousday[i].min*total+A.previousday[i].min)/(total+1);

			followingday[i].close=(followingday[i].close*total+A.followingday[i].close)/(total+1);
			followingday[i].open=(followingday[i].open*total+A.followingday[i].open)/(total+1);
			followingday[i].max=(followingday[i].max*total+A.followingday[i].max)/(total+1);
			followingday[i].min=(followingday[i].min*total+A.followingday[i].min)/(total+1);


			
		}
		total++;
	return *this;
}



CStockShape& CStockShape::operator=(const CStockShape& A)
{
		int i;
		mode=A.mode;
		close=A.close;
		max=A.max;
		min=A.min;
		open=A.open;
		total=A.total;
		for(i=0;i<MAX_SELLGAP;i++){
			previousday[i].day=A.previousday[i].day;

			previousday[i].close=A.previousday[i].close;
			previousday[i].open=A.previousday[i].open;
			previousday[i].max=A.previousday[i].max;
			previousday[i].min=previousday[i].min;

			followingday[i].close=A.followingday[i].close;
			followingday[i].open=A.followingday[i].open;
			followingday[i].max=A.followingday[i].max;
			followingday[i].min=A.followingday[i].min;
		}
		return * this;
}
