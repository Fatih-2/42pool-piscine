int ft_sqrt(int nb)
{
    long b;
    long index;

    b = nb;
    if(b <= 0)
        return 0;
    if(b == 1)
        return 1;
    if(b < 2)
        return 0;
    index = 2;
    while(index * index <= b)
    {
        if(index * index == b)
            return index;
        index++;
    }
}