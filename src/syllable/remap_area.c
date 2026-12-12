#include <syllable/areas.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t remap_area(area_id area, void *physical)
{
	return syscall(SYS_syllable_remap_area, area, physical);
}
