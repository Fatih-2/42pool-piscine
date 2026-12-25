#include <stdlib.h>

int ft_strlen(char *str)
{
    int i = 0;
    while (str[i])
        i++;
    return i;
}

char ft_check(char *base)
{
    int i;
    int j;

    i = 0;
    while (base[i + 1])
    {
        j = i + 1;
        while (base[j])
        {
            if (base[i] == base[j] || base[i] == '+' || base[i] == '-'
                || base[j] == '+' || base[j] == '-' || base[i] <= ' '
                || base[i] > 126 || base[j] <= ' ' || base[j] > 126)
                return 0;
            j++;
        }
        i++;
    }
    return 1;
}

char *ft_putnbr_base2(int nbr, char *base)
{
    int     i;
    int     j;
    long    nb;
    int     len;
    char    *result;
    char    buffer[35];

    if (!ft_check(base))
        return 0;
    i = 0;
    nb = (long)nbr;
    len = ft_strlen(base);
    if (nb == 0)
        buffer[i++] = base[0];
    if (nb < 0)
    {
        buffer[i++] = '-';
        nb = -nb;
    }

    int start = i;
    while (nb > 0)
    {
        buffer[i++] = base[nb % len];
        nb /= len;
    }

    int left = start;
    int right = i - 1;
    while (left < right)
    {
        char tmp = buffer[left];
        buffer[left] = buffer[right];
        buffer[right] = tmp;
        left++;
        right--;
    }
    buffer[i] = '\0';
    result = (char *)malloc(sizeof(char) * (i + 1));
    if (!result)
        return 0;
    j = 0;
    while (j <= i)
    {
        result[j] = buffer[j];
        j++;
    }
    return result;
}

int space(char c)
{
    return c == ' ' || c == '\t' || c == '\n' || c == '\v' || c == '\r' || c == '\f';
}

int g_bl;
int g_res;
int g_sig;
int g_i;

void start(char *str)
{
    g_i = 0;
    g_sig = 1;
    while(str[g_i] == '\t' || str[g_i] == '\n' || str[g_i] == '\f'
	    || str[g_i] == '\r' || str[g_i] == ' ' || str[g_i] == '\v'
	    || str[g_i] == '+' || str[g_i] == '-')
    {
        if(str[g_i] == '+' || str[g_i] == '-')
        {
            if(str[g_i] == '-')
                g_sig *= -1;
        }
        g_i++;
    }
}

int valid(char *str)
{
    int i;
    int j;

    if(str[0] == '\0' || str[1] == '\0')
        return 0;
    i = 0;
    j = 0;
    while(str[i])
    {
        if(str[i] == '+' || str[i] == '-' || space(str[i]))
            return 0;
        j = i + 1;
        while(str[j])
        {
            if(str[i] == str[j])
                return 0;
            j++;
        }
        i++;
    }
    return 1;
}

int pos(char *s, char c)
{
    int i;

    i = 0;
    while(s[i])
    {
        if(s[i] == c)
            return i;
        i++;
    }
    return -1;
}

int ft_atoi_base(char *str, char *base)
{
    g_bl = 0;
    g_res = 0;
    if(!str || !base)
        return 0;
    while(str[g_bl])
        g_bl++;
    if(valid(base))
    {
        start(str);
        while(str[g_i] && pos(base, str[g_i]) != -1)
        {
            g_res = (g_res * g_bl) + pos(base, str[g_i]);
            g_i++;
        }
    }
    return g_res * g_sig;
}
char *ft_convert_base(char *nbr, char *base_from, char *base_to)
{
    char *output;
    int a;

    if(!nbr || !valid(base_from) || !valid(base_to))
        return 0;
    a = ft_atoi_base(nbr, base_from);
    output = ft_putnbr_base2(a, base_to);
    return output;
}

// #include <stdio.h>
// int main()
// {
//     char *nbr = "1001";
//     char *base_from = "01";
//     char *base_to = "0123456789ABCDEF";
//     char *converted = ft_convert_base(nbr, base_from, base_to);
//     printf("%s\n", converted);
//     free(converted);
//     return 0;
// }