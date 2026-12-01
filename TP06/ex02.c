#include <stdio.h>

void ft_print_2nd_elem(int *tab, int size)
{
    if (size < 2)
    {
        printf("Pas de 2eme element\n");
        return ;
    }
    printf("%d\n", tab[1]);
}
int main(void)
{
    int t[] = {10, 20, 30};

    ft_print_2nd_elem(t, 3);   /* 20 */
    ft_print_2nd_elem(t, 1);   /* Pas de 2eme element */
    return (0);
}