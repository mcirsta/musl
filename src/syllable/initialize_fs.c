#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int initialize_fs(const char *dev, const char *fs, const char *name, void *args, int len)
{
	return syscall(SYS_syllable_initialize_fs, dev, fs, name, args, len);
}
