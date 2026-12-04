#include <stdio.h>

int ft_sqrt(int number)
{
    int i;

    i = 0;
    while (i <= 46340)
    {
        if (i * i == number)
            return (i);
        if (i * i > number)
            break ;
        i++;
    }
    return (-1);
}
