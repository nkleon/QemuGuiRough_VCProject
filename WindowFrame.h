///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#pragma once

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/intl.h>
#include <wx/string.h>
#include <wx/bitmap.h>
#include <wx/image.h>
#include <wx/icon.h>
#include <wx/menu.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/statusbr.h>
#include <wx/stattext.h>
#include <wx/textctrl.h>
#include <wx/sizer.h>
#include <wx/scrolwin.h>
#include <wx/notebook.h>
#include <wx/frame.h>

///////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////
/// Class WindowFrame
///////////////////////////////////////////////////////////////////////////////
class WindowFrame : public wxFrame
{
private:

protected:
	wxMenuBar* menuBar;
	wxMenu* menuFile;
	wxMenu* menuHelp;
	wxStatusBar* statusBar;
	wxNotebook* notebook;
	wxScrolledWindow* scrolledWindowBasicDetails;
	wxStaticText* staticTextName;
	wxTextCtrl* textCtrlName;
	wxStaticText* staticTextUuid;
	wxTextCtrl* textCtrlUuid;
	wxStaticText* staticTextArchitecture;
	wxTextCtrl* textCtrlArchitecture;
	wxScrolledWindow* scrolledWindowSystem;
	wxStaticText* staticTextAccelerator;
	wxTextCtrl* textCtrlAccelerator;
	wxStaticText* staticTextMachine;
	wxTextCtrl* textCtrlMachine;
	wxStaticText* staticTextCpuType;
	wxTextCtrl* textCtrlCpuType;
	wxStaticText* staticTextNumCpus;
	wxTextCtrl* textCtrlNumCpus;
	wxStaticText* staticTextNumCores;
	wxTextCtrl* textCtrlNumCores;
	wxStaticText* staticTextRam;
	wxTextCtrl* textCtrlRam;
	wxScrolledWindow* scrolledWindowStorage;
	wxStaticText* staticTextFloppy;
	wxStaticText* staticTextFloppyA;
	wxStaticText* staticTextFloppyAPath;
	wxTextCtrl* textCtrlFloppyAPath;
	wxStaticText* staticTextFloppyB;
	wxStaticText* staticTextFloppyBPath;
	wxTextCtrl* textCtrlFloppyBPath;
	wxStaticText* staticTextHdd;
	wxStaticText* staticTextHddA;
	wxStaticText* staticTextHddAIndex;
	wxTextCtrl* textCtrlHddAIndex;
	wxStaticText* staticTextHddAInterface;
	wxTextCtrl* textCtrlHddAInterface;
	wxStaticText* staticTextHddAPath;
	wxTextCtrl* textCtrlHddAPath;
	wxStaticText* staticTextHddB;
	wxStaticText* staticTextHddBIndex;
	wxTextCtrl* textCtrlHddBIndex;
	wxStaticText* staticTextHddBInterface;
	wxTextCtrl* textCtrlHddBInterface;
	wxStaticText* staticTextBHddPath;
	wxTextCtrl* textCtrlHddBPath;
	wxStaticText* staticTextHddC;
	wxStaticText* staticTextHddCIndex;
	wxTextCtrl* textCtrlHddCIndex;
	wxStaticText* staticTextHddCInterface;
	wxTextCtrl* textCtrlHddCInterface;
	wxStaticText* staticTextHddCPath;
	wxTextCtrl* textCtrlHddCPath;
	wxStaticText* staticTextCdrom;
	wxStaticText* staticTextCdromA;
	wxStaticText* staticTextCdromAIndex;
	wxTextCtrl* textCtrlCdromAIndex;
	wxStaticText* staticTextCdromAInterface;
	wxTextCtrl* textCtrlCdromAInterface;
	wxStaticText* staticTextCdromAPath;
	wxTextCtrl* textCtrlCdromAPath;
	wxStaticText* staticTextCdromB;
	wxStaticText* staticTextCdromBIndex;
	wxTextCtrl* textCtrlCdromBIndex;
	wxStaticText* staticTextCdromBInterface;
	wxTextCtrl* textCtrlCdromBInterface;
	wxStaticText* staticTextBCdromPath;
	wxTextCtrl* textCtrlCdromBPath;

	// Virtual event handlers, override them in your derived class
	virtual void OnOpen(wxCommandEvent& event);
	virtual void OnStart(wxCommandEvent& event);
	virtual void OnExit(wxCommandEvent& event);
	virtual void OnAbout(wxCommandEvent& event);

	// Other functions
	void LoadVmConfig(wxString configPath);
	wxString LoadArguments();


public:

	WindowFrame(wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = _("QEMU GUI"), const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize(800, 450), long style = wxCAPTION | wxCLOSE_BOX | wxMINIMIZE_BOX | wxRESIZE_BORDER | wxSYSTEM_MENU | wxCLIP_CHILDREN | wxTAB_TRAVERSAL);

	~WindowFrame();

};
