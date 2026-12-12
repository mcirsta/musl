#include <syllable/msgport.h>

status_t send_msg_x(port_id port, uint32_t code, const void *buf, int size, bigtime_t timeout)
{
	return raw_send_msg_x(port, code, buf, size, &timeout);
}
