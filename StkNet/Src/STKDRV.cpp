
#include "stdafx.h"
#include "STKDRV.h"


#include <iostream>
    #include <fstream>
    #include "afxinet.h"
    #include <string>
#include  "..\..\StkUI\MainFrm.h"
#include <ctime>

    using namespace std;
CSTKDRV::CSTKDRV()
{
	m_hSTKDrv = NULL;

	m_pfnStock_Init = NULL;
	m_pfnStock_Quit = NULL;
	m_pfnGetTotalNumber = NULL;
	m_pfnGetStockByNoEx = NULL;
	m_pfnGetStockByCodeEx = NULL;
	m_pfnSetupReceiver = NULL;
	m_pfnGetStockDrvInfo = NULL;

	m_pfnGetStockMin = NULL;
	m_pfnGetStockPRP = NULL;

	// 数畅
	m_pfnSCInit = NULL;
	m_pfnSCQuit = NULL;
	m_pfnSCGetInfo = NULL;
	m_pfnSCAskData = NULL;
	m_pfnSCStockInit = NULL;
}

CSTKDRV::~CSTKDRV()
{
}

BOOL CSTKDRV::LoadDriver(LPCTSTR lpszDrvPath)
{
	ASSERT(NULL != lpszDrvPath);
	CString	strLibrary = lpszDrvPath;
	if (strLibrary.GetLength() <= 0)
		return FALSE;

	m_hSTKDrv = LoadLibrary(strLibrary);
	if (!m_hSTKDrv) 
		return FALSE;

	m_pfnStock_Init = (int (WINAPI*)(HWND,UINT,int)) GetProcAddress(m_hSTKDrv,"Stock_Init");
	m_pfnStock_Quit = (int (WINAPI*)(HWND)) GetProcAddress(m_hSTKDrv,"Stock_Quit");
	m_pfnGetTotalNumber = (int (WINAPI*)())GetProcAddress(m_hSTKDrv,"GetTotalNumber");
	m_pfnGetStockByNoEx = (int (WINAPI*)(int,RCV_REPORT_STRUCTEx *))GetProcAddress(m_hSTKDrv,"GetStockByNoEx");
	m_pfnGetStockByCodeEx = (int (WINAPI*)(char *,int,RCV_REPORT_STRUCTEx *))GetProcAddress(m_hSTKDrv,"GetStockByCodeEx");
	m_pfnSetupReceiver = (int (WINAPI*)(BOOL))GetProcAddress(m_hSTKDrv,"SetupReceiver");
	m_pfnGetStockDrvInfo = (DWORD (WINAPI*)(int,void *))GetProcAddress(m_hSTKDrv,"GetStockDrvInfo");

	m_pfnGetStockMin = (int (WINAPI*)(char*, int))GetProcAddress(m_hSTKDrv, "GetStockMin");
	m_pfnGetStockPRP = (int (WINAPI*)(char*, int))GetProcAddress(m_hSTKDrv, "GetStockPRP");

	m_pfnSCInit = (BOOL (WINAPI*)(void*, int))GetProcAddress(m_hSTKDrv, "SCInit");
	m_pfnSCQuit = (void (WINAPI*)(void))GetProcAddress(m_hSTKDrv, "SCQuit");
	m_pfnSCGetInfo = (UINT (WINAPI*)(TSCInfo, void*, int*))GetProcAddress(m_hSTKDrv, "SCGetInfo");
	m_pfnSCAskData = (void (WINAPI*)(void*, int))GetProcAddress(m_hSTKDrv, "SCAskData");
	m_pfnSCStockInit = (BOOL (WINAPI*)(HWND, UINT, int))GetProcAddress(m_hSTKDrv, "SCStockInit");

	return TRUE;
}

void CSTKDRV::UnloadDriver()
{
	if (m_hSTKDrv)
	{
		FreeLibrary(m_hSTKDrv);
		m_hSTKDrv = NULL;

		m_pfnStock_Init = NULL;
		m_pfnStock_Quit = NULL;
		m_pfnGetTotalNumber = NULL;
		m_pfnGetStockByNoEx = NULL;
		m_pfnGetStockByCodeEx = NULL;
		m_pfnSetupReceiver = NULL;
		m_pfnGetStockDrvInfo = NULL;

		m_pfnGetStockMin = NULL;
		m_pfnGetStockPRP = NULL;

		// 数畅
		m_pfnSCInit = NULL;
		m_pfnSCQuit = NULL;
		m_pfnSCGetInfo = NULL;
		m_pfnSCAskData = NULL;
		m_pfnSCStockInit = NULL;
	}
}

int CSTKDRV::Stock_Init(HWND hWnd, UINT uMsg, int nWorkMode)
{
	if (!m_pfnStock_Init)
		return -1;

	 return((*m_pfnStock_Init)(hWnd, uMsg, nWorkMode));
}

int CSTKDRV::Stock_Quit(HWND hWnd)
{
	if (!m_pfnStock_Quit)
		return -1;

	return((*m_pfnStock_Quit)(hWnd));
}

int CSTKDRV::GetTotalNumber()
{
	if (!m_pfnGetTotalNumber)
		return 0;

	return((*m_pfnGetTotalNumber)());
}

int CSTKDRV::GetStockByNoEx(int nNo, RCV_REPORT_STRUCTEx* pBuf)
{
	if (!m_pfnGetStockByNoEx)
		return 0;

	return((*m_pfnGetStockByNoEx)(nNo, pBuf));
}

int CSTKDRV::GetStockByCodeEx(char* pszStockCode, int nMarket, RCV_REPORT_STRUCTEx* pBuf)
{
	if (!m_pfnGetStockByCodeEx)
		return 0;

	return((*m_pfnGetStockByCodeEx)(pszStockCode, nMarket, pBuf));
}

int CSTKDRV::SetupReceiver(BOOL bShowWindow)
{
	if (!m_pfnSetupReceiver)
		return -1;

	return((*m_pfnSetupReceiver)(bShowWindow));
}

DWORD CSTKDRV::GetStockDrvInfo(int nInfo, void* pBuf)
{
	if (!m_pfnGetStockDrvInfo) 
		return 0;

	return((*m_pfnGetStockDrvInfo)(nInfo, pBuf));
}

int CSTKDRV::GetStockMin(char* StockCode, int nMarket)
{
	if (!m_pfnGetStockMin)
		return 0;

	return ((*m_pfnGetStockMin)(StockCode, nMarket));
}

int CSTKDRV::GetStockPRP(char* StockCode, int nMarket)
{
	if (!m_pfnGetStockPRP)
		return 0;

	return ((*m_pfnGetStockPRP)(StockCode, nMarket));
}

BOOL CSTKDRV::SCInit(void* pInit, int nSize)
{
	if (m_pfnSCInit)
		return (*m_pfnSCInit)(pInit, nSize);

	return FALSE;
}

void CSTKDRV::SCQuit()
{
	if (m_pfnSCQuit)
		(*m_pfnSCQuit)();
}

UINT CSTKDRV::SCGetInfo(TSCInfo Info, void* pData, int* nSize)
{
	if (m_pfnSCGetInfo)
		return (*m_pfnSCGetInfo)(Info, pData, nSize);

	return 0;
}

void CSTKDRV::SCAskData(void* pAsk, int nSize)
{
	if (m_pfnSCAskData)
		(*m_pfnSCAskData)(pAsk, nSize);
}

BOOL CSTKDRV::SCStockInit(HWND hWnd, UINT Msg, int nWorkMode)
{
	if (!m_pfnSCStockInit)
		return FALSE;

	return ((*m_pfnSCStockInit)(hWnd, Msg, nWorkMode));
}

////////////////////////////////////////////////////////////////////////////////////////
// CNetSTKDRV

CNetSTKDRV::CNetSTKDRV()
{
	m_pfnStock_Init_Nodialog=	NULL;
	m_pfnIsEngineWorking	=	NULL;
	m_pfnSetAutoReport		=	NULL;
	m_pfnRequestStockData	=	NULL;
}

CNetSTKDRV::~CNetSTKDRV()
{
}

BOOL CNetSTKDRV::LoadDriver(LPCTSTR lpszDrvPath)
{
	if (CSTKDRV::LoadDriver(lpszDrvPath))
	{
		m_pfnStock_Init_Nodialog = \
				(int (WINAPI *)(HWND,UINT,int,const char*,UINT,const char*,const char*)) GetProcAddress(m_hSTKDrv,"Stock_Init_Nodialog");

		m_pfnIsEngineWorking = \
				(int (WINAPI *)())GetProcAddress(m_hSTKDrv,"IsEngineWorking");
		m_pfnSetAutoReport = \
				(int (WINAPI *)(int))GetProcAddress(m_hSTKDrv,"SetAutoReport");
		m_pfnRequestStockData = \
				(int (WINAPI *)(int, STOCK_STRUCTEx *, int, int, int))GetProcAddress(m_hSTKDrv,"RequestStockData");
		return TRUE;
	}

	return FALSE;
}

void CNetSTKDRV::UnloadDriver()
{
	CSTKDRV::UnloadDriver();

	m_pfnStock_Init_Nodialog=	NULL;
	m_pfnIsEngineWorking	=	NULL;
	m_pfnSetAutoReport		=	NULL;
	m_pfnRequestStockData	=	NULL;
}

int CNetSTKDRV::Stock_Init_Nodialog(HWND hWnd, UINT uMsg, int nWorkMode,
				const char *szAddress,UINT nPort,const char *szUser,const char *szPasswd)
{
	if (!m_pfnStock_Init_Nodialog)
		return -1;

	 return((*m_pfnStock_Init_Nodialog)(hWnd,uMsg,nWorkMode,szAddress,nPort,szUser,szPasswd));
}

int CNetSTKDRV::IsEngineWorking()
{
	if (!m_pfnIsEngineWorking)
		return FALSE;

	return((*m_pfnIsEngineWorking)());
}

int CNetSTKDRV::SetAutoReport(int bAutoReport)
{
	if (!m_pfnSetAutoReport)
		return -1;

	return((*m_pfnSetAutoReport)(bAutoReport));
}




