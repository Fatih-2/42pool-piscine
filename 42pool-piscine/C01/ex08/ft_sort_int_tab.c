void ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

void ft_rev_int_tab(int *tab, int size)
{
	int i;

	i = 0;
	while(i < size - 1)
    {
        if(tab[i] > tab[i + 1])
        {
            ft_swap(&tab[i], &tab[i + 1]);
            i = 0;
        }
        else
            i++;
    }
}