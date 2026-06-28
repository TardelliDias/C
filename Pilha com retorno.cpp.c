#include<stdio.h>
#include<stdlib.h>

typedef struct NO
{
    int valor;
   struct NO *proximo;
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
        pilha->tam++;
    }
    else
    {
        printf("\nFalha em Criar Pilha!!!\n");
    }
    
}

No* desempilhar(Pilha *pilha)
{
    if(pilha->topo)
    {
        No *remover = pilha->topo;
        pilha->topo = remover->proximo;
        pilha->tam--;
        return remover;
    }
    else
        printf("\nPilha Vazia!!!\n");
    
}

void imprimir (Pilha *pilha)
{
    No *aux = pilha->topo;

    if(pilha->topo)
    {
        printf("\n*****Pilha - Tamanho: %d *****\n", pilha->tam);
        while (aux)
           {
                printf("%d \n", aux->valor);
                aux = aux->proximo;
            }
        printf("**********Fim da Pilha********\n");

    }
    else
        printf("\nPilha Vazia!!!\n");
}

int main()
{
    Pilha pilha;
    pilha.tam = 0;
    pilha.topo = NULL;
    No* aux;
    int opt, num;

    do
    {
        printf("\n(1) - Empilhar\n(2) - Desempilhar\n(3) - Imprimir\n(4) - Sair\nOpção: ");
        scanf("%d", &opt);
        
        switch(opt)
        {
            case 1:
                printf("Digite um valor: ");
                scanf("%d", &num);
                empilhar (&pilha, num);
                break;
            case 2:
                aux = desempilhar (&pilha);
                printf("Retirado: %3d\n\n", aux->valor);        //  free (remover);
                break;
            case 3:
                imprimir(&pilha);
                break;
                
        }
    }
    while(opt!=4);






}