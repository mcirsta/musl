#include <syllable/filesystem.h>
#include "syscall.h"

int stat_attr(int fd, const char *name, struct attr_info *info)
{
	return syscall(SYS_stat_attr, fd, name, info);
}