class stkquote    {
    public:
		stkquote(string& stkcode,string& exchange,string &outputfile);
		stkquote(){
		m_recordcount=0;
        memset(m_prequote,0,2048);
	   // memset(m_buffer,0,2048);
		};
		stkquote::~stkquote();
		string m_stockcode;
		string m_exchange;
		string m_outputfile;
//		int getquote(COMMPACKET * pCommPacket);
		//int getquote(PRCV_DATA pRcvData);
		//int getquote(PRCV_DATA * RcvData,char * code,StockType stock_type,char * pWrite);
		RCV_DATA * getquoteHistory(char * code,StockType stock_type,char * pWrite,int nDataType);
		RCV_DATA * getquoteMinute(char * code,StockType stock_type,char * pWrite,int nDataType,long nTodayStarttime);
		
		RCV_DATA * getquoteHistory_50ETF(char * code,StockType stock_type,char * pWrite,int nDataType);
		RCV_DATA * getquoteMinute_50ETF(char * code,StockType stock_type,char * pWrite,int nDataType,long nTodayStarttime);
		RCV_DATA * getquoteRealTime_ETFGreek(CMyStringArray *OptionsList,long tm,bool bDisk);
		RCV_DATA * getquoteRealTime_Stock(CMyStringArray *OptionsList,long tm);
		RCV_DATA * getquoteRealTime_ETFOption(CMyStringArray *OptionsList,long tm);
		
		
    private:
		char m_prequote[2048];
		//char m_buffer[2048];
		char* m_buffer;

		size_t m_recordcount;
    };
    stkquote::stkquote(string& stkcode,string& exchange,string &outputfile)
    :m_stockcode(stkcode),m_exchange(exchange),m_outputfile(outputfile),m_recordcount(0)
    {
	    memset(m_prequote,0,2048);
	    //memset(m_buffer,0,2048);
    }
    stkquote::~stkquote(){}
 /*
	int stkquote::getquoteBak(COMMPACKET * pCommPacket)
	{
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
		CInternetSession &session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		const string sinaurl1("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=240&ma=no&datalen=8");
		const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		try{
			sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str());
		}
		catch(CInternetException& ex){
		cout<<"error"<<" open request faile:"
		<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
		ex.Delete();
		}
     
		ofstream output(m_outputfile.c_str(),ios_base::app); //打开文件写
		if(!output.is_open())
		{ cout<<"can't open the outputfile,please check the filepath is ok.";
		return 0;
		}
		size_t getlen;
		if(sessionfile==NULL)
		{
			cout<<"Error,can't read the stdiofile"<<endl;
			return 0;
		}
		getlen=sessionfile->Read(m_buffer,2048);
		string newbuf;
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		char * p;
		p=strchr(m_buffer,']');
		p[1]='\0';
			//newbuf=m_buffer;
			//newbuf='{'+'\\'+"kline"+'\\'+":"+m_buffer+"}";
			
		char buf1[2048];
			//sprintf(buf1,"{%s%skline%s%s:%s}","\",'"', '\','"', m_buffer);
		sprintf(buf1,"{\"kline\":%s}", m_buffer);
		newbuf=buf1;
			
			//ParseJsonKData(newbuf);
		Json::Reader reader;
		Json::Value value;
 
		int nTotal;
		nTotal=0;
		if (reader.parse(newbuf, value))            // json字符串转为json对象
		{   
			
			
			nTotal=value["kline"].size();
			pCommPacket->m_pData=new BYTE[sizeof(KDATA)*nTotal];
	
			KDATA * p1,*p2;
			p1=(KDATA*)pCommPacket->m_pData;
			p2=(KDATA*)pCommPacket->m_pData;

			for (unsigned int i = 0; i < nTotal; i++){   

			int year, month, day, hour, minute, second;// 定义时间的各个int临时变量。
			int new_date;
			
            string str_day = value["kline"][i]["day"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf(str_day.c_str(), "%d-%d-%d", &year, &month, &day);// 将string存储的日期时间，转换为int临时变量。
			new_date=year*10000+month*100+day;
			tm tm_;                                
            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 0;                        // 时。
			tm_.tm_min = 0;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。
     


			string str_open = value["kline"][i]["open"].asString();
			float open1=atof(str_open.c_str());
			//float open1 = value["kline"][i]["open"].asDouble();

			string str_high = value["kline"][i]["high"].asString();
			float high1=atof(str_high.c_str());
			//float     high1 = value["kline"][i]["high"].asFloat();
            
			string str_low = value["kline"][i]["low"].asString();
			float low1=atof(str_low.c_str());
			//float     low1 = value["kline"][i]["low"].asFloat();

			string str_close= value["kline"][i]["close"].asString();
			float close1=atof(str_close.c_str());
			//float     close1 = value["kline"][i]["close"].asFloat();

			string str_volume= value["kline"][i]["volume"].asString();
			float volume1=atof(str_volume.c_str());
			//int     volume = value["kline"][i]["volume"].asInt();
			
			KDATA k1;
			k1.m_dwMarket=CStock::marketSHSE;



			k1.m_dwMarket=CStock::marketSHSE;
			strcpy(k1.m_szCode,"600006");
			k1.m_date = year*10000+month*100+day;
			k1.m_time = mktime(&tm_);     
			
			k1.m_fOpen=open1;
			k1.m_fHigh=high1;
			k1.m_fLow=low1;
			k1.m_fClose=close1;
			k1.m_fVolume=volume1;
			k1.m_fAmount=(close1*volume1)/10000;
			
			k1.m_dwAdvance=0;
			k1.m_dwDecline=0;
			k1.m_dwReserved=0;
			
			//pCommPacket->m_pData=(void*)&k1;
			
			memcpy(p1,(void*)&k1,sizeof(KDATA));
			p1++;
			//memcpy(pCommPacket->m_pData,(void*)&k1,sizeof(KDATA));
			
//			pCommPacket->m_pData+=sizeof(KDATA);

			if(strncmp(m_prequote,m_buffer,100)!=0)
			{
				for(size_t i=0;i<getlen;++i)	output<<m_buffer[i];
				if(m_recordcount==0)	cout<<"Security "<< m_stockcode<<" will be output ot:\t"<<m_outputfile<<endl;
				cout<<++m_recordcount<<endl;
				m_buffer[1024]='\0';
				strcpy_s(m_prequote,m_buffer);
			}
		}
    pCommPacket->m_pData=p2;
		}
	return nTotal;
}
*/

