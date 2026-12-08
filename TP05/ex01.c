#include <stdio.h>

int ft_recursive_factorial(int nbr)
{
    if (nbr < 0)
        return (0);
    if (nbr <= 1)
        return (1);
    return (nbr * ft_recursive_factorial(nbr - 1));
}
int main() {
   printf("%d\n", ft_recursive_factorial(0));
   printf("%d\n", ft_recursive_factorial(5));
   printf("%d\n", ft_recursive_factorial(12));
   printf("%d\n", ft_recursive_factorial(-3));
    return 0;
}