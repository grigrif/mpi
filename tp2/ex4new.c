#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "mots-francais.c"



int main() {
    //get char
    char *word = "BONJOUR";
    int mem[] = {0, 0, 0, 0, 0, 0, 0 };
    int err = 0;
    int tofound = 7;
    srand(time(NULL));

    while (err < 7 ) {
        char c = '\n';
        printf("caractere ? ");
        while (c == '\n' || c == EOF) {
            c = getchar();
        }
        printf("\n");
        int flag = 0;
        for (int j = 0; j < 7;j++) {
            if (c == word[j]) {
                flag = 1;
                if (mem[j] == 0){

                    mem[j] = 1;

                    tofound--;
                  }
            }
            if (mem[j]) {
                printf("%c", word[j]);
            } else {
                printf("*");
            }
            
        }
        printf("\n");
        if (tofound == 0) {
            printf("C'est gagné\n");
            exit(0);
        }
        if (flag == 0) {
            err++;
        }
    }
}