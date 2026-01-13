// ex06 posto de gasolna.
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	int verificador, litros, forma_pagamento;
	float valor_alcool, valor_gasolina, valor, valor_pre;
	
	printf("\t\t===Posto Pé de Jaca===\n\n");
	do
	{
		printf("Digite [1] para álcool ou [2] para gasolina: ");
		scanf("%d",&verificador);
	}while(verificador != 1 || verificador != 2);
	
	printf("Qual o valor do combustível? R$");
	scanf("%f",&valor);
	
	printf("Quantos litros? ");
	scanf("%d",&litros);
	
	do
	{
		printf("Digite [1] para pagamento a vista ou [2] para pré-datado: ");
		scanf("d",&forma_pagamento);
	}while (forma_pagamento != 1 || verificador != 2);
	
	if(forma_pagamento ==1 || verificador == 1 || litros <= 20)
	{
		valor_alcool = ((valor * 0.03) + valor) * litros;
		printf("Total a pagar: R$%.2f" ,valor_alcool);
	}
	else
		if(forma_pagamento ==1 || verificador == 1 || litros > 20)
		{
			valor_alcool = ((valor * 0.05) + valor) * litros;
			printf("Total a pagar: R$%.2f", valor_alcool);
		}
		
	if(forma_pagamento == 1 || verificador == 2 || litros <= 20)
	{
		valor_gasolina = ((valor * 0.04) + valor) * litros;
		printf("Total a pagar: R$%.2f", valor_gasolina);	
	}	
	else
		if(forma_pagamento == 1 || verificador == 2|| litros > 20)
		{
			valor_gasolina = ((valor * 0.06) + valor) * litros;
			printf("Total a pagar: R$%.2f", valor_gasolina);
		}
		else
			valor_pre = valor * litros;
			printf("Total a pagar no pré-datado: R$", valor_pre);
	
	
	
	
		
	
}
