

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "pub.h"
#include "stdafx.h"

#define SCANGAP 8
#define TOTALPERIOD 512
//#include "stockshape.h"
/*1
#define RISE 0.02
#define PROFIT 0.065
#define SZ_PROFIT 0.055 
#define RANGE 0.01
#define SELLGAP 8
#define ESCVA 0.006  
#define SZ_ESCVA 0.005  

#define FIRSTPROFIT 0.035  
#define SZ_FIRSTPROFIT 0.035  
*/
/*1
#define RISE 0.022
#define PROFIT 0.065
#define SZ_PROFIT 0.055 
#define RANGE 0.01
#define SELLGAP 32
#define ESCVA 0.013  
#define SZ_ESCVA 0.005  

#define FIRSTPROFIT 0.035  
#define SZ_FIRSTPROFIT 0.035  
*/


#define RISE 0.025
#define PROFIT 0.15 //0.055
#define SZ_PROFIT 0.035 
#define RANGE 0.01
//#define SELLGAP 32  //36

#define MAX_HISTORYGAP 32  //36
#define MAX_SELLGAP 64  //36

#define ESCVA 0.25  
#define SZ_ESCVA 0.003  

#define FIRSTPROFIT 0.035  
#define SZ_FIRSTPROFIT 0.022  
 
/*#define GP_LONG 8192	//最大股票天数,主要影响 struct TStockOneDay OneStock
#define GP_SPAN 160		//股票实时扫描最大回溯天数
#define GP_MAX 8192		//上深股票最大总只数
#define GP_RESMAX 16384 //8192	//股票最大分析结果个数 struct TRecordStockDay OneStock

#define RULE_MAX 32
#define GP_MINSPAN 30
#define LINE_GAP 8*/
//#define FOLLOWING_GAP 16
//#define GP_BACK_GAP 0

/*#define RISE 0.025
#define PROFIT 0.055
#define SZ_PROFIT 0.035 
#define RANGE 0.01
#define SELLGAP 8
#define ESCVA 0.01  
#define SZ_ESCVA 0.003  

#define FIRSTPROFIT 0.035  
#define SZ_FIRSTPROFIT 0.022  
*/




//#define REAR_GAP 8  //向前扫描步长
#define MAX_DISTANCE 10 //扫描开始时距收盘时间
#define MIN_DISTANCE 5
#define WINDOW_GAP 10





#define SHHQTXT		"d:\\gp_readshq\\db\\shhq.txt"
#define SZHQTXT		"d:\\gp_readshq\\db\\szhq.txt"
#define SHHQDBF		"d:\\gp_readshq\\db\\shhq.dbf"
#define SZHQDBF		"d:\\gp_readshq\\db\\szhq.dbf"
#define SHHQBAK		"d:\\gp_readshq\\db\\shhqbak.dbf"
#define SZHQBAK		"d:\\gp_readshq\\db\\szhqbak.dbf"
typedef enum {OPEN,CLOSE,HIGH,LOW} TKline;
//typedef enum {USE_CLOSE,USE_OPEN} TPriceMode;



/* 定义数据传输的结构体 */
/* code--股票代码   close--收盘价   open--开盘价
   high--最高价   low--最低价     buy--买入价
   sell--卖出价   new--最新价   volume--成交股数 */
/*
typedef struct CodeRecord {
	char	szCode[33];
	char    szName[9];
	float	szClose;
	float	szOpen;
	float	szHigh;
	float	szLow;
	float	szNew;
	float 	szVolume;//unsigned int
	float   szMoney;
	float   szBuy1m;
	unsigned int		szBuy1v;
	float   szBuy2m;
	unsigned int		szBuy2v;
	float   szBuy3m;
	unsigned int     szBuy3v;
	float   szSale1m;
	unsigned int     szSale1v;
	float   szSale2m;
	unsigned int     szSale2v;
	float   szSale3m;
	unsigned int     szSale3v;
}StockRecord*/

