#include <stdio.h>
#include <stdlib.h>
//Exercício 1: Elabore um programa em C para ler do teclado um
//valor inteiro entre 1 e 10 e apresentar a tabuada.
int main()
{   int fixo, i;
    printf("\n\tDigite o numero da base da tabuada: ");
    scanf("%d", &fixo);

    for(i = 0; i <= 10; i++){
        printf("\n\t%d X %d = %d", fixo, i, (i * fixo));
    }
    printf("\n\n");
    return 0;
}
