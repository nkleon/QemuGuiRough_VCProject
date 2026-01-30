#pragma once

#include <wx/string.h>
#include <vector>

struct StorageDeviceProps
{
	wxString driveInterface;
	wxString index;
	wxString path;
	wxString media;
};

struct VmProps
{
	wxString name;
	wxString uuid;
	wxString architecture;
	wxString machine;
	wxString accelerator;
	wxString cputype;
	wxString numcpus;
	wxString numcores;
	wxString ram;
	std::vector<StorageDeviceProps> storageDevices;
};