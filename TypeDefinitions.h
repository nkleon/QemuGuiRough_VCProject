#pragma once

#include <wx/string.h>
#include <vector>

enum ScsiControllerType
{
	SCSICONTROLLER_NONE,
	SCSICONTROLLER_LSI,
	// SCSICONTROLLER_MEGASAS
	SCSICONTROLLER_VIRTIO,
	SCSICONTROLLER_PVSCSI
};

enum DriveType
{
	DRIVE_FLOPPY,
	DRIVE_IDE_CD,
	DRIVE_IDE_HD,
	DRIVE_AHCI_CD,
	DRIVE_AHCI_HD,
	DRIVE_SCSI_CD,
	DRIVE_SCSI_HD,
	DRIVE_NVME_HD
};

enum DisplayBackendType
{
	DISPLAYBACKEND_NONE,
	DISPLAYBACKEND_GTK,
	DISPLAYBACKEND_SDL,
	DISPLAYBACKEND_EGLHEADLESS,
	DISPLAYBACKEND_CURSES,
	DISPLAYBACKEND_SPICEAPP,
};

enum DisplayDeviceType
{
	DISPLAYDEVICE_ATI_VGA,
	DISPLAYDEVICE_BOCHS_DISPLAY,
	DISPLAYDEVICE_CIRRUS_VGA,
	DISPLAYDEVICE_ISA_CIRRUS_VGA,
	DISPLAYDEVICE_ISA_VGA,
	DISPLAYDEVICE_QXL,
	DISPLAYDEVICE_QXL_VGA,
	DISPLAYDEVICE_RAMFB,
	DISPLAYDEVICE_SECONDARY_VGA,
	DISPLAYDEVICE_VGA,
	DISPLAYDEVICE_VIRTIO_GPU_DEVICE,
	// DISPLAYDEVICE_VIRTIO_GPU_GL_DEVICE,
	DISPLAYDEVICE_VIRTIO_GPU_PCI,
	// DISPLAYDEVICE_VIRTIO_GPU_GL_PCI,
	DISPLAYDEVICE_VIRTIO_VGA,
	// DISPLAYDEVICE_VIRTIO_VGA_GL,
	DISPLAYDEVICE_VMWARE_SVGA
};

enum NetworkBackendType
{
	NETWORKBACKEND_SOCKET,
	NETWORKBACKEND_STREAM,
	NETWORKBACKEND_DGRAM,
	NETWORKBACKEND_HUBPORT,
	NETWORKBACKEND_TAP,
	NETWORKBACKEND_USER
};

struct VmSystemProperties
{
	wxString architecture;
	wxString machine;
	wxString accelerator;
	wxString cputype;
	wxString numcpus;
	wxString numcores;
	wxString ram;
};

struct VirtualDrive
{
	wxString path;
	wxString bootindex;
	wxString driveType;
};

struct VmStorageProperties
{
	wxString scsiControllerType;
	std::vector<VirtualDrive> virtualDrives;
};

struct VmDisplayProperties
{
	wxString backend;
	wxString device;
};

struct VirtualNic
{
	wxString backend;
	wxString mac;
	wxString device;
};

struct VmNetworkProperties
{
	std::vector<VirtualNic> virtualNics;
};