#include <stdio.h>




int main() {
    int N = 6;
    int tab[N+2];
    for (int i =0; i < N+2; i++) {
        tab[i] = 0;
    }
    tab[0] = 1;
    
    for (int i = 0; i <= N; i++) {
        for (int j = i; j>= 1;j--) {
            tab[j] = tab[j] + tab[j-1]; 
        }
        
        for (int j = 0; j <= i; j++) {
            printf("%d ", tab[j]);
        }
        
        printf("\n");
    }
}