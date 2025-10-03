// SinaApi.cpp : 定义 DLL 应用程序的导出函数。
//

#include "stdafx.h"
#include "SinaApi.h"
#include <iostream>
#include <ostream>
#include <fstream>
#include "afxinet.h"
#include <string>
#include <ctime>
#include "..\\StkLib\\Include\\stklib.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// 唯一的应用程序对象

CWinApp theApp;

using namespace std;

int _tmain(int argc, TCHAR* argv[], TCHAR* envp[])
{
	int nRetCode = 0;

	HMODULE hModule = ::GetModuleHandle(NULL);

	if (hModule != NULL)
	{
		// 初始化 MFC 并在失败时显示错误
		if (!AfxWinInit(hModule, NULL, ::GetCommandLine(), 0))
		{
			// TODO: 更改错误代码以符合您的需要
			_tprintf(_T("错误: MFC 初始化失败\n"));
			nRetCode = 1;
		}
		else
		{
			// TODO: 在此处为应用程序的行为编写代码。
		}
	}
	else
	{
		// TODO: 更改错误代码以符合您的需要
		_tprintf(_T("错误: GetModuleHandle 失败\n"));
		nRetCode = 1;
	}

	return nRetCode;
}

char * FindStringBySignOrder(char * pSrc,char * pSign,int nOrder,char  pRes[])
{
	
	char * pStart,* pEnd;
	int num;
	
	if(strlen(pSrc)==0){pRes=NULL;return NULL;}
	pStart=pSrc;
	pEnd=NULL;
	for(num=0;num<=nOrder;num++){
		pEnd=strstr(pSrc,pSign);
		pStart=pSrc;	
		if(pEnd==NULL)break;
		
		
		pSrc=pEnd+1;
		
	}

	if(pEnd==NULL){
		if(num==nOrder){
			pRes=strcpy(pRes,pStart);
			return pRes;
		}
		else {strcpy(pRes,"");return NULL;}
	}
	pRes=strncpy(pRes,pStart,pEnd-pStart);
	pRes[pEnd-pStart]='\0';
	return pRes;
}

CInternetSession &AfxGetInternetSession()
{
	static CInternetSession m_Session((LPCTSTR)"MyInternet");
	return m_Session;
}

