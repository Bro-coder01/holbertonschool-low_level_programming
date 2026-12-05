#include "main.h"
#include <stdlib.h>

/**
 * malloc_checked - Allocate memory and exit if allocation fails.
 * @b: Number of bytes to allocate.
 *
 * Return: Pointer to the allocated memory.
 */
void *malloc_checked(unsigned int b)
{
	void *ptr;

	ptr = malloc(b);
	if (ptr == NULL)
		exit(98);
	return (ptr);
}
