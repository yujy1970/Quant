#include "stdafx.h"
#include "KlineRecord.h"
#include <iostream>
#include <ostream>
#include <string>
using namespace std;

IMPLEMENT_SERIAL(CKlineRecord, CObject, 1)

CKlineRecord::CKlineRecord(float o, float h, float l, float c, float e,float c3,float c10,float c60,int v, char (* r)[5],char (* ru)[5],char * pa)
{
		int i;
		open = o; 
		high = h; 
		low = l; 
		close = c;
		volume = v; 
		if(r==NULL||ru==NULL){
			for(i=0;i<GP_RULE_MAX;i++){
				strcpy(rules[i],"");
				strcpy(use_rules[i],"");
			}
			earning=HAS_NO_EARNING;
			book = HAS_NO_BOOK;
			strcpy(aux,"");
		}
		else {
			for(i=0;i<GP_RULE_MAX;i++){
				//strcpy(rules[i],""); //2017 ÔÝÊ±¹Ø±Õ rules
				//strcpy(use_rules[i],"");
				strcpy(rules[i],r[i]); 
				strcpy(use_rules[i],ru[i]);
			}
		}
		//book=1500.1;
		//earning=500.0;
		aver3=c3;
		aver10=c10;
		aver60=c60;
		earning=e;
		if(pa!=NULL)strcpy(aux,pa);

}

void 
CKlineRecord::Serialize(CArchive &ar)
{
	if (ar.IsStoring())
	{
		ar << open << high << low << close << volume << earning << book;
	}
	else
	{
		ar >> open >> high >> low >> close >> volume >> earning >> book;
	}
}

#ifdef _DEBUG
void
CKlineRecord::Dump(CDumpContext& dc) const
{
	CObject::Dump(dc);

	dc << '(' << open << high << low << close << ')' << volume;
	if (HasEarning())
		dc << " " << earning;
	if (HasBook())
		dc << " " << book;
//2024	dc << endl;
}
#endif