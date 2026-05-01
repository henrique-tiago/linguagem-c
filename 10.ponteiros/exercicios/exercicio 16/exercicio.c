/*🚀 Exercício 16 — Copiar vetor (ponteiro puro)
Copiar os valores de um vetor para outro usando ponteiros
---------------------------------------
Crie uma função:
void copiar(int *origem, int *destino, int tam);
Ela deve:
percorrer com ponteiros
copiar elemento por elemento
NÃO usar índice (v[i])}*/

#include <stdio.h>
#include <stdlib.h>

void copiar(int *origem, int *destino, int tam){
    int *fim = origem + tam;
    
    while(origem<fim){
        *destino = *origem;
        origem++;
        destino++;
    }    
}

void imprimir(int *v, int tam){
    int *fim=v+tam;
    while(v<fim){
        printf("%d ", *v);
        v++;
    }
    printf("\n");
}

int main(){
    int vet[5] = {1, 2, 3, 4, 5};
    int vet_final[5];
    int tam=5;

    printf("\nImpressao do vetor inicial:\n");
    imprimir(vet, tam);

    copiar(vet, vet_final, tam);

    printf("\nImpressao do vetor final:\n");
    imprimir(vet_final, tam);

    return 0;
}