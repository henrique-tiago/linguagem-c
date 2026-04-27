#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Aplicar como funciona o operador de incremento ++

    int valor_x1 = 25, y1, valor_x2 = 25, y2;

    printf("\n\tCaso Um");

    y1 = valor_x1++;

    // No pós-incremento (x++):
    // Primeiro o valor atual de valor_x1 é atribuído a y1
    // Depois valor_x1 é incrementado em 1
    // Resultado:
    // y1 recebe 25
    // valor_x1 passa a valer 26

    printf("\n\tO valor de y1: %d\tO valor de x1: %d\n\n", y1, valor_x1);

    printf("\n\tCaso Dois");

    y2 = ++valor_x2;

    // No pré-incremento (++x):
    // Primeiro valor_x2 é incrementado em 1
    // Depois o novo valor é atribuído a y2
    // Resultado:
    // valor_x2 passa a valer 26
    // y2 recebe 26

    printf("\n\tO valor de y2: %d\tO valor de x2: %d\n\n", y2, valor_x2);

    return 0;
}

}
