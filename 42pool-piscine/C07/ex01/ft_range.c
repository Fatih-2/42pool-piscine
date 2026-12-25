#include <stdlib.h>

int *ft_range(int min, int max)
{
	int i;
	int size;
	int *range;

    if(min >= max)
		return NULL;
	i = 0;
	size = max - min;
	range = malloc(sizeof(int) * size);
	if(!range)
		return NULL;
	while(min < max)
		range[i++] = min++;
	return range;
}