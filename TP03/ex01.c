#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
	int			step;
	long long	i;
	int			first;

	step = (start <= end) ? 1 : -1;
	i = start;
	first = 1;
	if (i % 2 != 0)
		i += step;
	while ((step == 1 && i <= end) || (step == -1 && i >= end))
	{
		if (!first)
			printf(" ");
		printf("%lld", i);
		first = 0;
		i += 2 * step;
	}
}
int main(void)
{
    ft_print_even_numbers_in_range(2, 8);   
    printf("\n");
    ft_print_even_numbers_in_range(8, 2);   
    printf("\n");
    ft_print_even_numbers_in_range(-5, 5);   
    ft_print_even_numbers_in_range(3, 3);   
    printf("\n");
    return (0);
}


