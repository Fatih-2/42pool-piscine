int whitespaces(char *str, int *ptr_i)
{
    int i;
    int sign;

    i = 0;
    sign = 1;
    while((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
        i++;
    while(str[i] != '\0' && (str[i] == 43 || str[i] == 45))
    {
        if(str[i] == 45)
            sign *= -1;
        i++;
    }
    *ptr_i = i;
    return sign;
}

int ft_atoi(char *str)
{
    int i;
    int sign;
    int result;

    result = 0;
    sign = whitespaces(str, &i);
    while(str[i] != '\0' && str[i] >= 48 && str[i] <= 57)
    {
        result *= 10;
        result += str[i] - 48;
        i++;
    }
    result *= sign;
    return result;
}