#include <syllable/msgport.h>
#include "syscall.h"
#include "syscall_syllable.h"

int set_app_server_port(port_id port)
{
	return syscall(SYS_syllable_set_app_server_port, port);
}
