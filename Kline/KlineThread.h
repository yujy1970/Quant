// KlineThread.h: interface for the CKlineThread class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_KLINETHREAD_H__CF82C404_6196_11D3_9418_000000000000__INCLUDED_)
#define AFX_KLINETHREAD_H__CF82C404_6196_11D3_9418_000000000000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "KlineList.h"

class CKlineThread  
{
public:
	CKlineThread(const CKlineDate& from, const CKlineDate& to, const CString& symbol, HWND wnd);
	virtual ~CKlineThread();

	CWinThread *BeginThread();

	const CString& GetSymbol() const { return m_symbol; }
	CKlineList& GetList() { return m_list; }

	void SetCancel() { m_cancel = true; }
	bool GetCancel() const { return m_cancel; }

	const CKlineDate& GetCurrentDate() const { return m_curDate; }

private:
	void Execute_();

	bool m_cancel;

	CKlineList m_list;

	CKlineDate m_from;
	CKlineDate m_to;
	CKlineDate m_curDate;

	CString m_symbol;
	HWND m_hWnd;

	CWinThread *m_pThread;

	static UINT ThreadFunc(LPVOID pParam);
};

#endif // !defined(AFX_KLINETHREAD_H__CF82C404_6196_11D3_9418_000000000000__INCLUDED_)
