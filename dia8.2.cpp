#include <stdio.h>

int main()
{
	printf("\nDia 04/12/2026\n");

	//objetivo: inverter um número inteiro de três digitos sem usar strings

	//declaração de variáveis
	int copia =0, i=0, num=0, quantidade=0, digitos[3];

	//valores de entrada
	printf("\nDigite o número de 3 digitos\n");
	scanf("%d",&num);

	// copia do valor num, pq o while vai zerar a várivel num se eu não fizer isso. Deve ter um jeito mais fácil de fazer
	copia = num;

	//while para percorrer todos os valores e pegar o ultimo deles
	while(num>0)
	{
		digitos[quantidade] = num%10;
		
		num = num/10;

		quantidade++;
	}
	// print do valor de copia

	printf("\nO número %d ao contrario é: ", copia);

	// infelizmente não sei como juntar todos os valores de digito que eu inverti, então eu só coloquei um por um, um atrás do outro, formando um número 'invertido'. Mas se eu quisesse fazer operações com esse número, não daria desssa forma.
	for(i=0; i<3; i++)
	{

		printf("%d", digitos[i]);

	}
	// print para ficar mais bonitinho 
	printf("\n");

	return 0;


}