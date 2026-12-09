#include<stdio.h>

int main()
{

	printf("\nDia09/12/2026\n");

	//objetivo: Ler um número real e informar se ele é positivo, negativo ou igual a zero

	int num=0;
	
	// entrada de valores
	printf("\nDigite um número: ");
	scanf("%d",&num);

	//verifica se numero é maior, menor ou igual a zero
	if(num>0)
	{
		printf("\nO número %d é positivo\n", num);
	}
	else if(num<0)
	{
		printf("\n número %d é negativo\n", num );
	}
	else
	{
		printf("\nO número é igual a zero\n");
	}

	return 0;
}
