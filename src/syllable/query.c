#include <syllable/filesystem.h>
#include "syscall.h"
#include "syscall_syllable.h"

int query(const char *volume, const struct query_term *terms, int count, struct query_cursor *cursor, char *buf, unsigned long size)
{
	return syscall(SYS_syllable_query, volume, terms, count, cursor, buf, size);
}
