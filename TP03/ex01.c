#include <stdio.h>

void ft_print_even_numbers_in_range(int start, int end)
{
    int step = (start <= end) ? 1 : -1;
    long long i = start;
    int first = 1;

    if (i % 2 != 0)
        i += step;
    while ((step == 1 && i <= end) || (step == -1 && i >= end))
    {
        if (!first && i != end + step)
            printf(" ");
        printf("%lld", i);
        first = 0;
        i += 2 * step;
    }
}
