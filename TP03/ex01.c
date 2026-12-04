#include <unistd.h>

static void	ft_putnbr(long long n) {
	   if (n < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	if (n >= 10) 
		ft_putnbr(n / 10);
	write(1, &"0123456789"[n % 10], 1);
}  
void	ft_print_even_numbers_in_range(int start, int end) {
	long long	i;
	long long	step;
    step = 1 - 2 * (start > end);
	i = start + (start % 2 != 0) * step;
	while ((i - end) * step <= 0){
		ft_putnbr(i);
		if ((i + 2 * step - end) * step <= 0)
			write(1, " ", 1);
		i += 2 * step;
    }
}

int	main(void)
{
	ft_print_even_numbers_in_range(2, 6);
	
	return (0);
}