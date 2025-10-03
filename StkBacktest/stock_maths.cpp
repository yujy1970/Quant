#include "stdafx.h"
#include "stock_pub.h"
#include "stock_maths.h"
#include  <math.h>
extern struct TStockOneDay OneStockIndex[GP_LONG];


void GetEMANew(TStockOneDay AverSrc[],int Aver[],int nStart,int nEnd,int nDay,bool bFirstInit)
{
	int i,m;
	int nLastDayClose;
	int nDI;

	if(nEnd>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)Aver[m]=0;

	//nLastDayClose=(OneStock[0].max+OneStock[0].min+OneStock[0].close*2)/4;
	
	//若bFirstInit为True,表明第一天的nLastDayClose，需要用前nDay来算术平均
	//若bFirstInit为False,表明第一天的nLastDayClose直接去那天对应的值
	if(bFirstInit==true){
		nDI=0;
		for(i=nStart;i<=nStart+nDay-1;i++){
			nDI+=AverSrc[i].close;
			}
	
		nLastDayClose=nDI/(nDay-0);
		Aver[nStart+nDay-1]=nLastDayClose;
	}
	else  {
		nLastDayClose=AverSrc[nStart+nDay-1].close;
		Aver[nStart+nDay-1]=nLastDayClose;
	}

	for(i=nStart+nDay;i<=nEnd;i++){
		Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+AverSrc[i].close*2/(nDay+1);
		nLastDayClose=Aver[i];
	}
}

void GetEMA(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;
	int nLastDayClose;
	int nDI;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)Aver[m]=0;

	//nLastDayClose=(OneStock[0].max+OneStock[0].min+OneStock[0].close*2)/4;
	
	nDI=0;
	for(i=0;i<=nDay-1;i++){
		//nDI+=OneStock[i].close;
		nDI+=(OneStock[i].max+OneStock[i].min+OneStock[i].close*2)/4;
	}
	
	//nLastDayClose=OneStock[26-1].close;
	nLastDayClose=nDI/(nDay-0);
	Aver[nDay-1]=nLastDayClose;
	
	//for(i=nDay-1;i<j;i++){
	for(i=nDay;i<=j;i++){
		nDI=(OneStock[i].max+OneStock[i].min+OneStock[i].close*2)/4;
		Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+nDI*2/(nDay+1);
		//Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+OneStock[i].close*2/(nDay+1);
		
		nLastDayClose=Aver[i];
	}
}

void GetEMAWithoutStock(int Data[],int Aver[],int Div[],int j,int nDay)
{
	int i,m;
	int nLastDayClose;
	int nDI;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++){
		Aver[m]=0;
		Div[m]=0;
	}
	

	//nLastDayClose=(OneStock[0].max+OneStock[0].min+OneStock[0].close*2)/4;
	
	nDI=0;
	for(i=0;i<=nDay-1;i++){
		
		nDI+=Data[i];
	}
	
	//nLastDayClose=OneStock[26-1].close;
	nLastDayClose=nDI/(nDay-0);
	Aver[nDay-1]=nLastDayClose;
	
	//for(i=nDay-1;i<j;i++){
	for(i=nDay;i<=j;i++){
		nDI=Data[i];
		Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+nDI*2/(nDay+1);
		//Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+OneStock[i].close*2/(nDay+1);
		
		nLastDayClose=Aver[i];
	}
	for(i=nDay;i<=j;i++){
		Div[i]=Data[i]-Aver[i];
	}
}

void GetEMABak(int AverSrc[],int Aver[],int nStart,int nEnd,int nDay,bool bFirstInit)
{
	int i,m;
	int nLastDayClose;
	int nDI;

	if(nEnd>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)Aver[m]=0;

	//nLastDayClose=(OneStock[0].max+OneStock[0].min+OneStock[0].close*2)/4;
	
	//若bFirstInit为True,表明第一天的nLastDayClose，需要用前nDay来算术平均
	//若bFirstInit为False,表明第一天的nLastDayClose直接去那天对应的值
	if(bFirstInit==true){
		nDI=0;
		for(i=nStart;i<=nStart+nDay-1;i++){
			nDI+=AverSrc[i];
			}
	
		nLastDayClose=nDI/(nDay-0);
		Aver[nStart+nDay-1]=nLastDayClose;
	}
	else  {
		nLastDayClose=AverSrc[nStart+nDay-1];
		Aver[nStart+nDay-1]=nLastDayClose;
	}

	for(i=nStart+nDay;i<=nEnd;i++){
		Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+AverSrc[i]*2/(nDay+1);
		nLastDayClose=Aver[i];
	}
}

