#include <syllable/sysinfo.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t get_system_info(system_info *info)
{
	return syscall(SYS_syllable_get_system_info, info, SYS_INFO_VERSION);
}
