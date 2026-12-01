
#include <unistd.h>

void ft_triangle(int number)
{
    int row;
    int col;
    char star;
    char newline;

    star = '*';
    newline = '\n';
    row = 1;
    while (row <= number)
    {
        col = 0;
        while (col < row)
        {
            write(1, &star, 1);
            col++;
        }
        write(1, &newline, 1);
        row++;
    }
}
