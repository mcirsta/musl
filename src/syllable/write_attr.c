#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int write_attr(int fd, const char *name, int type, const void *value, unsigned long size)
{
	return syscall(SYS_syllable_write_attr, fd, name, type, value, size);
}
