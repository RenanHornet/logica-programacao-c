#include<stdio.h>
main()
{
	/*declaração de variáveis*/
	float metade, dobro, n;
	/*entrada*/
	printf("Digite um numero: ");
	scanf("%f",&n);
	/*processamento*/
	dobro = n * 2;
	metade = n / 2;
	/*saída*/
	printf("O numero digitado foi: %.1f Seu dobro e de: %.1f E sua metade e de: %.1f", n, dobro, metade);
	system("pause");	
}
