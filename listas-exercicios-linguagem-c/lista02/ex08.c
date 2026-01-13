//Ler 4 números inteiros e calcular a soma dos que forem par.  
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int a, b, c, d, soma;
    printf("\t\t...Soma valores pares...\n\n");
    printf("Digite um valor: ");
    scanf("%d", &a);
    printf("Digite outro valor: ");
    scanf("%d", &b);
    printf("Digite mais um valor: ");
    scanf("%d", &c);
    printf("Digite um último valor: ");
    scanf("%d", &d);
    soma = 0;
    if (a % 2 == 0) {
        soma += a;
    }
    else
	    if (b % 2 == 0) 
		{
	        soma += b;
	    }
	    if (c % 2 == 0) 
		{
	        soma += c;
    	}
    	else
		    if (d % 2 == 0) 
			{
		        soma += d;
			}
	printf("Os valores digitados foram: %d, %d, %d, %d. E a soma dos pares é: %d\n", a, b, c, d, soma);		
	system("pause");
}
