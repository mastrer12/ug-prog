#include <unistd.h>

static void	ft_putnbr(int n)
{
	char c;
	if (n == -2147483648)
		return ((void)write(1, "-2147483648", 11));
	if (n < 0)
		write(1, "-", 1), n = -n;
	if (n > 9)
		ft_putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

void	ft_print_2nd_elem(int tab[], int size)
{
	if (size < 2)
		return ((void)write(1, "Pas de 2eme element\n", 20));
	ft_putnbr(tab[1]);
	write(1, "\n", 1);
}
