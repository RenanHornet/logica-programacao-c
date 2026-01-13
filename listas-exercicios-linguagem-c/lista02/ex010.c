#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	float salbruto, salbase, gratif, ir;
    printf("Digite o seu salário base: R$ ");
    scanf("%f", &salbase);
    printf("Digite sua gratificação: R$ ");
    scanf("%f", &gratif);
    salbruto = salbase + gratif;
    if (salbruto <= 1000) 
	{
        ir = salbruto * 0.15;
        printf("Valor do salário atualizado é de R$ %.2f e o imposto em cima fica de 15%%\n", ir);
    } else 
	{
        ir = salbruto * 0.20;
        printf("Valor do imposto calculado de 20%% foi: R$ %.2f e o imposto em cima fica de 20%%\n", ir);
    }
    system("pause");
}
