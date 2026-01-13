/*Crie um programa que calcula o comprimento de uma string (não use a função strlen).*/
#include<stdio.h>
#include<locale.h>
#include<string.h>
int main()
{
	setlocale(LC_ALL,"Portuguese");
	char frase[100]; 
	int soma = 0, i;
	printf("Digite uma frase: ");
	gets(frase);//recebe a frase digitada.
	for (i = 0; frase[i] != '\0'; i++)
	{
		soma++;
	}
	printf("\n\nQuantidade de caracteres digitados: %d", soma);
	return 0;
	
	
}
