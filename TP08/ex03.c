#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod);

int	main(void)
{
	int	div;
	int	mod;

	ft_div_mod(13, 5, &div, &mod);
	printf("division = %d\n", div);
	printf("reste = %d\n", mod);
	return (0);
}