//int stkquote::getquote(PRCV_DATA	 pRcvData,char * code,
RCV_DATA * stkquote::getquoteHistory(char * pcode,StockType stock_type,char * pWrite,int nDataType)
{
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		char code[16];

		strcpy(code,pcode);
		
		if(strcmp(code,"399001")==0){
					stock_type=typeszIndex;
		}
		if(code[0]=='6'){
			stock_type=typeshA;
		}
		if(code[0]=='0'){
			stock_type=typeszA;
		}
		if(stock_type==typeshA||
			stock_type==typeshIndex||
			stock_type==typeshB||
			stock_type==typeshBond||
			stock_type==typeshRight||
			stock_type==typeshBonus||
			stock_type==typeshAdmeasure||
			stock_type==typeshInfo
			){
				m_exchange="sh";
				if(strcmp(code,"1A0001")==0){
					strcpy(code,"000001");
				}
		}
		else	if(stock_type==typeszA||
			stock_type==typeszIndex||
			stock_type==typeszB||
			stock_type==typeszBond||
			stock_type==typeszRight||
			stock_type==typeszBonus||
			stock_type==typeszAdmeasure||
			stock_type==typeszInfo||
			stock_type==typeGeneralInfo	//	综合财经信息 0x05 
			
			)	{
				m_exchange="sz";
		}
		else return NULL;
	
		m_stockcode=code;
		const string sinaurl1("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=240&ma=no&datalen=300");
		const string sinaurl2("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
		const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
		//const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
			
			//数据通道->K线显示->发送新浪接口普通股票日线请求
			//sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str()); 2022 original
			
			sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());
		}
		catch(CInternetException& ex){
		cout<<"error"<<" open request faile:"
		<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
		ex.Delete();
		}
     
		//ofstream output(m_outputfile.c_str(),ios_base::app); //打开文件写
		FILE * fp;
		
		//ofstream output(pWrite,ios_base::app); //打开文件写
		//if(!output.is_open())
		//{ cout<<"can't open the outputfile,please check the filepath is ok.";
		//return NULL;
		//}
		size_t getlen;
		if(sessionfile==NULL)
		{
			cout<<"Error,can't read the stdiofile"<<endl;
			return NULL;
		}
		CString strTotal,strLine;
		//char * p1;
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
       }  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;//数据通道->K线显示->接收新浪接口普通股票日线结果
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}
		sessionfile->Close();
		//session.Close();

		/*getlen=sessionfile->Read(m_buffer,2048);
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}*/
		fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);
		string newbuf;
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		char * p;
		p=strchr(m_buffer,']');
		p[1]='\0';
			//newbuf=m_buffer;
			//newbuf='{'+'\\'+"kline"+'\\'+":"+m_buffer+"}";
			
		char buf1[2048];
			//sprintf(buf1,"{%s%skline%s%s:%s}","\",'"', '\','"', m_buffer);
		//sprintf(buf1,"{\"kline\":%s}", m_buffer);
		//newbuf=buf1;

		newbuf="{\"kline\":"+strTotal+"}";
			
			//ParseJsonKData(newbuf);
		Json::Reader reader;
		Json::Value value;

		RCV_DATA	* pRcvData;
 
		int nTotal;
		nTotal=0;
		if (reader.parse(newbuf, value))            // json字符串转为json对象
		{   
			
			
			nTotal=value["kline"].size();

			//pRcvData=AllocRcvData( FILE_HISTORY_EX, nTotal);
			
			DWORD	dwUnitSize	=	0;
			dwUnitSize	=	sizeof(RCV_HISTORY_STRUCTEx);
			DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotal+1);
			pRcvData = (RCV_DATA*)new BYTE[nSize];
			if( NULL == pRcvData )return NULL;
			memset(pRcvData,0,nSize);

			/*if(nDataType==FILE_MINUTE_EX){
				pRcvData->m_wDataType=FILE_MINUTE_EX;
			}
			else
				pRcvData->m_wDataType=FILE_HISTORY_EX;*/
			pRcvData->m_wDataType=nDataType;

			pRcvData->m_bDISK=0;
			pRcvData->m_nPacketNum=nTotal+1;
			pRcvData->m_pData		=	(void*)( pRcvData + 1 );


			//pRcvData->m_pData=new BYTE[sizeof(RCV_HISTORY_STRUCTEx)*nTotal];
	


			RCV_HISTORY_STRUCTEx  *p1;
			p1=(RCV_HISTORY_STRUCTEx*)pRcvData->m_pData;
			//p2=(RCV_HISTORY_STRUCTEx*)pRcvData->m_pData;

			//给发送包多一个文件头，放当前股票信息
			p1->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			strcpy(p1->m_head.m_szLabel,pcode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			if(stock_type==typeshA){
				p1->m_head.m_wMarket=SH_MARKET_EX;
			}
			if(stock_type==typeszA)	{
				p1->m_head.m_wMarket=SZ_MARKET_EX;
			}
	
			p1++;

			for (unsigned int i = 0; i < nTotal; i++){   

			int year, month, day, hour, minute, second;// 定义时间的各个int临时变量。
			int new_date;
			
            string str_day = value["kline"][i]["day"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf(str_day.c_str(), "%d-%d-%d", &year, &month, &day);// 将string存储的日期时间，转换为int临时变量。
			new_date=year*10000+month*100+day;
			tm tm_;                                
            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 0;                        // 时。
			tm_.tm_min = 0;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst =AfxIsDst();//0;                          // 非夏令时。 yjyyjy123
     


			string str_open = value["kline"][i]["open"].asString();
			float open1=atof(str_open.c_str());
			//float open1 = value["kline"][i]["open"].asDouble();

			string str_high = value["kline"][i]["high"].asString();
			float high1=atof(str_high.c_str());
			//float     high1 = value["kline"][i]["high"].asFloat();
            
			string str_low = value["kline"][i]["low"].asString();
			float low1=atof(str_low.c_str());
			//float     low1 = value["kline"][i]["low"].asFloat();

			string str_close= value["kline"][i]["close"].asString();
			float close1=atof(str_close.c_str());
			//float     close1 = value["kline"][i]["close"].asFloat();

			string str_volume= value["kline"][i]["volume"].asString();
			float volume1=atof(str_volume.c_str())/100;
			//int     volume = value["kline"][i]["volume"].asInt();
			
			RCV_HISTORY_STRUCTEx k1;
			

			k1.m_time=mktime(&tm_); ;
			//strcpy(k1.m_szCode,"600006");
			//k1.m_date = year*10000+month*100+day;
			//k1.m_time = mktime(&tm_);     
			
			k1.m_fOpen=open1;
			k1.m_fHigh=high1;
			k1.m_fLow=low1;
			k1.m_fClose=close1;
			k1.m_fVolume=volume1;
			k1.m_fAmount=close1*volume1*10;
			
			//k1.m_dwAdvance=0;
//			k1.m_dwDecline=0;
			//k1.m_dwReserved=0;
			
			//pCommPacket->m_pData=(void*)&k1;
			

			memcpy(p1,(void*)&k1,sizeof(RCV_HISTORY_STRUCTEx));
			p1++;
			//memcpy(pCommPacket->m_pData,(void*)&k1,sizeof(KDATA));
			
//			pCommPacket->m_pData+=sizeof(KDATA);

			/*if(strncmp(m_prequote,m_buffer,100)!=0)
			{
				for(size_t i=0;i<getlen;++i)	output<<m_buffer[i];
				if(m_recordcount==0)	cout<<"Security "<< m_stockcode<<" will be output ot:\t"<<m_outputfile<<endl;
				cout<<++m_recordcount<<endl;
				m_buffer[1024]='\0';
				strcpy_s(m_prequote,m_buffer);
			}*/
		}
    //pCommPacket->m_pData=p2;
	//pRcvData->m_pData=p2;
		}
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/

RCV_DATA * stkquote::getquoteHistory_50ETF(char * pcode,StockType stock_type,char * pWrite,int nDataType)
{
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		char code[16];

		strcpy(code,pcode);
		m_exchange="sh";
		stock_type=typeshA;

		if(strcmp(code,"399001")==0){
					stock_type=typeszIndex;
		}
		if(code[0]=='6'){
			stock_type=typeshA;
		}
		if(code[0]=='0'){
			stock_type=typeszA;
		}
		
		m_stockcode=code;

//http://stock.finance.sina.com.cn/futures/api/jsonp_v2.php/var_CON_OP_100017732019_5_20=/StockOptionDaylineService.getSymbolInfo?symbol=CON_OP_10001773
		
//http://stock.finance.sina.com.cn/futures/api/jsonp_v2.php/var_CON_OP_10001943=/StockOptionDaylineService.getSymbolInfo?symbol=CON_OP_10001943

		const string sinaurl1("http://stock.finance.sina.com.cn/futures/api/jsonp_v2.php/var_CON_OP_"+m_stockcode+"=/StockOptionDaylineService.getSymbolInfo?symbol=CON_OP_"+m_stockcode);
		//const string sinaurl2("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
	//	const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
		//const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
			
			//sessionfile=session.OpenURL2((LPCTSTR)sinaurl2.c_str());
			//数据通道->K线显示->发送新浪接口50ETF日线请求 
			//sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str()); //2022 original
			sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());//
		
		}
		catch(CInternetException& ex){
		cout<<"error"<<" open request faile:"
		<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
		ex.Delete();
		}
     
		//ofstream output(m_outputfile.c_str(),ios_base::app); //打开文件写
		FILE * fp;
		
		//ofstream output(pWrite,ios_base::app); //打开文件写
		//if(!output.is_open())
		//{ cout<<"can't open the outputfile,please check the filepath is ok.";
		//return NULL;
		//}
		size_t getlen;
		if(sessionfile==NULL)
		{
			cout<<"Error,can't read the stdiofile"<<endl;
			return NULL;
		}
		CString strTotal,strLine;
		char * m_buffer;
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
       }  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;//数据通道->K线显示->接收新浪接口50ETF日线结果
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}
			sessionfile->Close();
			//session.Close();

		/*getlen=sessionfile->Read(m_buffer,2048);
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}*/
		
		string newbuf;

		CString str1;
		int pos1,pos2;
		char * p1,*p2;
		p1=strstr(m_buffer,"[{");
		if(p1==NULL)return 0;
		p2=strstr(m_buffer,"}]");
		if(p2==NULL)return 0;
		p2+=2;
		*p2='\0';
		str1=p1;
		//pos1=strTotal.Find("[{");
		//pos2=strTotal.GetLength()-6; //strTotal.Find("}]");
					
		
		//str1=strTotal.Mid(pos1,pos2);
		
		//m_buffer=(LPTSTR)(LPCTSTR)str1;
		
		/*fstream fout;
		fout.open(pWrite, fstream::out );//数据通道->K线显示->接收时数据写日志
   
		fout<<str1<<endl;
		fout.close();*/

		//newbuf='{'+'\\'+"kline"+'\\'+":"+m_buffer+'}';
		newbuf="{\"kline\":"+str1+"}";
		/*fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);
		*/
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		/*char * p;
		p=strchr(m_buffer,']');
		p[1]='\0';
			//newbuf=m_buffer;
			//newbuf='{'+'\\'+"kline"+'\\'+":"+m_buffer+"}";
			
		char buf1[2048];
			//sprintf(buf1,"{%s%skline%s%s:%s}","\",'"', '\','"', m_buffer);
		
		//newbuf=buf1;

		newbuf="{\"kline\":"+strTotal+"}";
			*/
			//ParseJsonKData(newbuf);
		Json::Reader reader;
		Json::Value value;

		RCV_DATA	* pRcvData;
 
		int nTotal;
		nTotal=0;
		if (reader.parse(newbuf, value))            // json字符串转为json对象
		{   
			
			
			nTotal=value["kline"].size();

			//pRcvData=AllocRcvData( FILE_HISTORY_EX, nTotal);
			
			DWORD	dwUnitSize	=	0;
			dwUnitSize	=	sizeof(RCV_HISTORY_STRUCTEx);
			DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotal+1);
			pRcvData = (RCV_DATA*)new BYTE[nSize];
			if( NULL == pRcvData )return NULL;
			memset(pRcvData,0,nSize);

			/*if(nDataType==FILE_MINUTE_EX){
				pRcvData->m_wDataType=FILE_MINUTE_EX;
			}
			else
				pRcvData->m_wDataType=FILE_HISTORY_EX;*/
			pRcvData->m_wDataType=nDataType;

			pRcvData->m_bDISK=0;
			pRcvData->m_nPacketNum=nTotal+1;
			pRcvData->m_pData		=	(void*)( pRcvData + 1 );


			//pRcvData->m_pData=new BYTE[sizeof(RCV_HISTORY_STRUCTEx)*nTotal];
	


			RCV_HISTORY_STRUCTEx  *p1;
			p1=(RCV_HISTORY_STRUCTEx*)pRcvData->m_pData;
			//p2=(RCV_HISTORY_STRUCTEx*)pRcvData->m_pData;

			//给发送包多一个文件头，放当前股票信息
			p1->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			strcpy(p1->m_head.m_szLabel,pcode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			if(stock_type==typeshA){
				p1->m_head.m_wMarket=SH_MARKET_EX;
			}
			if(stock_type==typeszA)	{
				p1->m_head.m_wMarket=SZ_MARKET_EX;
			}
	
			p1++;

			for (unsigned int i = 0; i < nTotal; i++){   

			int year, month, day, hour, minute, second;// 定义时间的各个int临时变量。
			int new_date;
			
            string str_day = value["kline"][i]["d"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf(str_day.c_str(), "%d-%d-%d", &year, &month, &day);// 将string存储的日期时间，转换为int临时变量。
			new_date=year*10000+month*100+day;
			tm tm_;                                
            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 0;                        // 时。
			tm_.tm_min = 0;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。 yjyyjy123
     


			string str_open = value["kline"][i]["o"].asString();
			float open1=atof(str_open.c_str());
			//float open1 = value["kline"][i]["open"].asDouble();

			string str_high = value["kline"][i]["h"].asString();
			float high1=atof(str_high.c_str());
			//float     high1 = value["kline"][i]["high"].asFloat();
            
			string str_low = value["kline"][i]["l"].asString();
			float low1=atof(str_low.c_str());
			//float     low1 = value["kline"][i]["low"].asFloat();

			string str_close= value["kline"][i]["c"].asString();
			float close1=atof(str_close.c_str());
			//float     close1 = value["kline"][i]["close"].asFloat();

			string str_volume= value["kline"][i]["v"].asString();
			float volume1=atof(str_volume.c_str())/100;
			//int     volume = value["kline"][i]["volume"].asInt();
			
			RCV_HISTORY_STRUCTEx k1;
			

			k1.m_time=mktime(&tm_); ;
			//strcpy(k1.m_szCode,"600006");
			//k1.m_date = year*10000+month*100+day;
			//k1.m_time = mktime(&tm_);     
			
			k1.m_fOpen=open1;
			k1.m_fHigh=high1;
			k1.m_fLow=low1;
			k1.m_fClose=close1;
			k1.m_fVolume=volume1;
			k1.m_fAmount=close1*volume1*10;
			
			//k1.m_dwAdvance=0;
//			k1.m_dwDecline=0;
			//k1.m_dwReserved=0;
			
			//pCommPacket->m_pData=(void*)&k1;
			

			memcpy(p1,(void*)&k1,sizeof(RCV_HISTORY_STRUCTEx));
			p1++;
			//memcpy(pCommPacket->m_pData,(void*)&k1,sizeof(KDATA));
			
//			pCommPacket->m_pData+=sizeof(KDATA);

			/*if(strncmp(m_prequote,m_buffer,100)!=0)
			{
				for(size_t i=0;i<getlen;++i)	output<<m_buffer[i];
				if(m_recordcount==0)	cout<<"Security "<< m_stockcode<<" will be output ot:\t"<<m_outputfile<<endl;
				cout<<++m_recordcount<<endl;
				m_buffer[1024]='\0';
				strcpy_s(m_prequote,m_buffer);
			}*/
		}
    //pCommPacket->m_pData=p2;
	//pRcvData->m_pData=p2;
		}
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/

RCV_DATA * stkquote::getquoteMinute(char * pcode,StockType stock_type,char * pWrite,int nDataType,long nTodayStartime)
{
		//m_pInternetSession = new CInternetSession();
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		char code[16];

		strcpy(code,pcode);
		
		if(strcmp(code,"399001")==0){
					stock_type=typeszIndex;
		}
		if(code[0]=='6'){
			stock_type=typeshA;
		}
		if(code[0]=='0'){
			stock_type=typeszA;
		}
		if(stock_type==typeshA||
			stock_type==typeshIndex||
			stock_type==typeshB||
			stock_type==typeshBond||
			stock_type==typeshRight||
			stock_type==typeshBonus||
			stock_type==typeshAdmeasure||
			stock_type==typeshInfo
			){
				m_exchange="sh";
				if(strcmp(code,"1A0001")==0){
					strcpy(code,"000001");
				}
		}
		else	if(stock_type==typeszA||
			stock_type==typeszIndex||
			stock_type==typeszB||
			stock_type==typeszBond||
			stock_type==typeszRight||
			stock_type==typeszBonus||
			stock_type==typeszAdmeasure||
			stock_type==typeszInfo||
			stock_type==typeGeneralInfo	//	综合财经信息 0x05 
			
			)	{
				m_exchange="sz";
		}
		else return NULL;
	
		m_stockcode=code;
		
		/*// http://biz.finance.sina.com.cn/stock/flash_hq/kline_data.php?&rand=random(10000)&symbol=sz002241&end_date=20130806&begin_date=20130101&type=plain
		*/

		//const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol=sz000001&scale=5&ma=5&datalen=20
		const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
		
		const string sinaurl1("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
		//const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
		
			//数据通道->分时显示->调试点:  普通股票新浪分时发送请求
				//sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str()); //2022 original
			sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());//
		
		}
		catch(CInternetException& ex){
		cout<<"error"<<" open request faile:"
		<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
		ex.Delete();
		}
     
		//ofstream output(m_outputfile.c_str(),ios_base::app); //打开文件写
		FILE * fp;
		
		//ofstream output(pWrite,ios_base::app); //打开文件写
		//if(!output.is_open())
		//{ cout<<"can't open the outputfile,please check the filepath is ok.";
		//return NULL;
		//}
		size_t getlen;
		if(sessionfile==NULL)
		{
			cout<<"Error,can't read the stdiofile"<<endl;
			return NULL;
		}
		CString strTotal,strLine;
		//char * p1;
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
       }  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}
			sessionfile->Close();
			//session.Close();

		/*getlen=sessionfile->Read(m_buffer,2048);
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}*/
		/*fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);*/
		string newbuf;
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		char * p;
		p=strchr(m_buffer,']');
		p[1]='\0';
			//newbuf=m_buffer;
			//newbuf='{'+'\\'+"kline"+'\\'+":"+m_buffer+"}";
			
		char buf1[2048];
			//sprintf(buf1,"{%s%skline%s%s:%s}","\",'"', '\','"', m_buffer);
		//sprintf(buf1,"{\"kline\":%s}", m_buffer);
		//newbuf=buf1;

		newbuf="{\"kline\":"+strTotal+"}";
			
			//ParseJsonKData(newbuf);
		Json::Reader reader;
		Json::Value value;
		int nRecord;
		nRecord=0;

		RCV_DATA	* pRcvData;
 
		int nTotal;
		nTotal=0;
		if (reader.parse(newbuf, value))            // json字符串转为json对象
		{   
			
			
			nTotal=value["kline"].size();

			//pRcvData=AllocRcvData( FILE_HISTORY_EX, nTotal);
			
			DWORD	dwUnitSize	=	0;
			dwUnitSize	=	sizeof(RCV_MINUTE_STRUCTEx);
			DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotal*5+1);
			pRcvData = (RCV_DATA*)new BYTE[nSize];
			if( NULL == pRcvData )return NULL;
			memset(pRcvData,0,nSize);
			
			
			pRcvData->m_wDataType=FILE_MINUTE_EX;
			
			pRcvData->m_bDISK=0;
			pRcvData->m_nPacketNum=nTotal*5+1;
			pRcvData->m_pData		=	(void*)( pRcvData + 1 );


			//pRcvData->m_pData=new BYTE[sizeof(RCV_HISTORY_STRUCTEx)*nTotal];
	


			RCV_MINUTE_STRUCTEx  *p1;
			p1=(RCV_MINUTE_STRUCTEx*)pRcvData->m_pData;
			

			//给发送包多一个文件头，放当前股票信息
			p1->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			strcpy(p1->m_head.m_szLabel,pcode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			if(stock_type==typeshA){
				p1->m_head.m_wMarket=SH_MARKET_EX;
			}
			if(stock_type==typeszA)	{
				p1->m_head.m_wMarket=SZ_MARKET_EX;
			}
	
			p1++;
			nRecord++;

			for (unsigned int i = 0; i < nTotal; i++){   

			int year, month, day, hour, minute, second;// 定义时间的各个int临时变量。
			int new_date;
			
            string str_day = value["kline"][i]["day"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf(str_day.c_str(), "%d-%d-%d %d:%d:%d", &year, &month, &day,&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。
			new_date=year*10000+month*100+day;
			tm tm_;                                
            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = hour;                        // 时。
			tm_.tm_min = minute;                       // 分。
			tm_.tm_sec = second;                       // 秒。
			tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。yjyyjy123
     


			string str_open = value["kline"][i]["open"].asString();
			float open1=atof(str_open.c_str());
			//float open1 = value["kline"][i]["open"].asDouble();

			string str_high = value["kline"][i]["high"].asString();
			float high1=atof(str_high.c_str());
			//float     high1 = value["kline"][i]["high"].asFloat();
            
			string str_low = value["kline"][i]["low"].asString();
			float low1=atof(str_low.c_str());
			//float     low1 = value["kline"][i]["low"].asFloat();

			string str_close= value["kline"][i]["close"].asString();
			float close1=atof(str_close.c_str());
			//float     close1 = value["kline"][i]["close"].asFloat();

			string str_volume= value["kline"][i]["volume"].asString();
			float volume1=atof(str_volume.c_str())/100;
			//int     volume = value["kline"][i]["volume"].asInt();
			
			RCV_MINUTE_STRUCTEx k1;
			

			
		long  m_time;		
		float	m_fPrice;
		float	m_fVolume;
		float	m_fAmount;

		
		k1.m_time=mktime(&tm_); ;
		m_time=k1.m_time;
		k1.m_fPrice=close1;
		k1.m_fVolume=volume1;
		k1.m_fAmount=close1*volume1*10;
			
			//k1.m_dwAdvance=0;
//			k1.m_dwDecline=0;
			//k1.m_dwReserved=0;
			
			//pCommPacket->m_pData=(void*)&k1;
			
		

			//memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
			//p1++;
			/*if(i == nTotal-1){
				char buff[128];
				sprintf(buff,"%s",ctime(&(k1.m_time)));
				break;
			}*/
			
			//tm_.tm_sec+=60;
			k1.m_time-=60*4;
			//k1.m_time=mktime(&tm_); 
			k1.m_fVolume=0.0;
			k1.m_fAmount=0.0;
			
			if(k1.m_time>nTodayStartime){
				memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
				p1++;
			nRecord++;
			}

			//tm_.tm_sec+=60;
			k1.m_time+=60;
			//k1.m_time=mktime(&tm_); 
			k1.m_fVolume=0.0;
			k1.m_fAmount=0.0;
			if(k1.m_time>nTodayStartime){
					memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
					p1++;
					nRecord++;
			}

			//tm_.tm_sec+=60;
			k1.m_time+=60;
			k1.m_fVolume=0.0;
			k1.m_fAmount=0.0;
			if(k1.m_time>nTodayStartime){
					memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
					p1++;
					nRecord++;
			}

			//tm_.tm_sec+=60;
			k1.m_time+=60;
			k1.m_fVolume=0.0;
			k1.m_fAmount=0.0;
			if(k1.m_time>nTodayStartime){
					memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
					p1++;
					nRecord++;
			}

			k1.m_fVolume=volume1;
			k1.m_fAmount=close1*volume1*10;
			k1.m_time=m_time;
			if(k1.m_time>nTodayStartime){
					memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
					p1++;
					nRecord++;
			}
		

		//	}
		
		}
    //pCommPacket->m_pData=p2;
	//pRcvData->m_pData=p2;
		}
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/

RCV_DATA * stkquote::getquoteMinute_50ETF(char * pcode,StockType stock_type,char * pWrite,int nDataType,long nTodayStartime)
{
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		char code[16];

		strcpy(code,pcode);
		
			
		stock_type=typeshA;
		m_exchange="sh";
		m_stockcode=code;
		
		/*// http://biz.finance.sina.com.cn/stock/flash_hq/kline_data.php?&rand=random(10000)&symbol=sz002241&end_date=20130806&begin_date=20130101&type=plain
		*/

		//const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol=sz000001&scale=5&ma=5&datalen=20
		const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol="+m_exchange+m_stockcode+"&scale=5&ma=no&datalen=48");
		
		const string sinaurl1("http://stock.finance.sina.com.cn/futures/api/openapi.php/StockOptionDaylineService.getOptionMinline?symbol=CON_OP_"+m_stockcode);
		//const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		 
		//session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
		
			//数据通道->分时显示->调试点:  50ETF期权新浪分时发送请求
				//sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str());
			sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());//
		
		}
		catch(CInternetException& ex){
		cout<<"error"<<" open request faile:"
		<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
		ex.Delete();
		}
     
		//ofstream output(m_outputfile.c_str(),ios_base::app); //打开文件写
		FILE * fp;
		
		//ofstream output(pWrite,ios_base::app); //打开文件写
		//if(!output.is_open())
		//{ cout<<"can't open the outputfile,please check the filepath is ok.";
		//return NULL;
		//}
		size_t getlen;
		if(sessionfile==NULL)
		{
			cout<<"Error,can't read the stdiofile"<<endl;
			return NULL;
		}
		CString strTotal,strLine;
		//char * p1;
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
       }  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}
			sessionfile->Close();
			//session.Close();

		/*getlen=sessionfile->Read(m_buffer,2048);
		if(strncmp(m_buffer,"null",4)==0){
			return NULL;
		}*/
		/*fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);*/
		string newbuf;
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		char * p;
//		p=strchr(m_buffer,']');
	//	p[1]='\0';
			//newbuf=m_buffer;
			//newbuf='{'+'\\'+"kline"+'\\'+":"+m_buffer+"}";
			
		char buf1[2048];
			//sprintf(buf1,"{%s%skline%s%s:%s}","\",'"', '\','"', m_buffer);
		//sprintf(buf1,"{\"kline\":%s}", m_buffer);
		//newbuf=buf1;

		//newbuf="{\"kline\":"+strTotal+"}";
		newbuf=m_buffer; //strTotal;
			
			//ParseJsonKData(newbuf);
		Json::Reader reader;
		Json::Value value;

		RCV_DATA	* pRcvData;
 
		int nTotal;
		nTotal=0;
		int nRecord;
		nRecord=0;
		if (reader.parse(newbuf, value))            // json字符串转为json对象
		{   
			
			
			nTotal=value["result"]["data"].size();
			

			//pRcvData=AllocRcvData( FILE_HISTORY_EX, nTotal);
			
			DWORD	dwUnitSize	=	0;
			dwUnitSize	=	sizeof(RCV_MINUTE_STRUCTEx);
			//DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotal+1);//?????
			DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(240+1);//?????
			pRcvData = (RCV_DATA*)new BYTE[nSize];
			if( NULL == pRcvData )return NULL;
			memset(pRcvData,0,nSize);
			
			
			pRcvData->m_wDataType=FILE_MINUTE_EX;
			
			pRcvData->m_bDISK=0;
			pRcvData->m_nPacketNum=240+1; //nTotal
			pRcvData->m_pData		=	(void*)( pRcvData + 1 );


			//pRcvData->m_pData=new BYTE[sizeof(RCV_HISTORY_STRUCTEx)*nTotal];
	


			RCV_MINUTE_STRUCTEx  *p1;
			p1=(RCV_MINUTE_STRUCTEx*)pRcvData->m_pData;
			

			//给发送包多一个文件头，放当前股票信息
			p1->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			strcpy(p1->m_head.m_szLabel,pcode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			if(stock_type==typeshA){
				p1->m_head.m_wMarket=SH_MARKET_EX;
			}
			if(stock_type==typeszA)	{
				p1->m_head.m_wMarket=SZ_MARKET_EX;
			}
	
			p1++;

			long m_930, m_1130, m_1300;
			m_930 = 0;
			m_1130 = 0;
			m_1300=0;

			for (unsigned int i = 0; i < nTotal; i++){   

			int year, month, day, hour, minute, second;// 定义时间的各个int临时变量。
			int new_date;
			
            string str_time = value["result"]["data"][i]["i"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf(str_time.c_str(), "%d:%d:%d",&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。

			string str_day = value["result"]["data"][i]["d"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf(str_day.c_str(), "%d-%d-%d",&year,&month,&day);// 将string存储的日期时间，转换为int临时变量。


			new_date=year*10000+month*100+day;
			tm tm_;
			//long m_930,m_1130,m_1300;          

			if(i==0){
				tm_.tm_year = year - 1900;            
				tm_.tm_mon = month - 1;               
				tm_.tm_mday = day;                       
				tm_.tm_hour = 9;                        
				tm_.tm_min = 30;                       
				tm_.tm_sec = 0;                       
				tm_.tm_isdst = AfxIsDst();//0;                     
				m_930=mktime(&tm_); 
				m_1130=m_930+60*60*2;
				m_1300=m_930+60*60*3.5;
			}


            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = hour;                        // 时。
			tm_.tm_min = minute;                       // 分。
			tm_.tm_sec = second;                       // 秒。
			tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。yjyyjy123
     

	
			string str_open = value["result"]["data"][i]["p"].asString();
			float open1=atof(str_open.c_str());
			//float open1 = value["kline"][i]["open"].asDouble();

			string str_high = value["result"]["data"][i]["p"].asString();
			float high1=atof(str_high.c_str());
			//float     high1 = value["kline"][i]["high"].asFloat();
            
			string str_low = value["result"]["data"][i]["p"].asString();
			float low1=atof(str_low.c_str());
			//float     low1 = value["kline"][i]["low"].asFloat();

			string str_close= value["result"]["data"][i]["p"].asString();
			float close1=atof(str_close.c_str());
			//float     close1 = value["kline"][i]["close"].asFloat();

			string str_volume= value["result"]["data"][i]["v"].asString();
			float volume1=atof(str_volume.c_str())/100;
			//int     volume = value["kline"][i]["volume"].asInt();
			
			RCV_MINUTE_STRUCTEx k1;
			

			
		long  m_time;		
		float	m_fPrice;
		float	m_fVolume;
		float	m_fAmount;

		
		k1.m_time=mktime(&tm_); ;
		k1.m_SecondsGap=k1.m_time-m_930;

		if(k1.m_time<=m_930)continue;
		if(k1.m_time>m_1130&&k1.m_time<=m_1300)continue;

		m_time=k1.m_time;
		k1.m_fPrice=close1;
		k1.m_fVolume=volume1;
		k1.m_fAmount=close1*volume1*10;
		memcpy(p1,(void*)&k1,sizeof(RCV_MINUTE_STRUCTEx));
		p1++;
		nRecord++;
		
		
		}
    //pCommPacket->m_pData=p2;
	//pRcvData->m_pData=p2;
		}


		//char buf22[128];
		//sprintf(buf22, "code=%s buffer_len=%d packnum=%d ", pcode, strlen(m_buffer),nRecord);
		//AfxMessageBox(buf22);
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/



RCV_DATA * stkquote::getquoteRealTime_Stock(CMyStringArray *StockList,long tm2)
	//(char * pcode,StockType stock_type,char * pWrite,int nDataType,long nTodayStartime)
{
			//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		
		CString strTotal,strLine;

		
		CString sinaurl1;
		
		sinaurl1=("http://hq.sinajs.cn/list=");
		int nMonth;
		char buffer[4096]="http://hq.sinajs.cn/list=";
		char buf1[1024],buf2[512];
		
		CString sAllCode,str1;
		
		//sAllCode.RemoveAll();
		//sAllCode.SetSize(100);
		int nOrder;
		int nTotalCode=StockList->GetSize();
		if(nTotalCode==0)return NULL;
		sAllCode=sinaurl1;
		for(nOrder=0;nOrder<nTotalCode;nOrder++){
			CString Code1;
			Code1=StockList->ElementAt(nOrder);
			if(Code1.GetLength()!=8)continue;
			sprintf(buf1,"%s,",(LPCTSTR)Code1);
			strcat(buffer,buf1);
		}
		int nLen;
		nLen=strlen(buffer);
		buffer[nLen-1]='\0';
		


		//string sinaurl=(LPCTSTR)sAllCode;
			//sinaurl1+(LPCTSTR)OptionCode;
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		


		try{
		
			//sessionfile=session.OpenURL((LPCTSTR)sAllCode);
//			sessionfile=session.OpenURL(buffer);
			//数据通道->行情显示->调试点:  普通股票新浪行情发送请求
			sessionfile=session.OpenURL(buffer, 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength()); //2022 original
		
		}
		catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
		}
		
		if(sessionfile==NULL)
		{
				cout<<"Error,can't read the stdiofile"<<endl;
				return NULL;
		}
		
			//char * p1;
		strTotal="";
		while(sessionfile->ReadString(strLine) != NULL){  //数据通道->行情显示->调试点:  普通股票新浪行情接收结果
				strTotal += strLine;  
		}  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL  ;
		}
			sessionfile->Close();
			//session.Close();

		char pWrite[64];
		FILE * fp;
		RCV_REPORT_STRUCTEx Stock1;
		/*strcpy(pWrite,"d:\\wind_test\\data\\Options_All.txt");
		fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);*/
		int  nRecord;

		
		RCV_DATA	* pRcvData;
		DWORD	dwUnitSize	=	0;
		dwUnitSize	=	sizeof(RCV_REPORT_STRUCTEx);
					
		DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotalCode+1);//?????
		pRcvData = (RCV_DATA	*)new BYTE[nSize];
		if( NULL == pRcvData )return NULL;
		memset(pRcvData,0,nSize);
			
			
		pRcvData->m_wDataType=FILE_STOCK_REALTIME_EX;
			
		pRcvData->m_bDISK=1;
		pRcvData->m_nPacketNum=nTotalCode+1; //nTotal
		pRcvData->m_pData		=	(void*)( pRcvData + 1 );

		RCV_REPORT_STRUCTEx  *pRcv;
		pRcv=(RCV_REPORT_STRUCTEx*)pRcvData->m_pData;
			

			//给发送包多一个文件头，放当前股票信息
		pRcv->m_head.m_dwHeadTag = EKE_HEAD_TAG;
		strcpy(pRcv->m_head.m_szLabel,"");

		pRcv->m_head.m_wMarket=SH_MARKET_EX;
	
		pRcv++;
		
		
	long &tm_Simulator=AfxGetTodayCounterClock();
		
		nRecord=0;
		char * p,*p1;
		char pCode[64];
		while(1){
			p=FindStringBySignOrder(m_buffer,";",nRecord, buf1);
			if(p==NULL)break;
			if(strlen(p)==0)break;
			int nLen;
			nLen=strlen(buf1);
			buf1[nLen-1]='\0';
			
			strncpy(pCode,buf1+13,6);
			pCode[6]='\0';
			
			//pRcv->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			//strcpy(pRcv->m_head.m_szLabel,pCode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			
			//pRcv->m_head.m_wMarket=SH_MARKET_EX;
			
				
			
				p1=FindStringBySignOrder(buf1+21,",",0, buf2);
				if(p1==NULL)break;
				if(strlen(p1)==0)break;
				
				//Stock1.m_time=(time_t)tm;//暂时先关闭	
				//Option1.m_time=tm_Simulator;

				strcpy(Stock1.m_szLabel,pCode);

				Stock1.m_wMarket=0;
				
				p1=FindStringBySignOrder(buf1+21,",",0, buf2);
				strcpy(Stock1.m_szName,buf2);

				if (strcmp(pCode, "600000") == 0) {
					strcpy(Stock1.m_szName,"浦..银行"); ////数据通道->行情显示->调试点:  证明股票的名称显示是来自远程网路数据，而不是本地数据库的名称
				}


				if(strcmp(Stock1.m_szName,"上证指数")==0){
					strcpy(Stock1.m_szLabel,"1A0001"); //yjyyjy再把代码改回去
				}

				p1=FindStringBySignOrder(buf1+21,",",1, buf2);
				Stock1.m_fOpen=atof(buf2);
				
				p1=FindStringBySignOrder(buf1+21,",",2, buf2); 		// 昨收
				Stock1.m_fLastClose=atof(buf2);

				p1=FindStringBySignOrder(buf1+21,",",3, buf2); 		//最新价格
				Stock1.m_fNewPrice=atof(buf2);								// 最新

				p1=FindStringBySignOrder(buf1+21,",",4, buf2); 		//最高价格
				Stock1.m_fHigh=atof(buf2);

				p1=FindStringBySignOrder(buf1+21,",",5, buf2); 		//最低价格
				Stock1.m_fLow=atof(buf2);
					
				p1=FindStringBySignOrder(buf1+21,",",6, buf2); 		
				Stock1.m_fBuyPrice[0]=atof(buf2);								//买一
				p1=FindStringBySignOrder(buf1+21,",",7, buf2); 		
				Stock1.m_fSellPrice[0]=atof(buf2);								//卖一
				
				p1=FindStringBySignOrder(buf1+21,",",8, buf2); 		//最新成交量
				Stock1.m_fVolume=atof(buf2);
				
				p1=FindStringBySignOrder(buf1+21,",",9, buf2); 		
				Stock1.m_fAmount=atof(buf2);									// 成交额

				p1=FindStringBySignOrder(buf1+21,",",10, buf2); 		
				Stock1.m_fBuyVolume[0]=atof(buf2);									// 买一量
				p1=FindStringBySignOrder(buf1+21,",",11, buf2); 		
				//Stock1.m_fBuyPrice[0]=atoi(buf2);								//买一再来一次

				p1=FindStringBySignOrder(buf1+21,",",12, buf2); 		
				Stock1.m_fBuyVolume[1]=atof(buf2);									// 买二量
				p1=FindStringBySignOrder(buf1+21,",",13, buf2); 		
				Stock1.m_fBuyPrice[1]=atof(buf2);								//买二价

				p1=FindStringBySignOrder(buf1+21,",",14, buf2); 		
				Stock1.m_fBuyVolume[2]=atof(buf2);									// 买三量
				p1=FindStringBySignOrder(buf1+21,",",15, buf2); 		
				Stock1.m_fBuyPrice[2]=atof(buf2);								//买三价

				p1=FindStringBySignOrder(buf1+21,",",16, buf2); 		
				Stock1.m_fBuyVolume[3]=atof(buf2);									// 买四量
				p1=FindStringBySignOrder(buf1+21,",",17, buf2); 		
				Stock1.m_fBuyPrice[3]=atof(buf2);								//买四价

				p1=FindStringBySignOrder(buf1+21,",",18, buf2); 		
				Stock1.m_fBuyVolume[4]=atof(buf2);									// 买五量
				p1=FindStringBySignOrder(buf1+21,",",19, buf2); 		
				Stock1.m_fBuyPrice[4]=atof(buf2);								//买五价


				//开始为卖的情况
				p1=FindStringBySignOrder(buf1+21,",",20, buf2); 		
				Stock1.m_fSellVolume[0]=atof(buf2);									// 卖一量
				p1=FindStringBySignOrder(buf1+21,",",21, buf2); 		
				//Stock1.m_fSellPrice[0]=atof(buf2);								//卖一再来一次

				p1=FindStringBySignOrder(buf1+21,",",22, buf2); 		
				Stock1.m_fSellVolume[1]=atof(buf2);									//卖二量
				p1=FindStringBySignOrder(buf1+21,",",23, buf2); 		
				Stock1.m_fSellPrice[1]=atof(buf2);								//卖二价

				p1=FindStringBySignOrder(buf1+21,",",24, buf2); 		
				Stock1.m_fSellVolume[2]=atof(buf2);									// 卖三量
				p1=FindStringBySignOrder(buf1+21,",",25, buf2); 		
				Stock1.m_fSellPrice[2]=atof(buf2);								//卖三价

				p1=FindStringBySignOrder(buf1+21,",",26, buf2); 		
				Stock1.m_fSellVolume[3]=atof(buf2);									// 卖四量
				p1=FindStringBySignOrder(buf1+21,",",27, buf2); 		
				Stock1.m_fSellPrice[3]=atof(buf2);								//卖四价

				p1=FindStringBySignOrder(buf1+21,",",28, buf2); 		
				Stock1.m_fSellVolume[4]=atof(buf2);									// 卖五量
				p1=FindStringBySignOrder(buf1+21,",",29, buf2); 		
				Stock1.m_fSellPrice[4]=atof(buf2);								//卖五价

				int year,month,day;
				int hour,minute,second;
				FindStringBySignOrder(buf1+21,",",30, buf2);
				sscanf_s(buf2, "%d-%d-%d", &year, &month, &day);
				FindStringBySignOrder(buf1+21,",",31, buf2);
				sscanf_s(buf2, "%d:%d:%d",&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。

				int new_date;
				new_date=year*10000+month*100+day;

				long	m_time;
				tm tm_; 
				tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
				tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
				tm_.tm_mday = day;                         // 日。
				tm_.tm_hour = hour;                        // 时。
				tm_.tm_min = minute;                       // 分。
				tm_.tm_sec = second;                       // 秒。
				tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。yjyyjy123

			
				Stock1.m_time=mktime(&tm_); 
			
				
			
				
				memcpy(pRcv,(void*)&Stock1,sizeof(RCV_REPORT_STRUCTEx));
			
				pRcv++;
				nRecord++;
				
			
		
	}
	tm_Simulator+=40; ////暂时先关闭	

	
		
	
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/

RCV_DATA * stkquote::getquoteRealTime_ETFOption(CMyStringArray *OptionsList,long tm2)
	//(char * pcode,StockType stock_type,char * pWrite,int nDataType,long nTodayStartime)
{
			//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		
		CString strTotal,strLine;

		CString sinaurl1;
		
		sinaurl1=("http://hq.sinajs.cn/list=");
		int nMonth;
		char buffer[4096]="http://hq.sinajs.cn/list=";
		char buf1[1024],buf2[512];
		
		CString sAllCode,str1;
		
		//sAllCode.RemoveAll();
		//sAllCode.SetSize(100);
		int nOrder1;
		int nTotalCode=OptionsList->GetSize();
		if(nTotalCode==0)return NULL;
		sAllCode=sinaurl1;
		for(nOrder1=0;nOrder1<nTotalCode;nOrder1++){
			CString Code1;
			Code1=OptionsList->ElementAt(nOrder1);
			if(Code1.GetLength()<8)continue;
			sprintf(buf1,"CON_OP_%s,",(LPCTSTR)Code1);
			strcat(buffer,buf1);
		}
		int nLen;
		nLen=strlen(buffer);
		buffer[nLen-1]='\0';
		


		//string sinaurl=(LPCTSTR)sAllCode;
			//sinaurl1+(LPCTSTR)OptionCode;
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
		

			//sessionfile=session.OpenURL((LPCTSTR)sAllCode);
//			sessionfile=session.OpenURL(buffer);
			//数据通道->行情显示->调试点:  50ETF期权新浪行情发送请求
			sessionfile=session.OpenURL(buffer, 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());//2022 original
		
		}


		catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
		}
		
		if(sessionfile==NULL)
		{
				cout<<"Error,can't read the stdiofile"<<endl;
				return NULL;
		}
		
			//char * p1;
		strTotal="";
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
		}  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;//数据通道->行情显示->调试点:  50ETF期权新浪行情得到结果
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL  ;
		}
			sessionfile->Close();
			//session.Close();

		char pWrite[64];
		FILE * fp;
		RCV_ETFOPTION_STRUCTEx Stock1;
		/*strcpy(pWrite,"d:\\wind_test\\data\\Options_All.txt");
		fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);*/
		int  nRecord;

		
		RCV_DATA	* pRcvData;
		DWORD	dwUnitSize	=	0;
		dwUnitSize	=	sizeof(RCV_ETFOPTION_STRUCTEx);
					
		DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotalCode+1);//?????
		pRcvData = (RCV_DATA	*)new BYTE[nSize];
		if( NULL == pRcvData )return NULL;
		memset(pRcvData,0,nSize);
			
			
		pRcvData->m_wDataType=FILE_ETF_OPTION_REALTIME_EX;
			
		pRcvData->m_bDISK=1;
		pRcvData->m_nPacketNum=nTotalCode+1; //nTotal
		pRcvData->m_pData		=	(void*)( pRcvData + 1 );

		RCV_ETFOPTION_STRUCTEx  *pRcv;
		pRcv=(RCV_ETFOPTION_STRUCTEx*)pRcvData->m_pData;
			

			//给发送包多一个文件头，放当前股票信息
		pRcv->m_head.m_dwHeadTag = EKE_HEAD_TAG;
		strcpy(pRcv->m_head.m_szLabel,"");

		pRcv->m_head.m_wMarket=SH_MARKET_EX;
	
		pRcv++;
		
		
		long &tm_Simulator=AfxGetTodayCounterClock();
		
		nRecord=0;
		char * p,*p1;
		char pCode[64];

		int nOrder;
		while(1){
			p=FindStringBySignOrder(m_buffer,";",nRecord, buf1);
			if(p==NULL)break;
			if(strlen(p)==0)break;
			int nLen;
			nLen=strlen(buf1);
			buf1[nLen-1]='\0';
			
			strncpy(pCode,buf1+18,8);
			pCode[8]='\0';
			
			//pRcv->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			//strcpy(pRcv->m_head.m_szLabel,pCode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			
			//pRcv->m_head.m_wMarket=SH_MARKET_EX;
			
				
			p1=buf1+28;
				p1=FindStringBySignOrder(buf1+28,",",0, buf2);
				if(p1==NULL)break;
				if(strlen(p1)==0)break;
				
				//Stock1.m_time=(time_t)tm;//暂时先关闭	
				//Option1.m_time=tm_Simulator;

				strcpy(Stock1.m_szLabel,pCode);

				Stock1.m_wMarket=0;
				nOrder=0;
				p1=FindStringBySignOrder(buf1+18,"=",0, buf2);
				//strcpy(Stock1.m_szName,buf2);
				strcpy(Stock1.m_szName,pCode);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuy_Volume=atof(buf2);
				
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuy_Price=atof(buf2);
				
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fNew_Price=atof(buf2);
				
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSell_Price=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSell_Volume=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fPosition=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fDiff_Percent=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fExec_Price=atof(buf2);
	
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fLastClose=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fOpen=atof(buf2);
	
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fUpLimit=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fDownLimit=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellPrice[4]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellVolume[4]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellPrice[3]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellVolume[3]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellPrice[2]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellVolume[2]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellPrice[1]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellVolume[1]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellPrice[0]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fSellVolume[0]=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyPrice[0]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyVolume[0]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyPrice[1]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyVolume[1]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyPrice[2]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyVolume[2]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyPrice[3]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyVolume[3]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyPrice[4]=atof(buf2);
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fBuyVolume[4]=atof(buf2);

				int year,month,day;
				int hour,minute,second;
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				//sscanf_s(buf2, "%d-%d-%d", &year, &month, &day);
				sscanf(buf2, "%d-%d-%d %d:%d:%d", &year, &month, &day,&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。
				//FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				//sscanf_s(buf2, "%d:%d:%d",&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。
				int new_date;
				new_date=year*10000+month*100+day;
				tm tm_; 
				tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
				tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
				tm_.tm_mday = day;                         // 日。
				tm_.tm_hour = hour;                        // 时。
				tm_.tm_min = minute;                       // 分。
				tm_.tm_sec = second;                       // 秒。
				tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。yjyyjy123
				Stock1.m_time=mktime(&tm_); 
			
				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fFlag=atoi(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				strcpy(Stock1.m_fStateCode,buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				strcpy(Stock1.m_fSubjectType,buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				strcpy(Stock1.m_fSubjectCode,buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				strcpy(Stock1.m_fSubjectName,buf2);
				strcpy(Stock1.m_szName,buf2); //yjyyjy进行再次赋值

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fAmp=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fHigh=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fLow=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fVolume=atof(buf2);

				FindStringBySignOrder(buf1+28,",",nOrder++, buf2);
				Stock1.m_fAmount=atof(buf2);
				
				
				memcpy(pRcv,(void*)&Stock1,sizeof(RCV_ETFOPTION_STRUCTEx));
			
				pRcv++;
				nRecord++;
				
			
		
	}
	tm_Simulator+=40; ////暂时先关闭	

		
		
	
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/

RCV_DATA * stkquote::getquoteRealTime_ETFGreek(CMyStringArray *OptionsList,long tm1,bool bDisk)
	//(char * pcode,StockType stock_type,char * pWrite,int nDataType,long nTodayStartime)
{
			//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		
		CString strTotal,strLine;

		
		CString sinaurl1;
		
		sinaurl1=("http://hq.sinajs.cn/list=");
		int nMonth;
		char buffer[4096]="http://hq.sinajs.cn/list=";
		char buf1[1024],buf2[512];
		
		CString sAllCode,str1;
		
		//sAllCode.RemoveAll();
		//sAllCode.SetSize(100);
		int nOrder;
		int nTotalCode=OptionsList->GetSize();
		if(nTotalCode==0)return NULL;
		sAllCode=sinaurl1;
		for(nOrder=0;nOrder<nTotalCode;nOrder++){
			CString Code1;
			Code1=OptionsList->ElementAt(nOrder);
			if(Code1.GetLength()<8)continue;
			sprintf(buf1,"CON_SO_%s,",(LPCTSTR)Code1);
			strcat(buffer,buf1);
		}
		int nLen;
		nLen=strlen(buffer);
		buffer[nLen-1]='\0';
		


		//string sinaurl=(LPCTSTR)sAllCode;
			//sinaurl1+(LPCTSTR)OptionCode;
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
		
			//sessionfile=session.OpenURL((LPCTSTR)sAllCode);
//			sessionfile=session.OpenURL(buffer);
			//sessionfile=session.OpenURL(buffer, 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD,NULL,0);//2022 original
			sessionfile = session.OpenURL(buffer, 1, INTERNET_FLAG_TRANSFER_ASCII | INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());//
		
		}
		catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
		}
		
		if(sessionfile==NULL)
		{
				cout<<"Error,can't read the stdiofile"<<endl;
				return NULL;
		}
		
			//char * p1;
		strTotal="";
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
		}  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return NULL  ;
		}
			sessionfile->Close();
			//session.Close();

		char pWrite[64];
		FILE * fp;
		RCV_ETFGREEK_STRUCTEx Option1;
		/*strcpy(pWrite,"d:\\wind_test\\data\\Options_All.txt");
		fp=fopen(pWrite,"w");
		if(fp==NULL)return NULL;
		fwrite(m_buffer,1,strlen(m_buffer),fp);
		fclose(fp);*/
		int  nRecord;

		
		RCV_DATA	* pRcvData;
		DWORD	dwUnitSize	=	0;
		dwUnitSize	=	sizeof(RCV_ETFGREEK_STRUCTEx);
					
		DWORD	nSize = sizeof(RCV_DATA)+dwUnitSize*(nTotalCode+1);//?????
		pRcvData = (RCV_DATA	*)new BYTE[nSize];
		if( NULL == pRcvData )return NULL;
		memset(pRcvData,0,nSize);
			
			
		pRcvData->m_wDataType=FILE_ETF_GREEK_REALTIME_EX;
			
		pRcvData->m_bDISK=bDisk ;//1 yjyyjy
		pRcvData->m_nPacketNum=nTotalCode+1; //nTotal
		pRcvData->m_pData		=	(void*)( pRcvData + 1 );

		RCV_ETFGREEK_STRUCTEx  *pRcv;
		pRcv=(RCV_ETFGREEK_STRUCTEx*)pRcvData->m_pData;
			

			//给发送包多一个文件头，放当前股票信息
		pRcv->m_head.m_dwHeadTag = EKE_HEAD_TAG;
		strcpy(pRcv->m_head.m_szLabel,"");

		pRcv->m_head.m_wMarket=SH_MARKET_EX;
	
		pRcv++;
		
		
	long &tm_Simulator=AfxGetTodayCounterClock();
	long &tm2=AfxGetTodayBeginningClock();

		nRecord=0;
		char * p,*p1;
		char pCode[64];
		while(1){
			p=FindStringBySignOrder(m_buffer,";",nRecord, buf1);
			if(p==NULL)break;
			if(strlen(p)==0)break;
			int nLen;
			nLen=strlen(buf1);
			buf1[nLen-1]='\0';
			
			strncpy(pCode,buf1+18,8);
			pCode[8]='\0';
			
			//pRcv->m_head.m_dwHeadTag = EKE_HEAD_TAG;
			//strcpy(pRcv->m_head.m_szLabel,pCode);
			//p1->m_head.m_wMarket=SH_MARKET_EX;
			//strcpy(p1->m_head.m_szLabel,code);
			//p1->m_head.m_wMarket=0;
			
			//pRcv->m_head.m_wMarket=SH_MARKET_EX;
			
				
			
				p1=FindStringBySignOrder(buf1+28,",",0, buf2);
				if(p1==NULL)break;
				if(strlen(p1)==0)break;
				
				Option1.m_time=(time_t)tm1;//暂时先关闭	
				//Option1.m_time=tm_Simulator;
				Option1.m_SecondsGap=tm1-tm2;

				strcpy(Option1.m_Code,pCode);
				strcpy(Option1.m_Name,buf2);
				p1=FindStringBySignOrder(buf1+28,",",4, buf2);
				Option1.m_fVolume=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",5, buf2);
				Option1.m_fDelta=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",6, buf2);
				Option1.m_fGamma=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",7, buf2);
				Option1.m_fTheta=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",8, buf2);
				Option1.m_fVega=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",9, buf2);
				Option1.m_fIV=atof(buf2);//  +rand() / double(RAND_MAX);
				p1=FindStringBySignOrder(buf1+28,",",10, buf2);
				Option1.m_fHigh=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",11, buf2);
				Option1.m_fLow=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",12, buf2);
				strcpy(Option1.m_LongCode,buf2);
				p1=FindStringBySignOrder(buf1+28,",",13, buf2);
				Option1.m_fTargetPrice=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",14, buf2);
				Option1.m_fNewPrice=atof(buf2);
				p1=FindStringBySignOrder(buf1+28,",",15, buf2);
				Option1.m_fTheoreticalPrice=atof(buf2);

				memcpy(pRcv,(void*)&Option1,sizeof(RCV_ETFGREEK_STRUCTEx));
			
				pRcv++;
				nRecord++;
				
			
		
	}
	tm_Simulator+=40; ////暂时先关闭	

		
		
	
	return pRcvData;
}
    /*int main(int argc, char* argv[])
    {
    stkquote aquote(string("600000"),string("sh"),string("d:\\wind_test\\data\\60000.txt"));
    for(size_t i=0;i<50000;++i)
    {
    aquote.getquote();
    Sleep(1000); //level 1行情5秒刷一次，这里避免漏数据，设为1秒
    }
    }*/


int CNetSTKDRV::Request50ETFOptionsRealTimeData(CMyStringArray *OptionsList,bool bDisk)
{
	RCV_DATA	* pRcvData;

	HWND m_hWnd1;
	RCV_DATA  SendData;
	m_hWnd1=AfxGetStkReceiver().m_hWnd;
//	RCV_DATA	* pRcvData;
	stkquote aquote;//(strin
	
	int nSize;

	nSize=OptionsList->GetSize();

	long tm1=0;
	long &tm2=AfxGetTodayBeginningClock();
	long &tm3=AfxGetTodayEndingClock();
	long &tm4=AfxGetTodayCounterClock();
	//long &nCurSzzsVol=AfxGetCurSzzsVol();
	long nCurSzzsVol1;
	int nCurHour;
	
	int &nSysDate=AfxGetTodayDate();
	tm1=AfxGetSzzsTime(tm2,tm3,nCurSzzsVol1,nSysDate,nCurHour);
	if(tm4==0){
		tm4=tm2; //yjyyjy 程序从9:30开始仿真
	}
	CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 
	pFrame->m_wndStatusBar.SetPaneText(0,"尝试获得50ETF行情数据......"); 
	pRcvData=aquote.getquoteRealTime_ETFOption(OptionsList, tm1);
	if(pRcvData!=NULL)::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);//yjyyjy调试该语句时，必须在CStkReceiver::OnStkReceiverTsdata中设置断点，否则不予以调试
	pRcvData=aquote.getquoteRealTime_ETFGreek(OptionsList, tm1,bDisk);
	if(pRcvData!=NULL)::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);
	pFrame->m_wndStatusBar.SetPaneText(0,"已获得50ETF行情数据"); 
	return 1;

}

