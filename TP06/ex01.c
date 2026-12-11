#include <stdio.h>
int	ft_get_average(int tab[], int size)
{
	long	sum;
	int		i;

	if (size <= 0)
		return (0);
	sum = 0;
	i = 0;
	while (i < size)
	{
		sum += tab[i];
		i++;
	}
	return (sum / size);
}

