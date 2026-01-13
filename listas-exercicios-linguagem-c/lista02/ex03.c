//Faça um algoritmo que leia o tempo de duração de um evento em uma fábric expressa em segundos e mostre-o expresso em horas, minutos e segundos.
#include<stdio.h>
#include<locale.h>
main()
{
    int ef, h, rh, m, s;   
    printf("Digite, em segundos, por quanto tempo durou o evento de uma fábrica: ");
    scanf("%d", &ef);
    
    h = ef / 3600;
    rh = ef % 3600;
    m = rh / 60;
    s = rh % 60;
    
    printf("O evento durou: %dh %dm %ds\n", h, m, s);
    system("pause");
}
