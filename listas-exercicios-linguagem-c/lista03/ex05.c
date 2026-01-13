/*A loja Saldão está vendendo seus produtos com desconto de 15% para pagamento à vista,
em até 5x sem acréscimo e com juros de 10% para pagamentos com mais de 5 prestações.
São fornecidos: o nome do produto, seu preço e a quantidade a ser comprada. O usuário
deverá escolher a forma de pagamento. Mostrar como resultado: o nome do produto, o
valor final da compra e o valor da prestação (ou valor final se for à vista). */
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL, "Portuguese");
	char prod[30], op;
	float pr, va, vf, vp;
	int qt, pa, fp;
	printf("\t\t === Lojas Saldão === \n\n");
	do
	{
		printf("Digite o produto: ");
		scanf("%s",&prod);
		printf("Digite o preço de %s: ",prod);
		scanf("%f",&pr);
		printf("Digite a quantidade de %s", prod);
		scanf("%d",&qt);
		va = pr * qt;
		do
		{
			printf("\n\t [1] para pagamento a vista (desconto de 15%).\n");
			printf("\n\t [2] para pagamento em até 5x sem jutos. \n");
			printf("\n\t [3] para pagamento em mais vezes, com juros de 10%.\n");
			scanf("%d",&fp);
		}while (fp < 1 || fp > 3);
	    if (fp == 1)
		    {
		    	vf = va * 0.85;
		    	printf("O valor final do produto %s com desconto de 15%% fica em R$%.2f\n\n", prod, vf);
			}
		else
			if(fp == 2)
			{
				do
				{
					printf("Digite a quantidade de parcelas: ");
					scanf("%d",&pa);
				}while(pa < 1 || pa > 5);
				vp = va / pa;
				printf("\n\n O produto %s com valor final de R$%.2f pagará R$%.2f em %d parcelas \n\n", prod, va, vp, pa);
				
			}
				
		else
		{
			vf = va * 1.10;
			do
			{
				printf("Digite o número de parcelas (6 a 10): ");
				scanf("%d",&pa);
			}while(pa < 6 || pa > 10);
			vp = vf / pa;
			printf("\n\n O produto %s com valor final R$%.2f (acrescido 10% de juros) pagará %d parcelas de R$.2f\n\n", prod, vf, pa, vp);
		}
		fflush(stdin);
		printf("Digite '!' para novo calculo.\n\n");
		scanf("%c",&op);
	}while (op == '!');
	system("pause");
}
