#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(int argc, char** argv) {
    char *elements[5][4] = {
        {"le cadavre", "le chat", "le chien", "la grenouille"},
        {"exquis", "noir", "pouilleux", "gluant"},
        {"boira", "mange", "aime", "capture"},
        {"le vin", "un rat", "un os", "un moustique"},
        {"nouveau", "gris", "moelleux", "agressif"}
    };
    srand(time(NULL));
    for (int i =0; i < 5; i++) {
        printf("%s ", elements[i][rand()%4]);
        
    }
    printf("\n");
}