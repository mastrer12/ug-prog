#include <unistd.h>

static void	ft_putnbr(int n) {
	char	c;
   if (n >= 10)
		ft_putnbr(n / 10);
	c = '0' + (n % 10);
	write(1, &c, 1);
}
void	ft_triangle_v2(int number) {
	int	x;
	int	i;
     x = 0;
	while (x <= number) {
		i = 0;
		while (i <= x)
		{
			ft_putnbr(i);
			i++;
		}
		if (x < number)
			write(1, "\n", 1);
		x++;
	}
}
int main (void)
{

 ft_triangle_v2(4);
 ft_triangle_v2(0);
 ft_triangle_v2(12);
 return 0;
}
