#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int delete_node_monitor(int monitor)
{
	return syscall(SYS_syllable_delete_node_monitor, monitor);
}
