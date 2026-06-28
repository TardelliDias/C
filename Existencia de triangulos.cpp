/*
	Name: 
	Copyright: 
	Author: 
	Date: 25/05/22 15:27
	Description: Verificar a existencia de triângulos
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
	int l1, l2, l3;
	
	l1 = l2 = l3 = 0;
	
	printf ("\n\t\tVERIFICAR AS CONDIÇÕES PARA A EXISTÊNCIA DE UM TRIÂNGULO\n\n");
	
	printf ("Digite a medida do primeiro lado: ");
	scanf ("%d", &l1);
	
	printf ("\nDigite a medida do segundo lado: ");
	scanf ("%d", &l2);
	
	printf ("\nDigite a medida do terceiro lado: ");
	scanf ("%d", &l3);
	
	if ((l1<l2+l3)&&(l2<l1+l3)&&(l3<l1+l2))
		{
			printf ("\nO triângulo existe e é um triângulo ");
			
			if ((l1==l2)&&(l2==l3))
				{
					printf ("equilátero!");
				}
			else 
				{
					if ((l1 == l2)||(l1 == l3)||(l2 == l3)) 
						{
							printf ("isósceles!");
						}
					else
						{
							printf ("escaleno!");
						}
				}
		}
	else
		{
			printf ("\nO triângulo não existe!");
		}
}
