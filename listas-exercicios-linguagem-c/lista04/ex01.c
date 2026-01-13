#include <stdio.h>

int main() {
    int cont = 0;

    do {
        cont = cont + 3;
        printf("%d ", cont);
    } while (cont < 300);

    printf("\n");
    return 0;
}

