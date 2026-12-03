#include "stdio.h"

int main()
{
	printf("\nDia 02/12/2026\n");


	// objetivo: Ler tensão e corrente de um motor DC e calcular a resistência e a potência elétrica

	//Declaração de variáveis

	float V, I, P=0, R=0; 


	//pedindo valores de tensão e corrente

	printf("\nDigite o valor de tensão: ");
	scanf("%f",&V);

	printf("\nDigite o valor da corrente: ");
	scanf("%f",&I);

	// calculando a resistencia e a potencia

	R = V/I;

	P = V*I;

	// mostrando o resultado

	printf("\nA Resistência e a Potência são: %.2fOhns e %.2f\nW", R, P );

	return 0;


}