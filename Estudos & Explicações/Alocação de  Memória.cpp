/*
	Name: 
	Copyright: 
	Author: 
	Date: 07/06/22 10:40
	Description: FUNÇÃO PARA ALOCAR MEMORIA
*/

#include <stdio.h>
#include <stdlib.h>

//alocando dinamicamente a memoria sem nos preocuparmos com a quantidade necessaria para cada tipo de dado.

int* ALOCAR () // o tipo de retorno da função é int*. Significa que o espaço sera guardado para guardar valores inteiros.
{
	int *memoria = (int*) malloc (sizeof(int)); // 
	
	/* a função malloc () reorna NULL em caso de falha ou em caso de estar tudo certo um ponteiro generico tipo VOID.
	   	esse ponteiro generico apontará para a primeira posição de memoria alocada. Mas antes da função malloc () devemos converter o 
	   	ponteiro para um tipo especifico de acordo com o tipo de dado que será guardado no espaço. Assim fazemos um CAST que é 
	   	simplesmente colocar entre parenteses o tipo de dado (int*). 
	   	
	   	O número passado entre parenteses corresponde à quantidade de bytes a serem alocados pelo computador.
	*/
	
	return memoria;
}

int main()
{
	int *num = ALOCAR (); // criamos um ponteiro que apontará para a primeira posição de memoria alocada
	
	if (num != NULL)
	{
		printf ("\nInforme um número inteiro: ");
		scanf ("%d", &num);
		printf ("\nNúmero informado: %d", *num);
	}
	
	return 0;
}



