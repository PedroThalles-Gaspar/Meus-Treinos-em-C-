#include <stdio.h>

int main()
{
	printf("Dia 25/11/2026\n");

	int num1 =0;
	int num2 =0;
	int soma =0;
	int sub =0;
	float div =0;
	int mul =0;

	printf("\nDigite Um valor: ");
	scanf("%d",&num1);

	printf("\nDigite mais um valor: ");
	scanf("%d",&num2);

	soma = num1+num2;
	sub = num1-num2;
	mul = num1*num2;
	div = num1/num2;

	printf("Os numeros escolhidos foram %d e %d \nA soma desses numeros deu: %d \nA subtracao desses numeros deu: %d \nA multiplicacao desses numeros deu: %d\nE a divisao desses numeros deu: %f\n", num1, num2, soma, sub, mul, div);
}
