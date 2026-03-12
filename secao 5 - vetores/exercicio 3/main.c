#include <stdio.h>
#include <stdlib.h>
/*Exercício 3: Escrever um programa que lê um vetor N de tamanho 20
e o imprime na tela. Em seguida, troque o 1º elemento com o último,
o 2º com o penúltimo, … até o 10º com o 11º. Imprima o vetor N modificado.*/

int main()
{   int vet[20], i, temp;
    printf("\n\nVetor Original\n");
    for(i=0; i<20; i++){
        vet[i] = rand() % 100;
        printf("Vet[%d] = %d, \n", i, vet[i]);
    }
    for(i=0; i<10; i++){
        temp = vet[i];
        vet[i] = vet[19 - i];
        vet[19 - i] = temp;
        }
    printf("\n\nVetor Modificado\n");
    for(i=0; i<20; i++){
        printf("Vet[%d] = %d, \n", i, vet[i]);
    }
    return 0;
}
