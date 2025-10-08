#include <inttypes.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "mots-francais.c"


int main() {
    //get char
    srand(time(NULL));
    char *word = mots[rand()% NB_MOTS];
    int *mem = calloc(strlen(word), sizeof(char));
    int err = 0;
    int tofound = strlen(word);
    while (err < 7 ) {
        char c = '\n';
        printf("caractere ? ");
        while (c == '\n' || c == EOF) {
            c = getchar();
        }
        printf("\n");
        int flag = 0;
        for (int j = 0; j < strlen(word);j++) {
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
    printf("%s", word);
    free(mem);
}