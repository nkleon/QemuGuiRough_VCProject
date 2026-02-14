#pragma once

#include "TypeDefinitions.h"
#include <wx/string.h>
#include <wx/utils.h>
#include <wx/xml/xml.h>
#include <vector>

class QemuVm
{
private:
	wxString prepareArguments();

public:
	wxString name;
	wxString uuid;
	VmSystemProperties vmSystemProperties;
	VmStorageProperties vmStorageProperties;
	VmDisplayProperties vmDisplayProperties;
	VmNetworkProperties vmNetworkProperties;

	QemuVm();

	QemuVm(
		wxString name,
		wxString uuid,
		VmSystemProperties vmSystemProperties,
		VmStorageProperties vmStorageProperties,
		VmDisplayProperties vmDisplayProperties,
		VmNetworkProperties vmNetworkProperties
	);

	~QemuVm();

	void LoadVmProperties(wxString pathToVmConfig);
	void bootVm();
};

