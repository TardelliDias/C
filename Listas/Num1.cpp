#include <stdio.h>
#include <stdlib.h>

typedef struct NO
{
	int valor;
	NO *proximo;
}No;

typedef struct Lista
{
	int tam;
	No *inicio;
}Lista;

void inserirInicio (Lista *lista, int valor)
{
	No *novo = (No*) malloc(sizeof(No));
	
	novo->valor = valor;
	novo->proximo = lista->inicio;
	lista->inicio = novo;
	
	lista->tam++;
}

void inserirMeio(Lista *lista, int valor)
{
	int cont, i;
	
	No *novo = (No*) malloc(sizeof(No));
	No *inicio = lista->inicio;
	
	printf ("\nEm que posição voce quer inserir um novo elemento: ");
	scanf ("%d", &cont);
	
	if ((cont > 0) && (cont <= lista->tam))
	{
		for (i=0; i<=cont; i++)
			inicio
	}
	
	
	
}

void inserirFim (Lista *lista, int valor)
{
	No *novo = (No*) malloc (sizeof(No));
	
	novo->valor = valor;
	novo->proximo = NULL;
	
	if (lista->inicio == NULL)
	{
		lista->inicio = novo;
		lista->tam++;
	}
	else
	{
		No *inicio = lista->inicio;
		
		while (inicio->proximo != NULL)
			inicio = inicio->proximo;
		
		inicio->proximo = novo;
		lista->tam++;
	}
}

void imprimir (Lista *lista)
{
	No *inicio = lista->inicio;
	
	printf ("\nTamanho da lista: %d.\n\n", lista->tam);
	
	while (inicio != NULL)
	{
		printf ("%d - ", inicio->valor);
		inicio = inicio->proximo;
	}
}

int main ()
{
	Lista lista;
	
	lista.tam = 0;
	lista.inicio = NULL;
	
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
				inserirInicio(&lista, valor);
				break;
			/*case 2:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				inserirInicio(&lista, valor);
				break;*/
			case 3:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				inserirFim(&lista, valor);
				break;/*
			case 4:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				inserirInicio(&lista, valor);
				break;
			case 5:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				inserirInicio(&lista, valor);
				break;
			case 6:
				printf("\nDigite um número: ");
				scanf ("%d", &valor);
				inserirInicio(&lista, valor);
				break;*/
			case 7:
				printf ("\nImprimindo...");
				imprimir(&lista);
				break;
			case 0:
				printf ("\n\nFinalizando...");
				break;
		}
	}
	while (opcao != 0);
}