void GetDIFBak(TStockOneDay OneStock[],int Aver[],int j)
{
	int i,m;
	int nLastDayClose;
	int nDI,nDIF;
	int Aver12[GP_LONG],Aver26[GP_LONG];

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++){Aver[m]=0;Aver12[m]=0;Aver26[m]=0;}

	//nLastDayClose=(OneStock[0].max+OneStock[0].min+OneStock[0].close*2)/4;
	

	nDI=0;
	for(i=0;i<=26-1;i++){
		//nDI+=OneStock[i].close;
		nDI+=(OneStock[i].max+OneStock[i].min+OneStock[i].close*2)/4;
	}
	nLastDayClose=nDI/26;
	Aver26[25]=nLastDayClose;
	

	nDI=0;
	for(i=26;i<=j;i++){
		//nDI+=OneStock[i].close;
		nDI+=(OneStock[i].max+OneStock[i].min+OneStock[i].close*2)/4;
		Aver26[i]=nLastDayClose*(26-1)/(26+1)+nDI*2/(26+1);
		nLastDayClose=Aver26[i];
	}

	
	nDI=0;
	for(i=26-12;i<=26-1;i++){
	
		//nDI+=OneStock[i].close;
		nDI+=(OneStock[i].max+OneStock[i].min+OneStock[i].close*2)/4;
	}
	nLastDayClose=nDI/(12-0);
	Aver12[25]=nLastDayClose;
	
	

	nDI=0;
	for(i=26;i<=j;i++){
		nDI+=OneStock[i].close;
		//nDI+=(OneStock[i].max+OneStock[i].min+OneStock[i].close*2)/4;
		Aver12[i]=nLastDayClose*(12-1)/(12+1)+nDI*2/(12+1);
		nLastDayClose=Aver12[i];
	}

	for(i=26-1;i<j;i++){
		Aver[i]=Aver12[i]-Aver26[i];
	}

}

void GetDIF(int AverFast[],int nDaysFast,int AverSlow[],int nDaysSlow,int j,int AverDif[])
{
	int i,m;
	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++){AverDif[m]=0;}
	for(i=nDaysSlow-1;i<=j;i++){
		AverDif[i]=AverFast[i]-AverSlow[i];	
	}



}

/*
国内计算随机指标的周期为9天，K值D值为3天 
RSV(9)=（今日收盘价－9日内最低价）÷（9日内最高价－9日内最低价）×100 
K(n)=（当日RSV值+前一日K值）÷N 
D(n)=（当日K值+前一日D值）÷N 
J=3K－2D
*/

