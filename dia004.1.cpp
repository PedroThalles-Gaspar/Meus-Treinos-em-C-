#include <stdio.h>

int main()
{

	printf("\nDia 30/11/2026\n\n");

	int i, x, div=0;
	float nota [2], resul=0, media=0;

	for(i=0; i<3; i++)
	{
		printf("\nDigite a nota da avaliacao %d\n", i+1);
		scanf("%f", &nota[i]);

	}


	for(x=0; x<3; x++)
	{
		i=x;
		media +=((x+1)*nota[i]);
		div += (x+1);
	}

	resul = media/div;

	printf("\nA sua media deu %.2f\n", resul);


	return 0;
}
