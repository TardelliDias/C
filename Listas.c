#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#include<assert.h>


//struct que representa os nós da lista ligada
struct NO
    {
        int info; //informação presente em um nó, considerando que é do tipo inteiro
        struct NO *proximo; //ponteiro do tipo NO para o prox nó
    };
    
//struct que representa a lista 
struct LISTA
    {
        struct LISTA *inicio;//ponteiro do tipo LISTA para o início da lista que apontará para NULL
        int tamanho;//quantidade de elementos da lista
    };
    
//criando uma lista
struct Lista* criar()
    {
        //alocando dinamicamente a memória
        struct Lista *novalista = (struct Lista*) malloc (sizeof(struct Lista));
        if (novalista != NULL)
        {
            novalista -> inicio = NULL;//o acesso a variáveis struct é por meio de ponto ".", porém 
            novalista -> tamanho = 0;
        }
        
        return novalista;
    };

//função para saber se a lista está vazia
bool vazia(struct Lista* li)
    {
        assert(li != NULL);
        if (li->inicio == NULL)
            return true;
        else
            return false;
    }
    


int main()
{
    printf("Hello world!");
    return 0;
}