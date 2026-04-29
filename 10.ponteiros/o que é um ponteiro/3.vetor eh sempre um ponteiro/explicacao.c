//Vetor é sempre um ponteiro?
#include <stdio.h>
#include <stdlib.h>

void imprimir(int *v, int tam){
    printf("\n%d\n", *v);

    for(int i=0; i<tam; i++){
    printf("%d ", v[i]);
    }
}

void multiplicar(int *v, int tam){
    for(int i=0; i<tam; i++){
        v[i] = v[i] * 2;
    }
}
int main(){

    int vet[5] = {1, 2, 3, 4, 5};

    printf("\nVetor antes da multiplicacao: \n ");
    imprimir(vet, 5);

    multiplicar(vet, 5);
    printf("\nVetor apos a impressao: \n ");
    imprimir(vet, 5);

    return 0;
}