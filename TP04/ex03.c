#include <unistd.h>

static void	ft_putchar(char c){write(1,&c,1);}

static char	ft_get_char(int c,int r,int x,int y)
{
	if (x==1) return (r==0?'A':r==y-1?'C':'B');
	if (y==1) return (c==0?'A':c==x-1?'C':'B');
	if ((r==0&&c==0)||(r==y-1&&c==x-1)) return ('A');
	if ((r==0&&c==x-1)||(r==y-1&&c==0)) return ('C');
	if (r==0||r==y-1||c==0||c==x-1) return ('B');
	return (' ');
}

void	ft_square_four(int x,int y)
{
	int r=0,c;
	while (x>0&&y>0&&r<y){
		c=0;
		while (c<x) ft_putchar(ft_get_char(c++,r,x,y));
		ft_putchar('\n');
		r++;
	}
}
int main (void){
    ft_square_four(5, 3);
    return 0;
}