#include "XmlReadWrite.h"

VmProps XmlReadWrite::readVmConfig(wxString configPath)
{
	wxXmlDocument doc;
	if (!doc.Load(configPath))
	{
		throw "Cannot load VM config";
		// wxLogError("Cannot Load XML file");
		// return;
	}
	wxXmlNode* root = doc.GetRoot();
	// if (!root || root->GetName() != "vm") return;
	if (!root || root->GetName() != "vm") throw "Invalid config format";
	VmProps props;
	// wxString name;
	// int ram;
	for (wxXmlNode* node = root->GetChildren(); node; node = node->GetNext())
	{
		if (node->GetType() == wxXML_ELEMENT_NODE)
		{
			if (node->GetName() == "name")
			{
				props.name = node->GetNodeContent();
			}
			else if (node->GetName() == "uuid")
			{
				props.uuid = node->GetNodeContent();
			}
			else if (node->GetName() == "arch")
			{
				props.architecture = node->GetNodeContent();
			}
			else if (node->GetName() == "machine")
			{
				props.machine = node->GetNodeContent();
			}
			else if (node->GetName() == "accel")
			{
				props.accelerator = node->GetNodeContent();
			}
			else if (node->GetName() == "cputype")
			{
				props.cputype = node->GetNodeContent();
			}
			else if (node->GetName() == "numcpus")
			{
				props.numcpus = node->GetNodeContent();
			}
			else if (node->GetName() == "numcores")
			{
				props.numcores = node->GetNodeContent();
			}
			else if (node->GetName() == "ram")
			{
				props.ram = node->GetNodeContent();
			}

			if (node->GetName() == "storage")
			{
				for (wxXmlNode* storagenode = node->GetChildren(); storagenode; storagenode = storagenode->GetNext())
				{
					StorageDeviceProps drive;
					wxString driveInterface, index, media;
					storagenode->GetAttribute("interface", &driveInterface);
					storagenode->GetAttribute("index", &index);
					storagenode->GetAttribute("media", &media);
					drive.index = index;
					drive.media = media;
					drive.driveInterface = driveInterface;
					drive.path = storagenode->GetNodeContent();
					props.storageDevices.push_back(drive);
				}
			}
		}
	}
	return props;
}