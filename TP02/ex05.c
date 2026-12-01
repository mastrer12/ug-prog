#include <stdio.h>

void ft_print_even_odd(int start, int end) {
	long i;
	int	p ;
    p = -1;

	while (++p < 2) {
		i = start;
		if ((i % 2 != 0) != p)
			i++;
		if (i <= end)
		{
			if (p)
				printf("Odd : ");
			else
				printf("Even :0 ");
			while (i <= end)
			{
				printf("%ld", i);
				i + = 2 ;
			}
			printf("\n");
		}
	}
}
int main(void)
{
     ft_print_even_odd(5, 10);
   return 0;

}
