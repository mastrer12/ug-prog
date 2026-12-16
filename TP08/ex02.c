#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int	main(void)
{
	int	a;
	int	b;

	a = 12;
	b = 42;
	printf("Avant : a = %d, b = %d\n", a, b);
	ft_swap(&a, &b);
	printf("Apres : a = %d, b = %d\n", a, b);
	return (0);
}