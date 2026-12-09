#include<stdio.h>

int main()
{
	printf("\nDia 03/12/2026\n");

	//objetivo: Ler uma letra minúscula e trasformar ela em maiúscula

	//declaração de variável

	char letram, letraM;

	// valores de entrada
	printf("\nDigite uma letra minúscula: ");
	scanf("%c", &letram);

	// calculo com char. Sim, pode subtrair de uma leta

	letraM = letram-32;

	//resultado final

	printf("\nA letra minúscula %c, maiúcula se torna %c \n", letram, letraM);

	return 0;
}