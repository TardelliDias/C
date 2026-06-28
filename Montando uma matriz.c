#include<stdio.h>

int main()
{
    //Criando e imprimindo uma matriz

    int linha, coluna;
    int matriz[3][3];

//Inserção de números na matriz

    for (linha=0; linha < 3; linha++)
    {
        for (coluna = 0; coluna < 3; coluna++)
        {
            printf("\nNúmero para a posição linha %d, coluna %d: ", linha + 1, coluna + 1);
            scanf("%d", &matriz[linha][coluna]);
        }
    }
    
//imprimindo a matriz na tela
    printf("\n\nVeja sua matriz\n\n");
    
    for (linha=0; linha < 3; linha++)
    {
        for (coluna = 0; coluna < 3; coluna++)
        {
            printf("%d\t", matriz[linha][coluna]);
         }
        printf("\n");
    }
    
    
    return 0;
}