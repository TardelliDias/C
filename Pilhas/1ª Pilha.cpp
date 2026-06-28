#include <stdio.h>
#include <stdlib.h>

typedef struct NO
{
	int valor;
	NO *proximo;
}No;

typedef struct PILHA
{
	int tam;
	NO *topo;
}Pilha;

void empilhar (Pilha *pilha, int valor)
{
	No *novo = (No*) malloc (sizeof(No));
	
	if (novo)
	{
		novo->valor = valor;
		novo->proximo = pilha->topo;
		pilha->topo = novo;
	}
	else
		printf("\nErro de alocação de memória!\n");
	pilha->tam++;	
}

void desempilhar (Pilha *pilha)
{
	if (pilha->topo)
	{
		No *remover = pilha->topo;
		pilha->topo = remover->proximo;
	}
	else 
	{
		printf("\nPilha vazia!\n");
	}
	pilha->tam--;
}

void imprimir(Pilha *pilha)
{
	No *aux = pilha->topo;
	
	if (aux)
	{
		printf("--------Pilha Tamanho: %d--------\n", pilha->tam);
		while (aux)
		{
			printf("%d\n", aux->valor);
			aux = aux->proximo;
		}
		printf("----------Fim da Pilha ----------");
	}
	else
		printf("\nPilha vazia!\n");
}

int main ()
{
	
	Pilha pilha;
	pilha.tam = 0;
	pilha.topo = NULL;
	
	int opcao, valor;
	No *remover;
	
	do
	{
		printf("\n\n\n\t1 - Empilhar \n\t2 - Desempilhar \n\t3 - Imprimir \n\t0 - Sair \n\n\tOpção desejada: ");
		scanf ("%d", &opcao);
		
		switch (opcao)
		{
			case 1: 
				printf ("\nDigite um valor a ser inserido: ");
				scanf ("%d", &valor); 
				empilhar(&pilha, valor); //chamada da função com o endereço [&pilha], e o valor inserido
				break;
			case 2: 
				desempilhar(&pilha); //chamada da função com o endereço [&pilha]
				break;
			case 3: 
				printf ("\n");
				imprimir(&pilha); //chamada da função com o endereço [&pilha]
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



















