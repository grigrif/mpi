#include <stdio.h>
#include <stdlib.h>

int main(int argc, char** argv) {
    int response;
    for (int i = 0; i < 5; i++) {
        printf("Quelle est la réponse?\n");
        scanf("%d", &response);
        if (response == 42) {
            printf("Bravo, vous avez trouvé!\n");
            exit(0);
        } else {
            printf("Non, ce n'est pas %d\n", response);
        }
        
    }
    printf("Dommage, c'est perdu\n");
    
}