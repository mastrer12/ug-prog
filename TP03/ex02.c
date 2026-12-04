#include <stdio.h>

void ft_triangle(int number)
{
    int     row;
    int     col;
    char    star;
    char    newline;

    star = '*';
    newline = '\n';
    row = 1;
    while (row <= number)
    {  col = 0;
        while (col < row)
        {
            write(1, &star, 1);
            col++;
        }
        if (row < number)
            write(1, &newline, 1);
        row++;
    }
}
int main()
{
    ft_triangle(4);
    return 0;

}
