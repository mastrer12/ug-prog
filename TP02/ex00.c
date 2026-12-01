#include <unistd.h>

void ft_print(void)
{
  write(1,"Exige beaucoup de toi-meme et attends peu des autres.\n", 54);
}
int main(void)
{
  ft_print();
  return 0;
}
