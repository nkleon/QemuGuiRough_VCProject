#pragma once

#include <wx/string.h>
#include <wx/xml/xml.h>
#include "VmProps.h"

class XmlReadWrite
{
public:
	static VmProps readVmConfig(wxString configPath);
	// static void writeVmConfig(VmProps props);
};

