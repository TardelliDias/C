#include <stdlib.h>
#include<stdio.h>
main()
{
	int i=1;
	int n;
	printf("Digite um número: ");
	scanf("%d", &n);
	for(i;i<=n;i++)
	{
		if(i%2==0)
		{
		  printf("O número %d é par! \n",i);	
		}
		else
		{
			printf("O número %d é ímpar! \n",i);
		}
	}
system("pause");
return 0;	
}
