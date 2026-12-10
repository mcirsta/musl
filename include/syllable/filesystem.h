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

/* An index of a volume holds the values that the attribute of its name
 * has in the files of the volume, for those written while it is there.
 * __volume is any path on the volume. */

/* Makes the index of the attributes __name of the type __type. */
int create_index(const char *__volume, const char *__name, int __type);
int remove_index(const char *__volume, const char *__name);

/* The type of the attributes that the index __name is of, and its size. */
int stat_index(const char *__volume, const char *__name, struct attr_info *__info);

/* The names of the indexes, each with its zero, as listxattr() gives the
 * names of attributes. */
int list_indexes(const char *__volume, char *__list, unsigned long __size);

/* A query finds the files of a volume by their attributes. It is a list of
 * terms, each an attribute compared with a value. The terms up to the next
 * one with qt_or set are a group, and a file is found when every term of
 * one group holds for it. Each group needs a term, not QUERY_NE, whose
 * attribute has an index of the value's type: the files come from there. */
enum { QUERY_EQ, QUERY_NE, QUERY_LT, QUERY_LE, QUERY_GT, QUERY_GE };

#define QUERY_MAX_TERMS 16

struct query_term {
	const char *qt_name;	/* the attribute */
	const void *qt_value;	/* what it is compared with */
	int qt_size;		/* size of qt_value */
	int qt_type;		/* ATTR_TYPE_*: holds for attributes of this type only, but for int32 and int64 */
	int qt_op;		/* QUERY_* */
	int qt_or;		/* not 0: the first term of a group */
};

/* Where a query is: all zero before the first call. */
struct query_cursor {
	int qc_group;
	int qc_key_size;
	char qc_key[256];
};

/* Writes the paths of the files that the query finds to __buf, each with
 * its zero, as many as fit, and returns their size: 0 when there are no
 * more. Call it again with the same __cursor for the next ones. */
int query(const char *__volume, const struct query_term *__terms, int __count, struct query_cursor *__cursor, char *__buf, unsigned long __size);

#ifdef __cplusplus
}
#endif

#endif
