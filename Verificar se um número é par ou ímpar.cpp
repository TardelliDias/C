#include<stdlib.h>
#include<stdio.h>
#include<math.h>

main()
{
	int n;
	printf("Digite um número: ");
	scanf("%d", &n);
	if (n%2 == 0)
	{
		printf("\n O número %d é par!", n);
	}
	else
	{
		printf("\n O número %d é ímpar!", n);
	}
	
}
