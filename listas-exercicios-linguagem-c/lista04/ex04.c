#include <stdio.h>
#include<locale.h>

int main() {
	setlocale(LC_ALL,"Portuguese");
    int cont, num, tab, valida;

    do {
        printf("Digite um número para saber sua tabuada: ");
        scanf("%d", &num);

        cont = 0;
        do {
            cont = cont + 1;
            tab = num * cont;
            printf("%d x %d = %d\n", num, cont, tab);
        } while (cont < 10);

        printf("Digite 1 para novo cálculo de tabuada ou qualquer outro número para sair: ");
        scanf("%d", &valida);
    } while (valida == 1);

    printf("Programa encerrado.\n");
    return 0;
    system("pause");
}

