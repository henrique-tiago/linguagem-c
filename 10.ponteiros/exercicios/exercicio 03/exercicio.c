/*Exercício 3 — Função com ponteiro
Entender passagem por referência via função
---------------------------------------
Crie um programa que:
Tenha uma função chamada alterar
Essa função recebe um ponteiro para int
Dentro da função:
multiplique o valor por 3
No main:
crie uma variável num = 5
chame a função passando o endereço
imprima o valor antes e depois*/

#include <stdio.h>
#include <stdlib.h>

void alterar(int *ptr){
    *ptr = (*ptr) * 3;
}

int main(){

    int num=5;
    printf("\nAntes da mudanca: %d", num);
    alterar(&num);
    printf("\nDepois da alteracao: %d", num);

    return 0;
}