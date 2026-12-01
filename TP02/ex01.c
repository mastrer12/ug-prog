#include <unistd.h>

void ft_print(void)
{
  write(1,"Exige beaucoup de toi-meme et attends peu des autres.\n", 54);
}
void ft_print_more(int number)
{
	while (number > 0)
	{
		ft_print();
		number--;
	}
}
int main(void)
{
	 ft_print_more(3);
	return 0;
}

