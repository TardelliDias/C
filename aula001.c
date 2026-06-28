#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int a, b, soma;
    
    printf ("Digite um número: \n");
    scanf ("%d", &a);
    printf ("Digite outro número: \n");
    scanf ("%d", &b);

    soma = a + b;

    printf ("A soma é %d.", soma);

    getchar();
    return 0;




}