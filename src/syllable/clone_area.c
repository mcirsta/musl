#include <syllable/areas.h>
#include "syscall.h"
#include "syscall_syllable.h"

area_id clone_area(const char *name, void **address, flags_t protection, flags_t lock, area_id source)
{
	return syscall(SYS_syllable_clone_area, name, address, protection, lock, source);
}
