#include <unistd.h>

void ft_square_one(int x, int y) {
 int row; int col;  char corner; char hline; char vline; char space;  
     char newline;
  corner = 'o';  hline = '-';vline = '|'; space = ' '; newline = '\n';
    if (x <= 0 || y <= 0)
        return ;
    row = 0;
    while (row < y) {
        col = 0;
        while (col < x) {
            if ((row == 0 || row == y - 1) && (col == 0 || col == x - 1))
                write(1, &corner, 1);
            else if (row == 0 || row == y - 1)
                write(1, &hline, 1);
            else if (col == 0 || col == x - 1)
                write(1, &vline, 1);
            else
                write(1, &space, 1);
            col++;
        }
        write(1, &newline, 1);
        row++;
    }
}
int main(){
    ft_square_one(5, 3);
    return 0;
}
