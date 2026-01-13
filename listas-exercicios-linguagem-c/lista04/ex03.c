#include <stdio.h>

int main() {
    int cont = 501;

    do {
        cont = cont - 1;
        printf("%d ", cont);
    } while (cont >= 0);

    printf("\n");
    return 0;
}

