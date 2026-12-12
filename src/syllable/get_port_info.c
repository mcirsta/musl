#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t get_port_info(port_id port, port_info *info)
{
	return syscall(SYS_syllable_get_port_info, port, info);
}
