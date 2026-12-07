#include<stdio.h>
#include<math.h>

int main()
{
	printf("\nDia 07/12/2026\n");

	float x1=0, x2=0, y1=0, y2=0, hip=0;

	printf("\nDigite o valor do ponto X1: ");
	scanf("%f",&x1);

	printf("\nDigite o valor do ponto Y1: ");
	scanf("%f",&y1);

	printf("\nDigite o valor do ponto X2: ");
	scanf("%f",&x2);

	printf("\nDigite o valor do ponto Y2: ");
	scanf("%f",&y2);

	hip=hypot(x2-x1, y2-y1);

	printf("\nA hipotenusa é: %.2f\n", hip);

	return 0;

}