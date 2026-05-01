/* Exercício 5 — Vetor com ponteiro
Percorrer e modificar vetor usando ponteiro
---------------------------------------
Crie um programa que:
Declare um vetor:
int vet[5] = {1, 2, 3, 4, 5};
Crie uma função:
void dobrar(int *v, int tam)
A função deve:
percorrer o vetor usando ponteiro
multiplicar cada elemento por 2
No main:
imprimir vetor antes
chamar função
imprimir vetor depois
*/

#include <stdio.h>
#include <stdlib.h>

void imprimir(int *v, int tam){
    printf("\n");
    for(int i=0; i<tam; i++){
        printf("%.2d ", *(v+i));
    }
}
void dobrar(int *v, int tam){
    for(int i=0; i<tam; i++){
        *(v+i)= v[i]*2;
    }
}

int main(){
    int vet[5] = {1, 2, 3, 4, 5};
    int tamanho = 5;

    iprintf("Antes: ");
    imprimir(vet, tamanho);

    dobrar(vet, tamanho);

    printf("\nDepois: ");
    imprimir(vet, tamanho);
    printf("\n");

    return 0;
}