#include<stdio.h>

int main()
{
	printf("\nDia 09/12/2026\n");

	//objetivo: Ler um número inteiro e informar se ele é par ou ímpar


	int num=0;

		//entrada de valores

		printf("\nDigite um número: ");
		scanf("%d",&num);
		// verificar se é par, se não for, é ímpar
		if (num%2==0)
		{
			printf("O número %d é par\n",num);
		}
		else
		{
			printf("O número %d é ímpar\n",num);
		}

	return 0;
}