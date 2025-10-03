# Microsoft Developer Studio Project File - Name="Kline" - Package Owner=<4>
# Microsoft Developer Studio Generated Build File, Format Version 6.00
# ** DO NOT EDIT **

# TARGTYPE "Win32 (x86) Application" 0x0101

CFG=Kline - Win32 Debug
!MESSAGE This is not a valid makefile. To build this project using NMAKE,
!MESSAGE use the Export Makefile command and run
!MESSAGE 
!MESSAGE NMAKE /f "KLine.mak".
!MESSAGE 
!MESSAGE You can specify a configuration when running NMAKE
!MESSAGE by defining the macro CFG on the command line. For example:
!MESSAGE 
!MESSAGE NMAKE /f "KLine.mak" CFG="Kline - Win32 Debug"
!MESSAGE 
!MESSAGE Possible choices for configuration are:
!MESSAGE 
!MESSAGE "Kline - Win32 Release" (based on "Win32 (x86) Application")
!MESSAGE "Kline - Win32 Debug" (based on "Win32 (x86) Application")
!MESSAGE 

# Begin Project
# PROP AllowPerConfigDependencies 0
# PROP Scc_ProjName ""
# PROP Scc_LocalPath ""
CPP=cl.exe
MTL=midl.exe
RSC=rc.exe

!IF  "$(CFG)" == "Kline - Win32 Release"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 0
# PROP BASE Output_Dir "Release"
# PROP BASE Intermediate_Dir "Release"
# PROP BASE Target_Dir ""
# PROP Use_MFC 5
# PROP Use_Debug_Libraries 0
# PROP Output_Dir "Release"
# PROP Intermediate_Dir "Release"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MD /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD CPP /nologo /MT /W3 /GX /O2 /D "WIN32" /D "NDEBUG" /D "_WINDOWS" /Yu"stdafx.h" /FD /c
# ADD BASE MTL /nologo /D "NDEBUG" /mktyplib203 /o "NUL" /win32
# ADD MTL /nologo /D "NDEBUG" /mktyplib203 /o "NUL" /win32
# ADD BASE RSC /l 0x409 /d "NDEBUG" /d "_AFXDLL"
# ADD RSC /l 0x409 /d "NDEBUG"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /machine:I386
# ADD LINK32 ..\StockRes_Lib\StockResLib\Debug\StockResLib.lib /nologo /subsystem:windows /machine:I386 /out:"..\KLine.exe"

!ELSEIF  "$(CFG)" == "Kline - Win32 Debug"

# PROP BASE Use_MFC 6
# PROP BASE Use_Debug_Libraries 1
# PROP BASE Output_Dir "Debug"
# PROP BASE Intermediate_Dir "Debug"
# PROP BASE Target_Dir ""
# PROP Use_MFC 6
# PROP Use_Debug_Libraries 1
# PROP Output_Dir "Debug"
# PROP Intermediate_Dir "Debug"
# PROP Ignore_Export_Lib 0
# PROP Target_Dir ""
# ADD BASE CPP /nologo /MDd /W3 /Gm /GX /Zi /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /Yu"stdafx.h" /FD /c
# ADD CPP /nologo /MDd /W3 /Gm /GX /ZI /Od /D "WIN32" /D "_DEBUG" /D "_WINDOWS" /D "_AFXDLL" /FD /c
# SUBTRACT CPP /YX /Yc /Yu
# ADD BASE MTL /nologo /D "_DEBUG" /mktyplib203 /o "NUL" /win32
# ADD MTL /nologo /D "_DEBUG" /mktyplib203 /o "NUL" /win32
# ADD BASE RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
# ADD RSC /l 0x409 /d "_DEBUG" /d "_AFXDLL"
BSC32=bscmake.exe
# ADD BASE BSC32 /nologo
# ADD BSC32 /nologo
LINK32=link.exe
# ADD BASE LINK32 /nologo /subsystem:windows /debug /machine:I386 /pdbtype:sept
# ADD LINK32 ..\StockRes_Lib\StockResLib\Debug\StockResLib.lib /nologo /subsystem:windows /debug /machine:I386 /out:"..\KLine.exe" /pdbtype:sept /libpath:"../StockRes/debug"
# SUBTRACT LINK32 /pdb:none

