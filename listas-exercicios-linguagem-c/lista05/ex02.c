//Solicitar a idade de várias pessoas e imprimir: Quantidade de pessoas com menos de 21 anos. Quantidade de pessoas com mais de 50 anos. O programa termina quando idade digitada for -99.
#include <stdio.h>
#include<locale.h>

main()
{
	setlocale(LC_ALL, "Portuguese");
	int idade, menor21, maior50, soma, contador;
	menor21 = 0;
	maior50 = 0;
	contador = 0;
	do 
	{
		printf("Digite a idade (-99 para parar): ");
		scanf("%d",&idade);
		if (idade != -99)
		{
			if(idade < 21)
			{
				menor21 = menor21 + 1;
			}
			if (idade > 50)
			{
				maior50 = maior50 + 1;
			}
			contador = contador + 1;
		}
	}while (idade != -99);
	
	printf("\n\nAo todo foram cadastradas %d pessoas. \n\n", contador);
	printf("\nAo todo foram digitados %d pessoas com menos de 21 anos.\n", menor21);
	printf("\nAo todo foram digitados %d pessoas com mais de 50 anos.\n", maior50);
	system("pause");
	
	
	
}
