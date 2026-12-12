#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int get_mount_point_count(void)
{
	return syscall(SYS_syllable_get_mount_point_count);
}
