#include <stdio.h>

#define MAX 100
int tab[MAX][MAX];
int pascal(int i, int j) {
    if (j == 0) {
        return 1;
    }
    if (i < j) {
        return 0;
    }
    if (tab[i][j] != 0) {
        return tab[i][j];
    }
    tab[i][j] = pascal(i-1, j) + pascal(i-1, j-1);
    return tab[i][j];
}



int main() {
    int N = 100;
    for (int i = 0; i <= N; i++) {
        for (int j = 0; j <= i; j++) {
            printf("%d ", pascal(i, j));
        }
        printf("\n");
    }
}