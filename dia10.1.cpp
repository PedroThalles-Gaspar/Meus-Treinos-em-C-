#include<stdio.h>

int main()
{
	printf("\nDia 08/12/2026\n");

	//objetivo: exibir o tamnaho em bytes (sizeof) de todos os tipos primitivos do c no seu sistema

	// declaração de variável
	int num =0; 
	float notas[4]; // só está aqui para o exemplo de divisão de notas

	// pede valores

	printf("\nDigita um número: ");
	scanf("%d", &num);

	// tamanho dos bytes
	
	printf("\nO tamanho do num é: %zu em bytes\n", sizeof(num));
	printf("\nO tamanho do notas é: %zu em bytes\n", sizeof(notas) );
	printf("\nO tamanho do notas/notas é: %zu em bytes\n", sizeof(notas)/sizeof(notas[0]) );
	printf("\nO tamanho do int é: %zu em bytes\n", sizeof(int) );
	printf("\nO tamanho do char é: %zu em bytes\n", sizeof(char) );
	printf("\nO tamanho do short é: %zu em bytes\n", sizeof(short) );
	printf("\nO tamanho do float é: %zu em bytes\n", sizeof(float) );
	printf("\nO tamanho do double é: %zu em bytes\n", sizeof(double) );
	printf("\nO tamanho do long é: %zu em bytes\n", sizeof(long) );





	return 0;


}