/*Exercício 1 — Fundamentos 
 Objetivo
Fixar:
& (endereço)
* (desreferência)
diferença entre valor e ponteiro
---------------------------------------
Crie um programa em C que:
Declare uma variável inteira com valor 25
Crie um ponteiro que aponte para essa variável
Imprima:
o valor da variável
o endereço da variável
o valor armazenado no ponteiro
o valor apontado pelo ponteiro*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    int num=25;
    int *ptr=&num;

    printf("\nO valor da variavel: %d", num);
    printf("\nO endereco da variavel: %p", &num);
    printf("\nO valor armazenado pelo ponteiro: %p", ptr);
    printf("\nO valor apontado pelo ponteiro: %d", *ptr);

    return 0;
}