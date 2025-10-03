// 下列 ifdef 块是创建使从 DLL 导出更简单的
// 宏的标准方法。此 DLL 中的所有文件都是用命令行上定义的 SINAAPI_EXPORTS
// 符号编译的。在使用此 DLL 的
// 任何其他项目上不应定义此符号。这样，源文件中包含此文件的任何其他项目都会将
// SINAAPI_API 函数视为是从 DLL 导入的，而此 DLL 则将用此宏定义的
// 符号视为是被导出的。
#pragma once
#ifdef SINAAPI_EXPORTS
#define SINALIB_API __declspec(dllexport)
#else
#define SINALIB_API __declspec(dllimport)
#endif

#include "../jsoncpp-src-0.6.0-rc2/include/json/json.h"
#include "../StkNet/Src/stockdrv.h"
#include "afxinet.h"


// 此类是从 SinaApi.dll 导出的
class SINALIB_API   CSinaApi {
public:
int 	CSinaLibApi(void);
	// TODO: 在此添加您的方法。
//int add_yjy(int a,int b);
};

class  SINALIB_API   CSinaApi1 {
public:
int 	CSinaLibApi(void);
	// TODO: 在此添加您的方法。
int add_yjy(int a,int b);
};
typedef struct  OptionsInfo{
		char Name[16];
//;,,,,成交量,Delta,Gamma,Theta,Vega,隐含波动率,最高价,最低价,交易代码,行权价,最新价,理论价值
		int Volume;
		float	Delta;		
		float	Gamma;
		float	Theta;		
		float	Vega;		
		float IV;
		float	High;	
		float Low;
		char Code[20];
		float	ExePrice;	
		float	LastPrice;
		float TheoreticalPrice;	
} OPTION_INFO;

extern SINALIB_API int nSinaApi;
//typedef CArray <CString, CString>  CMyStringArray;
typedef CStringArray  CMyStringArray;

SINALIB_API CInternetSession& AfxGetInternetSession();
SINALIB_API int fnSinaApi(void);
SINALIB_API long AfxGetSzzsTime(long&,long&,long&,int&,int&);
SINALIB_API void AfxGet50ETFOptionsName();
SINALIB_API int AfxGet50ETFOptionsMonth(CMyStringArray * pMonth );
SINALIB_API int AfxGet50ETFOptionsList(CMyStringArray * pMonth ,CMyStringArray * pList, bool bUpDownFlag );
SINALIB_API bool  AfxGet50ETFOptionsList(CString OptionCode,CString &info);;
SINALIB_API void GetOptionsInfo(CString OptionCode, OPTION_INFO &Option1);
SINALIB_API CMyStringArray  &AfxGet50ETFOptionsUpList();
SINALIB_API CMyStringArray  & AfxGet50ETFOptionsDownList();
SINALIB_API CMyStringArray  & AfxGet50ETFOptionsAllList();
SINALIB_API char * FindStringBySignOrder(char * pSrc,char * pSign,int nOrder,char  pRes[]);
SINALIB_API bool DeleteDirectory(char* sDirName);
