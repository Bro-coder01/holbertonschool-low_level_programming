#include "dog.h"
#include <stdlib.h>

/**
 * copy_string - Allocate an independent copy of a string.
 * @str: String to copy.
 *
 * Return: Pointer to the copy, or NULL on allocation failure.
 */
static char *copy_string(char *str)
{
	size_t len = 0, i;
	char *copy;

	while (str[len] != '\0')
		len++;

	copy = malloc(len + 1);
	if (copy == NULL)
		return (NULL);

	for (i = 0; i <= len; i++)
		copy[i] = str[i];

	return (copy);
}

/**
 * new_dog - Create a dog with independently allocated strings.
 * @name: Name of the dog.
 * @age: Age of the dog.
 * @owner: Name of the owner.
 *
 * Return: Pointer to the new dog, or NULL on failure.
 */
dog_t *new_dog(char *name, float age, char *owner)
{
	dog_t *d;

	if (name == NULL || owner == NULL)
		return (NULL);

	d = malloc(sizeof(*d));
	if (d == NULL)
		return (NULL);

	d->name = copy_string(name);
	if (d->name == NULL)
	{
		free(d);
		return (NULL);
	}

	d->owner = copy_string(owner);
	if (d->owner == NULL)
	{
		free(d->name);
		free(d);
		return (NULL);
	}

	d->age = age;
	return (d);
}
