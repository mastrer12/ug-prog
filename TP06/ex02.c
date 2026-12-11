#include <stdio.h>

void    ft_print_2nd_elem(int tab[], int size)
{
    if (size < 2)
    {
        printf("Pas de 2eme element\n");
        return;
    }
    printf("%d\n", tab[1]);
}