long AfxGetSzzsTime(long& start_time,long& end_time,long& cur_vol,int &nSysDate,int &nCurHour)
{
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession &session = AfxGetInternetSession();

		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;
		static bool bSwitch;
		
		const string sinaurl0("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol=sh000001&scale=5&ma=no&datalen=1");
		//const string sinaurl1("http://quotes.sina.cn/cn/api/json_v2.php/CN_MarketDataService.getKLineData?symbol=sz399001&scale=5&ma=no&datalen=1");
		const string sinaurl1("http://hq.sinajs.cn/list=sh000001");
		
		//const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol=sh000001&scale=5&ma=no&datalen=1");
		//const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
//			sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str());
				sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());//2022 original
				/*if(bSwitch==0){
							//
							//sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_DONT_CACHE,NULL,0);
							sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD,NULL,0);
							bSwitch=1;
				}
				else{
							sessionfile=session.OpenURL((LPCTSTR)sinaurl0.c_str());
							bSwitch=0;
				}*/
			
		
		}
		catch(CInternetException& ex){
			 if (ex.m_dwError == ERROR_INTERNET_TIMEOUT) {
					cout<<"error"<<" open request faile:"
					<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
			 }
		
		ex.Delete();
		}
     	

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

		char pDate[16],pTime[16];
		int year,month,day;
		int hour,minute,second;
		char buffer[32];

		FindStringBySignOrder(m_buffer,",",30, pDate);
		sscanf_s(pDate, "%d-%d-%d", &year, &month, &day);
		FindStringBySignOrder(m_buffer,",",31, pTime);
		sscanf_s(pTime, "%d:%d:%d",&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。
		FindStringBySignOrder(m_buffer,",",8, buffer); 		//最新成交量
		cur_vol=atof(buffer);

		int new_date;
			
			new_date=year*10000+month*100+day;
			tm tm_;                                
			long	m_time;
			tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = hour;                        // 时。
			tm_.tm_min = minute;                       // 分。
			tm_.tm_sec = second;                       // 秒。
			tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。yjyyjy123
    		m_time=mktime(&tm_); ;
			nCurHour=hour;

            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 9;                        // 时。
			tm_.tm_min = 30;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst = 0;                          // 非夏令时。yjyyjyyjyyjy123
    		start_time=mktime(&tm_); ;


            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 15;                        // 时。
			tm_.tm_min = 0;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst = AfxIsDst();//0;                          // 非夏令时。yjyyjyyjyyjy123
    		end_time=mktime(&tm_); ;

			const time_t  aaa=end_time;
//			aaa=end_time;
			char buff[128];
			//sprintf(buff,"%s",ctime(&start_time));
			sprintf(buff,"%s",ctime(&aaa));
			nSysDate=new_date;
			return m_time;



		
	
		/*旧代码
		string newbuf;
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		char * p;
		p=strchr(m_buffer,']');
		p[1]='\0';
			
		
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
			if(nTotal>1)return 0;
			
			int year, month, day, hour, minute, second;// 定义时间的各个int临时变量。
			int new_date;
			
            string str_day = value["kline"][0]["day"].asString();
			//int     day1 = value["kline"][i]["day"].asInt();
			sscanf_s(str_day.c_str(), "%d-%d-%d %d:%d:%d", &year, &month, &day,&hour,&minute,&second);// 将string存储的日期时间，转换为int临时变量。
			new_date=year*10000+month*100+day;
			tm tm_;                                
			long	m_time;
			tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = hour;                        // 时。
			tm_.tm_min = minute;                       // 分。
			tm_.tm_sec = second;                       // 秒。
			tm_.tm_isdst = AfxIsDst();;                          // 非夏令时。
    		m_time=mktime(&tm_); ;
			
            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 9;                        // 时。
			tm_.tm_min = 30;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst =AfxIsDst();// 1;                          // 非夏令时。yjyyjyyjyyjy
    		start_time=mktime(&tm_); ;


            tm_.tm_year = year - 1900;                 // 年，由于tm结构体存储的是从1900年开始的时间，所以tm_year为int临时变量减去1900。
			tm_.tm_mon = month - 1;                    // 月，由于tm结构体的月份存储范围为0-11，所以tm_mon为int临时变量减去1。
			tm_.tm_mday = day;                         // 日。
			tm_.tm_hour = 15;                        // 时。
			tm_.tm_min = 0;                       // 分。
			tm_.tm_sec = 0;                       // 秒。
			tm_.tm_isdst =AfxIsDst();// 1;                          // 非夏令时。yjyyjyyjyyjy
    		end_time=mktime(&tm_); ;

//			char buff[128];
//			sprintf(buff,"%s",ctime(&start_time));
			nSysDate=new_date;
			return m_time;
	}*/


}

CMyStringArray& AfxGet50ETFOptionsUpList()
{
	static  CMyStringArray g_OptionUpList; //系统全局变量
	return g_OptionUpList;
}

CMyStringArray &AfxGet50ETFOptionsDownList()
{
	static  CMyStringArray g_OptionDownList;//系统全局变量
	return g_OptionDownList;
}

CMyStringArray &AfxGet50ETFOptionsAllList()
{
	static  CMyStringArray g_OptionAllList;//系统全局变量
	return g_OptionAllList;
}

void AfxGet50ETFOptionsName()
{
	CMyStringArray OptionsMonths;
	class CSinaApi1 Sina1;
	int c=Sina1.add_yjy(1,2);

	int nTotal=AfxGet50ETFOptionsMonth(&OptionsMonths );
	CMyStringArray &OptionsUpList=AfxGet50ETFOptionsUpList();
	CMyStringArray &OptionsDownList=AfxGet50ETFOptionsDownList();
	//CMyStringArray
	CMyStringArray &OptionsAllList=AfxGet50ETFOptionsAllList();
	
	//CStringArray  newOptionsList;
	


	//nTotal=AfxGet50ETFOptionsList(&OptionsMonths,&OptionsAllList,FALSE );
	nTotal=AfxGet50ETFOptionsList(&OptionsMonths,&OptionsUpList,TRUE);
	nTotal=AfxGet50ETFOptionsList(&OptionsMonths,&OptionsDownList,FALSE );
	OptionsAllList.RemoveAll();
	OptionsAllList.Copy(OptionsUpList);
	OptionsAllList.Append(OptionsDownList);
	int nSize;

	nSize=OptionsAllList.GetSize();


	//当日分时线http://stock.finance.sina.com.cn/futures/api/openapi.php/StockOptionDaylineService.getOptionMinline?symbol=CON_OP_10001830
	//K线  //http://stock.finance.sina.com.cn/futures/api/jsonp_v2.php/var_CON_OP_100017732019_5_20=/StockOptionDaylineService.getSymbolInfo?symbol=CON_OP_10001773
//期权最近5个交易日的分时线数据接口 http://stock.finance.sina.com.cn/futures/api/openapi.php/StockOptionDaylineService.getFiveDayLine?symbol=CON_OP_10001855
}

