#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int list_indexes(const char *volume, char *list, unsigned long size)
{
	return syscall(SYS_syllable_list_indexes, volume, list, size);
}
