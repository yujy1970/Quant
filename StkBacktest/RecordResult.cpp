#include "stdafx.h"
#include "RecordResult.h"
class TRecordStockDay & TRecordStockDay::operator=(  class TRecordStockDay& A)
{
	    memcpy(this,&A,sizeof(class TRecordStockDay));
  /*
  		day=A.day;
		mode=A.mode;
		memcpy(daystr,A.daystr,16);
		memcpy(code,A.code,7);
		memcpy(name,A.name,9);
	
		price=A.price; //买入价
		todayprofit=A.todayprofit;
		forwardmax=A.forwardmax;
		maxrange=A.maxrange;
		forwardmin=A.forwardmin;
		minrange=A.minrange;
		final=A.final;
		finalrange=A.finalrange;


		volumelast5=A.volumelast5;
		volumelast10=A.volumelast10;
		volumelast20=A.volumelast20;
		volumelast30=A.volumelast30;
	struct TRecordEachDay previousday[MAX_SELLGAP];
	struct TRecordEachDay followingday[MAX_SELLGAP];

	

	int		escday;
	int		gainday;
	int		awayday; //卖出的相对日期
	int		sellday; //卖出的绝对日期

	int		fixday; //补仓日
	float	fixprice;
	float	fixrange;
	
	float	sellprice;
	float	profitrange;
	float	profit;
	

	int max;  //买入时的最高值
	int min;  //买入时的最低值
	int open;  //买入时的开盘值
	int close; //买入时的收盘值

	bool bought;
	bool sold;
	int stocklen;
	int order;	
	
	
	//	int		crossday;
	//float	range;
	int buynum;
	float buymoney;
	float soldmoney;
	float balance_when_buy;
	float balance_when_sold;
	float bankmoney_total;
	float fee;
	int partorder;
	bool useflag;
	int volume;
	int buygrade;
	float volumeprop;
	bool showneed;
	int ex_order;
	bool bMask;

	int buy_minute;
	int rec_type;
	int continuesell;
	int sell_type;
	int dayrank;
	int day_mode_rank;
	int sellgap;
	int curgap;

	float aver_gap;
	int aver_direction;
//	int dayrank;
//	int day_mode_rank;
	bool recorded;
	//float averchange;
	int szzs_gap;
	int org_order;
	float money_ratio;
	//float next_open_profit;
	float szzs_when_bought;
	float szzs_when_sold;
	float szzs_profit;
	float win_szzs_profit; //战胜大盘能力
	
	float offset;
	float szzs_aver10_offset;
	
	*/
		return * this;
	}
	
