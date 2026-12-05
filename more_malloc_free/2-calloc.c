#include "main.h"
#include <stdlib.h>

/**
 * _calloc - Allocate and zero-initialize an array.
 * @nmemb: Number of elements.
 * @size: Size of an element in bytes.
 *
 * Return: Pointer to the allocated array, or NULL on failure.
 */
void *_calloc(unsigned int nmemb, unsigned int size)
{
	size_t total, i;
	unsigned char *ptr;

	if (nmemb == 0 || size == 0)
		return (NULL);
	if ((size_t)nmemb > (size_t)-1 / size)
		return (NULL);

	total = (size_t)nmemb * size;
	ptr = malloc(total);
	if (ptr == NULL)
		return (NULL);

	for (i = 0; i < total; i++)
		ptr[i] = 0;

	return (ptr);
}
