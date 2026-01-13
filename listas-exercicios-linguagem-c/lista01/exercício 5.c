#include <stdio.h>
//Escreva um algoritmo que leia 3 números inteiros e positivos (a,b,c) e calcule a seguinte expressão: d=r+s/2, onde r = a+b/c e s = b+c/a
main()
{
	float a, b, c;
	float r, s, d;
	printf("Digite um valor: ");
	scanf("%f",&a);
	printf("Digite outro valor: ");
	scanf("%f",&b);
	printf("Digite um ultimo valor: ");
	scanf("%f",&c);
	r = a + b /c;
	s = b + c / a;
	d = r + s / 2;
	printf("O valor da equacao do exercicio e: %.2f", d);
	system("pause");
	
	
}
