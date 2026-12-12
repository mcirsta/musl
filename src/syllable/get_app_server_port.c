#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

port_id get_app_server_port(void)
{
	return syscall(SYS_syllable_get_app_server_port);
}
