#include <stdio.h>

int ft_is_prime(int number) {
    int i;
    i = 0;
    if (number <2)
        return (0);
   
    while (i <= number / i)   
    {
        if (number % i == 0)
            return (0);
        i++;
    } 
    return (1);
    
}
int ft_find_next_prime(int number)
{
    if (number <= 2)
        return (2);
    while (ft_is_prime(number))
        number++;
    return (number);
}

int main(void)
{
    printf("%d\n", ft_find_next_prime(-10)); 
    printf("%d\n", ft_find_next_prime(2)); 
    printf("%d\n", ft_find_next_prime(8)); 
    printf("%d\n", ft_find_next_prime(1000)); 
    return (0);
}