int AfxGet50ETFOptionsMonth(CMyStringArray * pMonth )
{
			
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		
		const string sinaurl1("http://stock.finance.sina.com.cn/futures/api/openapi.php/StockOptionService.getStockName");
		const string sinaurl("http://money.finance.sina.com.cn/quotes_service/api/json_v2.php/CN_MarketData.getKLineData?symbol=sh000001&scale=5&ma=no&datalen=1");
		//const string sinaurl("http://hq.sinajs.cn/list="+m_exchange+m_stockcode);
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
		
			//sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str()); 2022 original
		sessionfile=session.OpenURL((LPCTSTR)sinaurl1.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());
		}
		catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
		}
     	
		size_t getlen;
		if(sessionfile==NULL)
		{
			cout<<"Error,can't read the stdiofile"<<endl;
			return 0;
		}
		CString strTotal,strLine;
		//char * p1;
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
       }  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;
		//sessionfile.Close();

		if(strncmp(m_buffer,"null",4)==0){
			return 0 ;
		}
		
	 		sessionfile->Close();
			//session.Close();


	
		
		string newbuf;
		//newbuf="{\”+“”“+"array\"+”“”+“:”+m_buffer+"}\n";
		char * p;
		//p=strchr(m_buffer,']');
		//p[1]='\0';
			
		//newbuf="{\"option_month\":"+strTotal+"}";
		//newbuf="{\"kline\":";
		//newbuf+=strTotal;
		//newbuf+="}";
		newbuf=strTotal;
			//ParseJsonKData(newbuf);
		Json::Reader reader;
		Json::Value value;

		//RCV_DATA	* pRcvData;
 
		int nTotal;
		nTotal=0;
		if (reader.parse(newbuf, value))            // json字符串转为json对象
		{   
			
			pMonth->RemoveAll();
			nTotal=value["result"]["data"]["contractMonth"].size();
			if(nTotal==0)return 0;
			int i;
			for(i=0;i<nTotal;i++){
				string str_day = value["result"]["data"]["contractMonth"][i].asString();
				CString str1;
				str1=str_day.c_str();
				pMonth->Add(str1);
			}
			int nSize;
			nSize=pMonth->GetSize();
			return nSize;
		}
	return 0; 
	
}


 void GetOptionsInfo(CString OptionCode, OPTION_INFO &Option1)
{
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	 CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		
		CString strTotal,strLine;

		
		string sinaurl1;
		
		sinaurl1=("http://hq.sinajs.cn/list=CON_SO_");
		int nMonth;
		
			
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		string sinaurl=sinaurl1+(LPCTSTR)OptionCode;
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
		try{
		
			//sessionfile=session.OpenURL((LPCTSTR)sinaurl.c_str()); //2022 original
			sessionfile=session.OpenURL((LPCTSTR)sinaurl.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());
		
		}
		catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
		}
		
		if(sessionfile==NULL)
		{
				cout<<"Error,can't read the stdiofile"<<endl;
				return ;
		}

			//char * p1;
		strTotal="";
		while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
		}  
		m_buffer=(LPTSTR)(LPCTSTR)strTotal;
		//sessionfile.Close();
		if(strncmp(m_buffer,"null",4)==0){
			return  ;
		}
			sessionfile->Close();
			//session.Close();

		char buf1[32];
		char * p;
		p=strstr (m_buffer,"50ETF");
		if(p==NULL)return;
		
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

		FindStringBySignOrder(p,",",0, buf1);
		strcpy(Option1.Name,buf1);
		FindStringBySignOrder(p,",",4, buf1);
		Option1.Volume=atoi(buf1);
		FindStringBySignOrder(p,",",5, buf1);
		Option1.Delta=atof(buf1);
		FindStringBySignOrder(p,",",6, buf1);
		Option1.Gamma=atof(buf1);
		FindStringBySignOrder(p,",",7, buf1);
		Option1.Theta=atof(buf1);
		FindStringBySignOrder(p,",",8, buf1);
		Option1.Vega=atof(buf1);
		FindStringBySignOrder(p,",",9, buf1);
		Option1.IV=atof(buf1);
		FindStringBySignOrder(p,",",10, buf1);
		Option1.High=atof(buf1);
		FindStringBySignOrder(p,",",11, buf1);
		Option1.Low=atof(buf1);
		FindStringBySignOrder(p,",",12, buf1);
		strcpy(Option1.Code,buf1);
		FindStringBySignOrder(p,",",13, buf1);
		Option1.ExePrice=atof(buf1);
		FindStringBySignOrder(p,",",14, buf1);
		Option1.LastPrice=atof(buf1);
		FindStringBySignOrder(p,",",15, buf1);
		Option1.TheoreticalPrice=atof(buf1);


		//FindStringBySignOrder(m_buffer,",",1, Option1.Name);

			
		
	

}

