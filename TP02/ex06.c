#include <stdio.h>

void	ft_print_number_len(int number)
{
	long	n;
	int		len;

	n = number;
	if (n < 0)
		n = -n;
	len = 1;
	while (n >= 10)
	{
		n = n / 10;
		len++;
	}
	printf("%d\n", len);
}

