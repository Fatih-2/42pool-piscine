int ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int i;

	i = 0;
	while((s1[i] != '\0' || s2[i] != '\0') && i < n)
	{
		if(s1[i] > s2[i])
			return 1;
		else if(s2[i] > s1[i])
			return -1;
		i++;
	}
	return 0;
}

// #include <stdio.h>
// int main()
// {
// 	char str1[] = "S.T.A.L.K.E.R. Anomaly";
// 	char str2[] = "S.T.A.L.K.E.R. 2";
// 	printf("%d", ft_strncmp(str1, str2, sizeof(str2)));
// 	printf("\n%d", ft_strncmp(str2, str1, sizeof(str2)));
// 	printf("\n%d", ft_strncmp(str1, str1, sizeof(str2)));
// 	printf("\n%d", ft_strncmp(str2, str2, sizeof(str2)));

// 	return 0;
// }