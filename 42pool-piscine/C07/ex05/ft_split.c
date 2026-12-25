#include <stdlib.h>

int is_sep(int index, char *str, char *to_find)
{
	if(!str || !to_find || !to_find[0])
		return 0;
	int j = 0;
	while(str[index + j] == to_find[j] && str[index + j])
		j++;
	if(to_find[j] == '\0')
		return j;
	return 0;
}

int word_count(char *str, char *sep)
{
	if(!str || !sep || !sep[0])
		return 0;
	int i = 0;
	int word = 1;
	int count = 0;
	int sep_val = 0;
	while(str[i])
	{
		sep_val = is_sep(i, str, sep);
		if(!sep_val)
		{
			if(word == 1)
				count++;
			word = 0;
			i++;
		}
		else
		{
			word = 1;
			i += sep_val;
		}
	}
	return count;
}

char **ft_split(char *str, char *sep)
{
	if(!str || !str[0] || !sep || !sep[0])
		return NULL;
	int i = 0;
	int x = 0;
	int count = 0;
	int size = word_count(str, sep);
	char **split = (char **)malloc(sizeof(char *) * (size + 1));
	if(!split) return NULL;

	while(str[i] && count < size)
	{
		while(str[i] && str[i] == 32)
			i++;
		while(str[i])
		{
			int sep_len = is_sep(i, str, sep);
			if(!sep_len)
				break;
			i += sep_len;
		}
		while(str[i] && str[i] == 32)
			i++;
		int j = 0;
		int len = i;
		while(str[len] && !is_sep(len, str, sep))
			len++;
		len -= i;
		char *elem = (char *)malloc(sizeof(char) * len + 1);
		if(!elem)
		{
			while(j < x)
				free(split[j++]);
			free(split);
			return NULL;
		}
		while(str[i] && j < len)
			elem[j++] = str[i++];
		elem[j] = '\0';
		split[x++] = elem;
		count++;
	}
	split[x] = NULL;
	return split;
}

/* # Note: This split version is a bit different implementation of split.   # */
/* # the example want you to make it simplier, just think on it very little # */
/* # you'll understand it.                                                  # */

// #include <stdio.h>
// int main()
// {
// 	char *str = "Escape from Tarkov, Path of Exile 2, Dawn of War IV, CarX Street, Dead Cells" ;
// 	char **split = ft_split(str, ", ");
// 	if(!split) return 1;
// 	for(int i = 0; split[i]; i++)
// 		printf("%s\n", split[i]);
// 	for(int i = 0; split[i]; i++)
// 		free(split[i]);
// 	free(split);
// 	return 0;
// }