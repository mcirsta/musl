#ifndef _SYSCALL_SYLLABLE_H
#define _SYSCALL_SYLLABLE_H

/* The numbers of Syllable's own calls, those Linux does not have. They are
 * apart from Linux's (<sys/syscall.h>, SYS_*), so that none is taken for a
 * Linux call: the Syllable kernel has them in a table of their own
 * (kernel/syllable_calls.c), from 4096, where Linux's numbers will not
 * come. A number, once given, is never changed. Only the functions in this
 * directory use them; programs call the functions (<syllable/...>). */

#define SYS_syllable_initialize_fs	4096
#define SYS_syllable_stat_attr	4097
#define SYS_syllable_write_attr	4098
#define SYS_syllable_create_index	4099
#define SYS_syllable_remove_index	4100
#define SYS_syllable_stat_index	4101
#define SYS_syllable_list_indexes	4102
#define SYS_syllable_query	4103

#endif