//记录股票代码
/*struct TStockMsg {
	char   name[8];
	unsigned char	flag;
	unsigned char	code[6];
	unsigned int closeprice;
	unsigned int closevolume;
	unsigned int closemoney;
	unsigned char	endflag;
};*/
/* 原为闽发证券结构
struct TStockInfo {
	unsigned char   name[8];
	unsigned char	flag;
	char code[5];
	int closeprice;
	unsigned char	reserved[75];
	
};
*/

/*
struct TStockInfo {
	unsigned char   name[8];
	unsigned char	flag;
	char code[6];
	unsigned char	reserved[120];
	
};

*/

struct TDayProfit{
	int nMode;
	int nDayOrder;
	int nTotal;
	float nProfitTotal;
	float nProfitAver;

};


//日K线每日结构
/*struct TStockOneDay {
	unsigned short orgday;
	unsigned day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[12];

	int close_use;
	int szzs_close;

};
*/
struct TOrgStockOneDay {
	unsigned short day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[12];
};



/*//闽发通讯使用的日K线每日结构
struct TOrgStockOneDay {
	unsigned short day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[12];
};*/
/*每个包头8+包4822+=4830字节,每天的数据没有按顺序排列
包头:
DF 58:22751
31 01:305
24 13:4900
F1 00:241
包体:
1A13
...*/

struct TOnlineData{
	int minute;
	int curprice;

	int buy1price;
	int buy1volume;
	int buy2price;
	int buy2volume;
	int buy3price;
	int buy3volume;

	int sell1price;
	int sell1volume;
	int sell2price;
	int sell2volume;
	int sell3price;
	int sell3volume;
};


//每支需考察股票的所有信息,用在gStockApp和gStockHistory中
/*struct TStockAll{
	char   name[33];
	char	code[33];
	unsigned int closeprice;
	unsigned int closevolume;
	unsigned int closemoney;
	unsigned char	endflag;
//	bool useflag;
	int stocklen;
	float profit;
	struct TStockOneDay onestock[GP_SPAN];
	char bz;
	struct TStockOneDay stockmonth[32];
	int readmonth;
	int order;
	
};*/

/*struct TStockName{
	char   name[33];
	char	code[33];
	//char bz;
	//float profit;
	//int order;
};*/

enum CSellType{SELL_PROFIT,SELL_ESC,SELL_END,NO_SELL};

struct TRecordEachDay{
	int day;
	float max;
	float min;
	float open; //补充
	
	float close;
	
};


/*
struct TRecordStockDay
{
	int select;
	char	code[33];
	int day;//unsigned short	day;
	char	daystr[16];
	float	price;
	float   forwardmax;
	float   forwardmin;
	float   maxrange;
	float   minrange;
	float	final;
	float   finalrange;
	float	profitrange;
	float	range;
	char	name[9];
	int		escday;
	int		gainday;
	int		crossday;
	int		awayday;
	int sellday;//unsigned short sellday;
	float	sellprice;
	float	todayprofit;
//	bool bFlag;
	int max;  //20060324加入
	int min;  //20060324加入
	int open; //20060324加入
	int close;
	int mode;
	bool sold;
	float profit;
	int stocklen;
};

  */
//分析每日分时线
struct TStockOneMinute{
		int price;
		int volume;
		int money;
		int sell; 
		int buy;
};
struct TStockMinutes{
	unsigned short	day;
	short	flag1;
	int		open;
	short	flag2;
	struct TStockOneMinute Minutes[241];
};	


struct TOrderResult
{
		unsigned short day;
		char code[33];
		int profit;
		int order;
};

struct TAccountStock
{
	int buyday;
	char code[33];
	char name[33];
	__int64 count;
	//t part_order;

	//float buyprice;
	float buymoney;
	float curmoney;
	float profit;

