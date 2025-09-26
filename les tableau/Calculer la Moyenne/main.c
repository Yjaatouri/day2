#include <stdio.h>

int main() {
    int i, n;
    float s = 0, m;

    printf("combien d'elements dans le tablaeu ? ");
    scanf("%d", &n);

    int tab[n];

    for(i = 0; i < n; i++) {
        printf("entrez l'element %d: ", i+1);
        scanf("%d", &tab[i]);
        s += tab[i];
    }

    m = s / n;
    printf("\nmoyenne: %.2f\n", m);

    return 0;
}
