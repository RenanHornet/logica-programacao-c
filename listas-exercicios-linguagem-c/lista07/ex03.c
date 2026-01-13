//Digite um nome, calcule e retorne quantas vogais tem esse nome.
#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <ctype.h>

int main()
{
    setlocale(LC_ALL, "Portuguese");

    char nome[100];
    int soma_vogais = 0, i;

    printf("Digite um nome: ");
    scanf("%s", nome); // sem &

    for (i = 0; nome[i] != '\0'; i++)
    {
        char letra = tolower(nome[i]);
        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
        {
            soma_vogais++;
        }
    }

    printf("O nome digitado tem %d vogais.\n", soma_vogais);
    return 0;
}

