// KlineEditRecord.h: interface for the CKlineEditRecord class.
//
//////////////////////////////////////////////////////////////////////

#if !defined(AFX_KLINEEDITRECORD_H__A81CD590_5C60_11D3_940B_000000000000__INCLUDED_)
#define AFX_KLINEEDITRECORD_H__A81CD590_5C60_11D3_940B_000000000000__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#include "KlineData.h"
#include "NumEdit.h"
#include "KlineDateTimeCtrl.h"

class CKlineEditView;

const int cMaxNumColumns = 7;
const int cColumnWidth = 100; // 100 pixels
const int cRowHeight = 22;    // 22 pixels

class CKlineEditRecord  
{
public:
	CKlineEditRecord();
	virtual ~CKlineEditRecord();

	void Create(CKlineEditView *pView);
	void Move(int line);
	void PutData(const CKlineData& data);
	bool IsModified() const;
	void SetModify(bool flag);
	void GetData(CKlineData& data);
	void ClearData();
	void NextFocus();
	void SetFocus(int index);
	int GetFocus();
	bool IsLastFocus();

private:
	CKlineEditView *m_pView;
	CNumEdit m_editbox[cMaxNumColumns];
	CKlineDateTimeCtrl m_date;
};

#endif // !defined(AFX_KLINEEDITRECORD_H__A81CD590_5C60_11D3_940B_000000000000__INCLUDED_)
