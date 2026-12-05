#include "dog.h"
#include <stdlib.h>

/**
 * free_dog - Release a dog and its allocated name and owner.
 * @d: Pointer to the allocated dog structure.
 */
void free_dog(dog_t *d)
{
	if (d == NULL)
		return;

	free(d->name);
	free(d->owner);
	free(d);
}
