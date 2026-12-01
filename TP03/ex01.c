#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    int step;
    int i;
    int first;

    step = (start <= end) ? 1 : -1;
    i = start;
    if (i % 2 != 0)
        i += step;
    first = 1;
    while ((step == 1 && i <= end) || (step == -1 && i >= end))
    {
        if (!first)
            printf(" ");
        printf("%d", i);
        first = 0;
        i += 2 * step;
    }
}