/* K线是快速确认线——数值在90以上为超买，数值在10以下为超卖；

D线是慢速主干线——数值在80以上为超买，数值在20以下为超卖；

J线为方向敏感线，当J值大于90，特别是连续5天以上，股价至少会形成短期头部，反之J值小于10时，特别是连续数天以上，股价至少会形成短期底部。
*/
void GetKDJ(TStockOneDay OneStock[],float Aver_K[],float Aver_D[],float Aver_J[],int j,int nN,int nM1,int nM2)
{
	int i,m;
	float nLast;
	float nRSV;
	int nMax,nMin;
	bool bFirst,bSecond;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++){Aver_K[m]=0;Aver_D[m]=0;Aver_J[m]=0;}


	bFirst=false,bSecond=false;
	for(i=0;i<=j;i++){
		if(OneStock[i].close==0)continue;
		if(OneStock[i].close!=0&&bFirst==false){
			bFirst=true;
			continue;
		}
		//第一次情况
		//if(bFirst==false){
		//	nLast=(float)(OneStock[i].close-OneStock[i].min)/(OneStock[i].max-OneStock[i].min)*100;
		//	bFirst=true;

		//	continue;
		//}

		
		nMax=OneStock[i].max;nMin=OneStock[i].min;
		for(m=i;m>=0&&m>i-nN;m--){
			if(OneStock[m].max>nMax){nMax=OneStock[m].max;}
			if(OneStock[m].min<nMin){nMin=OneStock[m].min;}
		}
		nRSV=(float)(OneStock[i].close-nMin)/(nMax-nMin)*100;
		if(bSecond==false){
			Aver_K[i]=nRSV;
			Aver_D[i]=nRSV;
			Aver_J[i]=nRSV;
			bSecond=true;
			continue;
		}
		
		Aver_K[i]=(nRSV+(nM1-1)*Aver_K[i-1])/nM1;
		Aver_D[i]=(Aver_K[i]+(nM2-1)*Aver_D[i-1])/nM2;
		Aver_J[i]=Aver_K[i]*3-Aver_D[i]*2;
	}
}



void GetSMA(int AverSrc[],int Aver[],int nStart,int nEnd,int nDay,int nM,bool bFirstInit)
{
	int i,m;
	int nLastDayClose;
	int nDI;

	if(nEnd>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)Aver[m]=0;

	//nLastDayClose=(OneStock[0].max+OneStock[0].min+OneStock[0].close*2)/4;
	
	if(bFirstInit==true){
		nDI=0;
		for(i=nStart;i<=nStart+nDay-1;i++){
			nDI+=AverSrc[i];
			}
	
		nLastDayClose=nDI/(nDay-0);
		Aver[nStart+nDay-1]=nLastDayClose;
	}
	else  {
		nLastDayClose=AverSrc[nStart+nDay-1];
		Aver[nStart+nDay-1]=nLastDayClose;
	}

	for(i=nStart+nDay;i<=nEnd;i++){
		Aver[i]=(nDay-nM)*nLastDayClose/nDay+nM*AverSrc[i]/nDay;
		nLastDayClose=Aver[i];
	}
}


int GetHHV(TKline nType,int nDay,TStockOneDay OneStock[],int j)
{
	int i;
	int nMax;
	nMax=0;
	if(nDay==0)nDay=j;
	for(i=0;i<nDay;i++){
		if(j-i<0)break;
		switch (nType){
			case OPEN:if(nMax<OneStock[j-i].open)nMax=OneStock[j-i].open;break;
			case CLOSE:if(nMax<OneStock[j-i].close)nMax=OneStock[j-i].close;break;
			case HIGH:if(nMax<OneStock[j-i].max)nMax=OneStock[j-i].max;break;
			case LOW:if(nMax<OneStock[j-i].min)nMax=OneStock[j-i].min;break;
			default:break;
		}
	}
	return nMax;
	
}
int GetLLV(TKline nType,int nDay,TStockOneDay OneStock[],int j)
{
	int i;
	int nMin;
	nMin=0;
	if(nDay==0)nDay=j;
	for(i=0;i<nDay;i++){
		if(j-i<0)break;
		switch (nType){
			case OPEN:if(nMin<OneStock[j-i].open)nMin=OneStock[j-i].open;break;
			case CLOSE:if(nMin<OneStock[j-i].close)nMin=OneStock[j-i].close;break;
			case HIGH:if(nMin<OneStock[j-i].max)nMin=OneStock[j-i].max;break;
			case LOW:if(nMin<OneStock[j-i].min)nMin=OneStock[j-i].min;break;
			default:break;
		}
	}
	return nMin;
	
}

int GetREF(TKline nType,int nDay,TStockOneDay OneStock[],int j)
{
	int i;
	int nRet;
	nRet=0;
	//if(nDay==0)nDay=j;
	if(j-nDay<0)return 0;
	switch (nType){
		case OPEN:nRet=OneStock[j-nDay].open;break;
		case CLOSE:nRet=OneStock[j-nDay].close;break;
		case HIGH:nRet=OneStock[j-nDay].max;break;
		case LOW:nRet=OneStock[j-nDay].min;break;
		default:break;
	}
	
	return nRet;
	
}

