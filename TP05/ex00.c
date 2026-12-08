#include <stdio.h>

int ft_iterative_factorial(int nbr)
{
    int result;

    if (nbr < 0)
        return (0);
    result = 1;
    while (nbr > 1)
    {
        result = result * nbr;
        nbr--;
    }
    return (result);
}
int main(){
   printf("%d\n", ft_iterative_factorial(0));
   printf("%d\n", ft_iterative_factorial(1));
   printf("%d\n", ft_iterative_factorial(5));
   printf("%d\n", ft_iterative_factorial(12));
   printf("%d\n", ft_iterative_factorial(-3));
    return 0;
}

