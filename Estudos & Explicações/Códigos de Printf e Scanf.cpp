/*
	Name: Aula de C
	Copyright: 
	Author: tardelli ferreira dias
	Date: 17/05/22 16:55
	Description: Códigos dentro de Printf e Scanf (barra invertida e porcentagem)
*/

#include <stdlib.h> //a diretiva inclue na compilação a biblioteca 
#include <stdio.h> // a diretiva inclue na compilação a biblioteca input/output

main()
{
	int *p; // declara-se com asterisco antes para dizer que é um ponteiro do tipo int, e não uma variável
	int num1 = -37500, num2 = 7;
	float raio = 200.31;
	char titulo[255] = "Programação em C/C++";
	
	printf ("num1 é %d ou %ld ou %u \n",num1,num1,num1); // %ld (long int); %u (unsigned int)
	printf ("O raio é %e ou %E \n",raio, raio); // %e ou %E - indica formatação em exponencial com a letra maiúscula ou minúscula 
	printf ("O nome desse \
	curso é %s \n", titulo); // a barra invertida dentro de um printf serve para visualizarmos textos longos sem usar outro printf
	printf ("O endereço da variável num1 é %p \n\n",num1); // %p armazena em p o endereço de memória da variável num1
	
	printf (" %ld \n %5d \n %8d \n\n",num2,num2,num2); // adiciona a quantidade de espaços antes do número
	printf ("%01d \n %02d \n %03d \n\n",num2,num2,num2); // adiciona a quantidade de zeros antes do número
	
	printf ("O número é %+d \n",14); // adiciona o sinal + no número
	printf ("O número é %+d \n",num2); 
	printf ("O número 14 em octal é %#o \n",14); // %#o define o formato em octal
	printf ("O número 14 em hexadecimal é %#x \n",14); // %#x define o formato em hexadecimal 
	printf ("O valor é %-5d reais \n",num2);
			
}
