/*Guardar 20 valores inteiros em um vetor e mostrar como resultado: Se o valor for positivo, seu dobro, se o valor negativo, seu positivo
correspondente.*/
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int vetor[20], i;
	for (i = 0; i < 20; i++)
	{
		printf("Digite o %dº número:", i+1);
		scanf("%d",&vetor[i]);
	}
	printf("Valores digitados: ");
	for (i = 0; i < 20; i++)
	{
		printf("%d | ", vetor[i]);
	}
	printf("\n\nNúmeros positivos já dobrados: ");
	for (i = 0; i < 20; i++)
	{
		if (vetor[i] > 0)
		{
			printf("%d | ", vetor[i] * 2);
		}
	}
	
	printf("\n\nValores negativos transformados em positivos: ");
	for (i = 0; i < 20; i++)
	{
		if (vetor[i] < 0)
		{
			printf("%d | ", vetor[i] * (-1));
		}
	}
	
	
	system("pause");
}

