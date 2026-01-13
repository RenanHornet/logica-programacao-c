//Guardar 20 valores reais em um vetor e mostrar todos os valores guardados nas posições pares (2-20). Não se esqueça que o índice começa em zero.
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main()
{
	setlocale(LC_ALL, "Portuguese");

	float num[20];  // Para guardar valores reais
	int i;

	// Leitura dos 20 valores reais
	for (i = 0; i < 20; i++)
	{
		printf("Digite o %dº valor: ", i + 1);
		scanf("%f", &num[i]);
	}

	// Exibindo os valores nas posições pares (índices 2, 4, ..., 18)
	printf("\nValores nas posições pares do vetor:\n");
	for (i = 2; i < 20; i += 2)
	{
		printf("Posição %d: %.2f | ", i, num[i]);
	}

	system("pause");
	return 0;
}

