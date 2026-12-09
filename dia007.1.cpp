#include<stdio.h>

int main()
{
	printf("\nDia 03/12/2026\n");

	//objetivo: ler um caractere e mostrar o número correspondente da tabela ASCII

	//declaração

	char letra;

	//entrada de valores

	printf("\nEscreva um caractere: " );
	scanf("%c",&letra);

	// saida, pode colocar o %d para mostrar o número da letra/simbólo

	printf("\nO número correpondete ao caractere %c é %d \n", letra, letra );

	return 0;
}