#include<stdio.h>
#include<stdlib.h>

int somar (int num)
{
    
    int soma = 0;
    
    if (num > 0)
    {
        soma = somar(num-1);
    }
    else
    {
        soma = 0;
    }
}

int main()
{
    int valor, soma;

    printf("digite um número: ");
    scanf("%d", &valor);
    soma = somar(valor);
    printf("\n\nA soma é: %d", soma);
    return 0;
}