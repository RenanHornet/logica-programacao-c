/*Entre com um nome e imprima o nome somente se a primeira letra do nome for ‘a’ (maiúscula ou minúscula).*/
#include <stdio.h>
#include <string.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"Portuguese");
    char nome[100];

    printf("Digite um nome: ");
    scanf("%s", nome);

    if (nome[0] == 'A' || nome[0] == 'a')
    {
        printf("Nome: %s\n", nome);
    }
    else
    {
        printf("O nome não começa com A.\n");
    }

    return 0;
}

