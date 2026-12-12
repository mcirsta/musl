#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int remove_index(const char *volume, const char *name)
{
	return syscall(SYS_syllable_remove_index, volume, name);
}
