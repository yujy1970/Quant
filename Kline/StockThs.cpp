// StockThs.cpp: implementation of the CStockThs class.
//
//////////////////////////////////////////////////////////////////////

//#include "stdafx.h"
//#include "gpmonitor.h"
#include "stdio.h"
//#include "Stock_Resource.h"
#include "StockThs.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

CStockThs::CStockThs()
{

}

CStockThs::~CStockThs()
{

}
int CStockThs::GetDayDataFromLocal(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool Index)
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TOrgStockOneDay_Ths_Index {

		int day;
	
		int open;
		int max;
		int min;
		int close;
		char	reserved1[4];
		int	volume;

		char reserved2[24];
		
	};
	struct TOrgStockOneDay_Ths_Index OneStock1_index;
	struct TOrgStockOneDay_Ths {
	
		int day;

		int open;
		int max;
		int min;
		int close;
		char reserved1[4];
		int	volume;
		//char reserved1[4];
		char	reserved2[20];
	};
	struct TOrgStockOneDay_Ths OneStock1;



	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;

	//读入该股票每天数据
	sprintf(filename,"%s\\%s.day",m_sStockShPath, code);

	if((fp=fopen(filename,"rb"))==NULL){
		sprintf(filename,"%s\\%s.day",m_sStockSzPath,code);
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	}
	/*if(code[0]=='6'||code[0]=='1')sprintf(filename,"%s\\%s.day",m_sStockShPath, code);
	else {
		sprintf(filename,"%s\\%s.day",m_sStockSzPath,code);
	}
	if((fp=fopen(filename,"rb"))==NULL)return 0;
*/
	FILE * fp1;
	int nRealDate;
	int nClose;
	
//	fp1=fopen("comm\\1_date_ana.txt","w");
		
	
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
	int nDv;
	int open1;
	int max1;
	int min1;
	int close1;
	int	volume1;
    int mask1,mask2;
	unsigned int x1;
	unsigned int p;
	
	nDv=1;

	mask2=0xF0000000;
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
			
			
			
		
//		OneStock[nOrder].orgday=OneStock1_index.day;
		OneStock[nOrder].day=OneStock1_index.day;
		if(OneStock[nOrder].day==20090803){
			i=i;
		}
		if(OneStock[nOrder].day==20010803){
			i=i;
		}
		
		x1=OneStock1_index.close&mask2;
		switch(x1){
			case 2952790016:
				nDv=1;
			break;
			case 3221225472:
				nDv=10;
			break;
			default:
				nDv=1;
			break;
		}

		//OneStock[nOrder].day=(unsigned int)OneStock1_index.day;
    	//OneStock[nOrder].flag=OneStock1_index.flag;
		

		OneStock[nOrder].open=(OneStock1_index.open&mask1)/nDv;
		OneStock[nOrder].max=(OneStock1_index.max&mask1)/nDv;
		OneStock[nOrder].min=(OneStock1_index.min&mask1)/nDv;
		
		

		OneStock[nOrder].close=(OneStock1_index.close&mask1)/nDv;
		//OneStock[nOrder].money=OneStock1_index.money;
		
		//memcpy(OneStock[nOrder].reserved,OneStock1_index.reserved,12);
		
		//OneStock[nOrder].volume=OneStock1_index.volume&mask1;
		//x1=OneStock1.volume&0xF0000000;
		float nDv1;
		switch(x1){
			case 2952790016:
				nDv1=10.0;
			break;
			case 3221225472:
				nDv1=0.1;
			break;
			default:
				nDv1=1.0;
			break;
		}
		OneStock[nOrder].volume=(OneStock1_index.volume&mask1)/nDv1;
		nOrder++;
	}
	//fclose(fp1);
	fclose(fp);
	return nOrder;


	//2.如果是普通的情况


