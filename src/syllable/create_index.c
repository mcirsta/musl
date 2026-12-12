#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int create_index(const char *volume, const char *name, int type)
{
	return syscall(SYS_syllable_create_index, volume, name, type);
}
