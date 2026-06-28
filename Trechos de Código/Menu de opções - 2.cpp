#include <stdio.h>
#include <stdlib.h>

int main()
{

	int opcao, valor;
	
	do
	{
		printf ("\n(1) - Inserir no Início \n(2) - Inserir no Meio \n(3) - Inserir no Fim \
		\n(4) - Retirar do Início \n(5) - Retirar do Meio \n(6) - Retirar do Fim \n(7) - Imprimir \
		\n(0) - Sair\n\nOpção: ");
		scanf ("%d", &opcao);
		
		switch (opcao)
		{
			case 1:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				
				break;
			case 2:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				
				break;
			case 3:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				
				break;
			case 4:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				
				break;
			case 5:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				
				break;
			case 6:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				
				break;
			case 7:
				printf ("\nImprimindo...");
				
				break;
			case 0:
				printf ("\n\nFinalizando...");
				break;
			default:
				printf ("\nOpção Inválida!!!");
		}
	}
	while (opcao != 0);
}
