#ifndef _SYLLABLE_FILESYSTEM_H
#define _SYLLABLE_FILESYSTEM_H

/* Calls of the Syllable kernel for file systems that Linux does not have. */

#ifdef __cplusplus
extern "C" {
#endif

/* Makes an empty file system of the kind __fs, named __name, on the device
 * __dev. The driver of the file system does it, in the kernel. */
int initialize_fs(const char *__dev, const char *__fs, const char *__name, void *__args, int __len);

#ifdef __cplusplus
}
#endif

#endif