	int buyprice;
	//char buyday[9];
	int mode;
//	char sellday[9];
	int profitprice;
	int escprice;
//	int stat;//0无变化 2正买 3买到  -1卖出跟踪 -2正卖 -3卖出
//	CSellType selltype;	
	int curprice;
	//int curmaxprice;
//	int curbuyvolume;
	//int cursellvolume;
	int sellgap;
	int curgap;
	int order;
	//int volume;
	int ifuse;
};

struct TAccount
	{
		bool bUseFlag;
		int nOrder;
		float buyprice;
		__int64  buynum;
		unsigned short sellday;
		int fixday;
		float fixprice;
//		float range;
		bool fixflag;

		float buymoney;
//		float soldmoney;
		bool bNeedSellInAdvance;
		int nBuyGrade;
		int nMode;
		float balance;
		int buyday;
		char code[33];
		int buy_times;
		bool today_already_ordered;
		
	

	};

struct TAccountTrace
{
	int day;
	char code[33];
	char name[33];
	__int64 count;
	int usecount;
	//float buyprice;
	float buymoney;
	//float curmoney;
	float profit;
	float profitrange;
	float todayprofit;
//	float volumeprop;

	//int boughtprice;
	int buyprice;
	//int sellprice;
//	char buyday[9];
	int mode;
	//char sellday[9];
	//int profitprice;
	//int escprice;
	
	int flag;
	//1 可买 -3 过低待卖 -2过高待卖 -1时间到待卖
	int stat;
	//0 无操作 1 已下单买 2 已买到 -1 已下单卖 -2 已卖出
	
//	CSellType selltype;	
	int curprice;
	//int curmaxprice;
	//int curbuyvolume;
	//int cursellvolume;
	int sellgap;
	int curgap;
	int org_sellgap;
	//int minute;
	int stocklen;
	int order;
	int command;
	bool recorded;
	int buygrade;
	
	//int curprice_when_operate;
	//char minute_when_operate[6];
	//char msg_when_operate[128];
	
	
	//struct TOnlineData online[LINE_GAP];
	//int command_vir;
	
	//int buy_minute;
	int rec_type;
	int dayrank;
	int day_mode_rank;
	int volume;//9999
	float aver_gap;
	float szzs_gap;
	int		sellday;
	float sellprice;
	int continuesell;
	
	bool sold;
	int ex_order;
	int partorder;
	__int64 buynum;
	int org_order;
	float	price;
	float value;
	
	int sell_type;
	bool useflag;
//	float	final;
	float   finalrange;
	int		escday;
	int		gainday;
	int		awayday; //卖出的相对日期
	int max;  //买入时的最高值
	int min;  //买入时的最低值
	int open;  //买入时的开盘值
	int close; //买入时的收盘值
	float prev_profit;
	float everydayprofit[MAX_SELLGAP];
	float original_price;

	float today_aver20_3_profit; 
	int today_aver20_3_rank;
	int today_aver20_3_rank_opp;
	int today_day_rank;
	int today_day_rank_opp;


	float first_aver20_3_profit; 
	int first_aver20_3_rank;
	int first_aver20_3_rank_opp;
	int first_day_rank;
	int first_day_rank_opp;
	

	int first_close;
	int first_open;
	int first_min;
	int second_close;
	int third_max;
	int third_close;
	int fourth_close;
	int fourth_max;
	int fourth_min;
	int fourth_open;


	//int fourt_close;
	int buy_times;
	float firstday_profit;
	int allow_buy_times;
	int order_num;
	float main_para;
	float second_para;
	float sell_loss_money;
	float sell_loss;
	int ok_sell_second_day;
	float trans_fee;
	
	/*int fifth_close;
	int sixth_close;
	int last_close;
	int final_open;*/
	/*int close0;
	int close1;
	int close2;
	int close3;
	int close4;
	int close5;
	int close6;
	int open7;*/
	//TStockOneDay_Short stock_zuo;
	TStockOneDay_Short stock0[MAX_HISTORYGAP];
	TStockOneDay_Short stock1[MAX_SELLGAP];
	bool bOpenBuy;

