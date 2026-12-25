#include <stdlib.h>

int ft_ultimate_range(int **range, int min, int max)
{
	int i;
	int size;

    if(min >= max)
	{
		*range = NULL;
		return 0;
	}
	i = 0;
	size = max - min;
	*range = malloc(sizeof(int) * size);
	while(min < max)
		(*range)[i++] = min++;
	return size;
}