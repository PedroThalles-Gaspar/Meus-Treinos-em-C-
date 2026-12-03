#include <stdio.h>

int main()
{
	printf("\ndia 26/11/2026\n");

	//declaração de variáveis

	float temp =0;
	float k = 0;
	float f = 0;

	// Pergunta

	printf("Qual é a temperautra atual? R.:");
	scanf("%f",&temp);

	//calculo

	k = 235+temp;
	f= (temp*1.8)+32;

	//resposta final

	printf("\nA temperatura atual %.2fºC\nA temperatura em kelvin %.2fºK\nE a temperatura em Fahrenheit %.2fºF\n ", temp, k, f);
	

}
