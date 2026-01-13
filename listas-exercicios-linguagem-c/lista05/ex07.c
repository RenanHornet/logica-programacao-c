//Faça um algoritmo que gere valores de 1 a 100 e calcule e escreva a média aritmética dos valores gerados.
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int x;
	float s=0, m;
	printf("\t\t...Calcula média de valores de 1 a 100...\n\n");
	for (x=1; x<=100; x++)
	{
		s+=x;
		printf("%d\n",x);
	}
	m = s/100;
	printf("\n\t Média dos 100 valores: %.2f\n\n",m);
	system("pause");
	
}
