/*Exercício 2 — Modificação via ponteiro
Objetivo:
Entender que o ponteiro pode alterar o valor original
---------------------------------------
Crie um programa que:
Declare uma variável num com valor 10
Crie um ponteiro ptr apontando para ela
Use o ponteiro para mudar o valor de num para 50
Imprima:
valor antes da alteração
valor depois da alteração (usando a variável normal)*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    int num=10;
    int *ptr=&num;

    printf("\nValor antes: %d", num);
    *ptr = 50;
    printf("\nValor depois: %d", num);

    return 0;
}