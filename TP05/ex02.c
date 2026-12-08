#include <stdio.h>

int	ft_recursive_power(int nbr, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	return (nbr * ft_recursive_power(nbr, power - 1));
}

int	main(void)
{
	printf("%d\n", ft_recursive_power(2, 3));
	return (0);
}