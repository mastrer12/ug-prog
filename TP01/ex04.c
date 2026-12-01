#include <stdio.h>
#include <math.h>

int main(void)
{
    int a = 1;
    int b = -5;
    int c = 6;
    int delta = b * b - 4 * a * c;;
    double x1 = (-b - sqrt(delta)) / (2.0 * a);
    double x2 = (-b + sqrt(delta)) / (2.0 * a);
    

    if (delta > 0)
        printf("Delta = %d Il existe 2 solutions x1 = %.2f x2 = %.2f\n",
               delta, x1, x2);
    
    else if (delta == 0)
    {
        x1 = -b / (2.0 * a);

        printf("Delta = %d Il existe 1 solution x = %.2f\n",
               delta, x1);
    }
    else
        printf("Delta = %d Il n'existe aucune solution\n", delta);

    return 0;
}