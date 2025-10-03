// StockDzh.cpp: implementation of the CStockDzh class.
//
//////////////////////////////////////////////////////////////////////

//#include "stdafx.h"
//#include "gpmonitor.h
//#include "Stock_Resource.h"
#include "StockDzh.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

CStockDzh::CStockDzh()
{

}

CStockDzh::~CStockDzh()
{

}
int CStockDzh::GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex)
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TOrgStockOneDay_Dzh_Index {

		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
		
		
	};
	struct TOrgStockOneDay_Dzh_Index OneStock1_index;
	struct TOrgStockOneDay_Dzh {
	
		int day;
		int open;
		int max;
		int min;
		int close;
		int priceamount;
		int volume;
		char	reserved1[12];
	};
	struct TOrgStockOneDay_Dzh OneStock1;



	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;

	//读入该股票每天数据
	if(bIndex==true){
		sprintf(filename,"%s\\%s.day",m_sStockShPath, code);
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	}
	else {
		/*sprintf(filename,"%s\\%s.day",m_sStockShPath, code);

		if((fp=fopen(filename,"rb"))==NULL){
			sprintf(filename,"%s\\%s.day",m_sStockSzPath,code);
			if((fp=fopen(filename,"rb"))==NULL)return 0;
		}
		}*/
		if(code[0]=='6')sprintf(filename,"%s\\%s.day",m_sStockShPath, code);
		else if(code[0]=='0'){
			sprintf(filename,"%s\\%s.day",m_sStockSzPath,code);
		}
		if((fp=fopen(filename,"rb"))==NULL)return 0;

	}

	FILE * fp1;
	int nRealDate;
	int nClose;
	int i;
	
//	fp1=fopen("comm\\1_date_ana.txt","w");
		
	/*
	if(code[0]!='1'&&code[0]!='3')goto Line_general;
	//1.如果是指数的情况

	long nPos,nPosEnd;
	char buf[128];
	fseek(fp,0L,SEEK_END);
	nPosEnd=ftell(fp);
	rewind(fp);
	fseek(fp,68L,SEEK_SET);
	//fread(buf,64,1,fp);
	nPosEnd=ftell(fp);

    int  * p1,*p3;
	int a,b,i;
	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	char buf1[5];
	char *p2;
	
	int open1;
	int max1;
	int min1;
	int close1;
	int	volume1;
    int mask1;
	mask1=0x0FFFFFFF;
	while(1)
	{
		
		
		if (fread(&OneStock1_index,52,1,fp)==0)break; 
		nPos=ftell(fp);
		
		if(OneStock1_index.day>nCurMaxDate){
			nCurMaxDate=OneStock1_index.day;
		}
		else {
			continue;
		}

		
		if(nStartDay!=0)
			if(OneStock1_index.day<nStartDay)continue;
		if(nEndDay!=0)
			if(OneStock1_index.day>nEndDay)break;
			
			
			
		
		OneStock[nOrder].orgday=OneStock1_index.day;
		OneStock[nOrder].day=OneStock1_index.day;

		//OneStock[nOrder].day=(unsigned int)OneStock1_index.day;
    	//OneStock[nOrder].flag=OneStock1_index.flag;
		OneStock[nOrder].open=OneStock1_index.open&mask1;
		OneStock[nOrder].max=OneStock1_index.max&mask1;
		OneStock[nOrder].min=OneStock1_index.min&mask1;
		OneStock[nOrder].close=OneStock1_index.close&mask1;
		//OneStock[nOrder].money=OneStock1_index.money;
		OneStock[nOrder].volume=(OneStock1_index.volume&mask1)/100;
		//memcpy(OneStock[nOrder].reserved,OneStock1_index.reserved,12);

		nOrder++;
	}
	//fclose(fp1);
	fclose(fp);
	return nOrder;


	//2.如果是普通的情况

*/
Line_general:
	//fseek(fp,0L,SEEK_END);
	//nPosEnd=ftell(fp);
	//rewind(fp);
	//fseek(fp,64L,SEEK_SET);
	
	//nPosEnd=ftell(fp);

	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	
	//int mask2=0xFFFFFFF;
	//mask1=0x0FFFFFFF;
	while(1)
	{
		//sizeof(struct TOrgStockOneDay_Ths)
		
		if (fread(&OneStock1,40,1,fp)==0)break; 
		//nPos=ftell(fp);
		
		if(OneStock1.day>nCurMaxDate){
			nCurMaxDate=OneStock1.day;
		}
		else {
			continue;
		}

		
		if(nStartDay!=0)
			if(OneStock1.day<nStartDay)continue;
		if(nEndDay!=0)
			if(OneStock1.day>nEndDay)break;
			
			
			
		
//		OneStock[nOrder].orgday=OneStock1.day;
		OneStock[nOrder].day=OneStock1.day;

		if(OneStock[nOrder].day==20030423){
			i=i;
		}
		if(OneStock[nOrder].day==20090926){
			i=i;
		}
		
		//OneStock[nOrder].day=(unsigned int)OneStock1.day;
    	//OneStock[nOrder].flag=OneStock1.flag;
		OneStock[nOrder].open=OneStock1.open;
		OneStock[nOrder].max=OneStock1.max;
		OneStock[nOrder].min=OneStock1.min;
		OneStock[nOrder].close=OneStock1.close;
		OneStock[nOrder].volume=OneStock1.volume;
		if(OneStock[nOrder].close==0)continue;

		//OneStock[nOrder].money=OneStock1.money;

		unsigned int p;
		//2415919104  0
		char buf[16];
		
		/*
		p=OneStock1.volume&0xF0000000;
		sprintf(buf,"%x",p);
		switch(p){
			case 2415919104:
				OneStock[nOrder].volume=(OneStock1.volume&mask1)/1000;
			break;
			case 2684354560:
				OneStock[nOrder].volume=(OneStock1.volume&mask1)/10000; //ok
			break;
			case 0:
				OneStock[nOrder].volume=(OneStock1.volume&mask1)/100; //ok
				break;
			case 2952790016:
				OneStock[nOrder].volume=(OneStock1.volume&mask1)/100000; //ok
				break;
			case 268435456:
				OneStock[nOrder].volume=(OneStock1.volume&mask1)/10; //ok
				break;
			case 2147483648:
				OneStock[nOrder].volume=(OneStock1.volume&mask1); //ok
				break;

			default: //536870912
				i=i;
				OneStock[nOrder].volume=(OneStock1.volume&mask1);
			break;
		}*/
		/*if(OneStock1.volume<0){
			OneStock[nOrder].volume=(OneStock1.volume&mask1)/1000;
		}
		else {
			OneStock[nOrder].volume=(OneStock1.volume&mask1)/10;
		
		}*/
		//OneStock[nOrder].volume=OneStock1.volume;
		//memcpy(OneStock[nOrder].reserved,OneStock1.reserved,12);

		nOrder++;
	}
	//fclose(fp1);
	fclose(fp);
	return nOrder;


}

