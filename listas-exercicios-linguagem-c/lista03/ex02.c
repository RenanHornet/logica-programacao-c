#include <stdio.h>

int main() {
    char nome_produto[100];
    float preco_produto, total_pagar, total_desconto, valor_final;
    int quantidade_produto, valida;

    do {
        printf("\t\t === Papelaria Capivara === \n\n");
        printf("Qual produto adquirido? ");
        scanf("%s", nome_produto);
        printf("Quantos você quer? ");
        scanf("%d", &quantidade_produto);

        // Verifica se a quantidade é válida
        if (quantidade_produto > 50) {
            printf("Quantidade máxima permitida é 50. Tente novamente.\n");
            continue; // Volta ao início do loop
        }

        printf("Qual valor por unidade? R$");
        scanf("%f", &preco_produto);

        total_pagar = quantidade_produto * preco_produto;

        // Calcula o desconto
        if (quantidade_produto <= 20) {
            total_desconto = 0.02 * total_pagar;
        } else {
            total_desconto = 0.05 * total_pagar;
        }

        valor_final = total_pagar - total_desconto;

        printf("Foi adquirido o produto: %s e a quantidade de: %d\n", nome_produto, quantidade_produto);
        printf("O valor total da compra era de: R$%.2f e houve um desconto de R$%.2f\n", total_pagar, total_desconto);
        printf("O valor final da compra será de R$%.2f\n", valor_final);
        printf("Digite 1 para continuar ou qualquer tecla para sair: ");
        scanf("%d", &valida);
    } while (valida == 1);

    printf("Volte sempre!!!\n");
    return 0;
}

