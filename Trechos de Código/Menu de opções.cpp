/*
	Name: Aula de C
	Copyright: 
	Author: tardelli ferreira dias
	Date: 17/05/22 16:55
	Description: Criando menus com estrutura de repetição
*/

#include <stdlib.h>
#include <stdio.h>
#include <ctype.h> 

main()
{
	char opcao;
	int opcao1;
	
	
	do 
	{
		printf("\t\t\tMENU PRINCIPAL \n");
		printf("\n\n\t\t1 - Clientes");
		printf("\n\n\t\t2 - Fornecedores");
		printf("\n\n\t\t3 - Encomendas");
		printf ("\n\n\t\t4 - Sair");
		printf("\n\n\n\t\t\tOpção: ");
		
		scanf (" %c", &opcao);
		
		opcao = toupper (opcao); //toupper () serve para deixar os caracteres maiúsculos por conta dos cases abaixo
		
		fflush (stdin); //limpa o buffer do teclado
		
		
				switch (opcao)
					
					{
						case 'C':
							puts("Opção CLIENTES");
							break;
						case 'F':
							puts ("Opção FORNECEDORES");
							break;
						case 'E':
						    puts ("Opção ENCOMENDAS");
							break;
						case 'S':
							puts ("Opção SAIR");
							printf ("\n\nPressione <ENTER> para sair. \n\n");
							break;
						default:
							puts ("Opção Inválida!!!");
					}
			
		getchar(); //parar a tela 
		
		system("cls");
		
	}
	while (opcao != 'S');		
}
