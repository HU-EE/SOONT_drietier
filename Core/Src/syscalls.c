/*
 * syscalls.c
 *
 *  Created on: 15 Dec 2026
 *      Author: fmeij
 *
 *  These functions are defined to remove linker errors. The functions are currently not in use and throw linker errors since they
 */

#include <errno.h>
#include <sys/stat.h>

extern int __io_putchar(int ch) __attribute__((weak));
extern int __io_getchar(void) __attribute__((weak));


__attribute__((weak)) int _read(int file, char *ptr, int len)
{
	int DataIdx;

	for (DataIdx = 0; DataIdx < len; DataIdx++)
	{
		*ptr++ = __io_getchar();
	}

return len;
}

__attribute__((weak)) int _write(int file, char *ptr, int len)
{
	int DataIdx;

	for (DataIdx = 0; DataIdx < len; DataIdx++)
	{
		__io_putchar(*ptr++);
	}
	return len;
}

int _close(int file)
{
	return -1;
}


int _lseek(int file, int ptr, int dir)
{
	return 0;
}

