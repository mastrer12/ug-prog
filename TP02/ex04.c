#include <stdio.h>

void	ft_pyramid(int number)
{
	int	i;
	int	j;

	i = 0;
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
int main()
{
    
    ft_pyramid(4);
    return 0;
}