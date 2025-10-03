// KlineDoc.h : interface of the CKlineDoc class
//
/////////////////////////////////////////////////////////////////////////////

#if !defined(AFX_KLINEDOC_H__7BA9C12D_EB09_11D0_BAA4_444553540000__INCLUDED_)
#define AFX_KLINEDOC_H__7BA9C12D_EB09_11D0_BAA4_444553540000__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

#include "KlineList.h"
#include "KlineRecord.h"
//#include "..\\StockResource\\Stock_resource.h"
//#include "..\\StockRes\\StockThs.h"

#include "..\\stkbacktest\\pub.h"
//#include "..\\StockRes\\Stock.h"
//#include "..\\StockRes\\StockDzh.h"
//#include "..\\StockRes\\StockThs.h"

/*
struct TStockOneDay {
	unsigned short orgday;
	unsigned day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[12];
};
struct TOrgStockOneDay {
	unsigned short day;
	short	int flag;
	int		open;
	int 	max;
	int		min;
	int		close;
	int		money;
	int		volume;
	char	reserved[12];
};
*/
struct TStockMoneyGrow {
	unsigned day;
	float earning;
	char rules[GP_RULE_MAX][5];
	//char rules_profit[GP_RULE_MAX][5];
	char use_rules[GP_RULE_MAX][5];
	//char use_rules_profit[GP_RULE_MAX];
	char aux[16];

};

class CKlineDoc : public CDocument
{
protected: // create from serialization only
	CKlineDoc();
	DECLARE_DYNCREATE(CKlineDoc)

// Attributes
public:

// Operations
public:

	void DoInternetDownloadComplete(class CKlineThread *pThread);
	void DoInternetDownloadStatus(class CKlineThread *pThread);

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CKlineDoc)
	public:
	virtual BOOL OnNewDocument();
	virtual void Serialize(CArchive& ar);
	virtual BOOL OnSaveDocument(LPCTSTR lpszPathName);
	//}}AFX_VIRTUAL

// Implementation
public:
	static void HideDownloadDialog();
	static void ShowDownloadDialog();
	void LoadOnGrow();
	void OnGrowBak();
	void OnGrow();
	void OnGrow_FromSzzsAver();
	void LoadGeneralCode(char * pCodeFile, char * pCodePath);
	
	int GetCurStockDatePos(int date);

	CString GetPathName();
	bool QueryNameSymbol();
	void GetSetupName();
	virtual void SetTitle( LPCTSTR lpszTitle = NULL );
	void UpdateOnlineData();
	virtual ~CKlineDoc();

	bool initiated;
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif
	const CString& GetSymbol() const { return m_symbol; }
	const CString& GetName() const { return m_name; }

	const CKlineList& GetList(int type) const;
	const CKlineList& GetList() const { return GetList(m_view_type); }

	void AddData(CKlineData& data, bool replace = false);
	int GetViewType() const { return m_view_type; }
	void OnLoadSzzs_bak();
protected:

// Generated message map functions
protected:
	//{{AFX_MSG(CKlineDoc)
	afx_msg void OnInternet();
	afx_msg void OnChangeDirectory();
	afx_msg void OnQueryName();
	afx_msg void OnGraphViewDaily();
	afx_msg void OnGraphViewMonth();
	afx_msg void OnGraphViewWeekly();
	afx_msg void OnUpdateGraphViewDaily(CCmdUI* pCmdUI);
	afx_msg void OnUpdateGraphViewMonth(CCmdUI* pCmdUI);
	afx_msg void OnUpdateGraphViewWeekly(CCmdUI* pCmdUI);
	afx_msg void OnUpdateInternet(CCmdUI* pCmdUI);
	afx_msg void OnUpdateQueryName(CCmdUI* pCmdUI);
	afx_msg void OnLoadNext();
	afx_msg void OnLoadPrevious();
	afx_msg void OnUpdateLoadNext(CCmdUI* pCmdUI);
	afx_msg void OnUpdateLoadPrevious(CCmdUI* pCmdUI);
	afx_msg void OnGraphViewYearly();
	afx_msg void OnUpdateGraphViewYearly(CCmdUI* pCmdUI);
	afx_msg void OnLoadSzzs();
	//afx_msg void OnGrow();
	
	
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
private:
	CKlineList m_list; //集中放在m_list上
	CKlineList m_week_list;
	CKlineList m_month_list;
	CKlineList m_year_list;




	int m_view_type;

 	CString m_name;
	CString m_symbol;
	

	class CKlineThread *m_pDownloadThread;

	void GetOnlineStockData_(const CKlineDate &from, const CKlineDate &to);

	static class CKlineDownloadStatus *m_pDownloadDialog;
	
};

class CKlineView *GetGraphView();
class CKlineEditView *GetEditView();
class CKlineTreeView *GetTreeView();

/////////////////////////////////////////////////////////////////////////////
int ConvertDayOld2New(unsigned short nDate,unsigned short flag);

void GetAver(TStockOneDay OneStock[],int Aver[],int j,int nDay);
char * FindStringBySignOrder(const char * pSrc,const char * pSign,int nOrder,char * pRes);
int GetDayDataFromFile(char code[],struct TStockOneDay OneStock[],int nStartDay,int nEndDay,bool bIndex,char * pDataPath);

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.
#endif // !defined(AFX_KLINEDOC_H__7BA9C12D_EB09_11D0_BAA4_444553540000__INCLUDED_)