	float buy_limit;
	int keep_days;
	bool lastdate_flag;
	bool bBought;
	bool bOkBuySuccessful;
	bool enable_flag;
	//bool reverse_flag;
	bool option_flag;
	
	float maxgap;
	int maxgap_day;
	char maxgap_flag;
	int maxgap_flag_day;

	float maxgap_before;
	float history_volatility;
	float imply_volatility;
	float option_price;


	float buy_factor;
	//char sProcess[32];
	int buy_style;

	
};

struct TAccountTraceShort{
	int day;
	int mode;
	char code[33];
	int dayrank;
	float todayprofit;
	int buyprice;
	float original_price;

	float today_aver20_3_profit; 
	int today_aver20_3_rank;
	int today_aver20_3_rank_opp;
	int today_day_rank;
	int today_day_rank_opp;

	float first_aver20_3_profit; 
	int first_aver20_3_rank;
	int first_aver20_3_rank_opp;
	int first_day_rank;
	int first_day_rank_opp;

	TStockOneDay_Short stock0[MAX_HISTORYGAP];
	TStockOneDay_Short stock1[MAX_SELLGAP];
	float everydayprofit[MAX_SELLGAP];

	int volume;//9999
	float aver_gap;
	int		sellday;
	int		awayday; //卖出的相对日期
	float sellprice;
	float profitrange;
	int continuesell;
	float prev_profit;
	float main_para;
	float second_para;

				
//<--------------end
	
	/*
	char name[33];
	__int64 count;
	int usecount;
	//float buyprice;
	float buymoney;
	//float curmoney;
	
	
	float profit;
//	float volumeprop;

	//int boughtprice;

	//int sellprice;
//	char buyday[9];
	
	//char sellday[9];
	//int profitprice;
	//int escprice;
	
	int flag;
	//1 可买 -3 过低待卖 -2过高待卖 -1时间到待卖
	int stat;
	//0 无操作 1 已下单买 2 已买到 -1 已下单卖 -2 已卖出
	
//	CSellType selltype;	
	int curprice;
	//int curmaxprice;
	//int curbuyvolume;
	//int cursellvolume;
	int sellgap;
	int curgap;
	int org_sellgap;
	//int minute;
	int stocklen;
	int order;
	int command;
	bool recorded;
	int buygrade;



	
	//int curprice_when_operate;
	//char minute_when_operate[6];
	//char msg_when_operate[128];
	
	
	//struct TOnlineData online[LINE_GAP];
	//int command_vir;
	
	//int buy_minute;
	int rec_type;
	
	int day_mode_rank;

	
	float szzs_gap;



	
	bool sold;
	int ex_order;
	int partorder;
	__int64 buynum;
	int org_order;
	float	price;
	float value;
	
	int sell_type;
	bool useflag;
//	float	final;
	float   finalrange;
	int		escday;
	int		gainday;

	int max;  //买入时的最高值
	int min;  //买入时的最低值
	int open;  //买入时的开盘值
	int close; //买入时的收盘值


	



	

	int first_close;
	int first_open;
	int first_min;
	int second_close;
	int third_max;
	int third_close;
	int fourth_close;
	int fourth_max;
	int fourth_min;
	int fourth_open;


	//int fourt_close;
	int buy_times;
	float firstday_profit;
	int allow_buy_times;
	int order_num;
	float main_para;
	float second_para;
	float sell_loss_money;
	float sell_loss;
	int ok_sell_second_day;
	float trans_fee;
	
	//TStockOneDay_Short stock_zuo;
	
	bool bOpenBuy;

	float buy_limit;
	int keep_days;
	bool lastdate_flag;
	bool bBought;
	bool bOkBuySuccessful;
	bool enable_flag;
	//bool reverse_flag;
	bool option_flag;
	
	float maxgap;
	int maxgap_day;
	char maxgap_flag;
	int maxgap_flag_day;

	float maxgap_before;
	float history_volatility;
	float imply_volatility;
	float option_price;


	float buy_factor;
	//char sProcess[32];
	int buy_style;
*/

};

