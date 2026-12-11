#include <unistd.h>

static void	ft_putnbr(int nb) {
	long	n;
	char	c;
    n = nb;
	if (n < 0)
		write(1, "-", 1), n = -n;
	if (n >= 10)
		ft_putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}
void	ft_print_int_tab(int tab[], int size) {
	int	i;
    i = 0;
	while (i < size) {
		ft_putnbr(tab[i]);
		if (i < size - 1)
			write(1, " ", 1);
		i++;
	}
	write(1, "\n", 1);
}
