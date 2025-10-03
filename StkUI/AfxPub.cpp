// AfxCore.cpp : implementation of the AfxCore Functions
//

#include	"stdafx.h"
#include	"AfxPub.h"

#include <math.h>


#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

void AfxWriteLogFile(char * buf)
{
	FILE* fp;
	char* pname;
	CSPString str1;
	str1 = AfxGetProfile().GetLogFile();
	pname = str1.GetBuffer(64);
	if ((fp = fopen(pname, "a")) == NULL)return;
	fprintf(fp, "%s\n", buf);
	fclose(fp);

}
void AfxClearLogFile()
{
	FILE* fp;
	char* pname;
	CSPString str1;
	str1 = AfxGetProfile().GetLogFile();
	pname = str1.GetBuffer(64);
		
	if ((fp = fopen(pname, "w")) == NULL)return;
	fclose(fp);
}






