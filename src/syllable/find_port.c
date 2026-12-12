#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

port_id find_port(const char *name)
{
	return syscall(SYS_syllable_find_port, name);
}
