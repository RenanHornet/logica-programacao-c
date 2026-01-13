/*Leia um vetor de 5 posições, e preencha um segundo vetor, sendo que
cada posição do segundo vetor receberá o valor do primeiro vetor na mesma
posição multiplicado pelo maior valor dentro do primeiro vetor.*/
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL, "Portuguese");
	int vetor1[5], i, maior;
	maior = 0;
	for (i = 0; i<5; i++)
	{
		printf("Digite o %dº número: ", i+1);
		scanf("%d",&vetor1[i]);
		if (vetor1[i] >= maior)
		{
			maior = vetor1[i];
		}
		
		
	}
	//mostrando primeiro vetor:
	printf("Primeiro vetor: ");
	for (i = 0; i<5; i++)
	{
		printf("%d | ", vetor1[i]);
	}	
		
	// mesmo vetor multiplicado pelo maior:
	printf("\n\nMultiplicando pelo maior valor do vetor: ");
	for (i = 0; i<5; i++)
	{
		printf("%d | ", vetor1[i] * maior);
	}
	system("pause");
}