int CNetSTKDRV::RequestStockRealtimeData(CMyStringArray *StockList)
{
	RCV_DATA	* pRcvData;

	HWND m_hWnd1;
	RCV_DATA  SendData;
	m_hWnd1=AfxGetStkReceiver().m_hWnd;
//	RCV_DATA	* pRcvData;
	stkquote aquote;//(strin
	
	long tm1=0;
	long &tm2=AfxGetTodayBeginningClock();
	long &tm3=AfxGetTodayEndingClock();
	long &tm4=AfxGetTodayCounterClock();
//	long &nCurSzzsVol=AfxGetCurSzzsVol();
	long nCurSzzsVol1;
	int nCurHour;

	int &nSysDate=AfxGetTodayDate();
	tm1=AfxGetSzzsTime(tm2,tm3,nCurSzzsVol1,nSysDate,nCurHour);
	if(tm4==0){
		tm4=tm2; //yjyyjy 程序从9:30开始仿真
	}
	CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 
	pFrame->m_wndStatusBar.SetPaneText(0,"尝试获得Stock行情数据......"); 
	pRcvData=aquote.getquoteRealTime_Stock(StockList, tm1);//数据通道->行情显示->3. Driver层的函数具体操作
	if(pRcvData!=NULL)::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);//数据通道->行情显示->4. 数据返回给Receiver层 //yjyyjy调试该语句时，必须在CStkReceiver::OnStkReceiverTsdata中设置断点，否则不予以调试
	pFrame->m_wndStatusBar.SetPaneText(0,"已获得Stock行情数据"); 

	return 1;

}
int CNetSTKDRV::RequestStockData(int nDataType, STOCK_STRUCTEx * pStocks, int nSize, int nKType, int nDataCount)
{
	//return 1;
	HWND m_hWnd1;
	static char aaa[64]="abcd";
	static char bbb[64]="1234";
	RCV_DATA  SendData;
	m_hWnd1=AfxGetStkReceiver().m_hWnd;
	//COMMPACKET * pCommPacket = AllocCommPacket(CStock::dataK, 8);//pHeader->m_nPacketNum);
	RCV_DATA	* pRcvData;
	stkquote aquote;//(string("600006"),string("sh"),string("d:\\wind_test\\data\\600006.txt"));

/*针对传入的  nDataType
#define RCV_REPORT			0x3f001234

#define RCV_FILEDATA		0x3f001235
#define		FILE_HISTORY_EX			2			// 补日线数据
#define		FILE_MINUTE_EX			4			// 补分钟线数据
#define		FILE_POWER_EX			6			// 补充除权数据
*/
	/*enum KTypes {						//K线类型
		ktypeNone		=	0x00,
		ktypeMin		=	0x01,
		ktypeMin5		=	0x01,
		ktypeMin15		=	0x02,
		ktypeMin30		=	0x03,
		ktypeMin60		=	0x04,
		ktypeDay		=	0x05,
		ktypeWeek		=	0x06,
		ktypeMonth		=	0x07,
		ktypeMax		=	0x07,
	}*/
	/*enum DataType {
		dataUnknown		=	0x00,		// 未知数据
		dataInfo		=	0x01,		// 股票信息
		dataK			=	0x02,		// K线数据
		dataDR			=	0x03,		// 权息资料
		dataBasetable	=	0x04,		// 财务数据
		dataBasetext	=	0x05,		// F10资料
		dataNews		=	0x06,		// 新闻资讯
		dataReport		=	0x07,		// 行情刷新数据
		dataMinute		=	0x08,		// 行情分时数据
		dataOutline		=	0x09,		// 行情额外数据
		dataCode		=	0x0A,		// 股票代码数组
		dataMultisort	=	0x0B,		// 综合排名
		dataDetail		=	0x0C,		// 成交明细
	};*/
	char sWriteFile[128],code1[16];
	CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 
	char buf1[128];
	int i;
	char * p;
	
	pFrame->m_wndStatusBar.SetPaneText(0,"尝试获得日线或分钟线......"); //若作为线程，必须屏蔽,否则异常
	long tm1;
			long &tm2=AfxGetTodayBeginningClock();
			long &tm3=AfxGetTodayEndingClock();
//			long &nCurSzzsVol=AfxGetCurSzzsVol();
			long nCurSzzsVol1;
			int &nSysDate=AfxGetTodayDate();
			int nCurHour;
			if(tm2==0L){
				tm1=AfxGetSzzsTime(tm2,tm3,nCurSzzsVol1,nSysDate,nCurHour);

			}
			
	for(i=0;i<nSize;i++){
			
			strcpy(code1,pStocks[i].m_code);
			//memcpy(code1,pStocks[i].m_code,6);
			//code1[6]='\0';
			//if(strcmp(code1,"600019")==0){
			
			//}
			sprintf(sWriteFile,"data\\log\\%s.txt",code1);

			
			pRcvData=NULL;
			
			/*long tm1;
			long &tm2=AfxGetTodayBeginningClock();
			long &tm3=AfxGetTodayEndingClock();
			long nCurSzzsVol1;
			int &nSysDate=AfxGetTodayDate();
			if(tm2==0L){
				tm1=AfxGetSzzsTime(tm2,tm3,nCurSzzsVol,nSysDate);

			}
			
			*/
			if(strlen(code1)==6){
				if(nDataType==FILE_MINUTE_EX){
					pRcvData=aquote.getquoteMinute(code1,(StockType)pStocks[i].m_type,sWriteFile,nDataType,tm2);
					if(pRcvData!=NULL)::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);//yjyyjy调试该语句时，必须在CStkReceiver::OnStkReceiverTsdata中设置断点，否则不予以调试
				}
				else	if (nDataType==FILE_HISTORY_EX||nDataType==FILE_POWER_EX||nDataType==RCV_REPORT	){
					nDataType=FILE_HISTORY_EX;
					pRcvData=aquote.getquoteHistory(code1,(StockType)pStocks[i].m_type,sWriteFile,FILE_HISTORY_EX);
					if(pRcvData!=NULL)::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);//yjyyjy调试该语句时，必须在CStkReceiver::OnStkReceiverTsdata中设置断点，否则不予以调试
				}
				else{
					
				}
			}
			else if(strlen(code1)==8){
				if(nDataType==FILE_MINUTE_EX){
					pRcvData=aquote.getquoteMinute_50ETF(code1,(StockType)pStocks[i].m_type,sWriteFile,nDataType,tm2);
					if (pRcvData != NULL) {
						::SendMessage(m_hWnd1, WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);//yjyyjy调试该语句时，必须在CStkReceiver::OnStkReceiverTsdata中设置断点，否则不予以调试
					}
				}
				else	if (nDataType==FILE_HISTORY_EX||nDataType==FILE_POWER_EX||nDataType==RCV_REPORT	){
					nDataType=FILE_HISTORY_EX;
					pRcvData=aquote.getquoteHistory_50ETF(code1,(StockType)pStocks[i].m_type,sWriteFile,FILE_HISTORY_EX);
					if(pRcvData!=NULL)::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData);//yjyyjy调试该语句时，必须在CStkReceiver::OnStkReceiverTsdata中设置断点，否则不予以调试
				}
				else{
					
				}

			}
    		if(pRcvData==NULL){
				
				//continue;
			}
			//::SendMessage(m_hWnd1,WM_APP_STKRECEIVER_TSDATA, RCV_FILEDATA, (LPARAM)pRcvData); 
			//if(nDataType==RCV_REPORT)nDataType=	RCV_FILEDATA; //yjyyjy权宜之策
			
			//CMainFrame *pFrame = (CMainFrame*)AfxGetMainWnd(); 
		//	char buf1[128];
			if(nDataType==FILE_HISTORY_EX){
				sprintf(buf1,"已经获得股票%s的K线远程数据!",code1);
				
			}
			else if(nDataType==FILE_MINUTE_EX){
				sprintf(buf1,"已经获得股票%s的分时远程数据!",code1);
				
			}	
			else if(nDataType==FILE_POWER_EX){	
				sprintf(buf1,"已经获得股票%s的除权远程数据!",code1);
				
			}
			else if(nDataType==RCV_REPORT){
				sprintf(buf1,"已经处理股票%s的财务远程数据!",code1);
				
			}
			else if(nDataType==RCV_FILEDATA){
				sprintf(buf1,"已经处理股票%s的文件远程数据!",code1);
				
			}
			else{
				sprintf(buf1,"获得处理%s的其他远程数据!",code1);
				
			}
			
			pFrame->m_wndStatusBar.SetPaneText(0,buf1); //若作为线程，必须屏蔽,否则异常
			//Sleep(1000);
		//	pMainFrame->SetMessageText(IDS_GETREMOTEDATA);
			//pStocks++;
	}
    
	return 1;
	/*yjyyjy暂时屏蔽旧的总发送口
	if (!m_pfnRequestStockData)
		return 0;
	int i;
	i=1;

	 return((*m_pfnRequestStockData)(nDataType,pStocks,nSize,nKType,nDataCount));
	 */

}
