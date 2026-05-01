/*Exercício 6 — Ponteiro sem índice (nível acima)
Percorrer vetor sem usar índice (i)
---------------------------------------
Crie uma função:
void imprimir_sem_indice(int *v, int tam)
Ela deve:
percorrer o vetor usando apenas ponteiro
NÃO pode usar v[i]
imprimir todos os valores*/

#include <stdio.h>
#include <stdlib.h>

void imprimirSemIndice(int *v, int tam){

    printf("\nImprimir vetor:\n");

    int *fim = v + tam;  // aponta para o final do vetor

    while(v < fim){
        printf("%d ", *v);
        v++;  // avança para o próximo elemento
    }

    }

int main(){
    int vet[5] = {1, 2, 3, 4, 5};
    int tam = 5;
    imprimirSemIndice(vet, tam);
    return 0;
}