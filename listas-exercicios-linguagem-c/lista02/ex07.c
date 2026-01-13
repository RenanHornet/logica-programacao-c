//ler 3 números e determinar o maior entre eles.
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	    int x, y, z;
    printf("Digite um valor: ");
    scanf("%d", &x);
    printf("Digite outro valor: ");
    scanf("%d", &y);
    printf("Digite um último valor: ");
    scanf("%d", &z);
    if ((x > y) && (x > z)) {
        printf("%d é o maior valor\n", x);
    } else if ((y > x) && (y > z)) {
        printf("%d é o maior valor\n", y);
    } else {
        printf("%d é o maior valor\n", z);
    }
	system("pause");
}
