#include <stdio.h>

int main()
{

	printf("\ndia26/11/2026");

	//variaveis

	int i;
	float notas[4];
	float med = 0;
	float sum = 0;

	// pergunta e somatório das notas

	for(i=0; i<4; i++ )
	{

		printf("\nDigite a sua %d nota\n",i+1 );
		scanf("%f",&notas[i]);

		sum+=notas[i];

	}

	// calculo

	med=sum/4;

	//final
	printf("\nA media das notas deu %.2f\n", med);

	return(0);
}