Line_general:
	fseek(fp,0L,SEEK_END);
	nPosEnd=ftell(fp);
	rewind(fp);
	fseek(fp,64L,SEEK_SET);
	//fread(buf,64,1,fp);
	nPosEnd=ftell(fp);

	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	

	mask1=0x0FFFFFFF;


	while(1)
	{
		//sizeof(struct TOrgStockOneDay_Ths)
		
		if (fread(&OneStock1,48,1,fp)==0)break; 
		nPos=ftell(fp);
		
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
			
			
			
		
		//2024 OneStock[nOrder].orgday=OneStock1.day;
		OneStock[nOrder].day=OneStock1.day;

		if(strcmp(code,"000423")==0&&OneStock[nOrder].day==20080125){
			i=i;
		}
		if(OneStock[nOrder].day==20090803){
			i=i;
		}


		//OneStock[nOrder].day=(unsigned int)OneStock1.day;
    	//OneStock[nOrder].flag=OneStock1.flag;
		OneStock[nOrder].open=OneStock1.open&mask1;
		OneStock[nOrder].max=OneStock1.max&mask1;
		OneStock[nOrder].min=OneStock1.min&mask1;
		OneStock[nOrder].close=OneStock1.close&mask1;
		//OneStock[nOrder].money=OneStock1.money;

		
		//2415919104  0
		char buf[16];
		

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
		}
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

