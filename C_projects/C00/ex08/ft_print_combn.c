#include <unistd.h>
#include <stdbool.h>

void ft_putchar(char c)
{
	write(1, &c, 1);
}

void print(int *tab, int n)
{
	int i;
	bool low;

	i = 1;
	low = 1;
	while(i < n)
	{
		if(tab[i - 1] >= tab[i])
			low = 0;
		i++;
	}
	if(low)
	{
		i = 0;
		while(i < n)
			ft_putchar(tab[i++] + 48);
		if(tab[0] < 10 - n)
			write(1, ", ", 2);
	}
}

void ft_print_combn(int n)
{
	int i;
	int tab[n];

	if(n <= 0 || n > 9)
		return;
	i = 0;
	while(i < n)
		tab[i++] = 0;
	while(tab[0] <= 10 - n)
	{
		print(tab, n);
		tab[n - 1]++;
		i = n - 1;
		while(i && n > 1)
		{
			if(tab[i] > 9)
			{
				tab[i - 1]++;
				tab[i] = 0;
			}
			i--;
		}
	}
}

// int main()
// {
// 	int i = 1;
// 	while(i < 10)
// 	{
// 		ft_print_combn(i++);
// 		ft_putchar('\n');
// 		ft_putchar('-');
// 		ft_putchar('\n');
// 	}
// 	// last loop can run slow, that's normal. Cuz it works but doesn't put
// 	return 0;
// }