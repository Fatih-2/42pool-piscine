int ft_check(char *str)
{
    int i;
    int j;

    i = 0;
    if(str[0] == '\0' || str[1] == '\0')
        return 0;
    while(str[i])
    {
        if(str[i] <= 32 || str[i] == 127 || str[i] == 43 || str[i] == 45)
            return 0;
        j = i + 1;
        while(str[j] != '\0')
        {
            if(str[i] == str[j])
                return 0;
            j++;
        }
        i++;
    }
    return i;
}

int ft_base(char str, char *base)
{
    int nb;

    nb = 0;
    while(base[nb] != '\0')
    {
        if(str == base[nb])
            return nb;
        nb++;
    }
    return -1;
}

int ft_spaces(char *str, int *ptr_i)
{
    int i;
    int sign;

    i = 0;
    while((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
        i++;
    sign = 1;
    while(str[i] && (str[i] == 43 || str[i] == 45))
    {
        if(str[i] == 45)
            sign *= -1;
        i++;
    }
    *ptr_i = i;
    return sign;
}

int ft_atoi_base(char *str, char *base)
{
    int i;
    int nb;
    int nb2;
    int sign;
    int base_lenght;

    base_lenght = ft_check(base);
    if(base_lenght < 2)
        return 0;
    sign = ft_spaces(str, &i);
    nb2 = ft_base(str[i], base);
    while(nb2 != -1)
    {
        nb = (nb * base_lenght) + nb2;
        i++;
        nb2 = ft_base(str[i], base);
    }
    return nb *= sign;
}

// #include <stdio.h>
// int main()
// {
//     printf("Binary (1011) to Decimal: %d\n", ft_atoi_base("  -1011", "01"));
//     printf("Hexadecimal (2A) to Decimal: %d\n", ft_atoi_base("2A", "0123456789ABCDEF"));
//     printf("Octal (123) to Decimal: %d\n", ft_atoi_base("123", "01234567"));
//     printf("Decimal (42) to Decimal: %d\n", ft_atoi_base("42", "0123456789"));
//     return 0;
// }