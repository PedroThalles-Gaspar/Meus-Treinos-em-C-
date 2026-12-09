#include <stdio.h>


int main()
{
	int num = 0;
	int ant = 0;
	int suc = 0;

	printf("dia 24/11/2026\n");
	printf("Escolha um numero:");
	scanf("%d",&num);

	ant = num - 1;
	suc = num + 1;

	printf("O numero escolhido foi %d\n",num);
	printf("O antecessor desse numero e %d\n",ant);
	printf("O sucessor desse numero e %d\n",suc);

	return(0);
}
