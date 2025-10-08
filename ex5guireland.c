#include <stdio.h>

int main(int argc, char** argv) {
    int N;
    printf("Hauteur ? ");
    scanf("%d", &N);
    printf("\n\n");
    int espace = N-1;
    int nb_etoile = 1;
    int debordement = 3;
    for (int i = 0; i <N; i++) {
        for (int j = 0; j < espace; j++) {
            printf(" ");
        }
        
        if (i%2  == 0){
            for (int j = 0; j < nb_etoile-2; j++) {
                printf("*");
            }
            if (debordement == 0) {
                printf("O-");
            } 
            else if (debordement == 1) {
                printf("*O");
            }else if (debordement == 3) {
                printf("*");
            } else
            
            {
                printf("**");
            }
        
        }
        else {
            int char_restant = nb_etoile;
            debordement = 12;
            while (1) {
                printf("O");
                char_restant --;
                if (char_restant == 0) {
                    debordement = 0;
                    break;
                }

                printf("-");
                char_restant --;
                if (char_restant == 0) {
                    debordement = 1;
                    break;

                }
                printf("O");
                char_restant --;
                if (char_restant == 0) {
                                        

                    break;
                }
                printf("*");
                char_restant --;
                if (char_restant == 0) {
                    break;
                }
                printf("*");
                char_restant --;
                if (char_restant == 0) {
                    break;
                }
            }
        }
        printf("\n");
        espace --;
        nb_etoile += 2;
    }
    int hauteur_tronc =  N / 4 != 0 ? N/4 : 1;
    int largeur_tronc = 3 ;
    int espace_tronc = N-1 - largeur_tronc / 2;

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