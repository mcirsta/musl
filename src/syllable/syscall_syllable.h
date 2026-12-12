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
#define SYS_syllable_create_port	4104
#define SYS_syllable_delete_port	4105
#define SYS_syllable_send_msg	4106
#define SYS_syllable_get_msg	4107
#define SYS_syllable_raw_send_msg_x	4108
#define SYS_syllable_raw_get_msg_x	4109
#define SYS_syllable_get_msg_size	4110
#define SYS_syllable_get_port_info	4111
#define SYS_syllable_get_next_port_info	4112
#define SYS_syllable_make_port_public	4113
#define SYS_syllable_make_port_private	4114
#define SYS_syllable_find_port	4115
#define SYS_syllable_get_app_server_port	4116
#define SYS_syllable_set_app_server_port	4117
#define SYS_syllable_create_area	4118
#define SYS_syllable_clone_area	4119
#define SYS_syllable_delete_area	4120
#define SYS_syllable_remap_area	4121
#define SYS_syllable_get_area_info	4122
#define SYS_syllable_watch_node	4123
#define SYS_syllable_delete_node_monitor	4124
#define SYS_syllable_get_mount_point_count	4125
#define SYS_syllable_get_mount_point	4126
#define SYS_syllable_get_fs_info	4127
#define SYS_syllable_get_system_info	4128
#define SYS_syllable_get_thread_info	4129
#define SYS_syllable_get_pci_info	4130

#endif
