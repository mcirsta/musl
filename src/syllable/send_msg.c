#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t send_msg(port_id port, uint32_t code, const void *buf, int size)
{
	return syscall(SYS_syllable_send_msg, port, code, buf, size);
}
