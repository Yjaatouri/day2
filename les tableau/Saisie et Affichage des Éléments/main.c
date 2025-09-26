#include <stdio.h>

int main() {
    int n, i;

    printf("combien d'elements voulez vous saisir ? ");
    scanf("%d", &n);

    int tableau[n];

    for(i = 0; i < n; i++) {
        printf("entrez l'element %d: ", i+1);
        scanf("%d", &tableau[i]);
    }

    printf("\nles elements du tableau sont:\n");
    for(i = 0; i < n; i++) {
        printf("%d\n", tableau[i]);
    }

    return 0;
}
