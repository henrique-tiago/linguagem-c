/*🚀 Exercício 18 — Maior e menor (ponteiro puro)
Encontrar maior e menor valor ao mesmo tempo
---------------------------------------
Crie uma função:
void min_max(int *v, int tam, int *menor, int *maior);
Ela deve:
percorrer o vetor com ponteiro
encontrar:
menor valor
maior valor
retornar via ponteiros (*menor, *maior)*/

#include <stdio.h>
#include <stdlib.h>

void min_max(int *v, int tam, int *menor, int *maior){
    int *fim= v+tam;
    *menor=*v;
    *maior=*v;
    v++;
    while(v<fim){
        if(*v<*menor){
            *menor=*v;
        }
        if(*v>*maior){
            *maior=*v;
        }
        v++;
    }    
}

void imprimir(int menor, int maior){
    printf("\nO menor valor do vetor: %d\n", menor);
    printf("\nO maior valor do vetor: %d\n", maior);
}

int main(){

    int vet[8] = {3, 6, 1, 4, 8, 5, 9, 0};
    int menor_valor;
    int maior_valor;
    int tam=8;

    min_max(vet, tam, &menor_valor, &maior_valor);
    imprimir(menor_valor, maior_valor);

    return 0;
}