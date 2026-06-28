#include <stdlib.h>
#include <stdio.h>

main()
{
	int a, i, fat;
	printf ("Digite um número: ");
	scanf ("%d", &a);
	fat = 1;
	if (a == 0)
	{
		fat = 1;
		printf ("\n\nO fatorial do número %d é: 1.", a);	
	}
	else 
	{
		for (i = 1; i <= a; i++)
			{
			fat = fat * i;		
			}
	printf ("\n\nO fatorial do número %d é: %d!", a, fat);
	}
	printf ("\n\n");
	system ("pause");
}
