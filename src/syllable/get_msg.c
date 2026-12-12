#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t get_msg(port_id port, uint32_t *code, void *buf, int size)
{
	return syscall(SYS_syllable_get_msg, port, code, buf, size);
}
