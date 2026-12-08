#include <unistd.h>

void	ft_triangle(int number)
{
	int	row;
	int	col;

	row = 1;
	while (row <= number)
	{
		col = 0;
		while (col < row)
		{
			write(1, "*", 1);
			col++;
		}
		if (row != number)
			write(1, "\n", 1);
		row++;
	}
}
int main (void)
   {
     ft_triangle(4);
     ft_triangle(1);
     ft_triangle(0);
     ft_triangle(-3);
    return 0;
   }

