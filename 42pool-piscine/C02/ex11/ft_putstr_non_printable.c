#include <unistd.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

int ft_char_is_printable(char c)
{
	if(c >= 32 && c <= 126)
		return 1;
	else
		return 0;
}

void ft_putstr_non_printable(char *str)
{
	int		i;
	char	*hexmap;

	i = 0;
	hexmap = "0123456789abcdef";
	while(str[i] != '\0')
	{
		if(ft_char_is_printable(str[i]) == 1)
			ft_putchar(str[i]);
		else
		{
			ft_putchar('\\');
			ft_putchar(hexmap[str[i] / 16]);
			ft_putchar(hexmap[str[i] % 16]);
		}
		i++;
	}
}