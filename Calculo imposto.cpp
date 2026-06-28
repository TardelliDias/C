#include <stdio.h>

#define tam_nome 60

// cria a estrutura de dados colaborador

struct colaborador
{
	char nome_func [tam_nome];
	float salario;
};

main()
{
	struct colaborador func; // cria a variável func do tipo colaborador
	float desc_irrf = 0, desc_inss = 0;
		
	fflush (stdin); //limpa o buffer do teclado
	printf (" Informe o seu nome: ");
	fgets (func.nome_func, tam_nome, stdin); // fgets () lê uma string
	
	printf ("\n Informe o seu salário: ");
	scanf ("%f", &func.salario);
	
	//cálculo do valor do inss
	
	if (func.salario < 1045.00)
	{
		desc_inss = func.salario*0.075;
		desc_irrf = func.salario*0;
	}
	else
	{
		if (1045.01 <= func.salario < 2089.60)
			{
				desc_inss = func.salario*0.075;
				desc_irrf = func.salario*0;
			}
	}
	
	
	/*
	switch (func.salario)
	{
		case ( < 1045):
			printf ("\n O valor da contribuição do INSS foi de: R$ %.2f", func.salario*aliq1);
			break;
		case (1045.01<=func.salario<2089.60):
			printf ("\n O valor da contribuição do INSS foi de: R$ %.2f", func.salario*aliq2);
			break;
		case (2089,61<=func.salario<3134.40):
			printf ("\n O valor da contribuição do INSS foi de: R$ %.2f", func.salario*aliq3);
			break;
		case (func.salario>3134.40):
			printf ("\n O valor da contribuição do INSS foi de: R$ %.2f", func.salario*aliq4);
			break;
	}
	*/
	
	printf ("\n Colaborador: %s", func.nome_func);
	printf ("\n Salário Bruto: R$ %.2f", func.salario);
	printf ("\n Desconto do INSS: R$ %.2f", desc_inss);
	printf ("\n Desconto do Imposto de Renda: R$ %.2f", desc_irrf);
	printf ("\n Saário Líquido: R$ %.2f", func.salario-(desc_irrf+desc_inss));
	
}
