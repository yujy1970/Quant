// KlineThread.cpp: implementation of the CKlineThread class.
//
//////////////////////////////////////////////////////////////////////

#include "stdafx.h"
#include "Kline.h"
#include "KlineThread.h"

#ifdef _DEBUG
#undef THIS_FILE
static char THIS_FILE[]=__FILE__;
#define new DEBUG_NEW
#endif

//////////////////////////////////////////////////////////////////////
// Construction/Destruction
//////////////////////////////////////////////////////////////////////

CKlineThread::CKlineThread(const CKlineDate& from, const CKlineDate& to, const CString& symbol, HWND wnd) : 
m_from(from), m_to(to), m_symbol(symbol), m_hWnd(wnd), m_cancel(false)
{

}

CKlineThread::~CKlineThread()
{

}

CWinThread *
CKlineThread::BeginThread()
{
	m_pThread = AfxBeginThread(ThreadFunc, this);
	return m_pThread;
}

UINT CKlineThread::ThreadFunc(LPVOID pParam)
{
	CKlineThread *td = reinterpret_cast<CKlineThread *>(pParam);
	td->Execute_();
	::PostMessage(td->m_hWnd, WM_DOWNLOAD_COMPLETE, 0, (LONG)td);
	return 0;
}


void CKlineThread::Execute_() //Ä£Äâµã
{
		
	CInternetSession session;
	CString url;
	url.Format("http://chart.yahoo.com/table.csv?s=%s&a=%d&b=%d&c=%d&d=%d&e=%d&f=%d&g=d&q=q&y=0&z=%s&x=.csv",
		       m_symbol, m_from.month, m_from.day, m_from.year, m_to.month, m_to.day, m_to.year, m_symbol);
		
	TRACE("URL = %s\n", url);
	try {
		CKlineDate curDate;
		CStdioFile *file = session.OpenURL(url);
		
		if (file) {
			char buf[1000];
			// skip first line which contains header
			//file->ReadString(buf, 999);
			CKlineDate last = m_to;
			while (file->ReadString(buf, 999)) {
				// format : date, open, high, low, close, volume
				int day, year, volume;
				float open, high, low, close,nClose;
				char month[4];
				int nMonth;
				if (sscanf(buf, "%4d-%2d-%2d,%f,%f,%f,%f,%d,%f", 
					       &year, &nMonth, &day, &open, &high, &low, &close, &volume,&nClose) == 9) {
					month[3] = '\0';
					m_curDate = CKlineDate(day, nMonth, year);
					m_list.Add(CKlineData(m_curDate, CKlineRecord(open, high, low, close, volume)));

					if (last - m_curDate >= 21) {
						::SendMessage(m_hWnd, WM_DOWNLOAD_STATUS, 0, (LONG) this);
						last = m_curDate;
					}
				}
				if (m_cancel)
					break;
			}
			delete file;
		}
	} catch (CInternetException *e) {
		e->Delete();
	}
	session.Close();
}
