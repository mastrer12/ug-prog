#include <unistd.h>

void ft_square_three(int x, int y)
{
    int row;
    int col;
    char c;

    row = 0;
    while (row < y && x > 0)
    {
        col = 0;
        while (col < x)
        {
            if ((row == 0 || row == y - 1) && (col == 0 || col == x - 1))
            {
                if ((row == 0 && col == 0) || (row == y - 1 && col == x - 1))
                    c = 'A';
                else
                    c = 'C';
            }
            else if (row == 0 || row == y - 1 || col == 0 || col == x - 1)
                c = 'B';
            else
                c = ' ';
            write(1, &c, 1);
            col++;
        }
        write(1, "\n", 1);
        row++;
    }
}