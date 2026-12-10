#ifndef _SYLLABLE_FILESYSTEM_H
#define _SYLLABLE_FILESYSTEM_H

/* Calls of the Syllable kernel for file systems that Linux does not have. */

#ifdef __cplusplus
extern "C" {
#endif

/* Makes an empty file system of the kind __fs, named __name, on the device
 * __dev. The driver of the file system does it, in the kernel. */
int initialize_fs(const char *__dev, const char *__fs, const char *__name, void *__args, int __len);

/* Attributes of a file: named values beside its data, each with a type.
 * Linux's extended attributes (<sys/xattr.h>) are the same attributes,
 * "user.NAME" there for NAME here, as bytes: written that way an attribute
 * keeps the type it has, and a new one is ATTR_TYPE_NONE. */
enum {
	ATTR_TYPE_NONE,		/* bytes */
	ATTR_TYPE_INT32,
	ATTR_TYPE_INT64,
	ATTR_TYPE_FLOAT,
	ATTR_TYPE_DOUBLE,
	ATTR_TYPE_STRING,	/* UTF-8, without a zero at its end */
	ATTR_TYPE_COUNT
};

struct attr_info {
	long long ai_size;
	int ai_type;
};

/* The size and the type of the attribute __name of the open file __fd. */
int stat_attr(int __fd, const char *__name, struct attr_info *__info);

/* Writes the whole value of the attribute __name with the type __type. */
int write_attr(int __fd, const char *__name, int __type, const void *__value, unsigned long __size);

#ifdef __cplusplus
}
#endif

#endif
