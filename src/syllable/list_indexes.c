#include <syllable/filesystem.h>
#include "syscall.h"

int list_indexes(const char *volume, char *list, unsigned long size)
{
	return syscall(SYS_list_indexes, volume, list, size);
}
