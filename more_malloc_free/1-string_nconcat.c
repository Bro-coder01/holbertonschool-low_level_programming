#include "main.h"
#include <stdlib.h>

/**
 * string_nconcat - Concatenate a string and part of another string.
 * @s1: First string, or NULL for an empty string.
 * @s2: Second string, or NULL for an empty string.
 * @n: Maximum number of bytes copied from the second string.
 *
 * Return: Newly allocated string, or NULL on failure.
 */
char *string_nconcat(char *s1, char *s2, unsigned int n)
{
	size_t len1 = 0, len2 = 0, i;
	char *result;

	if (s1 != NULL)
		while (s1[len1] != '\0')
			len1++;
	if (s2 != NULL)
		while (len2 < n && s2[len2] != '\0')
			len2++;

	if (len1 == (size_t)-1 || len2 > (size_t)-1 - len1 - 1)
		return (NULL);
	result = malloc(len1 + len2 + 1);
	if (result == NULL)
		return (NULL);

	for (i = 0; i < len1; i++)
		result[i] = s1[i];
	for (i = 0; i < len2; i++)
		result[len1 + i] = s2[i];
	result[len1 + len2] = '\0';

	return (result);
}
