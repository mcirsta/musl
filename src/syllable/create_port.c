#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

port_id create_port(const char *const name, int max_count)
{
	return syscall(SYS_syllable_create_port, name, max_count);
}