void MakeMA(TKline nType,int nDay,TStockOneDay OneStock[],int Aver[],int j)
{
	int i,m;

	if(j>=GP_LONG)return ;
	for(m=0;m<GP_LONG;m++)Aver[m]=0;
	
	for(m=j;m>=nDay-1;m--) //改进
	{
		if(m==j-23){
			m=m;
		}
		
		for(i=0;i<=nDay-1;i++)
		{
			switch (nType){
				case OPEN:Aver[m]+=OneStock[m-i].open;break;
				case CLOSE:Aver[m]+=OneStock[m-i].close;break;
				case HIGH:Aver[m]+=OneStock[m-i].max;break;
				case LOW:Aver[m]+=OneStock[m-i].min;break;
				//case INDEXC:Aver[m]+=OneStockIndex[m-i].close;break;
				default:break;
			}
			
		}
		Aver[m]=Aver[m]/nDay;
	}
}

float GetSlideAver(float nNewValue,float nValueHistory[],int nSpan)
{
	int i,nTotal;
	float nTotalValue,nAver;

	
	nTotalValue=0.0;
	nTotal=0;
	for(i=nSpan-1;i>=1;i--){
		nValueHistory[i]=nValueHistory[i-1];
	}

	nValueHistory[0]=nNewValue;
	for(i=0;i<nSpan;i++){
		if(nValueHistory[i]<-9999.00)continue;
		nTotalValue+=nValueHistory[i];
		nTotal++;
	}
	nAver=nTotalValue/nTotal;
	
	return nAver;
	


}

/*
float GetSlideAver(float nNewValue,float nValueHistory[],int nSpan)
{
	int i,nTotal;
	float nTotalValue,nTotalValue_before,nAver;
	
	
	nTotalValue=0.0;
	nTotal=0;
	
	
	for(i=0;i<nSpan;i++){
		if(nValueHistory[i]<-9999.00)continue;
		nTotalValue+=nValueHistory[i];
		nTotal++;
	}
	//if(nTotal==0){nTotalValue=nNewValue;nTotal=1;}
	if(nTotal==0)nAver=nNewValue;
	else {
		nTotalValue_before=nTotalValue*nTotal/(nTotal+1);
		nAver=nTotalValue_before+nNewValue/(nTotal+1);
	}
	//nAver=nTotalValue/nTotal;
	for(i=nSpan-1;i>=1;i--){
		nValueHistory[i]=nValueHistory[i-1];
	}
	nValueHistory[0]=nNewValue;
	return nAver;
	//Aver[i]=nLastDayClose*(nDay-1)/(nDay+1)+AverSrc[i]*2/(nDay+1);


}
*/


