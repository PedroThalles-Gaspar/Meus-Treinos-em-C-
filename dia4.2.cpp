#include <stdio.h>
#include <math.h>

int main()
{

	printf("\nDia 30/11/2026\n");

	float valor=0, area=0, perime=0;

	printf("\nDigite o valor do Raio: \n");
	scanf("%f", &valor);

	area = M_PI*valor*valor;
	perime= M_PI*2*valor;

	printf("\nA area e o perimetro do circulo e %.2f e %.2f\n", area, perime);

	return 0;
}
