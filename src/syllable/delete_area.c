#include <syllable/areas.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t delete_area(area_id area)
{
	return syscall(SYS_syllable_delete_area, area);
}
