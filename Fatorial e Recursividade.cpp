//fatorial com recursividade

#include <stdio.h>
#include<stdlib.h>

int FATORIAL (int num)
{
	
	if (num == 0)
	{
		return 1;
	}
	else
	{
		int i;
		int fat = 1;
		for (i = 1; i <= num; i++)
		{
		 	fat = fat * i;	
		}
		
		//fat = num * FATORIAL(num-1);
		
		return fat;
	}
}

int main()
{
	int num, fatorial;
	printf ("Digite um número: ");
	scanf ("%d", &num);
	
	fatorial = FATORIAL(num);
	printf ("Fatorial: %d", fatorial);
}

