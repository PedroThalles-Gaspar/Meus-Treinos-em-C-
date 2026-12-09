#include<stdio.h>
#include<math.h>

int main()
{
	printf("\nDia 08/12/2026\n");

	//objetivo: calcular a velocidadeangular (rad/s) a partir da rotação de um motor em RPM

	// declaração de variaveis 
	float rpm=0, w=0;

	//entrada dos valores de RPM
	printf("\nDigite o valor da rotação em RPM: ");
	scanf("%f",&rpm);
	//Coloquei tudo dentro do print pra diminuir o número de linhas. Até que ficou legal, mas não sei se isso é muito bom em questão de organização
	printf("\nO valor da velocidade angular é: %.2f \n", w=((rpm*2*M_PI)/60) );

	return 0;
}