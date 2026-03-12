#include <stdio.h>
#include <stdlib.h>
/*Exercício 1: Faça um programa que preencha um vetor de inteiros de tamanho 10
pedindo valores ao usuário. Em seguida, calcule e salve num segundo vetor o
quadrado de cada elemento do primeiro vetor. Por fim, imprima os dois vetores.*/
int main()
{
    int vet_a[10], vet_b[10], i;
    for(i=0; i<10; i++){
        printf("\n\tDigite o valor a ser inserido: ");
        scanf("%d", &vet_a[i]);
        vet_b[i] = vet_a[i] * vet_a[i];
    }
    printf("\n\n\tVetor A: ");
    for(i=0; i<10; i++){
        printf("%d, ", vet_a[i]);
    }
    printf("\n\n\tVetor B: ");
    for(i=0; i<10; i++){
        printf("%d, ", vet_b[i]);
    }

    ;
    return 0;
}
