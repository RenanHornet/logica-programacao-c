//Para ler 3 números reais do teclado e verificar se o primeiro é maior que a soma dos outros 2
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	    float a, b, c, m;
    printf("Digite um valor: ");
    scanf("%f", &a);
    printf("Digite outro valor: ");
    scanf("%f", &b);
    printf("Digite um último valor: ");
    scanf("%f", &c);
    m = b + c;
    if (a > m) {
        printf("O primeiro valor É maior que a soma dos outros dois digitados.\n");
    } else {
        printf("O primeiro valor NÃO é maior que a soma dos outros dois digitados.\n");
	}
	system("pause");
}
