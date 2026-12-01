#include <stdio.h>

int main(void)
{
    int number = 999;
    int i;
    int somme = 0;

    for ( i = 1; i <= number; i++)
    {
        somme = somme + i;
    
    }
    printf("%d\n", somme);
    return 0; 
}