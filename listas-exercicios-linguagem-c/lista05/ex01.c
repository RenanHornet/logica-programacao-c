//Escrever um programa que leia uma sequência de valores inteiros, até ser lido o valor -99. Quando isso acontecer o programa deverá mostrar a soma e a média dos valores lidos.
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int  val;
	float med, c=0, s=0;
	printf("\t\t Calculde a média de valores inteiros, até que -99 seja digitado\n\n");
	printf("Digite os valores e tecle [enter]\n");
	do
	{
		scanf("%d",&val);
		if(val != -99)
		{
			c++;
			s+=val;
		}
	}while (val != -99);
	med = s/c;
	printf("\nsoma de valores lidos: %d\n\n",s);
	printf("\nMédia de valores lidos: %.2f\n\n",med);
	system("pause");
}
