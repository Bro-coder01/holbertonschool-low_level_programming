#include "dog.h"
#include <stdlib.h>

/**
 * init_dog - Initialize the members of a dog structure.
 * @d: Pointer to the structure to initialize.
 * @name: Name of the dog.
 * @age: Age of the dog.
 * @owner: Name of the owner.
 */
void init_dog(struct dog *d, char *name, float age, char *owner)
{
	if (d == NULL)
		return;

	d->name = name;
	d->age = age;
	d->owner = owner;
}
