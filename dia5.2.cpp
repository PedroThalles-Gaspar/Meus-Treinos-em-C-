#include <stdio.h>

int main()
{
	printf("\nDia 01/12/2026\n");

	// objtivo: trocar os valores de duas variáveis inteiras sem utilizar nenhuma variável auxiliar

	// declaração de variável

	int a = 0, b = 0;

	// receber os valores

	printf("\nDigite um valor: \n");
	scanf("%d", &a);

	printf("\nDigite outro valor: \n");
	scanf("%d", &b);

	printf("\nAntes da troca a = %d e b = %d\n", a, b );

	// troca
	a += b;

	b = a - b;

	a -= b;


	printf("\nDepois da troca a = %d e b = %d\n", a, b );

	return 0;


}