/*int CStockThs::GetDayDataFromLocalNew(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay)
{
	char filename[128];
	FILE * fp;
	int nOrder;
	struct TOrgStockOneDay_Ths1 {
	
		int day;

		int open;
		int max;
		int min;
		int close;
		int	volume;

		char reserved1[8];
		char	reserved3[16];
	};



	struct TOrgStockOneDay_Ths1 OneStock1,OneStockTmp;
	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;

	//读入该股票每天数据
	sprintf(filename,"%s\\%s.day",m_sStockShPath, code);
	if((fp=fopen(filename,"rb"))==NULL){
		sprintf(filename,"%s\\%s.day",m_sStockSzPath,code);
		if((fp=fopen(filename,"rb"))==NULL)return 0;
	}

	FILE * fp1;
	int nRealDate;
	int nClose;
	
//	fp1=fopen("comm\\1_date_ana.txt","w");


	long nPos,nPosEnd;
	char buf[128];
	fseek(fp,0L,SEEK_END);
	nPosEnd=ftell(fp);
	rewind(fp);
	fseek(fp,64L,SEEK_SET);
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
		//sizeof(struct TOrgStockOneDay_Ths)
		OneStockTmp=OneStock1;
		if (fread(&OneStock1,48,1,fp)==0)break; 
		nPos=ftell(fp);
		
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
			
			
			
		
		OneStock[nOrder].orgday=OneStock1.day;
		OneStock[nOrder].day=OneStock1.day;

		//OneStock[nOrder].day=(unsigned int)OneStock1.day;
    	//OneStock[nOrder].flag=OneStock1.flag;
		OneStock[nOrder].open=OneStock1.open&mask1;
		OneStock[nOrder].max=OneStock1.max&mask1;
		OneStock[nOrder].min=OneStock1.min&mask1;
		OneStock[nOrder].close=OneStock1.close&mask1;
		//OneStock[nOrder].money=OneStock1.money;
		OneStock[nOrder].volume=OneStock1.volume&mask1;
		//memcpy(OneStock[nOrder].reserved,OneStock1.reserved,12);

		nOrder++;
	}
	//fclose(fp1);
	fclose(fp);
	return nOrder;

}
*/
void CStockThs::ReadStockNow()
{
	FILE * fp;
	int i;
	char buf[128];
	int *pint;
	char *p;
	char filename[128];
	int nOffset,nReadLen;
	bool bFind;

	struct TStockThsIndex{
		char code[6];
		unsigned char   name[8];
		unsigned char	reserved[93];
	
	};
	struct TStockThs {
		char code[6];
		unsigned char   name[8];
		unsigned char	reserved[153];
	
	};
	
	struct TStockThsIndex StockThsIndex;
	struct TStockThs StockThs;
	
	
	/*GetPrivateProfileString ("Dir", "Stock_Ths_Sh_Dir", "", m_sStockShPath, 80, "..\\pub\\setup.ini"); 
	GetPrivateProfileString ("Dir", "Stock_Ths_Sz_Dir", "", m_sStockSzPath, 80, "..\\pub\\setup.ini"); 
	GetPrivateProfileString ("Dir", "Stock_Ths_Shnow_IndexFile", "", m_sStockShNowIndexFile, 80, "..\\pub\\setup.ini"); 
	GetPrivateProfileString ("Dir", "Stock_Ths_Sznow_IndexFile", "", m_sStockSzNowIndexFile, 80, "..\\pub\\setup.ini"); 
	GetPrivateProfileString ("Dir", "Stock_Ths_Shnow_File", "", m_sStockShNowFile, 80, "..\\pub\\setup.ini"); 
	GetPrivateProfileString ("Dir", "Stock_Ths_Sznow_File", "", m_sStockSzNowFile, 80, "..\\pub\\setup.ini"); 
*/



	//g_nStockHistoryNum=0;
	//g_nStockHistoryNum=0;
	//1.读上证指数
	
	fp = fopen( m_sStockShNowIndexFile,"rb" );
	if (fp==NULL) {	
		//printf("File Not Found! File:%s PkgName:%s\n",pFileName,pPkgName);
		return   ; //没有此文件
	}

	
	nOffset=117;
	fseek(fp,nOffset,SEEK_SET);

	nReadLen=sizeof(struct TStockThsIndex);
	
	//struct TStockName m_StockName[GP_MAX];
	//int m_nStockNameTotal;
	
	m_nStockNameTotal=0;
	memset(m_StockName,0,sizeof(struct TStockName)*GP_MAX);
	
	while (!feof(fp) ) {
		if (fread(&StockThsIndex,nReadLen,1,fp)==0)break; 
		memcpy(m_StockName[m_nStockNameTotal].code,StockThsIndex.code,6);
		m_StockName[m_nStockNameTotal].code[6]='\0';
		//gStockHistory[g_nStockHistoryNum].code[6]='\0';
		//memcpy(gStockHistory[g_nStockHistoryNum].name,StockInfo.name,8);
		//gStockHistory[g_nStockHistoryNum].name[8]='\0';
		memcpy(m_StockName[m_nStockNameTotal].name,StockThsIndex.name,8);
		m_StockName[m_nStockNameTotal].name[8]='\0';
		m_nStockNameTotal++;
	}
	fclose(fp);
	

	/////////////////
	
	//2.读深证指数
	fp = fopen( m_sStockSzNowIndexFile,"rb" );

	if (fp==NULL) {
		//printf("File Not Found! File:%s PkgName:%s\n",pFileName,pPkgName);
		return; //没有此文件
	}

	fseek(fp,nOffset,SEEK_SET);
	while (!feof(fp) ) {
		if (fread(&StockThsIndex,nReadLen,1,fp)==0)break; 
		memcpy(m_StockName[m_nStockNameTotal].code,StockThsIndex.code,6);
		m_StockName[m_nStockNameTotal].code[6]='\0';
		//gStockHistory[g_nStockHistoryNum].code[6]='\0';
		//memcpy(gStockHistory[g_nStockHistoryNum].name,StockInfo.name,8);
		//gStockHistory[g_nStockHistoryNum].name[8]='\0';
		memcpy(m_StockName[m_nStockNameTotal].name,StockThsIndex.name,8);
		m_StockName[m_nStockNameTotal].name[8]='\0';
		m_nStockNameTotal++;
	}
	fclose(fp);

	
	//3.读上证股票
	
	fp = fopen( m_sStockShNowFile,"rb" );
	if (fp==NULL) {
		//printf("File Not Found! File:%s PkgName:%s\n",pFileName,pPkgName);
		return   ; //没有此文件
	}

	
	nOffset=177;
	fseek(fp,nOffset,SEEK_SET);

	nReadLen=sizeof(struct TStockThs);
	
	//struct TStockName m_StockName[GP_MAX];
	//int m_nStockNameTotal;
	
	
	memset(m_StockName,0,sizeof(struct TStockName)*GP_MAX);
	
	while (!feof(fp) ) {
		if (fread(&StockThs,nReadLen,1,fp)==0)break; 

		//防止重复
		//StockThs.code[6]='\0';
		bFind=false;
		for(i=0;i<m_nStockNameTotal;i++){
			if(memcmp(m_StockName[i].code,StockThs.code,6)==0){
				bFind=true;
				break;
			}
		}
		if(bFind==true)continue;


		memcpy(m_StockName[m_nStockNameTotal].code,StockThs.code,6);
		m_StockName[m_nStockNameTotal].code[6]='\0';
		//gStockHistory[g_nStockHistoryNum].code[6]='\0';
		//memcpy(gStockHistory[g_nStockHistoryNum].name,StockInfo.name,8);
		//gStockHistory[g_nStockHistoryNum].name[8]='\0';
		memcpy(m_StockName[m_nStockNameTotal].name,StockThs.name,8);
		m_StockName[m_nStockNameTotal].name[8]='\0';
		m_nStockNameTotal++;
	}
	fclose(fp);


	/////////////////
	//4.读深证股票

	fp = fopen( m_sStockSzNowFile,"rb" );

	if (fp==NULL) {
		//printf("File Not Found! File:%s PkgName:%s\n",pFileName,pPkgName);
		return; //没有此文件
	}

	fseek(fp,nOffset,SEEK_SET);
	while (!feof(fp) ) {
		if (fread(&StockThs,nReadLen,1,fp)==0)break; 
		
		//防止重复
		//StockThs.code[6]='\0';
		bFind=false;
		for(i=0;i<m_nStockNameTotal;i++){
			if(memcmp(m_StockName[i].code,StockThs.code,6)==0){
				bFind=true;
				break;
			}
		}
		if(bFind==true)continue;


		memcpy(m_StockName[m_nStockNameTotal].code,StockThs.code,6);
		m_StockName[m_nStockNameTotal].code[6]='\0';
		//gStockHistory[g_nStockHistoryNum].code[6]='\0';
		//memcpy(gStockHistory[g_nStockHistoryNum].name,StockInfo.name,8);
		//gStockHistory[g_nStockHistoryNum].name[8]='\0';
		memcpy(m_StockName[m_nStockNameTotal].name,StockThs.name,8);
		m_StockName[m_nStockNameTotal].name[8]='\0';
		m_nStockNameTotal++;
	}
	fclose(fp);

	m_nSzzsIndexTotal=GetDayDataFromLocal("1A0001",m_SzzsIndex,0,0,false);
}

