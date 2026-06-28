/*
	Name: 
	Copyright: 
	Author: 
	Date: 07/06/22 10:20
	Description: Função que retorna vetor
*/

#include<stdio.h>
#include <stdlib.h>

int* gerarRandomico () //a função retornara um endereço para valores inteiros
{
	static int r[10]; // criamos um vetor de numeros inteiros de forma randomica e estatico, este nao seja alterado entre as diversas chamadas da função
	int a;
	for (a = 0; a < 10; a++)
	{
		r[a] = rand() % 100; // gera valores randomicos entre 0 e 99
		printf ("\nr[%d] = %d", a, r[a]);
	}
	
	return r; // retorna o o vetor r preenchido com numeros randomicos
}

int main()
{
	int *p, i;
	
	p = gerarRandomico(); //armazena o endereço obtido pela função no ponteiro p
	
	for (i = 0; i < 10; i++)
	{
		printf ("\np[%d] = %d", i, p[i]);
	}
	
	return 0;
}



