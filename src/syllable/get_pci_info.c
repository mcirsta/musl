#include <syllable/pci.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t get_pci_info(PCI_Info_s *info, int index)
{
	return syscall(SYS_syllable_get_pci_info, info, index);
}
