#include <stdio.h>

int	ft_cumulative(int number)
{
	int	i;
	int	sum;

	i = 1;
	sum = 0;
	while (i <= number)
	{
		sum = sum + i;
		i++;
	}
	return (sum);
}
int main(void)
{
	printf("%d\n", ft_cumulative(0));
	printf("%d\n", ft_cumulative(1));
	printf("%d\n", ft_cumulative(4));
	printf("%d\n", ft_cumulative(100));
	printf("%d\n", ft_cumulative(65535));
	return 0;
}





