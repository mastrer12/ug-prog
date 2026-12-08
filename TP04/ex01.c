#include <unistd.h>

static void	ft_putchar(char c) {
    write(1,&c,1);
}
static char	ft_get_char(int c,int r,int x,int y)
{
	if (r==0&&c==0) return ('/');
	if (r==0&&c==x-1) return ('\\');
	if (r==y-1&&c==0) return ('\\');
	if (r==y-1&&c==x-1) return ('/');
	if (r==0||r==y-1||c==0||c==x-1) return ('*');
	return (' ');
}
void	ft_square_two(int x,int y)
{
	int r=0,c;
	while (x>0&&y>0&&r<y){
		c=0;
		while (c<x) ft_putchar(ft_get_char(c++,r,x,y));
		ft_putchar('\n');
		r++;
	}
}
int main(){
    ft_square_two(1,5);
    return 0;
}