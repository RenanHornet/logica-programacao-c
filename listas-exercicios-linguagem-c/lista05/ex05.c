// fatorial
#include<stdio.h>
#include<locale.h>

main()
{
	setlocale(LC_ALL,"Portuguese");
	int num, resultado, i;
	resultado = 1;
	printf("Digite um número, para saber seu fatorial: ");
	scanf("%d",&num);
	for (i = num; i >= 1; i--)
	{
		resultado = resultado * i;
	}
	printf("O fatorial de %d é: %d", num, resultado);
}