struct TFileStock
{
	char code[33];
	char name[33];
	int buyprice;
	int usecount;
	int count;
	char buyday[9];
	int mode;
	char sellday[9];
	int sellprice;
	int stat;//0无变化 2正买 3买到  -1卖出跟踪 -2正卖 -3卖出
	
	
};
struct TMoneyRecord
{
	int date;
	float money;
	char all_method[128];
	char use_method[64];
	int money_use_ratio;
	int win_szzs;
	float szzs;
	
};


struct TSellRuleRecord
{
	int day;
	int mode_order[RULE_MAX];
	float dayprofit_total[RULE_MAX];
	float dayprofit[RULE_MAX];
	
};


/*struct TMsgBuff
{
	HWND nHandle;
	char sBuffer[128];
	int nColumnCount;
};*/

struct TAddrIniFile{
private:
	char sHost[9];
	char sIp[16];
	char sPort[5];
	char sUser[9];
	char sPasswd[9];
	char sFlag[2];
public:
	void aaa();
};


/*data/shase/day中的日线存储格式 600013.day
22539 //日序号20011019 11月从225*100+21开始
0305 //分隔符
4780//开盘
0000 
4830//最高 
0000 
4700 //最低
0000 
4780 //收盘
0000 
3403 //成交???
0000 
7124 //成交量
0000 

0000 
0000 

0000 
0000 

0000 
0000 
...下一个
*/


////////////////////////////////////////////////////////
float MyAbs(float a);
int SortStockNowInfo();

int GetOrderFromStockMsg(char * code);
//unsigned char * GetNameFromCode(char * code);
char * GetNameByCode(char * code);
char * GetNameByCurStockCode(char * code);
unsigned int GetClosePriceFromCode(char * code);
//bool ScanLocalTendData(char * pCode,short day,struct TStockMinutes &StockMinutes);
//bool WriteLocalTendData(char * pCode,unsigned char * pWrite,char * pMode);



//bool WriteLocalDayData(char * pCode,TOrgStockOneDay * pOneStock,char * pMode);
//int GetDayDataFromRemote(char code[],int nGap,struct TOrgStockOneDay OneStock[]);

//int GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay);

//bool SendRemoteForTend(char * pCode,short day);

					
bool ProcessTactic(char * code,TStockOneDay OneStock[],int nTotal,int nStart,int nEnd,char * pName);

typedef int(* NewMethod)(char * ,TStockOneDay[],int,int);						

//bool CheckOneMinute(struct TStockMinutes StockMinutes,int nOrder);	
//bool CheckRealTime(int price[],int nOpen,int nOrder);

int ConvertDayOld2New(unsigned short nOldDate,unsigned short flag);
//unsigned short ConvertDayNew2Old(int nNewDate);

int GetDayFromCalc(int year,int month,int day);
void GetDayPartFromCalc(int& year,int& month,int& day,int total);
bool GetThenSzzsProfit(char code[],int nDay,float& nProfit);



void ShowLastCalcInfo();
//void ShowLastCalcInfo_Vir();
void ReCaclContinuedStock();
void OrganizeAccountTrace();
void OrganizeAccountTrace_ByDate(bool bCheckDuplicated);
float SortAccountTrace(char * FilterFile);
void OrganizeAccountTrace_AndUpdate();
void OrganizeAccountTrace_OnlyByDate();
void OrganizeAccountTrace_RealTime();
void OrganizeAccountTrace_RealTime_Vir();

void MakeAccountTraceInOrder();
void MakeSysResultInOrder();
void GetAffixFromStockName(char * pStockName,char * pAffix);




