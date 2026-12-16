#include <stdio.h>

void	ft_print_2nd_elem(int tab[], int size)
{
	(void)size;
	printf("%d\n", tab[1]);
}
int main(void)
{
    int	tab[] = {0};
    int	size = 1;

    ft_print_2nd_elem(tab, size);
    return (0);
}