!ENDIF 

# Begin Target

# Name "Kline - Win32 Release"
# Name "Kline - Win32 Debug"
# Begin Group "Source Files"

# PROP Default_Filter "cpp;c;cxx;rc;def;r;odl;idl;hpj;bat"
# Begin Source File

SOURCE=.\Control1View.cpp
# End Source File
# Begin Source File

SOURCE=.\Kline.cpp
# End Source File
# Begin Source File

SOURCE=.\Kline.rc
# End Source File
# Begin Source File

SOURCE=.\KlineData.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineDate.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineDateTimeCtrl.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineDoc.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineDownloadStatus.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineEditRecord.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineEditView.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineList.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineLoadAutoDialog.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineRecord.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineThread.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineTreeView.cpp
# End Source File
# Begin Source File

SOURCE=.\KlineView.cpp
# End Source File
# Begin Source File

SOURCE=.\MainFrm.cpp
# End Source File
# Begin Source File

SOURCE=.\NumEdit.cpp
# End Source File
# Begin Source File

SOURCE=.\QueryNameDialog.cpp
# End Source File
# Begin Source File

SOURCE=.\SplitterWndEx.cpp
# End Source File
# Begin Source File

SOURCE=.\StdAfx.cpp
# ADD CPP /Yc"stdafx.h"
# End Source File
# End Group
# Begin Group "Header Files"

# PROP Default_Filter "h;hpp;hxx;hm;inl"
# Begin Source File

SOURCE=.\Control1View.h
# End Source File
# Begin Source File

SOURCE=.\Kline.h
# End Source File
# Begin Source File

SOURCE=.\KlineData.h
# End Source File
# Begin Source File

SOURCE=.\KlineDate.h
# End Source File
# Begin Source File

SOURCE=.\KlineDateTimeCtrl.h
# End Source File
# Begin Source File

SOURCE=.\KlineDoc.h
# End Source File
# Begin Source File

SOURCE=.\KlineDownloadStatus.h
# End Source File
# Begin Source File

SOURCE=.\KlineEditRecord.h
# End Source File
# Begin Source File

SOURCE=.\KlineEditView.h
# End Source File
# Begin Source File

SOURCE=.\KlineList.h
# End Source File
# Begin Source File

SOURCE=.\KlineLoadAutoDialog.h
# End Source File
# Begin Source File

SOURCE=.\KlineRecord.h
# End Source File
# Begin Source File

SOURCE=.\KlineThread.h
# End Source File
# Begin Source File

SOURCE=.\KlineTreeView.h
# End Source File
# Begin Source File

SOURCE=.\KlineView.h
# End Source File
# Begin Source File

SOURCE=.\MainFrm.h
# End Source File
# Begin Source File

SOURCE=.\NumEdit.h
# End Source File
# Begin Source File

SOURCE=.\QueryNameDialog.h
# End Source File
# Begin Source File

SOURCE=.\Resource.h
# End Source File
# Begin Source File

SOURCE=.\SplitterWndEx.h
# End Source File
# Begin Source File

SOURCE=.\StdAfx.h
# End Source File
# Begin Source File

SOURCE=.\Stock_Resource.h
# End Source File
# End Group
# Begin Group "Resource Files"

# PROP Default_Filter "ico;cur;bmp;dlg;rc2;rct;bin;cnt;rtf;gif;jpg;jpeg;jpe"
# Begin Source File

SOURCE=.\res\bitmap1.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\bitmap2.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\bitmap3.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\bitmap7.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\bmp00001.bmp
# End Source File
# Begin Source File

SOURCE=.\RES\icon1.ico
# End Source File
# Begin Source File

SOURCE=.\res\Kline.ico
# End Source File
# Begin Source File

SOURCE=.\res\Kline.rc2
# End Source File
# Begin Source File

SOURCE=.\res\KlineDoc.ico
# End Source File
# Begin Source File

SOURCE=.\res\Toolbar.bmp
# End Source File
# End Group
# Begin Source File

SOURCE=.\ReadMe.txt
# End Source File
# End Target
# End Project
