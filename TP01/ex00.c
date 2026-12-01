#include <stdio.h>

int main(void)
{
    int a = 2;
    int b = 2;
    int total = 6;


    printf("%d\n", total);

    while (b < 2)
    {
        b = b + 1;
    }

    while (a < 2)
    {
        total = total + 1;
        a = a + 1;
    }

    printf("%d\n", total);

    return 0;
}
