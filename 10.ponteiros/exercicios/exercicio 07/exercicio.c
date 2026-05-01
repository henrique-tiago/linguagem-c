/*Exercício 7 — Modificação sem índice
Modificar vetor usando ponteiro puro
---------------------------------------
Crie uma função:
void triplicar(int *v, int tam)
Ela deve:
NÃO usar i
NÃO usar v[i]
multiplicar cada valor por 3*/

#include <stdio.h>
#include <stdlib.h>

void triplicar(int *v, int tam){
    int *fim = v + tam;
    while (v < fim){
        *v = (*v) * 3;
        v++;
    }
}

void imprimir(int *v, int tam){
    int *fim = v + tam;
    while (v < fim){
        printf("%.2d ", *v);
        v++;
    }    
}

int main(){

    int tam=5;
    int vet[5]={1, 2, 3, 4, 5};
    printf("\nInicial:\n");
    imprimir(vet, tam);

    triplicar(vet, tam);

    printf("\nTriplicado:\n");
    imprimir(vet, tam);
    return 0;
}