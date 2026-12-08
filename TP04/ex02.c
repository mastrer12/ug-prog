#include <unistd.h>

static void	ft_putchar(char c){write(1,&c,1);}

static char	ft_get_char(int c,int r,int x,int y)
{
	if ((r==0||r==y-1)&&c==0) return ('A');
	if ((r==0||r==y-1)&&c==x-1) return ('C');
	if (r==0||r==y-1||c==0||c==x-1) return ('B');
	return (' ');
}

void	ft_square_three(int x,int y)
{
	int r=0,c;
	while (x>0&&y>0&&r<y){
		c=0;
		while (c<x) ft_putchar(ft_get_char(c++,r,x,y));
		ft_putchar('\n');
		r++;
	}
}
int main(void){
    ft_square_three(5, 1);
    return 0;
}
