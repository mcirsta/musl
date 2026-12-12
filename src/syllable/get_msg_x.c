#include <syllable/msgport.h>

status_t get_msg_x(port_id port, uint32_t *code, void *buf, int size, bigtime_t timeout)
{
	return raw_get_msg_x(port, code, buf, size, &timeout);
}
