#include <stdio.h>

int main()
{

	printf("\nDia 02/12/2026\n");


	int temp, hour=0, resto=0, min=0, resto2=0;

	printf("\nDigite o tempo em segundos\n");
	scanf("%d",&temp);

	hour = temp/3600;

	resto = temp % 3600;

	min = resto/60;

	resto2 = resto % 60;


	printf("\nO tempo em %d é equivalente a %dh %dmin e %ds\n", temp, hour, min, resto2);

	return 0;	
}