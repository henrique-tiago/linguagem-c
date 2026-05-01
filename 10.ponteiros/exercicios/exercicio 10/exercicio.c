/*Exercício 10 — Soma do vetor (ponteiro puro)
Somar todos os elementos usando ponteiro
---------------------------------------
Crie uma função:
int soma(int *v, int tam);
Ela deve:
percorrer com v++
somar todos os valores
retornar o total*/

#include <stdio.h>
#include <stdlib.h>

int soma(int *v, int tam){
    int acumulador = 0;
    int *fim = v + tam;

    while (v<fim){
        acumulador+=*v;
        v++;
    }
    return acumulador;
}

int main(){
    int vet[5] = {1, 2, 3, 4, 5};
    int soma_total, tam=5;

    soma_total=soma(vet, tam);
    printf("\nA soma total dos elementos do vetor: %d\n", soma_total);

    return 0;
}