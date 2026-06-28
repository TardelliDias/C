#include <stdio.h>
#include <stdlib.h>

main()
{
	int i, idade, maior_idade,total_pessoas, qtd;
	char cor_olhos, cor_cabelos, sexo;
	float porcentagem;
		
	while (i != -1)
		{
			fflush(stdin);
			printf ("\ndigite sua idade: ");
			scanf ("%d", &idade);
			fflush(stdin);
			printf ("\ndigite seu sexo: ");
			scanf ("%c", &sexo);
			fflush(stdin);
			printf ("\ndigite a cor dos olhos: ");
			scanf ("%c", &cor_olhos);
			fflush(stdin);
			printf ("\ndigite a cor do seu cabelo: ");
			scanf ("%c", &cor_cabelos);
			
			if (idade > maior_idade)
				{
					maior_idade = idade;
					total_pessoas++;
				}
			if ((idade>18)&&(idade<=35)&&(sexo='F')&&(cor_olhos == 'V')&&(cor_cabelos=='L'))
				{
					qtd++;
				}
			
		}
	porcentagem = (qtd*100)/total_pessoas;
	printf ("\n a porcentagem é %.2f", porcentagem);
	printf ("\n a mais velha tem %d anos", maior_idade);
}
