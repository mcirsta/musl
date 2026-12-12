#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int stat_index(const char *volume, const char *name, struct attr_info *info)
{
	return syscall(SYS_syllable_stat_index, volume, name, info);
}
