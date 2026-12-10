#include <syllable/filesystem.h>
#include "syscall.h"

int create_index(const char *volume, const char *name, int type)
{
	return syscall(SYS_create_index, volume, name, type);
}
