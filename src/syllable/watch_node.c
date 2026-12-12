#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int watch_node(int fd, int port, unsigned int flags, void *data)
{
	return syscall(SYS_syllable_watch_node, fd, port, flags, data);
}
