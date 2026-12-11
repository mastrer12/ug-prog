#include <stdio.h>
void	ft_print_int_tab(int tab[], int size)
{
	int	i;

	if (!tab || size <= 0)
		return ;
	i = 0;
	while (i < size)
	{
		printf("%d\n", tab[i]);
		i++;
	}
}
int main(void)
{
    int size = 10;
    int mytab[] = {1, 2, 3, 1, 6, 8, 9, 9, 2000, -4};

    ft_print_int_tab(mytab, size);
    return 1 ;
}



