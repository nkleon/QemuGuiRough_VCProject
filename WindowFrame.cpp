///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version 4.2.1-0-g80c4cb6)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "WindowFrame.h"
#include <wx/msgdlg.h> // For MessageBox
#include <wx/filedlg.h> // For FileDialog
#include <wx/stdpaths.h>
#include <wx/utils.h> // For wxExecute
// #include <wx/msw/ole/uuid.h>
#include "XmlReadWrite.h"

///////////////////////////////////////////////////////////////////////////

WindowFrame::WindowFrame(wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style) : wxFrame(parent, id, title, pos, size, style)
{
	this->SetSizeHints(wxSize(800, 400), wxDefaultSize);

	menuBar = new wxMenuBar(0);
	menuFile = new wxMenu();
	wxMenuItem* menuItemOpen;
	menuItemOpen = new wxMenuItem(menuFile, wxID_ANY, wxString(_("Open")), wxEmptyString, wxITEM_NORMAL);
	menuFile->Append(menuItemOpen);

	wxMenuItem* menuItemStart;
	menuItemStart = new wxMenuItem(menuFile, wxID_ANY, wxString(_("Start")), wxEmptyString, wxITEM_NORMAL);
	menuFile->Append(menuItemStart);

	wxMenuItem* menuItemExit;
	menuItemExit = new wxMenuItem(menuFile, wxID_ANY, wxString(_("Exit")), wxEmptyString, wxITEM_NORMAL);
	menuFile->Append(menuItemExit);

	menuBar->Append(menuFile, _("File"));

	menuHelp = new wxMenu();
	wxMenuItem* menuItemAbout;
	menuItemAbout = new wxMenuItem(menuHelp, wxID_ANY, wxString(_("About")), wxEmptyString, wxITEM_NORMAL);
	menuHelp->Append(menuItemAbout);

	menuBar->Append(menuHelp, _("Help"));

	this->SetMenuBar(menuBar);

	statusBar = this->CreateStatusBar(1, wxSTB_SIZEGRIP, wxID_ANY);
	wxBoxSizer* boxSizerOuter;
	boxSizerOuter = new wxBoxSizer(wxVERTICAL);

	notebook = new wxNotebook(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0);
	scrolledWindowBasicDetails = new wxScrolledWindow(notebook, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxHSCROLL | wxVSCROLL);
	scrolledWindowBasicDetails->SetScrollRate(5, 5);
	wxBoxSizer* boxSizerBasicDetails;
	boxSizerBasicDetails = new wxBoxSizer(wxVERTICAL);

	wxFlexGridSizer* flexGridSizerBasicDetails;
	flexGridSizerBasicDetails = new wxFlexGridSizer(0, 2, 0, 50);
	flexGridSizerBasicDetails->SetFlexibleDirection(wxBOTH);
	flexGridSizerBasicDetails->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextName = new wxStaticText(scrolledWindowBasicDetails, wxID_ANY, _("Name"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextName->Wrap(-1);
	flexGridSizerBasicDetails->Add(staticTextName, 0, wxALL, 5);

	textCtrlName = new wxTextCtrl(scrolledWindowBasicDetails, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlName->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerBasicDetails->Add(textCtrlName, 0, wxALL, 5);

	staticTextUuid = new wxStaticText(scrolledWindowBasicDetails, wxID_ANY, _("UUID"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextUuid->Wrap(-1);
	flexGridSizerBasicDetails->Add(staticTextUuid, 0, wxALL, 5);

	textCtrlUuid = new wxTextCtrl(scrolledWindowBasicDetails, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlUuid->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerBasicDetails->Add(textCtrlUuid, 0, wxALL, 5);

	staticTextArchitecture = new wxStaticText(scrolledWindowBasicDetails, wxID_ANY, _("Architecture"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextArchitecture->Wrap(-1);
	flexGridSizerBasicDetails->Add(staticTextArchitecture, 0, wxALL, 5);

	textCtrlArchitecture = new wxTextCtrl(scrolledWindowBasicDetails, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlArchitecture->SetMaxSize(wxSize(50, -1));

	flexGridSizerBasicDetails->Add(textCtrlArchitecture, 0, wxALL, 5);


	boxSizerBasicDetails->Add(flexGridSizerBasicDetails, 1, wxALL | wxEXPAND, 40);


	scrolledWindowBasicDetails->SetSizer(boxSizerBasicDetails);
	scrolledWindowBasicDetails->Layout();
	boxSizerBasicDetails->Fit(scrolledWindowBasicDetails);
	notebook->AddPage(scrolledWindowBasicDetails, _("Basic details"), false);
	scrolledWindowSystem = new wxScrolledWindow(notebook, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxHSCROLL | wxVSCROLL);
	scrolledWindowSystem->SetScrollRate(5, 5);
	wxBoxSizer* boxSizerSystem;
	boxSizerSystem = new wxBoxSizer(wxVERTICAL);

	wxFlexGridSizer* flexGridSizerSystem;
	flexGridSizerSystem = new wxFlexGridSizer(0, 2, 0, 50);
	flexGridSizerSystem->AddGrowableCol(1);
	flexGridSizerSystem->SetFlexibleDirection(wxBOTH);
	flexGridSizerSystem->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextAccelerator = new wxStaticText(scrolledWindowSystem, wxID_ANY, _("Accelerator"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextAccelerator->Wrap(-1);
	flexGridSizerSystem->Add(staticTextAccelerator, 0, wxALL, 5);

	textCtrlAccelerator = new wxTextCtrl(scrolledWindowSystem, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlAccelerator->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerSystem->Add(textCtrlAccelerator, 0, wxALL, 5);

	staticTextMachine = new wxStaticText(scrolledWindowSystem, wxID_ANY, _("Machine"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextMachine->Wrap(-1);
	flexGridSizerSystem->Add(staticTextMachine, 0, wxALL, 5);

	textCtrlMachine = new wxTextCtrl(scrolledWindowSystem, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerSystem->Add(textCtrlMachine, 0, wxALL, 5);

	staticTextCpuType = new wxStaticText(scrolledWindowSystem, wxID_ANY, _("CPU Type"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCpuType->Wrap(-1);
	flexGridSizerSystem->Add(staticTextCpuType, 0, wxALL, 5);

	textCtrlCpuType = new wxTextCtrl(scrolledWindowSystem, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerSystem->Add(textCtrlCpuType, 0, wxALL, 5);

	staticTextNumCpus = new wxStaticText(scrolledWindowSystem, wxID_ANY, _("No. of CPUs"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextNumCpus->Wrap(-1);
	flexGridSizerSystem->Add(staticTextNumCpus, 0, wxALL, 5);

	textCtrlNumCpus = new wxTextCtrl(scrolledWindowSystem, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(-1, -1), wxTE_READONLY | wxBORDER_NONE);
	textCtrlNumCpus->SetMaxSize(wxSize(25, -1));

	flexGridSizerSystem->Add(textCtrlNumCpus, 0, wxALL, 5);

	staticTextNumCores = new wxStaticText(scrolledWindowSystem, wxID_ANY, _("No. of cores/CPU"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextNumCores->Wrap(-1);
	flexGridSizerSystem->Add(staticTextNumCores, 0, wxALL, 5);

	textCtrlNumCores = new wxTextCtrl(scrolledWindowSystem, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(-1, -1), wxTE_READONLY | wxBORDER_NONE);
	textCtrlNumCores->SetMaxSize(wxSize(25, -1));

	flexGridSizerSystem->Add(textCtrlNumCores, 0, wxALL, 5);

	staticTextRam = new wxStaticText(scrolledWindowSystem, wxID_ANY, _("RAM (MB)"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextRam->Wrap(-1);
	flexGridSizerSystem->Add(staticTextRam, 0, wxALL, 5);

	textCtrlRam = new wxTextCtrl(scrolledWindowSystem, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlRam->SetMaxSize(wxSize(50, -1));

	flexGridSizerSystem->Add(textCtrlRam, 0, wxALL, 5);


	boxSizerSystem->Add(flexGridSizerSystem, 1, wxALL | wxEXPAND, 40);


	scrolledWindowSystem->SetSizer(boxSizerSystem);
	scrolledWindowSystem->Layout();
	boxSizerSystem->Fit(scrolledWindowSystem);
	notebook->AddPage(scrolledWindowSystem, _("System"), false);
	scrolledWindowStorage = new wxScrolledWindow(notebook, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxHSCROLL | wxVSCROLL);
	scrolledWindowStorage->SetScrollRate(5, 5);
	wxBoxSizer* boxSizerStorage;
	boxSizerStorage = new wxBoxSizer(wxVERTICAL);

	wxBoxSizer* boxSizerFloppy;
	boxSizerFloppy = new wxBoxSizer(wxVERTICAL);

	staticTextFloppy = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Floppy"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppy->Wrap(-1);
	staticTextFloppy->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerFloppy->Add(staticTextFloppy, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerFloppy;
	flexGridSizerFloppy = new wxFlexGridSizer(0, 3, 0, 0);
	flexGridSizerFloppy->SetFlexibleDirection(wxBOTH);
	flexGridSizerFloppy->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextFloppyA = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Floppy A:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppyA->Wrap(-1);
	flexGridSizerFloppy->Add(staticTextFloppyA, 1, wxALL, 5);

	staticTextFloppyAPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppyAPath->Wrap(-1);
	flexGridSizerFloppy->Add(staticTextFloppyAPath, 0, wxALL, 5);

	textCtrlFloppyAPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerFloppy->Add(textCtrlFloppyAPath, 0, wxALL, 5);

	staticTextFloppyB = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Floppy B:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppyB->Wrap(-1);
	flexGridSizerFloppy->Add(staticTextFloppyB, 0, wxALL, 5);

	staticTextFloppyBPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppyBPath->Wrap(-1);
	flexGridSizerFloppy->Add(staticTextFloppyBPath, 0, wxALL, 5);

	textCtrlFloppyBPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerFloppy->Add(textCtrlFloppyBPath, 0, wxALL, 5);


	boxSizerFloppy->Add(flexGridSizerFloppy, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerFloppy, 0, wxEXPAND, 5);

	wxBoxSizer* boxSizerHdd;
	boxSizerHdd = new wxBoxSizer(wxVERTICAL);

	staticTextHdd = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("HDD"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHdd->Wrap(-1);
	staticTextHdd->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerHdd->Add(staticTextHdd, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerHdd;
	flexGridSizerHdd = new wxFlexGridSizer(0, 7, 0, 0);
	flexGridSizerHdd->SetFlexibleDirection(wxBOTH);
	flexGridSizerHdd->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextHddA = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("HDD A:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddA->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddA, 1, wxALL, 5);

	staticTextHddAIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddAIndex->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddAIndex, 0, wxALL, 5);

	textCtrlHddAIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddAIndex, 0, wxALL, 5);

	staticTextHddAInterface = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Interface"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddAInterface->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddAInterface, 0, wxALL, 5);

	textCtrlHddAInterface = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddAInterface, 0, wxALL, 5);

	staticTextHddAPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddAPath->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddAPath, 0, wxALL, 5);

	textCtrlHddAPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddAPath, 0, wxALL, 5);

	staticTextHddB = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("HDD B:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddB->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddB, 0, wxALL, 5);

	staticTextHddBIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddBIndex->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddBIndex, 0, wxALL, 5);

	textCtrlHddBIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddBIndex, 0, wxALL, 5);

	staticTextHddBInterface = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Interface"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddBInterface->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddBInterface, 0, wxALL, 5);

	textCtrlHddBInterface = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddBInterface, 0, wxALL, 5);

	staticTextBHddPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextBHddPath->Wrap(-1);
	flexGridSizerHdd->Add(staticTextBHddPath, 0, wxALL, 5);

	textCtrlHddBPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddBPath, 0, wxALL, 5);

	staticTextHddC = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("HDD C:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddC->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddC, 0, wxALL, 5);

	staticTextHddCIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddCIndex->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddCIndex, 0, wxALL, 5);

	textCtrlHddCIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddCIndex, 0, wxALL, 5);

	staticTextHddCInterface = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Interface"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddCInterface->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddCInterface, 0, wxALL, 5);

	textCtrlHddCInterface = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddCInterface, 0, wxALL, 5);

	staticTextHddCPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddCPath->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddCPath, 0, wxALL, 5);

	textCtrlHddCPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddCPath, 0, wxALL, 5);


	boxSizerHdd->Add(flexGridSizerHdd, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerHdd, 0, wxEXPAND, 5);

	wxBoxSizer* boxSizerCdrom;
	boxSizerCdrom = new wxBoxSizer(wxVERTICAL);

	staticTextCdrom = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("CD-ROM"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdrom->Wrap(-1);
	staticTextCdrom->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerCdrom->Add(staticTextCdrom, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerCdrom;
	flexGridSizerCdrom = new wxFlexGridSizer(0, 7, 0, 0);
	flexGridSizerCdrom->SetFlexibleDirection(wxBOTH);
	flexGridSizerCdrom->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextCdromA = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("CD-ROM A:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromA->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromA, 1, wxALL, 5);

	staticTextCdromAIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromAIndex->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromAIndex, 0, wxALL, 5);

	textCtrlCdromAIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromAIndex, 0, wxALL, 5);

	staticTextCdromAInterface = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Interface"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromAInterface->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromAInterface, 0, wxALL, 5);

	textCtrlCdromAInterface = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromAInterface, 0, wxALL, 5);

	staticTextCdromAPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromAPath->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromAPath, 0, wxALL, 5);

	textCtrlCdromAPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromAPath, 0, wxALL, 5);

	staticTextCdromB = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("CD-ROM B:"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromB->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromB, 0, wxALL, 5);

	staticTextCdromBIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromBIndex->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromBIndex, 0, wxALL, 5);

	textCtrlCdromBIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromBIndex, 0, wxALL, 5);

	staticTextCdromBInterface = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Interface"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromBInterface->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromBInterface, 0, wxALL, 5);

	textCtrlCdromBInterface = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromBInterface, 0, wxALL, 5);

	staticTextBCdromPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextBCdromPath->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextBCdromPath, 0, wxALL, 5);

	textCtrlCdromBPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromBPath, 0, wxALL, 5);


	boxSizerCdrom->Add(flexGridSizerCdrom, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerCdrom, 0, wxEXPAND, 5);


	scrolledWindowStorage->SetSizer(boxSizerStorage);
	scrolledWindowStorage->Layout();
	boxSizerStorage->Fit(scrolledWindowStorage);
	notebook->AddPage(scrolledWindowStorage, _("Storage"), true);

	boxSizerOuter->Add(notebook, 1, wxALL | wxEXPAND, 5);


	this->SetSizer(boxSizerOuter);
	this->Layout();
	boxSizerOuter->Fit(this);

	this->Centre(wxBOTH);

	// Connect Events
	menuFile->Bind(wxEVT_COMMAND_MENU_SELECTED, wxCommandEventHandler(WindowFrame::OnOpen), this, menuItemOpen->GetId());
	menuFile->Bind(wxEVT_COMMAND_MENU_SELECTED, wxCommandEventHandler(WindowFrame::OnStart), this, menuItemStart->GetId());
	menuFile->Bind(wxEVT_COMMAND_MENU_SELECTED, wxCommandEventHandler(WindowFrame::OnExit), this, menuItemExit->GetId());
	menuHelp->Bind(wxEVT_COMMAND_MENU_SELECTED, wxCommandEventHandler(WindowFrame::OnAbout), this, menuItemAbout->GetId());
}

WindowFrame::~WindowFrame()
{
}

void WindowFrame::LoadVmConfig(wxString configPath)
{
	VmProps props = XmlReadWrite::readVmConfig(configPath);
	textCtrlName->SetValue(props.name);
	textCtrlUuid->SetValue(props.uuid);
	textCtrlArchitecture->SetValue(props.architecture);
	textCtrlMachine->SetValue(props.machine);
	textCtrlAccelerator->SetValue(props.accelerator);
	textCtrlCpuType->SetValue(props.cputype);
	textCtrlNumCpus->SetValue(props.numcpus);
	textCtrlNumCores->SetValue(props.numcores);
	textCtrlRam->SetValue(props.ram);
	
	for (wxWindow* win : scrolledWindowStorage->GetChildren())
	{
		if (win->GetClassInfo() == (wxCLASSINFO(wxTextCtrl)))
		{
			wxTextCtrl* txt = static_cast<wxTextCtrl*>(win);
			txt->Clear();
		}
	}

	for (int i = 0; i < props.storageDevices.size(); i++)
	{
		StorageDeviceProps storagedevice = props.storageDevices.at(i);
		// wxMessageBox(storagedevice.path);
		if (storagedevice.media == "nomediatype-floppy")
		{
			/*
			if (textCtrlFloppyAIndex->IsEmpty() && textCtrlFloppyAPath->IsEmpty())
			{
				textCtrlFloppyAIndex->SetValue(storagedevice.index);
				textCtrlFloppyAPath->SetValue(storagedevice.path);
			}
			else if (textCtrlFloppyBIndex->IsEmpty() && textCtrlFloppyBPath->IsEmpty())
			{
				textCtrlFloppyBIndex->SetValue(storagedevice.index);
				textCtrlFloppyBPath->SetValue(storagedevice.path);
			}
			*/
		}
		else if (storagedevice.media == "cdrom")
		{
			if (textCtrlCdromAIndex->IsEmpty() && textCtrlCdromAPath->IsEmpty())
			{
				textCtrlCdromAIndex->SetValue(storagedevice.index);
				textCtrlCdromAInterface->SetValue(storagedevice.driveInterface);
				textCtrlCdromAPath->SetValue(storagedevice.path);
			}
			else if (textCtrlCdromBIndex->IsEmpty() && textCtrlCdromBPath->IsEmpty())
			{
				textCtrlCdromBIndex->SetValue(storagedevice.index);
				textCtrlCdromBInterface->SetValue(storagedevice.driveInterface);
				textCtrlCdromBPath->SetValue(storagedevice.path);
			}
		}
	}

}

void WindowFrame::OnOpen(wxCommandEvent& event)
{
	wxFileDialog openFileDialog(
		this,
		_("Open QEMU GUI VM file"),
		wxEmptyString,
		wxEmptyString,
		"QEMU GUI VM files (*.xml)|*.xml|All files (*.*)|*.*",
		wxFD_OPEN | wxFD_FILE_MUST_EXIST | wxFD_CHANGE_DIR
	);
	if (openFileDialog.ShowModal() == wxID_OK)
	{
		// VmProps props = VmConfigsReadWrite::readVmConfig(openFileDialog.GetPath());
		// wxString st = props.name + props.architecture + props.machine + props.cpu + props.cores + props.ram;
		// wxMessageBox(st);
		// wxMessageBox(openFileDialog.GetPath());
		this->LoadVmConfig(openFileDialog.GetPath());
	}
}

void WindowFrame::OnStart(wxCommandEvent& event)
{
	wxExecute(this->LoadArguments());
}

wxString WindowFrame::LoadArguments()
{
	wxString arguments;
	wxString arch;
	if (textCtrlArchitecture->GetValue().IsSameAs("i386"))
	{
		arch = "i386";
	}
	else if (textCtrlArchitecture->GetValue().IsSameAs("x86_64"))
	{
		arch = "x86_64";
	}
	arguments.Append("C:\\Program Files\\qemu\\qemu-system-"+arch+".exe");
	arguments.Append(" -monitor stdio");
	arguments.Append(" -name " + textCtrlName->GetValue());
	arguments.Append(" -uuid " + textCtrlUuid->GetValue());
	arguments.Append(" -cpu " + textCtrlCpuType->GetValue());
	arguments.Append(" -M " + textCtrlMachine->GetValue());
	arguments.Append(" -smp cpus=" + textCtrlNumCpus->GetValue() + ",cores=" + textCtrlNumCores->GetValue());
	arguments.Append(" -m " + textCtrlRam->GetValue());

	if (textCtrlFloppyAPath->IsEmpty() == false)
	{
		arguments.Append(" -drive if=floppy,file=\"" + textCtrlFloppyAPath->GetValue() + "\"");
	}

	if (textCtrlFloppyBPath->IsEmpty() == false)
	{
		arguments.Append(" -drive if=floppy,file=\"" + textCtrlFloppyBPath->GetValue() + "\"");
	}

	if (!textCtrlCdromAPath->IsEmpty() && !textCtrlCdromAIndex->IsEmpty() && !textCtrlCdromAInterface->IsEmpty())
	{
		if (textCtrlCdromAInterface->GetValue() == "ide")
		{

		}
		arguments.Append(" -drive format=raw,media=cdrom,if=" + textCtrlCdromAInterface->GetValue() + ",file=\"" + textCtrlCdromAPath->GetValue() + "\",index=" + textCtrlCdromAIndex->GetValue());
	}
	if (!textCtrlCdromBPath->IsEmpty() && !textCtrlCdromBIndex->IsEmpty() && !textCtrlCdromBInterface->IsEmpty())
	{
		arguments.Append(" -drive format=raw,media=cdrom,if=" + textCtrlCdromBInterface->GetValue() + ",file=\"" + textCtrlCdromBPath->GetValue() + "\",index=" + textCtrlCdromBIndex->GetValue());
	}

	return arguments;
}

void WindowFrame::OnAbout(wxCommandEvent& event)
{
	wxMessageBox("Qemu Gui v0.0.1", "About this app", wxOK | wxICON_INFORMATION);
}

void WindowFrame::OnExit(wxCommandEvent& event)
{
	Close();
}
