/*Guardar 10 valores inteiros e positivos em um vetor e gerar outro vetor com resultados da seguinte forma: Se o valor guardado for par, multiplica-lo por
2, se o valor guardado for ímpar, multiplica-lo por -1. */
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int vetor[10], i;
	printf("\t\tExercício 03 vetores:\n\n");
	for (i = 0; i < 10; i++)
	{
		do
		{
			printf("Digite o %dº número [armazenará somente números positivos]: ", i+1);
			scanf("%d",&vetor[i]);
		}while (vetor[i] <= 0);
			
	}
	printf("\n\nNúmeros digitados: ");
	for (i = 0; i < 10; i++)
	{
		printf("%d | ", 
		vetor[i]);
	}
	printf("\n\nNúmeros pares multiplicados por 2: ");
	for (i = 0; i < 10; i++)
	{
		if (vetor[i] % 2 == 0)
		{
			printf("%d | ", vetor[i] * 2);
		}
	}
	printf("\n\n Números ímpares multiplicados por -1: ");
	for (i = 0; i < 10; i++)
	{
		if (vetor[i] % 2 == 1)
		{
			printf("%d | ", vetor[i] * (-1));
		}
	}
	
}