void CStockThs::SortStockNow()
{}

void CStockThs::InitialStock(char * pSourceName)
{
	GetPrivateProfileString (pSourceName, "Stock_Name", "", m_sStockName, 32, "..\\pub\\setup.ini"); 
//	GetPrivateProfileString (pSourceName, "DataPut_Dir", "", m_sDataPutPath, 128, "..\\pub\\setup.ini"); 
	GetPrivateProfileString (pSourceName, "Sh_Dir", "", m_sStockShPath, 128, "..\\pub\\setup.ini"); 
	GetPrivateProfileString (pSourceName, "Sz_Dir", "", m_sStockSzPath, 128, "..\\pub\\setup.ini"); 
	GetPrivateProfileString (pSourceName, "Shnow_File", "", m_sStockShNowFile, 128, "..\\pub\\setup.ini"); 
	GetPrivateProfileString (pSourceName, "Sznow_File", "", m_sStockSzNowFile, 128, "..\\pub\\setup.ini"); 
		
	GetPrivateProfileString (pSourceName, "Shnow_IndexFile", "", m_sStockShNowIndexFile, 128, "..\\pub\\setup.ini"); 
	GetPrivateProfileString (pSourceName, "Sznow_IndexFile", "", m_sStockSzNowIndexFile, 128, "..\\pub\\setup.ini"); 
		
	ReadStockNow();
	bInitialAlready=true;
}

