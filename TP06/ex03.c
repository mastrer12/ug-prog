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
    return -1;
}
int main(void)
{
    int tab[] = {1, 2, 3, 4, 5};
    int size = sizeof(tab) / sizeof(tab[0]);
    int search = 3;
    int index = ft_get_index(tab, size, search);

    if (index != -1)
        printf("Element %d found at index %d\n", search, index);
    else
        printf("Element %d not found in the array\n", search);

    return 0;
} 
