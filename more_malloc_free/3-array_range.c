#include "main.h"
#include <stdlib.h>

/**
 * array_range - Allocate an array containing an inclusive integer range.
 * @min: First integer of the range.
 * @max: Last integer of the range.
 *
 * Return: Pointer to the new array, or NULL on failure.
 */
int *array_range(int min, int max)
{
	unsigned long count;
	size_t i, length;
	int *array;

	if (min > max)
		return (NULL);

	count = (unsigned long)((long)max - (long)min) + 1;
	if (count > (size_t)-1 / sizeof(*array))
		return (NULL);
	length = (size_t)count;

	array = malloc(length * sizeof(*array));
	if (array == NULL)
		return (NULL);

	for (i = 0; i < length; i++)
		array[i] = (int)((long)min + (long)i);

	return (array);
}
