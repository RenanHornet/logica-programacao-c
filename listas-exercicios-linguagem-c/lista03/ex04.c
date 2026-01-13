#include <stdio.h>

int main() {
    char nome[100];
    float salfixo, valvendas, comissao;
    int valida;

    printf("\t\t=== Lojas Tatu Bola ===\n\n");
    do {
        printf("Digite seu nome: ");
        scanf("%s", nome);
        printf("Digite seu salário fixo: R$");
        scanf("%f", &salfixo);
        printf("Digite o seu valor de vendas: R$");
        scanf("%f", &valvendas);
        printf("===================\n\n");

        // Calcula a comissão com base no valor das vendas
        if (valvendas <= 2000) {
            comissao = (0.03 * valvendas) + salfixo;
        } else if (valvendas > 2000 && valvendas <= 5000) {
            comissao = (0.05 * valvendas) + salfixo;
        } else {
            comissao = (0.10 * valvendas) + salfixo;
        }

        printf("%s, seu valor de vendas foi de R$%.2f e seu salário será de R$%.2f\n", nome, valvendas, comissao);
        printf("\nDigite 1 para continuar ou qualquer tecla para sair: ");
        scanf("%d", &valida);
    } while (valida == 1);

    printf("Volte sempre!!!\n");
    return 0;
}

