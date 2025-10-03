#include "pub.h"
//#include "sellrule.h"
#include "stockshape.h"

struct TSellRule1
{
	

	int aaa;
	int aab;
	//CStockShape method_shape;
	//CString ccc;
//	class kkk accc;
};
struct TSellRule
{
	
	int mode;
	int sellgap;
	int start_use_date;
	//int end_use_date;
	//bool use_opposite;
	int method_type;
	float buy_limit;
	int (*pMethodFunc)(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
	int direction_type;
	//int save_order_type;
	char source[16];
	char averlines[16];
	int reverse_flag;
	char comments[256];
	
	
	float prev_profit;
	int buygrade;
	float profit;
	float escprofit;
	float firstprofit;
	int order;

	int daycount_total; //??
	int daycount;
	int direction;
	//以下为动态规则服务
	float dayprofit_total;
	float dayprofit;

	//记录大盘偏离10日线的情况
	float offset10;
	float offset6;
	int total10;
	
	float dayprofit_aux_total;
	float dayprofit_aux;
	int daycount_aux;
	float plus_percent;
	//int plus_count;
	struct TDayProfit profitbyday[32];
	float previous_close[MAX_SELLGAP];
	float previous_open[MAX_SELLGAP];
	float previous_max[MAX_SELLGAP];
	float previous_min[MAX_SELLGAP];

	float following_close[MAX_SELLGAP];
	float following_open[MAX_SELLGAP];
	float following_max[MAX_SELLGAP];
	float following_min[MAX_SELLGAP];

	float aver_gap;
	int aver_gap_count;
	int realorder;
	float win_szzs_profit;
	int exchange_total;
	float exchange_ratio;
	float exchange_total_profit;
	int trend_period[TOTALPERIOD]; //目前为256,若为1024则Stack会overflow
	float trend_ratio[TOTALPERIOD];
	float near_win_szzs_profit;
	float near_plus_percent;
	float near_minus_percent;
	int near_plus_count;
	int  near_total;
	bool good_rule;
	CStockShape * method_shape;
	float everyday_profit;
	int everyday_num;
//	float prev_profit;
//	CStockShape szzs_shape;
	float szzs_profit1;
	float szzs_profit2;
	float moneytoday;
	float previous_offset[MAX_SELLGAP];
	float following_offset[MAX_SELLGAP];
	float last_profit;

	int total_exchange;
	float total_contribute;
	float aver_contribute;
	float aver_price;

};
