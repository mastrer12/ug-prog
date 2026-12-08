#include <stdio.h>

int ft_is_prime(int number)
{
    int i;
    i = 2;
    
    if (number < 1)
        return (0);
   
    while (i * i <= number)
    {
        if (number % i == 0)
            return 0 ;
        i++;
    }
    return 1;
}
int main(void)
   {
     printf("%d\n", ft_is_prime(0));
     printf("%d\n", ft_is_prime(1));
     printf("%d\n", ft_is_prime(2));
     printf("%d\n", ft_is_prime(49));
     printf("%d\n", ft_is_prime(97));
     printf("%d\n", ft_is_prime(-7));
     printf("%d\n", ft_is_prime(2147483647));
      return 0;
   }

