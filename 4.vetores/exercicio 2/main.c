#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Exercício 2: Faça um programa que some o conteúdo de dois vetores
de tamanho 25 e armazene o resultado em um terceiro vetor. Imprima
os três vetores na tela.*/

int main()
{
    srand(time(NULL));
    int vet_a[25], vet_b[25], vet_c[25], i;

    for(i=0; i<25; i++){
        vet_a[i] = rand();
        vet_b[i] = rand();
        vet_c[i] = vet_a[i] + vet_b[i];
    }

    for(i=0; i<25; i++){
        printf("\n\tVetor_a: %d -- Vetor_b: %d -- Vetor_c: %d\n", vet_a[i], vet_b[i], vet_c[i]);
    }



    return 0;
}
