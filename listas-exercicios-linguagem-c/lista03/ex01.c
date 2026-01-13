/*São fornecidas as seguintes informações dos estudantes:- nome do aluno- 4 notas Calcular a média e determinar a classificação de notas dos alunos:
Se média entre : 8 e 10, classificação “A”
Se média entre: 7 e 7,9, classificação “B” Se
média entre: 5 e 6,9, classificação “C” Se
média abaixo de 5, classificação “D”.
Mostrar como resultado:
-nome aluno
- média
- classificação*/
#include<stdio.h>
#include<locale.h>
main()
{
	setlocale(LC_ALL,"Portuguese");
	char nome[100];
    float nota1, nota2, nota3, nota4, media;
    int validacao;
    do 
	{
        printf("\t\t ### Média Final ### \n\n");
        printf("Digite o nome do aluno: ");
        scanf(" %[^\n]", nome); // Lê uma string com espaços
        printf("Digite a primeira nota: ");
        scanf("%f", &nota1);
        printf("Digite a segunda nota: ");
        scanf("%f", &nota2);
        printf("Digite a terceira nota: ");
        scanf("%f", &nota3);
        printf("Digite a quarta nota: ");
        scanf("%f", &nota4);
        media = (nota1 + nota2 + nota3 + nota4) / 4;
        if (media >= 8 && media <= 10) 
		{
            printf("%s obteve média de: %.2f. Aprovado com nota A\n", nome, media);
    	}
        else if (media >= 7 && media < 8) 
		{
            printf("%s obteve média de: %.2f. Aprovado com nota B\n", nome, media);
      	}
        else if (media >= 5 && media < 7)
		{ 
            printf("%s obteve média de: %.2f. Aprovado com nota C\n", nome, media);
    	}
        else 
		{
            printf("%s obteve média de: %.2f. Aprovado com nota D\n", nome, media);
    	}
        printf("Digite 1 para continuar ou qualquer número para sair: ");
        scanf("%d",&validacao);
	}while (validacao == 1);
	printf("Obrigado!!!");
	system("pause");	
}
