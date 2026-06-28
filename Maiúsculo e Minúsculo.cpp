#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

//procedimento que converte string para maiuscula

char maiusculo (char s1[], char s2[])
{
	int i = 0;
	char Maiuscula[50];
	while (s1[i] != '\0') //caractere que indica fim da string
	{
		s2[i] = toupper (s1[i]);
		i++;
	}
	s2[i] = '\0'; //caractere que indica fim da string
	//return (Maiuscula);
};

int main ()
{
	int i;
	char str1[50], str2[50];
	
	printf ("digite seu nome: ");
	fgets (str1, 50, stdin);
	printf ("\nString original: %s", str1);
	
	//chamando a função maiuscula
	
	maiusculo (str1,str2);
	printf ("\nString maiúscula com a chamada da função: %s", str2);
		
	//usando for
	printf ("\nString maiúscula com o laço for: ");
	for (i = 0; i < strlen(str1); i++)
	{
		printf ("%c", toupper (str1[i]));
	}
	
}
