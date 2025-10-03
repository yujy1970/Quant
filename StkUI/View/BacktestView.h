


#pragma once
#include <afxext.h>
//#include	"Simulation.h"
//#include	"ParamDlg/SetParamDlg.h"
//class	CStaticDoc;
class CBacktestView :
	public CFormView
{
protected: // create from serialization only
	CBacktestView();
	DECLARE_DYNCREATE(CBacktestView)

public:
//	DECLARE_DYNCREATE(CBacktestView)
	enum { IDD = IDD_FORMVIEW_BACKTEST
	};
	
	CEdit m_startdate1;
	CComboBox	m_cb1;
	CEdit m_enddate1;
	CEdit m_marketdate;
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support

	DECLARE_MESSAGE_MAP()
	afx_msg void OnIddFormviewBacktest();
	afx_msg void OnUpdateIddFormviewBacktest(CCmdUI* pCmdUI);
	afx_msg void OnButtonBacktest1();
	afx_msg void OnUpdateViewBacktest(CCmdUI* pCmdUI);
	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
	afx_msg void OnViewBacktest();
	afx_msg void OnBnClickedButton5();
	afx_msg void OnBnClickedButton2();
	afx_msg void OnBnClickedButton3();
	afx_msg void OnBnClickedButton4();
	afx_msg void OnCbnSelchangeCombo1();
	afx_msg void OnActivate(UINT nState, CWnd* pWndOther, BOOL bMinimized);
	virtual void OnInitialUpdate();
	public:
	void SetDisplay();
	void DisplayScene();
	//static void CallBack_DisplayMsg(CString& StrResult, bool flag);
	//static void CallBack_DisplayResult(CString& StrResult, bool flag);
	

static	void CallBack_DisplayMsg(char* StrResult, bool flag);
static  void CallBack_DisplayResult(char* StrResult, bool flag);
static  void CallBack_DisplayResult_old(char* StrResult, bool flag);

afx_msg void OnEnChangeEdit2();
afx_msg void OnEnChangeRichedit21();
afx_msg void OnBnClickedButtonBacktest1();
afx_msg void OnCbnSelchangeCombo4();

afx_msg void OnBnClickedButton6();
afx_msg void OnBnClickedButton7();
//afx_msg void OnBnClickedButtonBacktest2();
afx_msg void OnStnClickedMainshow();
afx_msg void OnBnClickedButtonDpsp();
afx_msg void OnBnClickedButtonMrxz();
afx_msg void OnBnClickedButtonXzml();
afx_msg void OnBnClickedButtonMrsp();
afx_msg void OnBnClickedButtonXfyj();
afx_msg void OnBnClickedButtonSz();

afx_msg void OnBnClickedButtonMrcs();
afx_msg void OnBnClickedButtonJyqx();
//afx_msg void OnCbnSelchangeComboJycj();
//afx_msg void OnSelchangeComboJycj();
afx_msg void OnSelchangeComboJycj();
afx_msg void OnSetfocusComboJycj();
afx_msg void OnSelchangeCombo2();
};
//void CallBack_DisplayMsg(CString& StrResult, bool flag);
//void CallBack_DisplayResult(CString& StrResult, bool flag);
//void CallBack_DisplayMsg(char * StrResult,  bool flag);
//void CallBack_DisplayResult(char *StrResult, bool flag);
void CallBack_Fun1();
void CallBack_Fun2();
void AfxSaveBacktestView(CBacktestView* pView1);
CBacktestView* AfxGetBacktestView();

//__declspec(dllimport) void MainProcess(CallBack_Display* pDisplayMsg, CallBack_Display* pDisplayResult);
//__declspec(dllimport) void MainProcess1(int i);