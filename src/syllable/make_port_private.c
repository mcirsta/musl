#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t make_port_private(port_id port)
{
	return syscall(SYS_syllable_make_port_private, port);
}
