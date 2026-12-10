#include <syllable/filesystem.h>
#include "syscall.h"

int remove_index(const char *volume, const char *name)
{
	return syscall(SYS_remove_index, volume, name);
}
