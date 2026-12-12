#include <syllable/areas.h>
#include "syscall.h"
#include "syscall_syllable.h"

status_t get_area_info(area_id area, AreaInfo_s *info)
{
	return syscall(SYS_syllable_get_area_info, area, info);
}
