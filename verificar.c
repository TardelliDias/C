#include <stdlib.h>
#include <stdio.h>
#include <string.h>


main()
{
    char civil;
    float taxa, salario;
    printf ("Digite o seu salário: ");
    scanf ("%f", &salario);
    printf ("\nDigite seu estado civil: ");
    scanf ("%c", &civil);
    
    if (civil == 'S')
    {
        taxa = 0.1;
        printf("O imposto devido será \
        de: %.2f.", salario*taxa);
    }
    else
    {
        taxa = 0.09;
               printf("O imposto será \
            de: %.2f.", salario*taxa);
    }
    system("pause");
    return 0;
}