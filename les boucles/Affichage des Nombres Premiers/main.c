#include <stdio.h>

int main() {
    int n, i, j,premier ;

    printf("entrez un nombre: ");
    scanf("%d", &n);

    printf("nombres premiers de 1 a %d:\n", n);

    for(i = 2; i <= n; i++) {
        premier = 1;
        for(j = 2; j <= i/2; j++) {
            if(i % j == 0) {
                premier = 0;
                break;
            }
        }
        if(premier) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}
