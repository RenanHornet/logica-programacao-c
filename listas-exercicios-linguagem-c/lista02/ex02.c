//Faça um algoritmo que leia a idade de uma pessoa eexpressa em anos, meses e dias e converta-a para apenas dias.
#include <stdio.h>
main()
{
	int ano, mes, dia, df, r1, r2;
	printf("Digite seu ano de nascimento: ");
	scanf("%d",&ano);
	printf("Digite o mes do nascimento: ");
	scanf("%d",&mes);
	printf("Digite o dia do nascimento: ");
	scanf("%d",&dia);
	r1 = ano * 365;
	r2 = mes * 30;
	df = r1 + r2 + dia;
	printf("Voce tem %d dias vividos.",df);
	system("pause");
}
