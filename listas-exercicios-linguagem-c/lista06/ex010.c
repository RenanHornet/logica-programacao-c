/*Guarde valores em um vetor e gere outro vetor com os valores
guardados invertidos. Exemplo: o primeiro valor guardado no vetor lido será
guardado na última posição do vetor gerado, o segundo valor do vetor lido,
será guardado na penúltima posição do vetor gerado, e assim
sucessivamente.*/
#include<stdio.h>
#include<locale.h>

main()
{
	setlocale(LC_ALL,"Portuguese");
	int vetor1[5], vetor2[5], i;
	for (i = 0; i < 5; i++)
	{
		printf("Digite o %dº número: ",i+1);
		scanf("%d",&vetor1[i]);
	}
	printf("Valores armazenados: ");
	// mostrando os valores do vetor:
	for (i=0; i<5; i++)
	{
		printf("%d | ", vetor1[i]);
	}
	
	// armazenando os números ao contrário:
	for(i = 5; i>=0; i--)
	{
		vetor2[i] = vetor1[i];
	}
	// mostrando os números aramazenados de forma ao contrário:
	printf("\n\nNúmeros em ordem ao contrário: ");
	for(i = 4; i >= 0; i--)
	{
		printf("%d | ", vetor2[i]);
	}
}

