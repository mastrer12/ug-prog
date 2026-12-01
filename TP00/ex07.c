#include <stdio.h>
int main(void)
{
    int age = 15, joueurs = 3, adulte = 0, reservation = 1, acces = 0 ;
    if (reservation == 0) {
        printf("Reservation obligatoire\n") ;
    } else if (joueurs < 2 || joueurs > 6) {
        printf(joueurs < 2 ? "Groupe trop petit\n" : "Groupe trop grand\n") ;
    } else if (age < 10) {
        printf("Acces refuse\n") ;
    } else if (age <= 13) {
        if (adulte == 1 && joueurs >= 3) {
            printf("Acces autorise\n") ;
            acces = 1 ;
        } else
            printf("Acces non autorise\n") ;
    } else if (age <= 17) {
        if (joueurs >= 4) {
            printf("Acces autorise\n") ;
            acces = 1 ;
        } else
            printf("Acces non autorise\n") ;
    } else {
        printf("Acces autorise\n") ;
        acces = 1 ;
    }
     printf(acces == 1 ? "Reservation validee\n" : "Reservation refusee\n") ;
    return 0 ;
}