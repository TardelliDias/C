#include <stdio.h>
#include <stdlib.h>

int main ()
{
	FILE *pont_arq; //criando a variavel ponteiro para arquivo
	char palavra[20];
	
	pont_arq = fopen ("arquivo.txt", "a"); //abrindo o arquivo com o tipo de abertura a

	//testando se o arquivo foi criado
	if (pont_arq == NULL)
		{	
		printf ("Erro na abertura do arquivo!");
		return 1;
		}	
	printf ("Escreva uma palavra para testar gravação de arquivo ");
	scanf ("%s", palavra);
	
	//armazenar a string no arquivo
	fprintf (pont_arq, "%s", palavra);
	
	fclose(pont_arq);
	printf ("Dados gravados com sucesso!");
	
	getchar();
	return 0;
}






