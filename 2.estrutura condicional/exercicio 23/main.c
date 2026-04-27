#include <stdio.h>
#include <stdlib.h>
/*Exercício 23: Escreva um programa que leia dois valores X e Y. A seguir, mostre uma sequência de
1 até Y, passando para a próxima linha a cada X números.
Exemplo de entrada:
3 99
Exemplo de saída:
1 2 3
4 5 6
7 8 9
10 11 12
…
97 98 99*/
int main()
{
    int i, quebra, fim, contador = 0;

    printf("\n\tDigite o valor de x: ");
    scanf("%d", &quebra);
    printf("\n\tDigite o valor de y: ");
    scanf("%d", &fim);
    for(i=1; i<=fim; i++){
        printf("%d ", i);
        contador++;
        if(contador == quebra){
            printf("\n");
            contador = 0;
        }
    }

    return 0;
}
