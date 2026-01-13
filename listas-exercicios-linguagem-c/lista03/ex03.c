#include <stdio.h>

int main() {
    char nome[100];
    float peso, altura, imc;
    int valida;

    printf("\t\t ***Calculadora de IMC***\n\n");
    do {
        printf("Digite seu nome: ");
        scanf("%s", nome);
        printf("Digite sua altura (em metros): ");
        scanf("%f", &altura);
        printf("Digite seu peso (em kg): ");
        scanf("%f", &peso);

        imc = peso / (altura * altura);
        printf("%s, seu IMC é de: %.2f\n", nome, imc);

        if (imc < 18) {
            printf("Abaixo do peso!!!\n");
        } else if (imc >= 18 && imc <= 24) {
            printf("Dentro do peso ideal!!!\n");
        } else {
            printf("Acima do peso!!!\n");
        }

        printf("Digite 1 para continuar ou qualquer tecla para encerrar: ");
        scanf("%d", &valida);
    } while (valida == 1);

    printf("\n\nVolte Sempre!!!\n");
    return 0;
}