void GetRSI(TStockOneDay OneStock[],int Aver[],int j,int nDay)
{
	int i,m;

	int nUp;
	float nProfit;

	if(j>=GP_LONG)return ;

	
	
	
	memset(Aver,0,GP_LONG*sizeof(int));
	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;
	for(m=j;m>=nDay-1;m--) //改进
	{
		nUp=0;
		for(i=0;i<=nDay-1;i++)
		{
		
			nProfit=(float)(OneStock[m-i].close-OneStock[m-i-1].close)/OneStock[m-i-1].close;
			if(nProfit>0.0)nUp++;
			

			//Aver[m]+=OneStock[m-i].close;
		}
		Aver[m]=((float)nUp/nDay)*100;;

	}
}
/*
W&R指标的计算主要是利用分析周期内的最高价、最低价及周期结束的收盘价等三者之间的关系展开的。以日威廉指标为例，
其计算公式为：W%R=（Hn—C）÷（Hn—Ln）×100其中：
【注】
n：是交易者设定的交易期间（常用为30天）。
C：第n日的最新收盘价。
Hn：是过去n日内的最高价（如30天的最高价）。
Ln：是过去n日内的最低价（如30天的最低价）。
W%R是用百分比来计算，结果是介乎于0%至100%，如果在指定窗口内收盘价越接近最高价的水平（超买），结果越接近零，收盘价越接近最低价（超卖），结果越接近100%，在线形的呈现上与其他技术指标相反（如：KD、RSI），一般会乘上（-1）以符合线形上扬为超买、下跌为超卖的认知。或直接改变公式的计算方式：
W%R=（C-Hn）÷（Hn-Ln）×100
*/
//30, 14 default 
void GetW_M(TStockOneDay OneStock[],float AverW_M[],int j,int nDay)
{
	int i,m;
	//float nRSV;
	int nMin,nMax;

	//memset(Aver,0,GP_LONG*sizeof(int));
	
	
	
	for(m=0;m<GP_LONG;m++){
		AverW_M[m]=50.0;
		
	}

	//for(m=j;m>=nDay-1;m--) 
	for(m=nDay-1;m<=j;m++) 
	{
		if(m==j){
			i=0;
		}
		nMin=OneStock[m-nDay+1].close;
		nMax=OneStock[m-nDay+1].close;
		//nRSV=50.0;
		for(i=0;i<=nDay-1;i++)
		{
			if(OneStock[m-i].close>nMax)nMax=OneStock[m-i].close;
			if(OneStock[m-i].close<nMin)nMin=OneStock[m-i].close;
		}
		if(nMax-nMin!=0){
			//W%R=（C-Hn）÷（Hn-Ln）×100
			AverW_M[m]=((float)(OneStock[m].close-nMax)/(nMax-nMin))*100;
		}
		
	}


}

void GetOSC(TStockOneDay OneStock[],float AverOSC[],int j,int nDay)
{
	int i,m;
	//float nRSV;
	//int nMin,nMax;

	int nAver;
	//memset(Aver,0,GP_LONG*sizeof(int));
	
	
	
	for(m=0;m<GP_LONG;m++){
		AverOSC[m]=100.0;
		
	}

	
	//for(m=j;m>=nDay-1;m--) 
	for(m=nDay;m<=j;m++) 
	{
		if(m==j){
			i=0;
		}
		nAver=0;
		//nMin=OneStock[m-nDay+1].close;
		//nMax=OneStock[m-nDay+1].close;
		//nRSV=50.0;
		for(i=0;i<=nDay-1;i++)
		{
			nAver+=OneStock[m-i].close;
			
		}
		nAver=nAver/nDay;
		AverOSC[m]=((float)(OneStock[m].close)/nAver)*100;
		
		
	}

}
void GetBoll(TStockOneDay OneStock[],int Aver[],int Upper[],int Lower[],int nTimes,int j,int nDay)
{
	int i,m;

	memset(Aver,0,GP_LONG*sizeof(int));
	memset(Upper,0,GP_LONG*sizeof(int));
	memset(Lower,0,GP_LONG*sizeof(int));

	
	
	//for(m=0;m<GP_LONG;m++)Aver[m]=0;
	
	//for(m=j;m>=0;m--){
	//	if(OneStock[m-i].close==0)break;
	//	Aver[m-i]=OneStock[m-i].close;
	//}
	
	for(m=j;m>=nDay-1;m--) //改进
	
	{
		for(i=0;i<=nDay-1;i++)
		{
		
			Aver[m]+=OneStock[m-i].close;
		}
		Aver[m]=Aver[m]/nDay;
	}

	/*int nRes,nDev;
	int nTotalDev;
	
	
	for(m=j;m>=nDay-1;m--) 
	{
		nTotalDev=0;
		
		//for(i=1;i<=nDay-2;i++)
		for(i=0;i<=nDay-1;i++)
		{
		
			nRes=(OneStock[m-i].close-Aver[m-i])*(OneStock[m-i].close-Aver[m-i]);
			nTotalDev+=nRes;

			//Aver[m]+=OneStock[m-i].close;
		}
		nDev=sqrt(nTotalDev/nDay);
		Upper[m]=Aver[m]+nTimes*nDev;
		Lower[m]=Aver[m]-nTimes*nDev;
	}*/

	float nRes1,nDev1,Aver1,nTotalDev1;
	float nClose1;
	float nUpper1,nLower1;
	bool bMeetZero;
	for(m=j;m>=nDay-1;m--) 
	{
		nTotalDev1=0.0;
		
		//for(i=1;i<=nDay-2;i++)
		bMeetZero=false;
		for(i=0;i<=nDay-1;i++)
		{
			if(Aver[m-i]==0){
				bMeetZero=true;
				break;
			}
			nClose1=(float)OneStock[m-i].close/1000;		
			Aver1=(float)Aver[m-i]/1000;
			
			//nRes1=(OneStock[m-i].close-Aver[m-i])*(OneStock[m-i].close-Aver[m-i]);
			nRes1=(nClose1-Aver1)*(nClose1-Aver1);
			nTotalDev1+=nRes1;
		}
		if(bMeetZero==true)break;
		
		//nUpper1=Aver1+nTimes*nDev1;
		//nLower1=Aver1-nTimes*nDev1;
		//Aver1=(float)Aver[m]/1000;
		nDev1=sqrt(nTotalDev1/nDay);
		Upper[m]=Aver[m]+nTimes*nDev1*1000;
		Lower[m]=Aver[m]-nTimes*nDev1*1000;
	}
}