//int AfxGet50ETFOptionsUpList(CArray <CString, CString> * pMonth ,CArray <CString, CString> * pUpList )
int AfxGet50ETFOptionsList(CMyStringArray * pMonth ,CMyStringArray * pList, bool bUpDownFlag )

{				
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		int nTotalMonth=pMonth->GetSize();
		if(nTotalMonth==0)return 0;
		int i;
		CString strTotal,strLine;

		int nTotalCode;
		nTotalCode=0;
		pList->RemoveAll();
		
		string sinaurl1;
		char sinaUpDown[16];
		sinaurl1=("http://hq.sinajs.cn/list=");
		if(bUpDownFlag )strcpy(sinaUpDown,"OP_UP_510050");
		else strcpy(sinaUpDown,"OP_DOWN_510050");

		int nMonth;
		OPTION_INFO Option1;
		fstream fileETF,fileETF1; 
			CString	sFileName,sFileName1; 
			sFileName=AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions.cod";
			sFileName1=AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions_group.dat";
		if(bUpDownFlag) {
			fileETF.open(sFileName,fstream::out );
			fileETF1.open(sFileName1,fstream::out );
			//fileETF.open(AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions.cod",fstream::out );
			//fileETF1.open(AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions_group.dat",fstream::out );
		}
		else{
			fileETF.open(sFileName,fstream::out| fstream::app  );
			fileETF1.open(sFileName1,fstream::out| fstream::app );
			//fileETF.open(AfxGetProfile().GetWorkDirectory() +"Data\\\50ETFOptions.cod",fstream::out| fstream::app );
			//fileETF1.open(AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions_group.dat",fstream::out| fstream::app );
		}
		if(!fileETF.is_open()){
			return 0;
		}
		if(!fileETF1.is_open()){
			return 0;
		}
		if(bUpDownFlag) {
			fileETF1<<"50ETF合约"<<endl;
			
		}
		string sinaurl;
		sinaurl=sinaurl1;
		for(nMonth=1;nMonth<nTotalMonth;nMonth++){
			CString str1;
			char databuf[32];
			str1=pMonth->ElementAt(nMonth);
			//str1=pMonth->ElementAt(nMonth+1);
			//str1=pMonth->ElementAt(nMonth+2);
			//str1=pMonth->ElementAt(nMonth+3);
			m_buffer=(char *)(LPCTSTR)str1;
			int year,month,newyear;
			sscanf_s(m_buffer,"%d-%d",&year,&month);
			newyear=year%100;
			sprintf_s(databuf,"%s%2d%02d,",sinaUpDown,newyear,month);
			
			sinaurl=sinaurl+databuf;

		}
		//新浪: Kinsoku jikou desu
//	原来只要在浏览器地址栏中输入网址：http://hq.sinajs.cn/list=sh601003,sh601001，即可获得相应股票的行情数据，很方便测试，现在这招没用了，需要在http协议头加上referer项，且值为"http://finance.sina.com.cn"，只能写程序获取了。
			   		//数据通道->系统启动:(如果新浪接口不能用 20220510 我已改成腾讯端口了,顺便支持了一下美股，以及支持了汇率
		//数据通道->系统启动: google-> MFC AddRequestHeaders 使用 https://www.programminghunter.com/article/9961169094/
	//http://bubuko.com/infodetail-3502099.html
		session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
		CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
			try{
		
//				//sessionfile=session.OpenURL((LPCTSTR)sinaurl.c_str()); 2022 original

				sessionfile=session.OpenURL((LPCTSTR)sinaurl.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());
				
				
		
			}
			catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
			}
		
			if(sessionfile==NULL)
			{
				cout<<"Error,can't read the stdiofile"<<endl;
				return 0;
			}

			//char * p1;
			strTotal="";
			while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
			}  
			m_buffer=(char*)(LPCTSTR)strTotal;
			//sessionfile.close();

			if(strncmp(m_buffer,"null",4)==0){
				return 0 ;
			}
			sessionfile->Close();
			//session.Close();

			char * p;
			char sTmp[64];
			p=strchr(m_buffer,'"');
			p++;
			i=1;
			
						
	/*		fstream fout;
   fout.open("hello.txt",fstream::binary | fstream::out | fstream::app);
   pos=fout.tellp();
   fout.seekp(-5,ios::end);
   fout.write("####",4);
   fout.close();*/

   		while(1){
				FindStringBySignOrder(p,",",i, sTmp);
				int nSize;
				nSize=strlen(sTmp);
				if(nSize==0)break;
				
				CString str1;
				if(nSize>16){
					char buf1[16];
					strncpy(buf1, sTmp+nSize-8,8);
					buf1[8]='\0';
					str1=buf1;
				}
				else str1=sTmp;
				
				if(str1.GetLength()>6){
						
					//pList->Add(str1);
		
					//fileETF<<(LPCTSTR)str1<<endl;
					int pos1,pos2;
					pos1=str1.Find("10");
					pos2=str1.GetLength();
					CString OptionCode;
					OptionCode=str1.Mid(pos1,pos2);
					pList->Add(OptionCode);
									
					//GetOptionsInfo(OptionCode,Option1);
					strcpy(Option1.Name,(LPCTSTR)OptionCode);

					fileETF<<(LPCTSTR)OptionCode<<","<<Option1.Name<<",17,"<<(LPCTSTR)OptionCode<<",\"\""<<endl;
					fileETF1<<(LPCTSTR)OptionCode<<endl;
					nTotalCode++;
				}
				
				i++;
			}
			
		
		fileETF.close();
		//fileETF1<<"510050"<<endl;
		fileETF1.close();
		return nTotalCode;
}


