#include<stdio.h>
#include<stdlib.h>

typedef struct NO
{
    int valor;
    NO *proximo;
} No;

typedef struct PILHA
{
    int tam;
    No *topo;
} Pilha;

void empilhar(Pilha *pilha, int valor)
{
    No *novo = (No*) malloc (sizeof(No));

    if(novo)
    {
        novo->valor = valor;
        novo->proximo = pilha->topo;
        pilha->topo = novo;
    }
    else
    {
        printf("Falha em Criar Pilha");
    }
    pilha->tam++;
}

No* desempilhar(Pilha *pilha)
{
    if(pilha->topo)
    {
        No *remover = pilha->topo;
        pilha->topo = remover->proximo;
        return remover;
    }
    else
        printf("Pilha Vazia!!!");
    pilha->tam--;
}

void imprimir (Pilha *pilha)
{
    No *Aux = pilha->topo;

    if(pilha->topo)
    {
        printf("\n*****Pilha - Tamanho: %d*****\n", pilha->tam);
        while (Aux)
            printf("%d \n", Aux->valor);
        Aux = Aux->proximo;
        printf("**********Fim da Pilha*********\n");

    }
    else
        printf("Pilha Vazia!!!");
}

int main()
{
    Pilha pilha;
    pilha.tam = 0;
    pilha.proximo = NULL;

    int opt, valor;

    do
    {
        printf("\n(1) - Empilhar\n(2) - Desempilhar\n(3) - Imprimir\n(4) - Sair\nOpção: ");
        scanf("%d", &opt);
        
        switch(opt)
        {
            case 1:
                printf("Digite um valor: ");
                scanf("%d", &valor);
                empilhar (&pilha, valor);
                break;
            case 2:
                desempilhar (&pilha);
                printf("Retirado: %d", remover->valor);
                free (remover);
                break;
            case 3:
                imprimir(&pilha);
                break;
                
        }
    }
    while(opt!=4);






}