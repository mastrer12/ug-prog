

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	tmp;

	tmp = *a % *b;
	*a = *a / *b;
	*b = tmp;
}

int	main(void)
{
	int	a;
	int	b;

	a = 17;
	b = 5;
	printf("Avant : a = %d, b = %d\n", a, b);
	ft_ultimate_div_mod(&a, &b);
	printf("Apres : a = %d, b = %d\n", a, b);
	return (0);
}