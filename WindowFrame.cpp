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
// #include "XmlReadWrite.h"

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
	flexGridSizerBasicDetails = new wxFlexGridSizer(0, 2, 25, 50);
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
	notebook->AddPage(scrolledWindowBasicDetails, _("Basic details"), true);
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

	wxBoxSizer* boxSizerScsiController;
	boxSizerScsiController = new wxBoxSizer(wxVERTICAL);

	staticTextScsiController = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("SCSI Controller"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextScsiController->Wrap(-1);
	staticTextScsiController->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerScsiController->Add(staticTextScsiController, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerScsiController;
	flexGridSizerScsiController = new wxFlexGridSizer(0, 2, 0, 0);
	flexGridSizerScsiController->SetFlexibleDirection(wxBOTH);
	flexGridSizerScsiController->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextScsiControllerType = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Controller Type"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextScsiControllerType->Wrap(-1);
	flexGridSizerScsiController->Add(staticTextScsiControllerType, 0, wxALL, 5);

	textCtrlScsiControllerType = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerScsiController->Add(textCtrlScsiControllerType, 0, wxALL, 5);


	boxSizerScsiController->Add(flexGridSizerScsiController, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerScsiController, 0, wxEXPAND, 5);

	wxBoxSizer* boxSizerFloppy;
	boxSizerFloppy = new wxBoxSizer(wxVERTICAL);

	staticTextFloppy = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Floppy"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppy->Wrap(-1);
	staticTextFloppy->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerFloppy->Add(staticTextFloppy, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerFloppy;
	flexGridSizerFloppy = new wxFlexGridSizer(0, 2, 0, 0);
	flexGridSizerFloppy->SetFlexibleDirection(wxBOTH);
	flexGridSizerFloppy->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextFloppyPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextFloppyPath->Wrap(-1);
	flexGridSizerFloppy->Add(staticTextFloppyPath, 0, wxALL, 5);

	textCtrlFloppyPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerFloppy->Add(textCtrlFloppyPath, 0, wxALL, 5);


	boxSizerFloppy->Add(flexGridSizerFloppy, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerFloppy, 0, wxEXPAND, 5);

	wxBoxSizer* boxSizerHdd;
	boxSizerHdd = new wxBoxSizer(wxVERTICAL);

	staticTextHdd = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("HDD"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHdd->Wrap(-1);
	staticTextHdd->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerHdd->Add(staticTextHdd, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerHdd;
	flexGridSizerHdd = new wxFlexGridSizer(0, 6, 0, 0);
	flexGridSizerHdd->SetFlexibleDirection(wxBOTH);
	flexGridSizerHdd->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextHddBootIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Boot index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddBootIndex->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddBootIndex, 0, wxALL, 5);

	textCtrlHddBootIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddBootIndex, 0, wxALL, 5);

	staticTextHddDriveType = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Drive type"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddDriveType->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddDriveType, 0, wxALL, 5);

	textCtrlHddDriveType = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddDriveType, 0, wxALL, 5);

	staticTextHddPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextHddPath->Wrap(-1);
	flexGridSizerHdd->Add(staticTextHddPath, 0, wxALL, 5);

	textCtrlHddPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerHdd->Add(textCtrlHddPath, 0, wxALL, 5);


	boxSizerHdd->Add(flexGridSizerHdd, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerHdd, 0, wxEXPAND, 5);

	wxBoxSizer* boxSizerCdrom;
	boxSizerCdrom = new wxBoxSizer(wxVERTICAL);

	staticTextCdrom = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("CD-ROM"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdrom->Wrap(-1);
	staticTextCdrom->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_BOLD, false, wxEmptyString));

	boxSizerCdrom->Add(staticTextCdrom, 0, wxALL, 5);

	wxFlexGridSizer* flexGridSizerCdrom;
	flexGridSizerCdrom = new wxFlexGridSizer(0, 6, 0, 0);
	flexGridSizerCdrom->SetFlexibleDirection(wxBOTH);
	flexGridSizerCdrom->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextCdromBootIndex = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Boot index"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromBootIndex->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromBootIndex, 0, wxALL, 5);

	textCtrlCdromBootIndex = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(25, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromBootIndex, 0, wxALL, 5);

	staticTextCdromDriveType = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Drive type"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromDriveType->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromDriveType, 0, wxALL, 5);

	textCtrlCdromDriveType = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxSize(60, -1), wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromDriveType, 0, wxALL, 5);

	staticTextCdromPath = new wxStaticText(scrolledWindowStorage, wxID_ANY, _("Path"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextCdromPath->Wrap(-1);
	flexGridSizerCdrom->Add(staticTextCdromPath, 0, wxALL, 5);

	textCtrlCdromPath = new wxTextCtrl(scrolledWindowStorage, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	flexGridSizerCdrom->Add(textCtrlCdromPath, 0, wxALL, 5);


	boxSizerCdrom->Add(flexGridSizerCdrom, 0, wxEXPAND, 5);


	boxSizerStorage->Add(boxSizerCdrom, 0, wxEXPAND, 5);


	scrolledWindowStorage->SetSizer(boxSizerStorage);
	scrolledWindowStorage->Layout();
	boxSizerStorage->Fit(scrolledWindowStorage);
	notebook->AddPage(scrolledWindowStorage, _("Storage"), false);
	scrolledWindowDisplay = new wxScrolledWindow(notebook, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxHSCROLL | wxVSCROLL);
	scrolledWindowDisplay->SetScrollRate(5, 5);
	wxBoxSizer* boxSizerDisplay;
	boxSizerDisplay = new wxBoxSizer(wxVERTICAL);

	wxFlexGridSizer* flexGridSizerDisplay;
	flexGridSizerDisplay = new wxFlexGridSizer(0, 2, 25, 50);
	flexGridSizerDisplay->AddGrowableCol(1);
	flexGridSizerDisplay->SetFlexibleDirection(wxBOTH);
	flexGridSizerDisplay->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextDisplayBackend = new wxStaticText(scrolledWindowDisplay, wxID_ANY, _("Backend"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextDisplayBackend->Wrap(-1);
	flexGridSizerDisplay->Add(staticTextDisplayBackend, 0, wxALL, 5);

	textCtrlDisplayBackend = new wxTextCtrl(scrolledWindowDisplay, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlDisplayBackend->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerDisplay->Add(textCtrlDisplayBackend, 0, wxALL, 5);

	staticTextDisplayDevice = new wxStaticText(scrolledWindowDisplay, wxID_ANY, _("Device"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextDisplayDevice->Wrap(-1);
	flexGridSizerDisplay->Add(staticTextDisplayDevice, 0, wxALL, 5);

	textCtrlDisplayDevice = new wxTextCtrl(scrolledWindowDisplay, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlDisplayDevice->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerDisplay->Add(textCtrlDisplayDevice, 0, wxALL, 5);


	boxSizerDisplay->Add(flexGridSizerDisplay, 1, wxALL | wxEXPAND, 40);


	scrolledWindowDisplay->SetSizer(boxSizerDisplay);
	scrolledWindowDisplay->Layout();
	boxSizerDisplay->Fit(scrolledWindowDisplay);
	notebook->AddPage(scrolledWindowDisplay, _("Display"), false);
	scrolledWindowNetwork = new wxScrolledWindow(notebook, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxHSCROLL | wxVSCROLL);
	scrolledWindowNetwork->SetScrollRate(5, 5);
	wxBoxSizer* boxSizerNetwork;
	boxSizerNetwork = new wxBoxSizer(wxVERTICAL);

	wxFlexGridSizer* flexGridSizerNetwork;
	flexGridSizerNetwork = new wxFlexGridSizer(0, 2, 25, 50);
	flexGridSizerNetwork->AddGrowableCol(1);
	flexGridSizerNetwork->SetFlexibleDirection(wxBOTH);
	flexGridSizerNetwork->SetNonFlexibleGrowMode(wxFLEX_GROWMODE_SPECIFIED);

	staticTextNetworkBackend = new wxStaticText(scrolledWindowNetwork, wxID_ANY, _("Backend"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextNetworkBackend->Wrap(-1);
	flexGridSizerNetwork->Add(staticTextNetworkBackend, 0, wxALL, 5);

	textCtrlNetworkBackend = new wxTextCtrl(scrolledWindowNetwork, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlNetworkBackend->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerNetwork->Add(textCtrlNetworkBackend, 0, wxALL, 5);

	staticTextNetworkDevice = new wxStaticText(scrolledWindowNetwork, wxID_ANY, _("Device"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextNetworkDevice->Wrap(-1);
	flexGridSizerNetwork->Add(staticTextNetworkDevice, 0, wxALL, 5);

	textCtrlNetworkDevice = new wxTextCtrl(scrolledWindowNetwork, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlNetworkDevice->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerNetwork->Add(textCtrlNetworkDevice, 0, wxALL, 5);

	staticTextMacAddress = new wxStaticText(scrolledWindowNetwork, wxID_ANY, _("MAC Address"), wxDefaultPosition, wxDefaultSize, 0);
	staticTextMacAddress->Wrap(-1);
	flexGridSizerNetwork->Add(staticTextMacAddress, 0, wxALL, 5);

	textCtrlMacAddress = new wxTextCtrl(scrolledWindowNetwork, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY | wxBORDER_NONE);
	textCtrlMacAddress->SetFont(wxFont(wxNORMAL_FONT->GetPointSize(), wxFONTFAMILY_DEFAULT, wxFONTSTYLE_NORMAL, wxFONTWEIGHT_NORMAL, false, wxEmptyString));

	flexGridSizerNetwork->Add(textCtrlMacAddress, 0, wxALL, 5);


	boxSizerNetwork->Add(flexGridSizerNetwork, 1, wxALL | wxEXPAND, 40);


	scrolledWindowNetwork->SetSizer(boxSizerNetwork);
	scrolledWindowNetwork->Layout();
	boxSizerNetwork->Fit(scrolledWindowNetwork);
	notebook->AddPage(scrolledWindowNetwork, _("Network"), false);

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

	qemuVm = new QemuVm();
}

WindowFrame::~WindowFrame()
{
	delete qemuVm;
	qemuVm = nullptr;
}

void WindowFrame::LoadVmConfig()
{
	// VmProps props = XmlReadWrite::readVmConfig(configPath);
	textCtrlName->SetValue(qemuVm->name);
	textCtrlUuid->SetValue(qemuVm->uuid);
	textCtrlArchitecture->SetValue(qemuVm->vmSystemProperties.architecture);
	textCtrlMachine->SetValue(qemuVm->vmSystemProperties.machine);
	textCtrlAccelerator->SetValue(qemuVm->vmSystemProperties.accelerator);
	textCtrlCpuType->SetValue(qemuVm->vmSystemProperties.cputype);
	textCtrlNumCpus->SetValue(qemuVm->vmSystemProperties.numcpus);
	textCtrlNumCores->SetValue(qemuVm->vmSystemProperties.numcores);
	textCtrlRam->SetValue(qemuVm->vmSystemProperties.ram);
	
	for (wxWindow* win : scrolledWindowStorage->GetChildren())
	{
		if (win->GetClassInfo() == (wxCLASSINFO(wxTextCtrl)))
		{
			wxTextCtrl* txt = static_cast<wxTextCtrl*>(win);
			txt->Clear();
		}
	}

	textCtrlScsiControllerType->SetValue(qemuVm->vmStorageProperties.scsiControllerType);
	for (const VirtualDrive& drive : qemuVm->vmStorageProperties.virtualDrives)
	{
		if (drive.driveType.IsSameAs("floppy"))
		{
			textCtrlFloppyPath->SetValue(drive.path);
		}
		else if (drive.driveType.IsSameAs("ide-hd") || drive.driveType.IsSameAs("ahci-hd") || drive.driveType.IsSameAs("scsi-hd") || drive.driveType.IsSameAs("nvme-hd"))
		{
			textCtrlHddDriveType->SetValue(drive.driveType);
			textCtrlHddBootIndex->SetValue(drive.driveType);
			textCtrlHddPath->SetValue(drive.path);
		}
		else if (drive.driveType.IsSameAs("ide-cd") || drive.driveType.IsSameAs("ahci-cd") || drive.driveType.IsSameAs("scsi-cd"))
		{
			textCtrlCdromDriveType->SetValue(drive.driveType);
			textCtrlCdromBootIndex->SetValue(drive.driveType);
			textCtrlCdromPath->SetValue(drive.path);
		}
	}

	textCtrlDisplayBackend->SetValue(qemuVm->vmDisplayProperties.backend);
	textCtrlDisplayDevice->SetValue(qemuVm->vmDisplayProperties.device);

	for (const VirtualNic& nic : qemuVm->vmNetworkProperties.virtualNics)
	{
		textCtrlNetworkBackend->SetValue(nic.backend);
		textCtrlNetworkDevice->SetValue(nic.device);
		textCtrlMacAddress->SetValue(nic.mac);
	}

	/*
	for (size_t i = 0; i < qemuVm->vmStorageProperties.virtualDrives.size(); i++)
	{
		VirtualDrive drive = qemuVm->vmStorageProperties.virtualDrives.at(i);
		if (drive.driveType.IsSameAs("floppy"))
		{
			textCtrlFloppyPath->SetValue(drive.path);
		}
		else if (drive.driveType.IsSameAs("ide-hd") || drive.driveType.IsSameAs("ahci-hd") || drive.driveType.IsSameAs("scsi-hd") || drive.driveType.IsSameAs("nvme-hd"))
		{
			textCtrlHddDriveType->SetValue(drive.driveType);
			textCtrlHddBootIndex->SetValue(drive.driveType);
			textCtrlHddPath->SetValue(drive.path);
		}
		else if (drive.driveType.IsSameAs("ide-cd") || drive.driveType.IsSameAs("ahci-cd") || drive.driveType.IsSameAs("scsi-cd"))
		{
			textCtrlCdromDriveType->SetValue(drive.driveType);
			textCtrlCdromBootIndex->SetValue(drive.driveType);
			textCtrlCdromPath->SetValue(drive.path);
		}
	}
	*/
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
		qemuVm->LoadVmProperties(openFileDialog.GetPath());
		this->LoadVmConfig();
	}
}

void WindowFrame::OnStart(wxCommandEvent& event)
{
	qemuVm->bootVm();
	// wxExecute(this->LoadArguments());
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
	/*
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
	*/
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
