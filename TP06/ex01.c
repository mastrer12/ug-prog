#include <stdio.h>

void ft_get_average(int tab[], int size)
{
    int i;

    if (size <= 0)
        return ;
    i = 0;
    while (i < size)
    {
        printf("%d", tab[i]);
        if (i < size - 1)
            printf(" ");
        i++;
    }
    printf("\n");
}
int main(void)
{
    int mytab[] = {1, 2, 3, 1, 6, 8, 9, 9, 2000, -4};

    ft_get_average(mytab, 10);  
    ft_get_average(mytab, 0);   
    return (0);
}