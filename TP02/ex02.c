#include <stdio.h>

int	ft_is_even(int number)
{
	if (number % 2 == 0)
		return (1);
	return (0);
}
int main(void)
{
	printf("%d\n", ft_is_even(9999999999));
	return 0;
	
}

