#if !defined(AFX_CONTROLVIEW_H__589083E3_B070_11D6_B22E_840E2F60D52A__INCLUDED_)
#define AFX_CONTROLVIEW_H__589083E3_B070_11D6_B22E_840E2F60D52A__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000
// ControlView.h : header file
//



/////////////////////////////////////////////////////////////////////////////
// CControlView form view

#ifndef __AFXEXT_H__
#include <afxext.h>
#endif
class CControlView : public CFormView
{
protected:
	CControlView();           // protected constructor used by dynamic creation
	
	DECLARE_DYNCREATE(CControlView)

// Form Data
public:
	//{{AFX_DATA(CControlView)
	enum { IDD = IDD_MAINCONTROL };
	CEdit	m_marketdate;
	CComboBox	m_cb1;
	CEdit	m_enddate1;
	CEdit	m_startdate1;
	CListCtrl	m_list;
	//}}AFX_DATA
	//void ScanLocalData();
	
	//void ScanMinutesData();
	//bool ScanLocalTendData(char * pCode,short day,struct TStockMinutes &StockMinutes);
	//bool RemoteData(char * pCode,int day,struct TStockMinutes &StockMinutes);


	//bool SendRemoteMsg(TBaseMsgType &MsgItem);
	//bool ReceiveRemote(int nHopeRecv);
	
	//void ShowLocalReceive();
	//void ShowRemoteReceive();

	//void MultScan();
	void DisplayResult(CString StrResult,bool flag);
	int nProgFlag;

	void ExecEachSingleMethod(int nPrevDay,int nEndDay);
	void CompareEachSingleMethod(int nPrevDay,int nEndDay,int nMode);
// Attributes
public:

// Operations
public:
	void DisplayScene();
	void MergeAllPeriods();
	void MergeSingleMode(char * pMethod);
	//int CalcAllByMethod(int nStep,int nPrevDay,int nEndDay);
	int CalcAllByMethodBak(int nStep);
	float VerifyNewData();
	void AddNewMode(char * sTotalMode,char * sSubMode,char * sCurMode,char * sNewMode);
	void GetRestMode(char * sTotalMode,char * sSubMode,char * sNewMode);
	void MainProcess();
	void ShowMsgByTimer(CString str);
	
// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CControlView)
	public:
	//virtual void OnPrepareDC(CDC* pDC, CPrintInfo* pInfo = NULL);
	virtual void OnInitialUpdate();
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);    // DDX/DDV support
	virtual void OnActivateView(BOOL bActivate, CView* pActivateView, CView* pDeactiveView);
	//}}AFX_VIRTUAL

// Implementation
protected:
	virtual ~CControlView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

	// Generated message map functions
	//{{AFX_MSG(CControlView)
	afx_msg void OnButtonXfjk();
	afx_msg void OnButtonGbfz();
	afx_msg void OnButton2();
	afx_msg void OnButton4();
	afx_msg void OnButton5();
	afx_msg void OnButton12();
	afx_msg void OnButton3();
	afx_msg void OnButton1();
	afx_msg void OnButton7();
	afx_msg void OnButton8();
	afx_msg void OnButton19();
	afx_msg void OnButton20();
	afx_msg void OnButton16();
	afx_msg void OnButton22();
	afx_msg void OnButton23();
	afx_msg void OnSelchangeCombo1();
	afx_msg void OnButton6();
	afx_msg void OnButton9();
	afx_msg void OnButton18();
	afx_msg void OnButton10();
	afx_msg void OnButton11();
	afx_msg void OnButton14();
	afx_msg void OnButton15();
	afx_msg void OnButton24();
	afx_msg void OnButton21();
	afx_msg void OnButton25();
	afx_msg void OnTimer(UINT nIDEvent);
	afx_msg void OnButton26();
	afx_msg void OnButton27();
	afx_msg void OnButton28();
	afx_msg void OnButton29();
	afx_msg void OnButton30();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_CONTROLVIEW_H__589083E3_B070_11D6_B22E_840E2F60D52A__INCLUDED_)
