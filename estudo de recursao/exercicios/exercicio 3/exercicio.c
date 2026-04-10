/*Exercício 3: Como somar os elementos de um vetor com recursão?*/

#include <stdio.h>
#include <stdlib.h>

int soma_vetor(int v[], int inicio, int fim){
    if(inicio > fim){
        return 0;
    }
        return v[inicio] +soma_vetor(v, inicio+1, fim);
    }


int main(){
    int vet[5] = {1, 3, 5, 6, 8};
    printf("\nO somatorio dos elementos do vetor:%d\n", soma_vetor(vet, 0, 4));


    return 0;
}