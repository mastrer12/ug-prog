#include <stdio.h>

void	ft_print_2nd_elem(int *tab, int size)
{
	if (!tab || size < 2)
	{
		printf("Pas de 2eme element\n");
		return ;
	}
	printf("%d\n", tab[1]);
}
int main(void)
{
    int t[] = {0,-2147483648};

    ft_print_2nd_elem(t, 3);   
    ft_print_2nd_elem(t, 1);   
    return (0);
}
