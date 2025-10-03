#include "stock_pub.h"
int Tactic11Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic17Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic171Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic19Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic10Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic61Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic42Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic41Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic3Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic93Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic5Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic22Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic23Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic43Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic83Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic32Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic33Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic26Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic45Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic55Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic99Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic66Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic95Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic54Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);


int Tactic36Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic37Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic51Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic71Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic56Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic96Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic97Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic98Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic91Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic89Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic81Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic24Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic27Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic12Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic18Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic15Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic17Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic52Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic72Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic20Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic62Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic21Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic211Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

int Tactic16Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic46Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic25Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic65Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic28Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic38Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
//int Tactic39Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
int Tactic11Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);

void TestExchange(TStockOneDay OneStock[],int nOrder,int nResultNum,char * pFileName);
float TestExchangeNew(int nInvestType,char * pFileName,float nBalance,float nMinMoney,int nMoneyPart,
					 int nMaxPartNum,bool bVirtualOperate,int nStartDate,int nEndDate,char * pFlag,bool bNeedWrite,char * pAccountFile);
//float TestExchangeNew_Vir(int nInvestType,char * pFileName);
void OrganizeByExOrder();

void ExchangeStatistic(char * pFileName);
void Report_AllMethods_Compare(char * pFileName,int nStartDate,char * pOtherResFile);
void Report_EachMethod_Detail(char * pFileName,int nStartDate);
void Report_Equal_Happened(char * pFileName,int nStartDate,int nType);
void Report_AllMethods_Trade_Histroy(char * pFileName,int nStartDate);
void Report_EachMethod_StarProbMap(char * pFileName,int nStartDate);
void Report_EachMethod_Trade_ProfitAndLoss(char * pFileName,int nStartDate);
void Report_AllMethods_StarProbMap(char * pFileName,int nStartDate);
void CalcProfitByMonth(char * pFileName);
void ScanLaterForSell2SysResult(char * code,TStockOneDay OneStock[],int j,int nTotal,
					float nRealProfit,float nRealEsc,float nRealFirstProfit,int nSellGap,int nSelect,int mode,int nEndDate);
void ExtendSellMsgToSysresult(int nStartDay,int nEndDay,bool bDisp);
float GetUseMoney(float nBalance,int nMethod,float nMinMoneyUnit,int nMaxPartNum,int nCurPartNum);
void ShowSysResult();
void DecideSellInAdvance(int nMaxPartNum,int nCurDay);
void OrganizeSysResultByProfit(char * pFileName,int nEndDate,bool bNeedWrite);
void OrganizeSysResultByAverGap();


int Tactic67Condition(char * code,TStockOneDay OneStock[],int nOrder,int nStockLen);
void WriteTraceHistory(char * pFileName,char * pFlag,bool bNeedRank,int nModeSelect);
void WriteTraceBySysResult(char * pFileName,char * pFlag,bool bNeedRank,int nModeSelect);
int ReadTraceHistory(char * pFileName,bool bNewRead);
int ReadTraceEndFile(char * pFileName,bool bNewRead);
int ReadTraceHistoryWithMinute(char * pFileName);
void WriteSysResult(char * pFileName,char * pFlag);
int ReadSysResult(char * pFileName,bool bDisp,int nStartDate);

void PrepareSysResultByEndFile(char * pReadFileName,char * pWriteResultName,int nStartDate,int nEndDate);
void ExchangeFromSysResult(char * pReadFileName,char * pWriteResultName,char * pAccountFile,int nStartDate,int nEndDate,bool bUseAnaMoney);

void MakeDayEndFileFromAllBuyTrace(char * pFile,int nEndDay);
int ReadAccount_Vir(char * pAccountFile);
void ShowAccount_Vir();
//void VerifyExchange();
int CopyCurDayFromSysResult(int nCurDay);
void SysDisplayMsg(CString& StrShow,bool flag);
void SysDisplayResult(CString& StrShow,bool flag);

void SysDisplayMainLine(CString& StrResult,bool flag);
void SysDisplayBakLine(CString& StrResult,bool flag);

void SysDisplayResult_Vir(CString& StrResult,bool flag);

void RankRuleByHistory(int nCurDay);
void RankRuleByRecent(int nCurDay);