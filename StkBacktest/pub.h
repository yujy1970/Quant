#pragma once

#define GP_LONG  4096	//最大股票天数,主要影响 struct TStockOneDay OneStock 原来2048 20202020

#define GP_SPAN 160		//股票实时扫描最大回溯天数
#define GP_MAX  12288 //9216//12288//16834		//上深股票最大总只数16834

#define GP_RESMAX 65536  //65536*3//32768 //16384 //8192	//股票最大分析结果个数 struct TRecordStockDay OneStock

#define RULE_MAX 1000
#define GP_MINSPAN 60
#define LINE_GAP 8

struct TStockSzzsAver{
	int day;
	int close;
	int open;
	int num;
};
struct TStockOneDay_Short {
	
	int		open;
	int 	max;
	int		min;
	int		close;
	int volume;
	int day;


};
/*
struct TStockOneDay {
	//unsigned short orgday;
	unsigned day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[20];

	int close_use;
	int szzs_close;
	float today_profit;
	float today_ext_profit;
	float day6_profit;
	float aver20_profit;
	float aver20_3_profit;
	float updown_profit;
	float test_profit;
	

	int day_minus_rank;
	int day_ext_minus_rank;
	int day6_minus_rank;
	int aver20_minus_rank;
	int aver20_3_minus_rank;
	int updown_rank;
	
	int day_minus_rank_opp;
	int day_ext_minus_rank_opp;
	int day6_minus_rank_opp;
	int aver20_minus_rank_opp;
	int aver20_3_minus_rank_opp;
	int updown_rank_opp;

	int test_rank;
	int test_rank_opp;
	
	int order;
	bool bRank;
	
//	int close_AAA;
//	int close_BBB;
//	float hedgeraito;
//	int AAA_Aver;
//	int AAA_TotoalAver;
};
*/

struct TStockOneDay {
	//unsigned short orgday;
	unsigned day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[20];

//	int close_use;
	int szzs_close;
	float today_profit;
	float today_ext_profit;
	float day6_profit;
	float aver20_profit;
	float aver20_3_profit;
	float updown_profit;
	float test_profit;
	

	short day_minus_rank;
	short day_ext_minus_rank;
	short day6_minus_rank;
	short aver20_minus_rank;
	short aver20_3_minus_rank;
	short updown_rank;
	
	short day_minus_rank_opp;
	short day_ext_minus_rank_opp;
	short day6_minus_rank_opp;
	short aver20_minus_rank_opp;
	short aver20_3_minus_rank_opp;
	short updown_rank_opp;

	short test_rank;
	short test_rank_opp;
	
	int order;
	bool bRank;
	

};

struct TStockOneDayScript {
	
	unsigned day;
	
	int	close;
	int day_minus_rank;
	int day_ext_minus_rank;
	int day6_minus_rank;
	int aver20_minus_rank;
	int aver20_3_minus_rank;
	int updown_rank;
	
	int day_minus_rank_opp;
	int day_ext_minus_rank_opp;
	int day6_minus_rank_opp;
	int aver20_minus_rank_opp;
	int aver20_3_minus_rank_opp;
	int updown_rank_opp;

};

struct TStockName{
	//char   name[33];
	//char	code[33];
	char code[8];
	char name[64];
	char market_cap[16];
	char sector[64];
	char industry[64];
};

struct TExchange{
		char flag[3];
		char part[5];

		int day;
		char code[33];
		char name[33];
		int mode;
		float price;
		__int64 count;
		float money;
		float range;
		float balance;
	};