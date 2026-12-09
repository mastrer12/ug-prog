#include <stdio.h>

int ft_get_index(int tab[], int size, int search)
{
    int i;

    i = 0;
    while (i < size)
    {
        if (tab[i] == search)
            return (i);
        i++;
    }
    return (-1);
}
int main(void)
{
    int t[] = {1,2,3,4,5};

    printf("%d\n", ft_get_index(t, 3, 3));  /* 1 */
    
    return (0);
}

