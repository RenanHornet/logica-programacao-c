/*Guardar 15 valores reais em um vetor e mostre quantos desses valores são
positivos, quantos desses valores são negativos e quantos são nulos. */
#include <stdio.h>
#include <locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	float vetor[15];
	int i, contnegativo=0, contnulo=0, contpositivo=0;
	printf("\t\t Exercício 04 vetores\n\n");
	for (i = 0; i < 15; i++)
	{
		printf("Digite o %dº valor: ", i+1);
		scanf("%f",&vetor[i]);
		if (vetor[i] > 0)
		{
			contpositivo = contpositivo + 1;
		}
		else
			if(vetor[i] == 0)
			{
				contnulo = contnulo + 1;
			}
			else
				contnegativo = contnegativo + 1;
	     
	}
	printf("\nForam digitados %d valores positivos.\n", contpositivo);
	printf("\nForam digitados %d valores negativos.\n", contnegativo);
	printf("\nForam digitados %d valores nulos(0).\n", contnulo);
	system("pause");
	
}

