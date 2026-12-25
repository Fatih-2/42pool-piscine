char *ft_strcpy(char *dest, char *src)
{
	int i;

	i = 0;
	while(src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return dest;
}

// #include <stdio.h>
// int main()
// {
// 	char src[] = "beautiful";
// 	char src1[] = "beautiful";
// 	char dest[sizeof(src)] = "We";
// 	char dest1[sizeof(src)] = "We";
// 	printf("%s", ft_strcpy(dest, src));
// 	printf("\n%s", ft_strcpy(dest1, src1));

// 	return 0;
// }