#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

size_t get_msg_size(port_id port)
{
	return syscall(SYS_syllable_get_msg_size, port);
}
