/*
	Name: 
	Copyright: 
	Author: 
	Date: 07/06/22 10:00
	Description: Função Quadrado
*/

#include <stdio.h>

float QUADRADO ()
{
	float num;
	printf ("\nDigite um número: ");
	scanf ("%f", &num);
	return num*num; // poderiamos usar return(sqrt(num));
} // uma função não precisa fechar com ";" como as estruturas

/* ou poderiamos criar funções como abaixo:

	float QUADRADO (float x)
	{
		float resultado = 0;
		resultado = sqrt(x);
		return (resultado);
	}
*/

main()
{
	float resultado = 0;
	resultado = QUADRADO();
	printf ("\nO quadrado do número fornecido é %.2f.", resultado);
	return 0;
}

/* a função main() ficaria:

main()
{
	float num, quadrado;
	printf ("digite um numero: ");
	scanf ("%f", &num);
	quadrado = QUADRADO();
	
	printf ("\nO quadrado do numero fornecido é %.2f.", quadrado);
	
	return 0;
	
}
*/
