#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int get_mount_point(int index, char *buf, int len)
{
	return syscall(SYS_syllable_get_mount_point, index, buf, len);
}
