/*
	Name: 
	Copyright: 
	Author: 
	Date: 27/06/22 19:57
	Description: 
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct {
	int idade;
	char sexo;
	char nome[100];
}Pessoa;

int main()
{
	Pessoa pessoa;
	
	printf("Digite seu nome: ");
	fgets(pessoa.nome, 100, stdin);
	printf("Digite sua idade: ");
	scanf("%d", &pessoa.idade);
	printf("Digite seu sexo: ");
	scanf(" %c", &pessoa.sexo);
	
	printf("Nome: %s\nIdade: %d\nSexo: %c\n", pessoa.nome, pessoa.idade, pessoa.sexo);
	
	return 0;
}







