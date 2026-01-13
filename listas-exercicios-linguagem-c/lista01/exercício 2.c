#include <stdio.h>
main()
{
	int num, a, s;
	printf("Digite um numero: ");
	scanf("%d",&num);
	a = num - 1;
	s = num + 1;
	printf("O numero digitado foi %d, seu antecessor e %d e seu sucessor e %d", num, a, s);
	system("pause");
}