//bool MakeFullDayData(unsigned short nStartDay,unsigned short nEndDay);
void TestExchange(TStockOneDay OneStock[],int nOrder,int nResultNum,char * pFileName);

//int Tactic11Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic41Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic42Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic61Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic3Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic5Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic23Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic32Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);



int CalcOrderPrice(float nPrice,int nCount);
float CalcRealPrice(int nPrice,int nCount);
//bool SellStock(char * code);
//bool BuyStock(char * code);
bool SellCheckAndRecord(char * code,struct TOnlineData OnLine,int nStockOrder,int nEndOrder,int nMode);//,int nCurBuyVolume,int nCurSellVolume);	
bool SellCheckAndRecord_Vir(char * code,struct TOnlineData OnLine,int nStockOrder,int nEndOrder,int nMode);//,int nCurBuyVolume,int nCurSellVolume);	
//bool SellCheckAndRecord(char * code,int nCurPrice,int nStockOrder,int nEndOrder);//,int nCurBuyVolume,int nCurSellVolume);	

//bool BuyCheckAndRecord(char * code,int nCurPrice,int nMode,char * pName);
//bool BuyCheckAndRecord_History(char * code,int nCurPrice,int nMode,char * pName,int nCurDay,struct TStockOneDay OneStock[],int nStockLen,int nOrder);
bool BuyCheckAndRecord_History(struct TStockAll * pStock,int nStockOrder,int nMode);
//bool BuyCheckAndRecord_RealTime(char * code,int nCurPrice,int nMode,char * pName,int nCurDay,struct TStockOneDay OneStock[],int nStockLen,int nOrder);
//bool BuyCheckAndRecord_RealTime(struct TStockAll * pStock,int nStockOrder,int nMode);
bool BuyCheckAndRecord_RealTime(struct TStockAll * pStock,int nStockOrder,struct TOnlineData OnLine,int nMode,int nSelect);
bool BuyCheckAndRecord_RealTime_Vir(struct TStockAll * pStock,int nStockOrder,struct TOnlineData OnLine,int nMode,int nSelect);

void ResetTraceRecord_SysResult();
void ClearResultScreen();
void ClearResultScreen_Vir();

void AccountTraceToHistoryFile();
void AccountTraceToWholeHistoryFile();
void AccountTraceToLogFile();
void AccountTraceToLogFile_Vir();
void OperationMsgToLogFile(char * p);
void OperationMsgToLogFile_Vir(char * p);
int TestAccountTraceFile();

//void WriteFileAccount();
//void WriteAccount();
//void WriteAccount_Vir();
//void WriteAccount_Vir(char * pFile,char * pFlag);
void ShowAccountToFile_Vir(char * pFile,char * pFlag,int nEndDate);
//void ReadFileAccount(bool bFirstFlag);
//void ShowFileAccount();
//void MergeTwoAccount();
int ReadAccountFromFile(struct TAccountStock rAccountStock[]);
void MakeLog(char *p);
//void MakeGeneralLog(char *p);



void ReadDayOrder();
void GetAver_Float(float Org[],float Aver[],int j,int nDay);
void GetAver(TStockOneDay OneStock[],int Aver[],int j,int nDay);
void GetAverMax(TStockOneDay OneStock[],int Aver[],int j,int nDay);
void GetDiff(TStockOneDay OneStock[],float Diff[],int j,int nDay);
void GetAverMin(TStockOneDay OneStock[],int Aver[],int j,int nDay);
int GetAverOneDay(TStockOneDay OneStock[],int j,int nDay);



void GetAverVol(TStockOneDay OneStock[],int Aver[],int j,int nDay);