void CStockDzh::ReadStockNow()
{
	FILE * fp;
	int i;
	char buf[128];
	int *pint;
	char *p;
	char filename[128];
	int nReadLen=237;
	bool bFind;

	//15*16-3
	struct TStockInfoDzh {
		char code[6];
		unsigned char	flag[3];
		unsigned char   name[8];
		
		unsigned char	reserved[237-17];
	
	};
	struct TStockInfoDzh StockInfo;

	//GetPrivateProfileString ("Dir", "Stock_Dzh_Sh_Dir", "", m_sStockShPath, 80, "..\\pub\\setup.ini"); 
	//GetPrivateProfileString ("Dir", "Stock_Dzh_Sz_Dir", "", m_sStockSzPath, 80, "..\\pub\\setup.ini"); 
	//GetPrivateProfileString ("Dir", "Stock_Dzh_Shnow_File", "", m_sStockShNowFile, 80, "..\\pub\\setup.ini"); 
	//GetPrivateProfileString ("Dir", "Stock_Dzh_Sznow_File", "", m_sStockSzNowFile, 80, "..\\pub\\setup.ini"); 

	//g_nStockHistoryNum=0;
	//g_nStockHistoryNum=0;
	
	
	fp = fopen( m_sStockShNowFile,"rb" );
	if (fp==NULL) {
		//printf("File Not Found! File:%s PkgName:%s\n",pFileName,pPkgName);
		return   ; //没有此文件
	}

	//先做测试，判断是mfzq还是yyy

	/*fseek(fp,1+nReadLen,SEEK_SET);
	if (fread(&StockInfo,nReadLen,1,fp)==0){
		fclose(fp);
		return ; 
	}
	memcpy(buf,StockInfo.code,6);
	buf[6]='\0';
	if(strcmp(buf,"1A0002")!=0){
		nReadLen=134;
	}
*/
	//struct TStockName m_StockName[GP_MAX];
	//int m_nStockNameTotal;
	fseek(fp,16*14,SEEK_SET);	
	m_nStockNameTotal=0;
	memset(m_StockName,0,sizeof(struct TStockName)*GP_MAX);
	
	while (!feof(fp) ) {
		if (fread(&StockInfo,nReadLen,1,fp)==0)break; 

		//防止重复
		//StockInfo.code[6]='\0';
		bFind=false;
		for(i=0;i<m_nStockNameTotal;i++){
			if(memcmp(m_StockName[i].code,StockInfo.code,6)==0){
				bFind=true;
				break;
			}
		}
		if(bFind==true)continue;

		memcpy(m_StockName[m_nStockNameTotal].code,StockInfo.code,6);
		m_StockName[m_nStockNameTotal].code[6]='\0';
		if(strlen(m_StockName[m_nStockNameTotal].code)==0){
			continue;
		}
		if(m_StockName[m_nStockNameTotal].code[0]!='6')continue;
		memcpy(m_StockName[m_nStockNameTotal].name,StockInfo.name,8);
		m_StockName[m_nStockNameTotal].name[8]='\0';
		m_nStockNameTotal++;
	}
	fclose(fp);


	/////////////////
	

	fp = fopen( m_sStockSzNowFile,"rb" );

	if (fp==NULL) {
		//printf("File Not Found! File:%s PkgName:%s\n",pFileName,pPkgName);
		return; //没有此文件
	}

	fseek(fp,16*14,SEEK_SET);	
	
	//memset(m_StockName,0,sizeof(struct TStockName)*GP_MAX);
	
	while (!feof(fp) ) {
		if (fread(&StockInfo,nReadLen,1,fp)==0)break; 

		//防止重复
		//StockInfo.code[6]='\0';
		bFind=false;
		for(i=0;i<m_nStockNameTotal;i++){
			if(memcmp(m_StockName[i].code,StockInfo.code,6)==0){
				bFind=true;
				break;
			}
		}
		if(bFind==true)continue;

		memcpy(m_StockName[m_nStockNameTotal].code,StockInfo.code,6);
		m_StockName[m_nStockNameTotal].code[6]='\0';
		if(strlen(m_StockName[m_nStockNameTotal].code)==0){
			continue;
		}
		if(m_StockName[m_nStockNameTotal].code[0]!='0')continue;
		memcpy(m_StockName[m_nStockNameTotal].name,StockInfo.name,8);
		m_StockName[m_nStockNameTotal].name[8]='\0';
		m_nStockNameTotal++;
		
	}
	fclose(fp);

	m_nSzzsIndexTotal=GetDayDataFromLocal("000001",m_SzzsIndex,0,0,true);

}
	//return g_nStockHistoryNum;

