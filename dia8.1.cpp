#include <stdio.h>

int main()
{
	printf("\nDia 04/12/2026\n");

	//objetivo: Ler um número inteiro de três digitos e imprimir cada digito separadamente (centena, dezena e unidade)

	// declaração de varaveis
    int num = 0, centena = 0, dezena = 0, unidade = 0;

    // entrada dos valores
    printf("Digite um numero de 3 digitos: ");
    scanf("%d", &num);

    // calculos dos valores. a dezena vc dividi por 10, dps vc dividi por 10 de novo e pega o resto exemplo: 123/10 --> 12 (inteiro, não mostra os decimais) 12/10 resta 2
    centena = num / 100;
    dezena = (num / 10) % 10;
    unidade = num % 10;

    // saida dos valores
    printf("centena: %d, dezena: %d, unidade: %d\n", centena, dezena, unidade);

    return 0;
}