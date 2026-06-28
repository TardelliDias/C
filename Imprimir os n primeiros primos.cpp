#include <stdio.h>
#include <stdlib.h>

main()
{
	int n, i, j, qtd;
	
	printf("Os primeiros N números primos. \n\nDigite um número: ");
	scanf ("%d", &n);
	
	for (i=1;i<=n;i++)
	{
		qtd = 0;
		for (j=1;j<=i;j++)
		{
			if (i%j==0)
			{			
				qtd++;
			}
		}
		if (qtd==2)
		{
			printf("%d - ",i);
		}
	}
	printf ("\n\n");
	system ("pause");
}
