#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

#define FSINFO_VERSION 1

int get_fs_info(int fd, fs_info *info)
{
	return syscall(SYS_syllable_get_fs_info, FSINFO_VERSION, fd, info);
}
