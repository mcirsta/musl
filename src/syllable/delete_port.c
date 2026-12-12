#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t delete_port(port_id port)
{
	return syscall(SYS_syllable_delete_port, port);
}
