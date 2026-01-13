#include <stdio.h>
//Calcular a idade de uma pessoa, a partir de seu ano de nascimento, informar também seu nome mostrar como resultado o nome e sua idade.
main()
{
	char nome[20];
	int nasc, idade, ano;
	printf("Digite seu nome: ");
	scanf("%s",&nome);
	printf("Digite o ano que quer saber a idade: \n");
	scanf("%d",&ano);
	printf("DIgite seu ano de nascimento: \n");
	scanf("%d",&nasc);
	idade = ano - nasc;
	printf("%s, Sua idade e: %d anos!", nome, idade);
	system("pause");
}
