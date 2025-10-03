#include "stock_pub.h"

void GetRSI(TStockOneDay OneStock[],int Aver[],int j,int nDay);
void GetW_M(TStockOneDay OneStock[],float AverW_M[],int j,int nDay);
void GetOSC(TStockOneDay OneStock[],float AverOSC[],int j,int nDay);
void GetBoll(TStockOneDay OneStock[],int Aver[],int Upper[],int Lower[],int nTimes,int j,int nDay);
void GetKDJ_Bak(TStockOneDay OneStock[],float KK[],float DD[],float JJ[],int j,int nDay);
void GetMACD(TStockOneDay OneStock[],int AverFast[],int AverSlow[],int AverDif[],int AverMacd[],int AverDiv[],int j);

void GetEMANew(TStockOneDay AverSrc[],int Aver[],int nStart,int nEnd,int nDay,bool bFirstInit);
void GetEMA(TStockOneDay OneStock[],int Aver[],int j,int nDay);
void GetEMAWithouStock(int Data[],int Aver[],int Div[],int j,int nDay);

void GetEMABak(int AverSrc[],int Aver[],int nStart,int nEnd,int nDay,bool bFirstInit);
//void GetDIF(TStockOneDay OneStock[],int Aver[],int j);
void GetDIF(int AverFast[],int nDaysFast,int AverSlow[],int nDaysSlow,int j,int AverDif[]);
void GetKDJ(TStockOneDay OneStock[],float Aver_K[],float Aver_D[],float Aver_J[],int j,int nK,int nD,int nJ);
int GetHHV(TKline nType,int nDay,TStockOneDay OneStock[],int j);
int GetLLV(TKline nType,int nDay,TStockOneDay OneStock[],int j);
int GetREF(TKline nType,int nDay,TStockOneDay OneStock[],int j);
void MakeMA(TKline nType,int nDay,TStockOneDay OneStock[],int Aver[],int j);
float GetSlideAver(float nNewValue,float nValueHistory[],int nSpan);