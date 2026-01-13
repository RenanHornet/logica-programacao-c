#include <stdio.h>
//ler o salário mensal atual de um funcionário e o aumento de salário. Calcular e escrever o valor do novo salário.
main()
{
	float atual, aumento, novo;
	printf("Qual seu salario atual? R$");
	scanf("%f",&atual);
	printf("Quanto em valores, de aumento? R$");
	scanf("%f",&aumento);
	novo = atual + aumento;
	printf("Seu salario atual e de R$%.2f", novo);
	system("pause");
}
