#include <stdio.h>

int main()
{
    printf("\nDia 01/12/2026\n");

    // Objetivo: Trocar os valores de duas variáveis inteiras utilizando uma terceira variável auxilixar

    //declaração de variável

    int a = 0, b = 0, aux = 0;

    //pedido dos valores
    
    printf("Digite um valor: ");
    scanf("%d", &a);

    printf("Digite outro valor: ");
    scanf("%d", &b);

    printf("\nAntes da troca: a = %d e b = %d\n", a, b);

    // troca de valores
    aux = a;
    a = b;
    b = aux;

    printf("Depois da troca: a = %d e b = %d\n", a, b);

    return 0;
}