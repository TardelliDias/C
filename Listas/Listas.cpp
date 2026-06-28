/*
	Name: 
	Copyright: 
	Author: 
	Date: 19/06/22 18:35
	Description: Listas
*/

#include <stdio.h>
#include <stdlib.h>

//criando a estrutura da lista [a primeira caixa do desenho do caderno]
//que tambem esta no excel da pasta de projetos.
typedef struct NO
{
	int valor;
	struct NO *proximo;
}No;


//criando a estrutura da lista [a segunda caixa do desenho do caderno]
//que tambem esta no excel da pasta de projetos.
typedef struct LISTA
{
	int tamanho;
	No *inicio;
}Lista;


//criando um procedimento de inserção no inicio que recebe um ponteiro do tipo Lista chamado lista
//e recebe também um valor que será inserido na lista através do ponteiro criado.
void insereInicio(Lista *lista, int valor)
{
	//vamos começar a criar um novo nó que é um ponteiro [para que continue existindo;
	//se nao for um ponteiro, e sim uma variavel, após a função ser executada
	//se perderá as informações obtidas.]
	
	No *novo = (No*) malloc (sizeof(No)); //todas as operações serão feitas com esse ponteiro chamado [novo]
	novo->valor = valor; //sintaxe equivalente a (*novo).valor = valor
	novo->proximo = lista->inicio;
	lista->inicio = novo;
	lista->tamanho++; //incrementa o tamanho de elementos da lista
	
	printf ("\n");
	system ("pause");
	printf ("\n\n");
	system("cls");
	}

void insereFim(Lista *lista, int valor)
{
	No *no, *novo = (No*) malloc (sizeof(No)); // como precisamos inserir devemos criar novo ponteiro e nova alocação
	novo->valor = valor;
	novo->proximo = NULL;

	if (lista->inicio == NULL)
	{
		lista->inicio = novo;
		lista->tamanho++;
	}
	else
	{
		no = lista->inicio;
		while (no->proximo != NULL) // coloca o ponteiro na penúltima posição da lista para podermos apontar com o novo endereço do elemento [ultimo].
			no = no->proximo;
		no->proximo = novo;
		lista->tamanho++;
	}
	
	printf ("\n");
	system ("pause");
	printf ("\n\n");
	system("cls");
}

//remover um elemento da lista
void remover(Lista *lista, int valor)
{
	No *inicio = lista->inicio;
	No *noaremover = NULL;
	
	if (lista->inicio != NULL && lista->inicio->valor == valor)
	{
		noaremover = lista->inicio;
		lista->inicio = noaremover->proximo;
		
	}
	else
	{
		while (inicio != NULL && inicio->proximo != NULL && inicio->proximo->valor != valor)
			inicio = inicio->proximo;
		if (inicio != NULL && inicio->proximo != NULL)
		{
			noaremover = inicio->proximo;
			inicio->proximo = noaremover->proximo;
		}
	}	
	
	if (noaremover)
	{
		free(noaremover);
		lista->tamanho--;
	}
	
	printf ("\n");
	system ("pause");
	printf ("\n\n");
	system("cls");
}

//imprimir a lista
void imprimir(Lista *lista)
{
	No *inicio = lista->inicio; //coloca-se o ponteiro no início da lista
	
	printf ("\n");
	system ("pause");
	printf ("\n\n");
	system("cls");
	
	printf ("\nTamanho da lista: %d \n\n", lista->tamanho);
	while (inicio != NULL) //se a lista estiver vazia, não faz nada; se chegar no último elemento o while se encerará
		{
			printf ("%d - ", inicio->valor); //imprime o valor na posição apontada pelo ponteiro inicio;
			inicio = inicio->proximo; //o ponteiro início é incrementado para o próximo elemento, (nó), da lista	
		}
	printf ("\n\n");
	system ("pause");
	printf ("\n\n");
	system("cls");
	
}

void imprimir2(Lista *lista)
{
	No *inicio = lista->inicio; //coloca-se o ponteiro no início da lista
	
	printf ("\nTamanho da lista: %d \n\n", lista->tamanho);
	while (inicio != NULL) //se a lista estiver vazia, não faz nada; se chegar no último elemento o while se encerará
		{
			printf ("%d - ", inicio->valor); //imprime o valor na posição apontada pelo ponteiro inicio;
			inicio = inicio->proximo; //o ponteiro início é incrementado para o próximo elemento, (nó), da lista	
		}
}

int main ()
{
	//criando a lista
	Lista lista;
	
	lista.inicio = NULL;
	lista.tamanho = 0;
	
	int opcao, valor;
	
	do
	{
		imprimir2(&lista);		
		printf("\n\n\n1 - Inserir no Início \n2 - Inserir no Final \n3 - Imprimir \n4 - Remover\n0 - Sair \n\nOpção desejada: ");
		scanf ("%d", &opcao);
		
		switch (opcao)
		{
			case 1: 
				printf ("\nDigite um valor a ser inserido: ");
				scanf ("%d", &valor); 
				insereInicio(&lista, valor); //chamada da função com o endereço [&lista], e o valor inserido
				break;
			case 2: 
				printf ("\nDigite um valor a ser inserido: ");
				scanf ("%d", &valor); 
				insereFim(&lista, valor); //chamada da função com o endereço [&lista]
				break;
			case 3: 
				imprimir(&lista); //chamada da função com o endereço [&lista]
				break;
			case 4: 
				printf ("\nDigite um valor a ser removido: ");
				scanf ("%d", &valor); 
				remover(&lista, valor); //chamada da função com o endereço [&lista]
				break;
			case 0: 
				printf ("\nFinalizando...\n");
				break;
			default: 
				printf ("\nOpção inválida!!!");
				printf ("\n");
				system ("pause");
				printf ("\n\n");
				system("cls");
		}
	}
	while (opcao != 0);
	
}




