//Ler o salário mensal atual de um funcionário e o percentual de reajuste. Calcular e escrever o valor do novo salário.
#include <stdio.h>
main()
{
	float salario, porcentagem, novo, reajuste;
	printf("Qual e o seu salario atual? R$");
	scanf("%f",&salario);
	printf("Qual a porcentagem de reajuste? ");
	scanf("%f",&porcentagem);
	reajuste = porcentagem / 100;
	novo = (reajuste * salario) + salario;
	printf("Seu salario novo sera de R$%.2f", novo);
	system("pause");
}
