/*
	Name: 
	Copyright: 
	Author: 
	Date: 25/05/22 16:07
	Description: Programa de Aplicação Financeira
*/

#include <stdlib.h>
#include <stdio.h>
#include <math.h>

/* SE QUISESSEMOS CONSTRUIR UMA FUNÇÃO PARA O CALCULO DO MONTANTE FARÍAMOS COMO ABAIXO

float MONTANTE (float i, float C, int n)
{
	float resultado;
	i = i/100;
	resultado = C*(pow((1+i),n));
	return (resultado);
}

*/

//FUNÇÃO PARA CALCULAR OS JUROS

float JUROS (float i, float C)
{
	float resultado;
	i = i/100;
	resultado = i*C;
	return (resultado);
}

main ()
{
	float taxa, capital, juros;
	int trimestre;
	register int i; // register coloca a variavel i no resgistrador do processador para o for ser mais rapido
	
	printf ("\n\t\tAPLICAÇÃO FINANCEIRA\n\n");
	
	printf ("Informe o valor do capital aplicado: R$ ");
	scanf ("%f", &capital);
	
	printf ("\nInforme a taxa da aplicação: ");
	scanf ("%f", &taxa);
	//printf (" %%");
	
	printf ("\nInforme o período em trimestres da aplicação: ");
	//printf (" a.m.");
	scanf ("%d", &trimestre);
	
	printf ("\n\n\tPeríodo\t\tCapital\t\tJuros\t\tMontante\n");
	
	for (i=1; i<=trimestre;i++)
	{
		juros = JUROS(taxa, capital);
		//montante = MONTANTE (taxa, capital, trimestre);
		printf ("\n\t %d\t\tR$ %.2f\tR$ %.2f\t R$ %.2f", i, capital, juros, capital+juros);
		capital = capital + juros;
		
	}
}
