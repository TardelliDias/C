#include <stdlib.h>
#include <stdio.h>
#include <string.h>

main()
{
	char nome [20];
	int tam;
	printf ("Digite seu nome: ");
	gets(nome);
	tam = strlen(nome);
	printf ("\nO seu nome, %s, tem %d letras! \n\n", nome, tam);
	system ("pause");
	}
