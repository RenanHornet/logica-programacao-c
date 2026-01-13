/*Guardar 20 valores reais em um vetor e encontrar e mostrar o maior valor
guardado e em que posi√ß√£o ele est√° */

#include <stdio.h>
#include <locale.h>
int main()
{
   setlocale(LC_ALL,"Portuguese");
   float num[5], maior, menor;
   int i; 
   printf("\t\tExercÌcio 05 vetores\n\n");
   for(i = 0; i<5; i++)
   {
        printf("Digite o %d∫ n˙mero: ", i+1);
        scanf("%f",&num[i]);
       //se for o primeiro n√∫mero, inicia com ele
        if (i == 0)
        {
            maior = menor = num[i];
        }
        else
        {
            if(num[i] > maior)
            {
                maior = num[i];
            }
            if (num[i] < menor)
            {
                menor = num[i];
            }
        }
   }
    
    printf("\n\nMaior n˙mero digitado: %.2f", maior);
    printf("\n\nMenor n˙mero digitado: %.2f", menor);
    return 0;
}
