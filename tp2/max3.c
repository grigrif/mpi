#include <stdio.h>

int main(int argc, char** argv) {
    int a;
    int b;
    int c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    if (a > b && a > c) {
        printf("%d\n", a);
    } else if (c > b) {
        printf("%d\n", c);
    
    } else {
        printf("%d\n", b);
    }
}