void CStockThs::WriteLocalDayData(char * pCode,char * pFile,struct TStockOneDay OneStock1)
{
	int nOrder;
	struct TOrgStockOneDay_Ths_Index {

		int day;
	
		int open;
		int max;
		int min;
		int close;
		char	reserved1[4];
		int	volume;

		char reserved2[24];
		
	};
	struct TOrgStockOneDay_Ths_Index OneStock1_index;
	struct TOrgStockOneDay_Ths {
	
		int day;

		int open;
		int max;
		int min;
		int close;
		char reserved1[4];
		int	volume;
		//char reserved1[4];
		char	reserved2[20];
	};
	

////

/*
	struct TOrgStockOneDay_Ths_Index {

		int day;
	
		int open;
		int max;
		int min;
		int close;
		char	reserved1[4];
		int	volume;

		char reserved2[24];
		
	};
	struct TOrgStockOneDay_Ths_Index OneStock1_index;
	struct TOrgStockOneDay_Ths {
	
		int day;

		int open;
		int max;
		int min;
		int close;
		char reserved1[4];
		int	volume;
		//char reserved1[4];
		char	reserved2[20];
	};*/
	struct TOrgStockOneDay_Ths OneStock_read,OneStock_write;



	int year,month,day,real_year,real_month,real_day;
	int nDate;
	int nCurMaxDate;
	int tmp;

	char filename_read[128],filename_write[128];
	FILE * fp_read,*fp_write;



	//读入该股票每天数据
	

	
	if(pCode[0]=='6'){
		sprintf(filename_read,"%s\\%s.day",m_sStockShPath, pCode);
		sprintf(filename_write,"%s\\%s.day",m_sStockShPath, pFile);
	}
	else {
		sprintf(filename_read,"%s\\%s.day",m_sStockSzPath,pCode);
		sprintf(filename_write,"%s\\%s.day",m_sStockSzPath,pFile);
	}
	if((fp_read=fopen(filename_read,"rb"))==NULL)return ;
	if((fp_write=fopen(filename_write,"wb"))==NULL)return;

	
	int nDayCorrect,nDayRead;
	nDayCorrect=OneStock1.day;
	
	nOrder=0;
	nCurMaxDate=0;
	tmp=0;
	
	int mask2=0xFFFFFFF;
	int mask1=0x0FFFFFFF;
	//int mask1=0xF0000000;
	char buf[128];
	int nSize;
	int flag;
	nSize=sizeof(struct TOrgStockOneDay_Ths);
	//fseek(fp_read,64L,SEEK_SET);
	if (fread(buf,64,1,fp_read)==0)return; 
	fwrite(buf,64,1,fp_write);
	while(1)
	{
		if (fread(&OneStock_read,48,1,fp_read)==0)break; 
		
		//OneStock_write=OneStock_read;
		//memcpy(&OneStock_write,&OneStock_read,nSize);
		//fwrite(&OneStock_write,nSize,1,fp_write);
		//continue;
		nDayRead=OneStock_read.day;
		if(nDayRead!=nDayCorrect){
			//OneStock_write=OneStock_read;
			memcpy(&OneStock_write,&OneStock_read,nSize);
			fwrite(&OneStock_write,nSize,1,fp_write);
			flag=OneStock_read.open&0xF0000000; //-1342177280
			continue;
		}
		//OneStock_write=OneStock_read;
		memcpy(&OneStock_write,&OneStock_read,nSize);
		OneStock_write.open=(OneStock1.open&mask1)|flag;
		OneStock_write.max=(OneStock1.max&mask1)|flag;
		OneStock_write.min=(OneStock1.min&mask1)|flag;
		OneStock_write.close=(OneStock1.close&mask1)|flag;
		fwrite(&OneStock_write,nSize,1,fp_write);

		
	}
	
	fclose(fp_read);
	fclose(fp_write);


}