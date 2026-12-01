#include <stdio.h>
int main(void)
{
    int age = 0;
    char genre = 'g' ;
    if (age <= 1)
        printf("Bonjour bebe !\n") ;
    else if (age <= 14)
    {
        if (genre == 'g')
            printf("Bonjour mon petit !\n") ;
        else
            printf("Bonjour ma petite !\n") ;
    }
    else if (age <= 30)
    {
        if (genre == 'g')
            printf("Bonjour jeune homme !\n") ;
        else
            printf("Bonjour jeune fille !\n") ;
    }
    else if (age <= 60)
    {
        if (genre == 'g')
            printf("Bonjour monsieur !\n") ;
        else
            printf("Bonjour madame !\n") ;
    }
    else
        printf("Bonjour papy !\n") ;

    return 0;
}