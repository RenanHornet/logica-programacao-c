/*Guardar em um vetor o ano de nascimento de 10 pessoas e gerar em outro vetor a idade de cada pessoa. Mostrar como resultado o ano de nascimento e a idade 
calculada das 10 pessoas e mostre qual a média das idades.*/
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	char nome[10][30];
	int ano_nascimento[10], idade[10], ano_atual, i, n;
	float s=0, media;
	printf("\t\t Calcule a idade para até 10 pessoas\n\n");
	printf("DIgite o ano atual: ");
	scanf("%d",&ano_atual);
	do
	{
		printf("Quantas pessoas (máximo 10): ");
		scanf( "%d", &n);
	}while(n > 10);
	printf("\tDigite os nomes e idades para %d pessoas\n\n", n);
	for (i = 0; i < n; i++)
	{
		fflush(stdin);
		printf("DIgite o %dº nome: ", i+1);
		gets(nome[i]);
		printf("\nDIgite o ano de nascimento de %s: ", nome[i]);
		scanf("%d",&ano_nascimento[i]);
		idade[i] = ano_atual - ano_nascimento[i];
		s += idade[i];
	}
	media = s / n;
	system("cls");
	printf("\n\t\tLista de idades\n");
	for(i = 0; i < n; i++)
	{
		printf("%s nasceu em %d e tem %d anos\n", nome[i], ano_nascimento[i], idade[i]);
	}
	printf("\n\nMédia de idades: %.1f\n", media);
	system("pause");
}

