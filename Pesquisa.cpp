/*
	Name: 
	Copyright: 
	Author: 
	Date: 25/05/22 20:32
	Description: PROGRAMA PESQUISA 
*/
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <iso646.h>

struct PESSOAS
{
	char nome[50];
	char cor_olhos, cor_cabelos, sexo;
	unsigned int idade;
};

main ()
{
	struct PESSOAS pessoas;
	int j, total_pessoas, fenotipo, mulheres, maior_idade, control;
	float porcentagem;
	char mais_velha[50];
	
	total_pessoas = 0;
	maior_idade = 0;
	mulheres = 0;
	fenotipo = 0;
	
	//printf ("-------------------------");
	printf ("\n\n\t\t\tPESQUISA DE FENÓTIPOS\n\n");
	
	while (control != -1)
		{
			fflush (stdin);
			printf ("\nDigite seu nome: ");
			fgets (pessoas.nome, 50, stdin);
			for (j=0; j<=(strlen(pessoas.nome)); j++)
				{
					pessoas.nome[j] = toupper (pessoas.nome[j]);
				}
			total_pessoas++;
			
			fflush (stdin);
			printf ("\nQual a sua idade? ");
			scanf ("%d", &pessoas.idade);
			if (pessoas.idade > maior_idade)
				{
					maior_idade = pessoas.idade;
				}
			
			fflush (stdin);
			printf ("\nQual o seu sexo? ");
			scanf ("%c", &pessoas.sexo);
			pessoas.sexo = toupper (pessoas.sexo);
			if (pessoas.sexo == 'F')
			{
				mulheres++;
			}
			
			fflush(stdin);
			printf ("\nQual a cor dos seus olhos? Digite 'A'se forem azuis, 'V' caso sejam verdes, 'C' para castanhos ou 'P' para pretos. ");
			scanf ("%c", &pessoas.cor_olhos);
			pessoas.cor_olhos = toupper (pessoas.cor_olhos);
			
			fflush (stdin);
			printf ("\nSobre seus cabelos, eles são: 'P' pretos, 'C' castanhos ou 'L' louros? ");
			scanf ("%c", &pessoas.cor_cabelos);
			pessoas.cor_cabelos = toupper (pessoas.cor_cabelos);
			
			if ((pessoas.sexo == 'F')&&(pessoas.idade>18)&&(pessoas.idade <= 35)&&(pessoas.cor_olhos == 'V')&&(pessoas.cor_cabelos == 'L'))
			{
				fenotipo++;
			}
			
			printf ("\n\nQuer continuar adicionando mais pessoas? Digite -1 para sair. ");
			scanf ("%d", &control);
		}
	porcentagem = (fenotipo*100/total_pessoas);
	printf ("\n\nA quantidade de pessoas na cidade é %d. Destas %d são mulheres e %.2f%% satisfazem as condições esperadas.", total_pessoas, mulheres, porcentagem);
	printf ("\nA pessoa mais velha na cidade possui %d anos.", maior_idade);
	printf ("\nQuem satisfaz a condição é %s", pessoas.nome);
}
