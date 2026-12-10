#include <syllable/filesystem.h>
#include "syscall.h"

int write_attr(int fd, const char *name, int type, const void *value, unsigned long size)
{
	return syscall(SYS_write_attr, fd, name, type, value, size);
}
