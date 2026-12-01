#include <unistd.h>
int main(void)
{
    int number = -2;

    for (int i = 0; i < number; i++)
    {
        write(1,"Une phrase\n",12);
    }

    return 0;
}