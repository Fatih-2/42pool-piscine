#include <stdlib.h>

int ft_strlen(char *str)
{
	int i;

	i = 0;
	while(str[i])
		i++;
	return i;
}

char *ft_strcpy(char *dest, char *src)
{
	int i;

	i = 0;
	while(src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return dest;
}
int ft_strflenght(char **strings, int size, int sep_lenght)
{
	int i;
	int final_lenght;

	i = 0;
	final_lenght = 0;
	while(i < size)
	{
		final_lenght += ft_strlenght(strings[i]);
		final_lenght += sep_lenght;
		i++;
	}
	final_lenght -= sep_lenght;
	return final_lenght;
}
char *ft_strjoin(int size, char **strs, char *sep)
{
	int i;
	int full_lenght;
	char *string;

	if(size == 0)
		return (char *)malloc(sizeof(char));
	i = 0;
	full_lenght = ft_strflenght(strs, size, ft_strlenght(sep));
	string = malloc(sizeof(char) * full_lenght + 1);
	while(i < size)
	{
		ft_strcpy(string, strs[i]);
		string += ft_strlenght(strs[i]);
		if(i != size - 1)
		{
			ft_strcpy(string, sep);
			string += ft_strlenght(sep);
		}
		i++;
	}
	*string = '\0';
	return string - full_lenght;
}