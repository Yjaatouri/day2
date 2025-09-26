#include <stdio.h>

int main() {
    int i, n, max;

    printf("combien d'elements dans le tab ? ");
    scanf("%d", &n);

    int tab[n];

    for(i = 0; i < n; i++) {
        printf("entrez l'element %d: ", i+1);
        scanf("%d", &tab[i]);
    }
    max = tab[0];
    for(i = 1; i < n; i++) {
        if(tab[i] > max) {
            max = tab[i];
        }
    }
    printf("\nmaximum: %d\n", max);

    return 0;
}
