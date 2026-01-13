#include <stdio.h>
#include <string.h>
#include<locale.h>
main( )
{
	char frase1[100], frase2[100];
	printf("Digite uma frase: ");
	gets(frase1);
	printf("Digite outra frase: ");
	gets(frase2);
	if (strcmp(frase1,frase2))
	{
		printf("\n\nAs frases são diferentes.");
		
	}
	else
	{
		printf("\n\nAs frases são iguais.");
	}
	
	return 0;

}

