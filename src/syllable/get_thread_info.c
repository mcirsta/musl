#include <syllable/threads.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t get_thread_info(thread_id thread, thread_info *info)
{
	return syscall(SYS_syllable_get_thread_info, thread, info);
}