void GetAverTotal(TStockOneDay OneStock[],float Aver[],int j,int nDay);
float GetAverTotalOneDay(TStockOneDay OneStock[],int j,int nDay);
void GetHistoryVolatility(TStockOneDay OneStock[],float nVolatility[],int j,int nDay);
void GetCorrectedVolatility(TStockOneDay OneStock[],float nVolatility[],int j,int nDay);
//bool ScanLaterForSell1(char * code,TStockOneDay OneStock[],int j,int nOrder,
//					  	float nRealProfit,float nRealEsc,float nRealFirstProfit,int nSellGap,int Aver60[],int nSelect,int mode);
//#endif // !defined(AFX_READSHQ_H__4DBE9C7B_33B6_11D5_B84D_009027992212__INCLUDED_)

void CalcCurTime();

int UnifyVerifyHistory(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen,char * pErrBuf,struct TStockOneDay OneStockIndex[],int g_nTotalIndexDay,int nSellGap,int nMode,const char * sCurSource);
int UnifyVerifyToday(char * code,TStockOneDay OneStock[],int nOrder,char * pErrBuf);
int UnifyVerifyHistory_old(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen,char * pErrBuf,struct TStockOneDay OneStockIndex[],int g_nTotalIndexDay);
int UnifyVerifyToday_old(char * code,TStockOneDay OneStock[],int nOrder,char * pErrBuf);





int OrganizeStockAll(struct TStockName * pStock,int nTotalStock);
//void TestExangePrepareByTrace(int nStartDay,int nEndDay);
BACKTESTLIB_API void InitSysAll();

//int GetDayDataFromLocalFast(char code[],struct TStockOneDay OneStock[],
//						int nStartDay,int nEndDay);



int CheckdAllStock(struct TStockAll * pStock,int nTotalStock,int nEndDay,bool bToEnd);

void ProcessByHistory(int nStartDay,int nEndDay,char * pFlag);
void AddBuyTraceByCode(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,char * pResFile,bool bNeedRecord,int nOrderStart);
void AddBuyTraceByDirectory(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter);
void AddBuyTraceByDirectory_SingleMethod(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter,bool bUseExcludeTmp);

void AddBuyTraceByDirectory_SingleMethod1(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter);

void AddBuyTraceByDirectory_AllMethod(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,
							char * pResFile,bool bNeedRecord,int nOrderStart,char * pDirFilter);

void AddBuyTraceByCode_Outer(int nStartDay,int nEndDay,int nOldEndDay,int nAnaStep,char * pResFile,bool bNeedRecord,int nOrderStart,NewMethod pNewMethod,int nMethodOrder);
	
void AnalyzeAll_Each_ChangeSellGap(int nStartDay,int nEndDay,char * pfile);
void AnalyzeAll_Each_ChangeProfit(int nStartDay,int nEndDay);
void AnalyzeAll_Each_ChangeEscProfit(int nStartDay,int nEndDay);

void AnalyzeAll_Mix(int nStartDay,int nEndDay);

int GetPkgbodyLen(char a,char b,char c,char e);
int GetPkgLen(char a,char b,char c,char d,char e,char f);


//void SysDisplayResult_Vir(CString& StrResult,bool flag);

void WriteLogFile(char * pname,char * buf);
void ClearLogFile(char * pname);

int AccountTraceFind(char * code,int nMode,bool bType);
bool AccountTraceDelete(char * code,int mode,int flag);
bool AccountTraceUpdate(char * code,int nCurPrice,int nOrder,int nMode);


int AccountTraceFind_Vir(char * code,int nMode,bool bType);
bool AccountTraceDelete_Vir(char * code,int mode,int flag);
bool AccountTraceUpdate_Vir(char * code,int nCurPrice,int nOrder,int nMode);





