#include<stdio.h>
#include<stdlib.h>

typedef struct NO
{
    int valor;
    struct NO *proximo;
} No;

typedef struct FILA
{
    int tam;
    No *inicio;
} Fila;

void inserir(Fila *fila, int valor)
{
    No *novo = (No*) malloc (sizeof(No));
    No *ultimo = fila->inicio;
    if (novo)
    {
        novo->valor = valor;
        novo->proximo = NULL;
        
        while(ultimo != NULL)
            ultimo = ultimo->proximo;
        ultimo->proximo = novo;
        fila->tam++;
    }
    else
        printf("\nErro ao alocar memória!!!");
}

No* retirar (Fila *fila)
{
    No *remover = fila->inicio;
    fila->inicio = remover->proximo;
    fila->tam--;
    return remover;
}

void imprimir(Fila *fila)
{
    No *aux = fila->inicio;
    if(aux == NULL)
        printf("\nFila Vazia!!!\n");
    else
    {
        printf("\nTamanho da fila: %d\n", fila->tam);
        printf("\nImprimindo a Fila: ");
        while(aux!=NULL)
        {
            printf("\n%d - ", aux->valor);
            aux = aux -> proximo;
        }

    }
}

int main()
{
    Fila fila;
    fila.tam = 0;
    fila.inicio = NULL;
    int opt, num;
    No *aux;

    do
    {
        printf("\n(1) - Inserir\n(2) - Retirar\n(3) - Imprimir\n(0) - Sair\nOpção: ");
        scanf("%d", &opt);
        switch (opt)
        {
        case 1:

            printf("\nInserir item na fila: ");
            scanf("%d", &num);
            inserir(&fila, num);
            break;

        case 2:
            aux = retirar(&fila);
            printf("\nRetirado: %d", aux->valor);
            break;

        case 3:

            imprimir(&fila);
            break;
        }
    }
    while(opt!=4);
}