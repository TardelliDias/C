#include <stdio.h>
#include <stdlib.h> // insere biblioteca para usar a função system ()
#include <ctype.h> // insere biblioteca para usar a função toupper()

#define TAM_NOME 50

struct pessoas
{
	char nome_cliente [TAM_NOME];
	unsigned short int idade;
	
};

struct filme
{
	
	unsigned short int classificacao_filme;
	char nome_filme [TAM_NOME], disponivel;
		
};

main()
{
	struct pessoas cliente;
	struct filme info;
	int aux, i = 0;
	char str[TAM_NOME];
	
	printf("\n Informe o nome do cliente: ");
	fflush(stdin);
	fgets (cliente.nome_cliente, TAM_NOME, stdin);
	
	printf ("\n Informe a idade do cliente: ");
	scanf ("%d", &cliente.idade);
	
	printf ("\n Informe a classificação do filme: ");
	scanf ("%d", &info.classificacao_filme);
	
	fflush (stdin);
	printf("\n Informe (N) se o filme não está disponível e (S) se estiver disponível: ");
	scanf ("%c", &info.disponivel);
	info.disponivel = toupper (info.disponivel);
	
	if (info.disponivel == 'S')
		{
			aux = 1;
		}
	else
		{
			aux = 0;
		}	
	
	system ("cls");	
	
	
	while (i < TAM_NOME)
	{
		str[i] = toupper (cliente.nome_cliente[i]);
		i++;
	}
	
	printf ("\n Cliente: %s", str);
	printf ("\n Idade: %d", cliente.idade);
	printf ("\n Classificação do filme: %d anos", info.classificacao_filme);
	printf ("\n Está disponível: %c", info.disponivel);
	
	if (((int)(aux)&&(info.classificacao_filme<=cliente.idade)) == 1)
	{
		printf ("\n Filme pode ser locado pelo cliente!");
	}
	else
	{
		printf ("\n Filme não poderá ser locado!");
	}
	
	if (cliente.idade<info.classificacao_filme)
	{
		printf ("\n Faltam %d anos para a atingir a classificação etária!", info.classificacao_filme-cliente.idade);
	}
}
