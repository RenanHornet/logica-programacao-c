/*fazer um programa no qual o usuário vai entrando sucessivamente com valores positivos. Quando o usuário entrar com um valor negativo o
programa para de pedir valores e calcula a média dos valores já fornecidos.*/
#include <stdio.h>
#include <locale.h>

main()
{
    setlocale(LC_ALL,"Portuguese");
    int num, total, contador;
    float media;
     total = 0;
    contador = 0;
    do
    {
       printf("Digite um valor (valor negativo para parar): ");
       scanf("%d",&num);
       if (num >= 0)
       {
           total = total + num;
           contador = contador + 1;
       }
    }while (num >= 0);
    media = total / contador;
    printf("A soma dos números digitados foram: %d", total);
    printf("\nA média dos números digitados foram: %.2f", media);
    
    return 0;
}
