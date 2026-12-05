#include "main.h"
#include <stdlib.h>

/**
 * alloc_grid - Allocate a two-dimensional array of integers.
 * @width: Number of columns.
 * @height: Number of rows.
 *
 * Return: Pointer to the zero-initialized grid, or NULL on failure.
 */
int **alloc_grid(int width, int height)
{
	int **grid;
	int i, j;

	if (width <= 0 || height <= 0)
		return (NULL);
	if ((size_t)height > (size_t)-1 / sizeof(*grid) ||
	    (size_t)width > (size_t)-1 / sizeof(**grid))
		return (NULL);

	grid = malloc(sizeof(*grid) * height);
	if (grid == NULL)
		return (NULL);

	for (i = 0; i < height; i++)
	{
		grid[i] = malloc(sizeof(**grid) * width);
		if (grid[i] == NULL)
		{
			while (i > 0)
				free(grid[--i]);
			free(grid);
			return (NULL);
		}
		for (j = 0; j < width; j++)
			grid[i][j] = 0;
	}
	return (grid);
}
