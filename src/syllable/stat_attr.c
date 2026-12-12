#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int stat_attr(int fd, const char *name, struct attr_info *info)
{
	return syscall(SYS_syllable_stat_attr, fd, name, info);
}
