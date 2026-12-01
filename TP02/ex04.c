#include <stdio.h>

void ft_pyramid(int number)

{
    int i=0;
    int j;

    while (i <= number)
    {
        j = 0;

        while (j <= i)
        {
            printf("%d", j);
            j++;
        }

        printf("\n");
        i++;
    
    }
}
int main(void)
{
    ft_pyramid(4);
    return 0;
}