bool MakeExecDecision();
bool MakeExecDecision_Vir();
bool MakeExecDecisionAtLast_Vir();
void AccountTraceToNextBuyFile_Vir();
int GetBuyGrade(int nMode);
int SelectAnotherIpAddr();
char * FindStringBySignOrder(const char * pSrc,const char * pSign,int nOrder,char * pRes);
void InsertStringByString(const char * pSrc,char cSign,char * pSub,char * pBeat,char * pRes);
int FindTotalSign(char * pSrc,const char * pSign);
int FindStringOrder(char * pSrc,char * pSign,char * pSub);
bool FindStringInString(const char * pSrc,const char * pStr);
int FindStringOrder(char * pSrc,char * pSign,char * pSub);

void OpenFileByNotepad(const char * pFile);

struct TSceneDataPut{
	char sSceneName[128];

	char sDataPutDir[128];
	char sStockSource[32];
	//CStock * pLocalStock;
	int nBuyScanDateStart;
	int nBuyScanDateEnd;
	int nSellScanDateEnd;
	int nSellScanDateStart;
	int nSellScanWholeDateEnd;
	int nSellScanWholeDateStart;
	

	struct CStock * pCurStock;
	//struct TStockOneDay SzzsIndex[GP_LONG];
	
};
struct TSceneExchange{
	float nRate;
	float nStartMoney;
	int nExchangeDateStart;
	float nMoneyUnit;
	float nMinMoney;
	int nMaxBuyNum;
	int nInvestType;
	int nTodaySameNumber;
};
struct TBlacklist{
	char code[33];
	int start_date;
	int end_date;
	char reason[32];
};
struct TVibrationList{
	char code[33];
	int date;
	char reason[32];
};
struct TShortlist{
	char code[33];
	char name[64];
	char con[16];
	char isin[16];
	float rebaterate;
	float feerate;
	int number;
	
};
struct TOptionList{
	char code[33];
	char name[64];
	
	
};
void ReadSceneExchange(TSceneExchange * rExchange1,const char * pScene);
bool ReadSceneMethod(struct TSellRule rSellRule[],char * pScene,char * pPriority);
void ReadSceneMethodDirect(struct TSellRule rSellRule[],char * pBuf);
void AddSceneMethod(struct TSellRule rSellRule1[],struct TSellRule rSellRule2[]);
void ReadAndChangeSceneMethod(struct TSellRule rSellRule[],const char * pScene);

void SetScene(TSceneDataPut *rDataPut1,TSceneDataPut *rDataPut2,TSceneExchange *rExchange1,struct TSellRule rSellRule1[]);

int GetAverVolOneDay(TStockOneDay OneStock[],int j,int nDay);
float GetAverMoneyOneDay(TStockOneDay OneStock[],int j,int nDay);
void PutMsg2DispBuf(char * pDispBuf,char * pMsg,int nPos,int nMaxNum);
bool FindIfHappenBefore(char code[],int  j);
bool FindHappenBeforeFromBuyTrace(char code[],int mode,int nCurDay,struct TAccountTrace gAccountTrace_Tmp[],int g_nAccountTraceNum_tmp);
 char * trim(char * src);
void GetCtrlPara();
BACKTESTLIB_API void AfterChangeMarket();
time_t GetTimeByDate(int nDay);

int GetAnotherIndexDate(int nCurDay, int nDays);
int GetCalendarDateGap(int nStartDate,int EndDate);
int GetCalendarDateBefore(int nCurDay, int nDays);
int GetPrevDayFromIndex(int nDay,int nPrevGap);
int GetNextDayFromIndex(int nDay,int nNextGap);
int GetOrderFromIndex(int nDay);
void GetSecondLastStockName(char * pCode,char * pStockName);
void GetLastStockName(char * pCode,char * pStockName);

void MakeSymbols(char * pName,char * pAffix);
void MakeSymbols_Google(char * pName,char * pAffix);
void MakeAxSymbols();
void MakeSgdSymbols();

void MakeMxSymbols();
void MakeAxSymbols();

void MakeMxSymbols();
void MakeSgdSymbols();

void MakeJpySymbols();
void MakeCbotSymbols();
int getWeekdayByYearday(int iY, int iM, int iD);