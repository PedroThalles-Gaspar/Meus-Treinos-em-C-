#include <stdio.h>
#include <math.h>
int main()
{
	printf("Dia 25/11/2026\n");

	float num1 =0;
	float num2 =0;
	float resto =0;

	printf("\nDigite um numero: ");
	scanf("%f",&num1);
	printf("\nDigite outro numero: ");
	scanf("%f",&num2);

	resto = fmod(num1, num2);

	printf("\nO resto da divisao do numero %f e do numero %f e: %f\n", num1, num2, resto);

}
