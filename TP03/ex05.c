#include <stdio.h>
int ft_is_prime(int number)
{
    int i;
    i = 2;
    if (number < 2)
        return (0);
   
    while (i * i <= number)
    {
        if (number % i == 0)
            return (0);
        i++;
    }
    return (1);
}
