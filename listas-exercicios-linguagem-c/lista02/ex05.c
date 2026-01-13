//Leia a velocidade máxioa permitida em uma avenida e a velocidade com que o motirsta estava dirigigindo nela e calcule a multa que ele receberá sabendo que são pagos:
	//A- R$50 se o motorista ultrapassar até 10km/h a velocidade permitida.
	//B- R$100 se o motorista ultrapassar de 11km/h a 30km/h a velocidade permitida.
	//C- R$200 se o motorista ultrapassar + de 31km/h a velocidade permitida 
#include <stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	float va, vm, x;
    printf("\t\t...Cálculo de multas...\n\n");
    printf("Qual a velocidade da avenida? ");
    scanf("%f", &va);
    printf("Qual a velocidade do motorista? ");
    scanf("%f", &vm);
    if (vm <= va) {
        printf("Motorista livre da multa\n");
    } else {
        x = vm - va;
        if (x <= 10) {
            printf("Velocidade mostrada: %.2f. Passou até 10 km/h do limite e pagará R$50,00\n", vm);
        } else if (x <= 30) {
            printf("Velocidade mostrada: %.2f. Passou até 30 km/h do limite e pagará R$100,00\n", vm);
        } else {
            printf("Velocidade mostrada: %.2f. Passou mais de 30 km/h do limite e pagará R$200,00\n", vm);
        }
    }
    system("pause");
}

