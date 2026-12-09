#include <stdio.h>

void	ft_array_cpy(int src[], int dest[], int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		dest[i] = src[size - 1 - i]   
		i++;
	}
}
int	main(void)
{
	int	src[] = {42};
	int	dest[3];
	int	i;

	ft_array_cpy(src, dest, 3);
	i = 0;
	while (i < 3)
	{
		printf("%d ", dest[i]);
		i++;
	}
	return (0);
}

