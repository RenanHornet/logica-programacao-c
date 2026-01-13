#include <stdio.h>

int main() {
    int cont = -1;

    do {
        cont = cont + 2;
        printf("%d ", cont);
    } while (cont <= 500);

    printf("\n");
    return 0;
}