void CStockDzh:: SortStockNow()
{
	/*//过滤掉相同的名字
	int i,j;
	bool bFind;
	int nTotal;
	
	memset(rStockTmp,0,GP_MAX*sizeof(struct TStockAll));
	
	//nTotal=0;
	//for(j=0;j<nTotalStock;j++){
		//if(pStock[j].useflag==true)nTotal++;
	//}

	nTotal=0;
	for(j=0;j<g_nStockHistoryNum;j++){
		bFind=false;
		if(strcmp(gStockHistory[j].name,"航天电器")==0)	{
			j=j;
		}
		
		
		for(i=j+1;i<g_nStockHistoryNum;i++){
			if(strcmp(gStockHistory[i].name,"航天电器")==0)	{
				i=i;
			}
			if(strcmp(gStockHistory[i].name,gStockHistory[j].name)==0){
				bFind=true;
				break;
			}
		}
		if(bFind==true)continue;

		

		rStockTmp[nTotal]=gStockHistory[j];
		nTotal++;
		
	}
	for(j=0;j<nTotal;j++){
		gStockHistory[j]=rStockTmp[j];
	}
	g_nStockHistoryNum=nTotal;
	return nTotal;
*/


}

/*
OKtoUse()
{
	int i;
	i=100;
	return 1;

}*/


void CStockDzh::InitialStock(char * pSourceName)
{
		
		GetPrivateProfileString (pSourceName, "Stock_Name", "", m_sStockName, 32, "..\\pub\\setup.ini"); 
//		GetPrivateProfileString (pSourceName, "DataPut_Dir", "", m_sDataPutPath, 128, "..\\pub\\setup.ini"); 
		GetPrivateProfileString (pSourceName, "Sh_Dir", "", m_sStockShPath, 128, "..\\pub\\setup.ini"); 
		GetPrivateProfileString (pSourceName, "Sz_Dir", "", m_sStockSzPath, 128, "..\\pub\\setup.ini"); 
		GetPrivateProfileString (pSourceName, "Shnow_File", "", m_sStockShNowFile, 128, "..\\pub\\setup.ini"); 
		GetPrivateProfileString (pSourceName, "Sznow_File", "", m_sStockSzNowFile, 128, "..\\pub\\setup.ini"); 
		
		//OKtoUse();
		ReadStockNow();
		bInitialAlready=true;
		
}
void CStockDzh::WriteLocalDayData(char * pCode,char * pFile,struct TStockOneDay OneStock1)
{
}
