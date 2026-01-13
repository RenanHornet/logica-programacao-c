//Que informe se um dado ano é ou não bissext.
//OBS: um ano é bissexto se ele for divisível por 400 ou se ele for divisível por 4 e não por 100
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	   int ano;
    printf("Digite um ano para saber se ele é bissexto ou não: ");
    scanf("%d", &ano);
    if (ano % 2 == 0) {  // Esta condição não é necessária para o cálculo correto, mas foi mantida conforme o algoritmo original
        if ((ano % 400 == 0) || ((ano % 4 == 0) && (ano % 100 != 0))) {
            printf("%d é bissexto\n", ano);
        } else {
            printf("%d NÃO é bissexto\n", ano);
        }
    }
	system("pause");
} 
	
