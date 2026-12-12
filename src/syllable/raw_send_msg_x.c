#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t raw_send_msg_x(port_id port, uint32_t code, const void *buf, int size, const bigtime_t *timeout)
{
	return syscall(SYS_syllable_raw_send_msg_x, port, code, buf, size, timeout);
}