void GetKDJ_Bak(TStockOneDay OneStock[],float KK[],float DD[],float JJ[],int j,int nDay)
{
	int i,m;
	float nRSV;
	int nMin,nMax;

	//memset(Aver,0,GP_LONG*sizeof(int));
	
	
	
	for(m=0;m<GP_LONG;m++){
		KK[m]=50.0;
		DD[m]=50.0;
		JJ[m]=50.0;
	}

	//for(m=j;m>=nDay-1;m--) 
	for(m=nDay-1;m<=j;m++) 
	{
		if(m==j){
			i=0;
		}
		nMin=OneStock[m-nDay+1].close;
		nMax=OneStock[m-nDay+1].close;
		nRSV=50.0;
		for(i=0;i<=nDay-1;i++)
		{
			if(OneStock[m-i].close>nMax)nMax=OneStock[m-i].close;
			if(OneStock[m-i].close<nMin)nMin=OneStock[m-i].close;
		}
		if(nMax-nMin!=0){
			nRSV=((float)(OneStock[m].close-nMin)/(nMax-nMin))*100;
		}
		KK[m]=KK[m-1]*2/3+nRSV/3;
		DD[m]=DD[m-1]*2/3+KK[m]/3;
		JJ[m]=KK[m]*3-DD[m]*2;
	}


}

/*
MACD图形的计算方法[编辑]

上表为收市价图表（OHLC chart），
下表的绿线是差离值（DIF），红线是讯号线（DEM），白色区块柱形图（MACD bar / OSC）是两者的差（D-M）。
一、差离值（DIF值）：[2][3]
先利用收盘价的指数移动平均值（12日／26日）计算出差离值。[4]
〖公式〗
{\displaystyle DIF=EMA_{(close,12)}-EMA_{(close,26)}} DIF=EMA_{{(close,12)}}-EMA_{{(close,26)}}
二、讯号线（DEM值，又称MACD值）：
计算出DIF后，会再画一条“讯号线”，通常是DIF的9日指数移动平均值。
〖公式〗
{\displaystyle DEM=EMA_{(DIF,9)}} DEM=EMA_{{(DIF,9)}}
三、柱形图或棒形图（histogram / bar graph）：
接着，将DIF与DEM的差画成“柱形图”（MACD bar / OSC）。
〖公式〗
 OSC=DIF-DEM
简写为
 D-M*/
void GetMACD(TStockOneDay OneStock[],int AverFast[],int AverSlow[],int AverDif[],int AverMacd[],int AverDiv[],int j)
{
	//int AverFast[GP_LONG],AverSlow[GP_LONG],Aver[GP_LONG];
	//int AverDif[GP_LONG],AverMacd[GP_LONG];

	GetEMA(OneStock,AverFast,j,12);
	GetEMA(OneStock,AverSlow,j,26);
	GetDIF(AverFast,12,AverSlow,26,j,AverDif);
	
	GetEMAWithoutStock(AverDif,AverMacd,AverDiv,j,9);
}
