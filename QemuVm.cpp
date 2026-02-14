#include "QemuVm.h"

QemuVm::QemuVm() {}

QemuVm::QemuVm(
	wxString name,
	wxString uuid,
	VmSystemProperties vmSystemProperties,
	VmStorageProperties vmStorageProperties,
	VmDisplayProperties vmDisplayProperties,
	VmNetworkProperties vmNetworkProperties
)
{
	this->name = name;
	this->uuid = uuid;
	this->vmSystemProperties = vmSystemProperties;
	this->vmStorageProperties = vmStorageProperties;
	this->vmDisplayProperties = vmDisplayProperties;
	this->vmNetworkProperties = vmNetworkProperties;
}

QemuVm::~QemuVm() {}

wxString QemuVm::prepareArguments()
{
	wxString arguments;

	wxString arch;
	if (this->vmSystemProperties.architecture.IsSameAs("i386"))
	{
		arch = "i386";
	}
	else if (this->vmSystemProperties.architecture.IsSameAs("x86_64"))
	{
		arch = "x86_64";
	}
	arguments.Append("C:\\Program Files\\qemu\\qemu-system-" + arch + ".exe");
	arguments.Append(" -monitor stdio");
	arguments.Append(" -name " + this->name);
	arguments.Append(" -uuid " + this->uuid);
	arguments.Append(" -machine " + this->vmSystemProperties.machine);
	arguments.Append(" -cpu " + this->vmSystemProperties.cputype);
	arguments.Append(" -smp cpus=" + this->vmSystemProperties.numcpus + ",cores=" + this->vmSystemProperties.numcores);
	arguments.Append(" -m " + this->vmSystemProperties.ram);

	if (this->vmStorageProperties.scsiControllerType.IsSameAs("lsi"))
	{
		arguments.Append(" -device lsi,id=scsi0");
	}
	else if (this->vmStorageProperties.scsiControllerType.IsSameAs("virtio-scsi"))
	{
		arguments.Append(" -device virtio-scsi,id=scsi0");
	}
	else if (this->vmStorageProperties.scsiControllerType.IsSameAs("pvscsi"))
	{
		arguments.Append(" -device pvscsi,id=scsi0");
	}
	unsigned int floppy_max = 2, ide_max = 4, ahci_max = 6, lsi_max = 7, virtio_max = 16384, pvscsi_max = 64;
	unsigned int floppy_current = 0, ide_current = 0, ahci_current = 0, lsi_current = 0, virtio_current = 0, pvscsi_current = 0;
	bool ahci_controller_present = false;
	for (const VirtualDrive& drive : this->vmStorageProperties.virtualDrives)
	{
		if (drive.driveType.IsSameAs("floppy") && floppy_current < floppy_max)
		{
			arguments.Append(" -drive file=\"" + drive.path + "\",format=raw,if=floppy");
			floppy_current += 1;
		}
		else if (drive.driveType.IsSameAs("ide-cd") && ide_current < ide_max)
		{
			wxString id = "ide-cd";
			id << ide_current;
			wxString bus;
			bus << (ide_current / 2);
			wxString unit;
			unit << (ide_current % 2);
			arguments.Append(" -drive file=\"" + drive.path + "\",format=raw,if=none,id=" + id + " -device ide-cd,drive=" + id + ",bootindex=" + drive.bootindex + ",bus=ide." + bus + ",unit=" + unit);
			ide_current += 1;
		}
		else if (drive.driveType.IsSameAs("ide-hd") && ide_current < ide_max)
		{
			wxString id = "ide-hd";
			id << ide_current;
			wxString bus;
			bus << (ide_current / 2);
			wxString unit;
			unit << (ide_current % 2);
			arguments.Append(" -drive file=\"" + drive.path + "\",if=none,id=" + id + " -device ide-hd,drive=" + id + ",bootindex=" + drive.bootindex + ",bus=ide." + bus + ",unit=" + unit);
			ide_current += 1;
		}
		else if (drive.driveType.IsSameAs("ahci-cd") && ahci_current < ahci_max)
		{
			if (ahci_controller_present == false)
			{
				arguments.Append(" -device ich9-ahci,id=ahci0");
				ahci_controller_present = true;
			}
			wxString id = "ahci-cd";
			id << ahci_current;
			arguments.Append(" -drive file=\"" + drive.path + "\",format=raw,if=none,id=" + id + " -device ide-cd,bus=ahci0." << ahci_current << ",drive=" + id + ",bootindex=" + drive.bootindex);
			ahci_current += 1;
		}
		else if (drive.driveType.IsSameAs("ahci-hd") &&  ahci_current < ahci_max)
		{
			if (ahci_controller_present == false)
			{
				arguments.Append(" -device ich9-ahci,id=ahci0");
				ahci_controller_present = true;
			}
			wxString id = "ahci-hd";
			id << ahci_current;
			arguments.Append(" -drive file=\"" + drive.path + "\",if=none,id=" + id + " -device ide-hd,bus=ahci0." << ahci_current << ",drive=" + id + ",bootindex=" + drive.bootindex);
			ahci_current += 1;
		}
		else if (drive.driveType.IsSameAs("scsi-cd") && vmStorageProperties.scsiControllerType.IsSameAs("lsi") && lsi_current < lsi_max)
		{
			wxString id = "scsi-cd";
			id << lsi_current;
			arguments.Append(" -drive file=\"" + drive.path + "\",format=raw,if=none,id=" + id + " -device scsi-cd,bus=scsi0.0,drive=" + id + ",bootindex=" + drive.bootindex);
			lsi_current += 1;
		}
		else if (drive.driveType.IsSameAs("scsi-hd") && vmStorageProperties.scsiControllerType.IsSameAs("lsi") && lsi_current < lsi_max)
		{
			wxString id = "scsi-hd";
			id << lsi_current;
			arguments.Append(" -drive file=\"" + drive.path + "\",if=none,id=" + id + " -device scsi-hd,bus=scsi0.0,drive=" + id + ",bootindex=" + drive.bootindex);
			lsi_current += 1;
		}
		else if (drive.driveType.IsSameAs("scsi-cd") && vmStorageProperties.scsiControllerType.IsSameAs("virtio") && virtio_current < virtio_max)
		{
			wxString id = "scsi-cd";
			id << virtio_current;
			arguments.Append(" -drive file=\"" + drive.path + "\",format=raw,if=none,id=" + id + " -device scsi-cd,bus=scsi0.0,drive=" + id + ",bootindex=" + drive.bootindex);
			virtio_current += 1;
		}
		else if (drive.driveType.IsSameAs("scsi-hd") && vmStorageProperties.scsiControllerType.IsSameAs("virtio") && virtio_current < virtio_max)
		{
			wxString id = "scsi-hd";
			id << virtio_current;
			arguments.Append(" -drive file=\"" + drive.path + "\",if=none,id=" + id + " -device scsi-hd,bus=scsi0.0,drive=" + id + ",bootindex=" + drive.bootindex);
			virtio_current += 1;
		}
	}

	arguments.Append(" -display " + this->vmDisplayProperties.backend);
	arguments.Append(" -device " + this->vmDisplayProperties.device);

	if (this->vmNetworkProperties.virtualNics.empty())
	{
		arguments.Append(" -nic none");
	}
	else
	{
		for (const VirtualNic& nic : this->vmNetworkProperties.virtualNics)
		{
			arguments.Append(" -nic " + nic.backend + ",model=" + nic.device + ",mac=" + nic.mac);
		}
	}
	

	return arguments;
}

