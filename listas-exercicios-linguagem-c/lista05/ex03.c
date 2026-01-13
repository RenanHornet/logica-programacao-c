// Escrever um programa que receba vários números inteiros no teclado. 
//E no final, imprimir a média do snúmeros múltiplos de 3, para sair, digitar 0.
#include <stdio.h>
#include <locale.h>

main()
{
	setlocale(LC_ALL,"Portuguese");
	int num, multi3, contador;
	float media;
	multi3 = 0;
	contador = 0;
	do
	{
		printf("Digite um número (0 para parar): ");
		scanf("%d",&num);
		if (num != 0)
		{
			if (num % 3 == 0)
			{
			multi3 = multi3 + num;
			contador = contador + 1;
			}		
		}
	}while (num != 0);
	media = multi3 / contador;
	printf("A média dos números múltiplos de 3 é de: %.2f", media);
	
}
