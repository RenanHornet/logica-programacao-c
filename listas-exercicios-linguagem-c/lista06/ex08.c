/*Ler os valores de um vetor inteiro de tamanho 10, e mostre o resultado da
soma dos números ímpares presentes neste vetor.*/
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int vetor[10], soma_impar, i;
	soma_impar = 0;
	for (i = 0; i < 10; i++)
	{
		printf("Digite o %dº número: ", i+1);
		scanf("%d",&vetor[i]);
		if (vetor[i] % 2 == 1)
		{
			soma_impar = soma_impar + vetor[i];
		}	
	}
	// exibindo o vetor
	printf("\n\nO vetor digitado: ");
	for (i = 0; i < 10; i++)
	{
		printf("%d | ", vetor[i]);
	}
	// resultado dos impares digitados.
	printf("\n\n A soma dos números ímpares digitados é: %d\n\n", soma_impar);
	system("pause");
}
