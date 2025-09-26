#include <stdio.h>

int main() {
    int i,t ,n;

    printf("combien d'elements dans le tableau ? ");
    scanf("%d", &n);

    int tab[n];

    for(i = 0; i < n; i++) {
        printf("entrez l'element %d: ", i+1);
        scanf("%d", &tab[i]);
    }

    for(i = 0; i < n/2; i++) {
       t = tab[i];
        tab[i] = tab[n - 1 - i];
        tab[n - 1 - i] = t;
    }

    printf("\ntableau inverse:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", tab[i]);
    }
    printf("\n");

    return 0;
}
