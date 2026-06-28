#include <stdlib.h>
#include <stdio.h>
#include <string.h>

main()
{
	int x, i,tam;
	char nome[15];
	
	printf("Escreva o seu nome: ");
	gets (nome); // poderiamos usar o seguinte comando: scanf("%s", &nome);
	
	printf("\nDigite um número: ");
	scanf("%d", &x);
	
	printf("\n\nAs primeiras %d letras do seu nome são: ", x);
	for (i=0;i<=x-1; i++)
		printf("%c", nome[i]);
	tam = strlen(nome);
	
	printf ("\n\nO seu nome tem %d letras!", tam);
	
	printf("\n\n");
	system ("pause");
	
	
}