void QemuVm::LoadVmProperties(wxString pathToVmConfig)
{
	wxXmlDocument doc;
	if (!doc.Load(pathToVmConfig))
	{
		throw "Cannot load VM config";
	}
	wxXmlNode* root = doc.GetRoot();
	if (!root || root->GetName() != "vm") throw "Invalid config format";

	for (wxXmlNode* propertyNode = root->GetChildren(); propertyNode; propertyNode = propertyNode->GetNext())
	{
		if (propertyNode->GetType() == wxXML_ELEMENT_NODE)
		{
			if (propertyNode->GetName() == "name")
			{
				this->name = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "uuid")
			{
				this->uuid = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "arch")
			{
				this->vmSystemProperties.architecture = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "machine")
			{
				this->vmSystemProperties.machine = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "accel")
			{
				this->vmSystemProperties.accelerator = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "cputype")
			{
				this->vmSystemProperties.cputype = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "numcpus")
			{
				this->vmSystemProperties.numcpus = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "numcores")
			{
				this->vmSystemProperties.numcores = propertyNode->GetNodeContent();
			}
			else if (propertyNode->GetName() == "ram")
			{
				this->vmSystemProperties.ram = propertyNode->GetNodeContent();
			}



			if (propertyNode->GetName() == "storage")
			{
				for (wxXmlNode* storageNode = propertyNode->GetChildren(); storageNode; storageNode = storageNode->GetNext())
				{
					if (storageNode->GetType() == wxXML_ELEMENT_NODE)
					{
						if (storageNode->GetName() == "scsicontroller")
						{
							this->vmStorageProperties.scsiControllerType = storageNode->GetNodeContent();
						}
						else if (storageNode->GetName() == "drives")
						{
							for (wxXmlNode* virtualDriveNode = storageNode->GetChildren(); virtualDriveNode; virtualDriveNode = virtualDriveNode->GetNext())
							{
								if (virtualDriveNode->GetType() == wxXML_ELEMENT_NODE)
								{
									wxString bootIndex, driveType;
									VirtualDrive virtualDrive;
									virtualDriveNode->GetAttribute("bootindex", &bootIndex);
									virtualDriveNode->GetAttribute("drivetype", &driveType);
									virtualDrive.bootindex = bootIndex;
									virtualDrive.path = virtualDriveNode->GetNodeContent();
									virtualDrive.driveType = driveType;
									this->vmStorageProperties.virtualDrives.push_back(virtualDrive);
								}
							}
						}
					}
				}
			}



			if (propertyNode->GetName() == "display")
			{
				for (wxXmlNode* displayNode = propertyNode->GetChildren(); displayNode; displayNode = displayNode->GetNext())
				{
					if (displayNode->GetType() == wxXML_ELEMENT_NODE)
					{
						if (displayNode->GetName() == "backend")
						{
							this->vmDisplayProperties.backend = displayNode->GetNodeContent();
						}
						else if (displayNode->GetName() == "device")
						{
							this->vmDisplayProperties.device = displayNode->GetNodeContent();
						}
					}
				}
			}



			if (propertyNode->GetName() == "network")
			{
				for (wxXmlNode* networkNode = propertyNode->GetChildren(); networkNode; networkNode = networkNode->GetNext())
				{
					if (networkNode->GetType() == wxXML_ELEMENT_NODE && networkNode->GetName() == "nic")
					{
						VirtualNic virtualnic;
						for (wxXmlNode* networkPropertyNode = networkNode->GetChildren(); networkPropertyNode; networkPropertyNode = networkPropertyNode->GetNext())
						{
							if (networkPropertyNode->GetType() == wxXML_ELEMENT_NODE)
							{
								if (networkPropertyNode->GetName() == "backend")
								{
									virtualnic.backend = networkPropertyNode->GetNodeContent();
								}
								else if (networkPropertyNode->GetName() == "device")
								{
									wxString macAddress;
									networkPropertyNode->GetAttribute("mac", &macAddress);
									virtualnic.device = networkPropertyNode->GetNodeContent();
									virtualnic.mac = macAddress;
								}
							}
						}
						this->vmNetworkProperties.virtualNics.push_back(virtualnic);
					}
				}
			}
		}
	};
}

void QemuVm::bootVm()
{
	wxExecute(this->prepareArguments());
}