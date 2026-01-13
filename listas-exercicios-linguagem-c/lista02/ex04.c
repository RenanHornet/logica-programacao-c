//Que gere o preço de um caro ao consumidor e os valores pagos pelos impostos e pelo lucro do distribuidor, sabendo o custo de fábrica d carro e que são pagos:
	//A) de imposto:45% sobre o custo do carro
	//B) de lucro do distribuidor: 12% sobre o custo do carro.
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	float cf, im, ld, pc;
    
    printf("Qual é o custo de fabricação do carro? R$ ");
    scanf("%f", &cf);
    
    ld = 0.12 * cf;
    im = 0.45 * cf;
    pc = cf + ld + im;
    
    printf("O preço final para o consumidor é de R$ %.2f\n", pc);
    system("pause");
}
