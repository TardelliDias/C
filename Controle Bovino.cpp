/*
	Name: 
	Copyright: 
	Author: 
	Date: 25/05/22 17:46
	Description: CONTROLE BOVINO
*/

#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

struct BOI 
{
	unsigned short int id_boi; 
	float peso;
}; // em estruturas precisamos encerrar com ; em funções não precisamos

main ()
{
	struct BOI boi;
	float gordo, magro;
	register int i;
	int control, aux_gordo, aux_magro;
	
	
	printf("\t\t\tCONTROLE BOVINO\n\n");
	
	i = 1;
	gordo = 0;
	magro = 5000;
	
	do
	{
		printf ("\n\nDigite o número identificador do boi: ");
		scanf ("%u", &boi.id_boi);
	
		printf("\nDigite o peso do boi: ");
		scanf ("%f", &boi.peso);
		
		if (boi.peso >= gordo)
			{
				gordo = boi.peso;
				aux_gordo = boi.id_boi;				
			}
		if (boi.peso <= magro)	
			{
				magro = boi.peso;
				aux_magro = boi.id_boi;				
			}
			
		
			
		printf ("\nO boi mais gordo é o número %u e seu peso é %.2f.", aux_gordo, gordo);
		printf("\nO boi mais magro é o número %u e seu peso é %.2f.", aux_magro, magro);
		
		printf ("\n\nFornecer os dados de outro animal? Se 'SIM' digite 0. ");
		scanf ("%d", &control);
		
		system ("cls");
		
	}
	while (control == 0);
		
	return 0;
}