int AfxGet50ETFOptionsListBak(CMyStringArray * pMonth ,CMyStringArray * pList, bool bUpDownFlag )

{				
		//CInternetSession session((LPCTSTR)"by_dreamcatcher"); //"建立会话"
	CInternetSession& session = AfxGetInternetSession();
		CStdioFile* sessionfile=NULL;
		
		char* m_buffer;

		int nTotalMonth=pMonth->GetSize();
		if(nTotalMonth==0)return 0;
		int i;
		CString strTotal,strLine;

		int nTotalCode;
		nTotalCode=0;
		pList->RemoveAll();
		
		string sinaurl1;
		if(bUpDownFlag )sinaurl1=("http://hq.sinajs.cn/list=OP_UP_510050");
		else sinaurl1=("http://hq.sinajs.cn/list=OP_DOWN_510050");
		int nMonth;
		OPTION_INFO Option1;
		fstream fileETF,fileETF1; 
			CString	sFileName,sFileName1; 
			sFileName=AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions.cod";
			sFileName1=AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions_group.dat";
		if(bUpDownFlag) {
			fileETF.open(sFileName,fstream::out );
			fileETF1.open(sFileName1,fstream::out );
			//fileETF.open(AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions.cod",fstream::out );
			//fileETF1.open(AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions_group.dat",fstream::out );
		}
		else{
			fileETF.open(sFileName,fstream::out| fstream::app  );
			fileETF1.open(sFileName1,fstream::out| fstream::app );
			//fileETF.open(AfxGetProfile().GetWorkDirectory() +"Data\\\50ETFOptions.cod",fstream::out| fstream::app );
			//fileETF1.open(AfxGetProfile().GetWorkDirectory() +"Data\\50ETFOptions_group.dat",fstream::out| fstream::app );
		}
		if(!fileETF.is_open()){
			return 0;
		}
		if(!fileETF1.is_open()){
			return 0;
		}
		if(bUpDownFlag) {
			fileETF1<<"50ETF合约"<<endl;
			
		}
		for(nMonth=1;nMonth<nTotalMonth;nMonth++){
			CString str1;
			char databuf[16];
			str1=pMonth->ElementAt(nMonth);
			//str1=pMonth->ElementAt(nMonth+1);
			//str1=pMonth->ElementAt(nMonth+2);
			//str1=pMonth->ElementAt(nMonth+3);
			m_buffer=(char *)(LPCTSTR)str1;
			int year,month,newyear;
			sscanf_s(m_buffer,"%d-%d",&year,&month);
			newyear=year%100;
			sprintf_s(databuf,"%2d%02d",newyear,month);
			
			string sinaurl=sinaurl1+databuf;

		
			session.SetOption(INTERNET_OPTION_CONNECT_TIMEOUT,1000*10);//设置联接时间
			CString szHeaders = _T("Referer:https://finance.sina.com.cn\r\n");
			try{
		
				//sessionfile=session.OpenURL((LPCTSTR)sinaurl.c_str()); //2022 original

				sessionfile=session.OpenURL((LPCTSTR)sinaurl.c_str(), 1, INTERNET_FLAG_TRANSFER_ASCII|INTERNET_FLAG_RELOAD, szHeaders, szHeaders.GetLength());
				
				
		
			}
			catch(CInternetException& ex){
				cout<<"error"<<" open request faile:"
				<<"dwcontext:"<<ex.m_dwContext<<"\tdwErrorCode:"<<ex.m_dwError<<endl;
				ex.Delete();
			}
		
			if(sessionfile==NULL)
			{
				cout<<"Error,can't read the stdiofile"<<endl;
				return 0;
			}
			

			//char * p1;
			strTotal="";
			while(sessionfile->ReadString(strLine) != NULL){  
				strTotal += strLine;  
			}  
			m_buffer=(char *)(LPCTSTR)strTotal;
			
			if(strncmp(m_buffer,"null",4)==0){
				return 0 ;
			}
			sessionfile->Close();
			//session.Close();


			char * p;
			char sTmp[32];
			p=strchr(m_buffer,'"');
			p++;
			i=1;
			
						
	/*		fstream fout;
   fout.open("hello.txt",fstream::binary | fstream::out | fstream::app);
   pos=fout.tellp();
   fout.seekp(-5,ios::end);
   fout.write("####",4);
   fout.close();*/

   		while(1){
				FindStringBySignOrder(p,",",i, sTmp);
				if(strlen(sTmp)==0)break;
				CString str1;
				str1=sTmp;
				
				if(str1.GetLength()>6){
						
					//pList->Add(str1);
		
					//fileETF<<(LPCTSTR)str1<<endl;
					int pos1,pos2;
					pos1=str1.Find("10");
					pos2=str1.GetLength();
					CString OptionCode;
					OptionCode=str1.Mid(pos1,pos2);
					pList->Add(OptionCode);
									
					GetOptionsInfo(OptionCode,Option1);

					fileETF<<(LPCTSTR)OptionCode<<","<<Option1.Name<<",17,"<<(LPCTSTR)OptionCode<<",\"\""<<endl;
					fileETF1<<(LPCTSTR)OptionCode<<endl;
					nTotalCode++;
				}
				
				i++;
			}
			
		}
		fileETF.close();
		//fileETF1<<"510050"<<endl;
		fileETF1.close();
		return nTotalCode;
}

  int CSinaApi1:: add_yjy(int a,int b)
{
	int c;
	c=a+b;
	return c;
}

  bool DeleteDirectory(char* sDirName)
{
    CFileFind tempFind;
    char sTempFileFind[200] ;
    sprintf_s(sTempFileFind,"%s\\*.*",sDirName);
    BOOL IsFinded = tempFind.FindFile(sTempFileFind);
    while (IsFinded)
    {
         IsFinded = tempFind.FindNextFile();

         if (!tempFind.IsDots())
    {
         char sFoundFileName[200];
         strcpy_s(sFoundFileName,tempFind.GetFileName().GetBuffer(200));
         if (tempFind.IsDirectory())
         {
              char sTempDir[200];
              sprintf_s(sTempDir,"%s\\%s",sDirName,sFoundFileName);
             // DeleteDirectory(sTempDir);
          }
         else
          {
               char sTempFileName[200]; 
               sprintf_s(sTempFileName,"%s\\%s",sDirName,sFoundFileName);
               DeleteFile(sTempFileName);
          }
  }
 }
 tempFind.Close();
 /*if(!RemoveDirectory(sDirName)) 
 {
      return FALSE;
 }*/
 return TRUE;
}


