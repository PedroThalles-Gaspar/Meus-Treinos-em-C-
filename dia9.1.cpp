#include<stdio.h>
#include<math.h>

int main()
{
	printf("Dia 07/12/2026");

	// Objetivo: calcular a hipotenusa de um triângulo retângulo dados os dois catetos (<math.h>)

	float cadj=0, copos=0, hip=0;

	printf("\nDigite o valor do cateto adjacente: \n");
	scanf("%f",&cadj);
	printf("\nDigite o valor do cateto oposto: \n");
	scanf("%f",&copos);

	hip=hypot(cadj, copos);

	printf("\nA hipotenusa é: %.2f\n", hip);

	return 0;
}