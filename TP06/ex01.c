#include <stdio.h>

void	ft_get_average(int tab[], int size)
{
	int		i;
	long	sum;

	if (!tab || size <= 0)
		return ;
	i = 0;
	sum = 0;
	while (i < size)
	{
		sum += tab[i];
		i++;
	}
	printf("%ld\n", sum / size);
}

