#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    int N;
    
    printf("Hauteur ? ");
    scanf("%d", &N);
    
    printf("\n\n");
    int espace = N-1;
    int nb_etoile = 1;
    for (int i = 0; i <N; i++) {
        for (int j = 0; j < espace; j++) {
            printf(" ");
        }

        for (int j = 0; j < nb_etoile; j++) {
            printf("*");
        }
        printf("\n");
        espace --;
        nb_etoile += 2;
    }
    int hauteur_tronc =  N / 4 != 0 ? N/4 : 1;
    int largeur_tronc = N / 3 +1 ;
    int espace_tronc = N-0 - largeur_tronc / 2;

     for (int i = 0; i < hauteur_tronc;i++) {

        for (int j = 0; j < espace_tronc; j++) {
            printf(" ");
        }
        for (int j = 0; j < largeur_tronc; j++) {
            printf("|");
        }
        
        printf("\n");

    }    

}