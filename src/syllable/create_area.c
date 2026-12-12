#include <syllable/areas.h>
#include "syscall.h"
#include "syscall_syllable.h"

area_id create_area(const char *name, void **address, size_t size, flags_t protection, flags_t lock)
{
	return syscall(SYS_syllable_create_area, name, address, size, protection, lock);
}
