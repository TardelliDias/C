#include <stdio.h>
#include <stdlib.h>

typedef struct NO
{
	int valor;
	NO *proximo;
}No;

typedef struct FILA
{
	int tam;
	NO *inicio;
}Fila;

void inserir(Fila *fila, int valor)
{
	No *novo = (No*) malloc (sizeof(No));
	
	if (novo)
	{
		novo->valor = valor;
		novo->proximo = pilha->topo;
		pilha->topo = novo;
		pilha->tam++;
	}
	else
	{
		printf("\nErro na alocação de memória!!!\n");
	}
}

No* desempilhar(Pilha *pilha)
{
	
	
	if(remover == NULL)
		printf("\nPilha vazia!!!\n");
	else
	{
		No *remover = pilha->topo;
		pilha->topo = remover->proximo;
		pilha->tam--;
		return remover;
	}
	
}

void imprimir(Pilha *pilha)
{
	No *aux = pilha->topo;
	
	if (aux == NULL)
		printf ("\nPilha vazia!!!\n");
	else
	{
		printf("\n\n*****Pilha - Tam: %d *****\n", pilha->tam);
		while(aux!=NULL)
			{
				printf("\n%d", aux->valor);
				aux = aux->proximo;
		}
		printf("\n\n*******Fim da Pilha*******\n");
	}
}

int main ()
{
	Pilha pilha;
	
	pilha.tam = 0;
	pilha.topo = NULL;
	
	int opcao, num;
	No *remover;
	
	do
	{
		printf ("\n(1) - Empilhar \n(2) - Desempilhar \n(3) - Imprimir \
		\n(0) - Sair\n\nOpção: ");
		scanf ("%d", &opcao);
		
		switch (opcao)
		{
			case 1:
				printf("\nDigite um número: ");
				scanf ("%d", &num);
				empilhar(&pilha, num);
				break;
			case 2:
				remover = desempilhar(&pilha);
				printf("\nElemento removido: %d", remover->valor);
				break;
			case 3:
				printf ("\nImprimindo...\n");
				imprimir(&pilha);
				break;
			case 0:
				printf ("\n\nFinalizando...");
				break;
		}
	}
	while (opcao != 0);
}









