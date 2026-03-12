#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int vetor[100];
    int i, j, temp;

    srand(time(NULL));

    // Preencher vetor com números aleatórios
    for(i = 0; i < 100; i++){
        vetor[i] = rand() % 1000; // números de 0 a 999
    }

    // Imprimir antes da ordenação
    printf("Vetor antes da ordenacao:\n");
    for(i = 0; i < 100; i++){
        printf("%d ", vetor[i]);
    }

    // Bubble Sort
    for(i = 0; i < 99; i++){
        for(j = 0; j < 99 - i; j++){
            if(vetor[j] > vetor[j+1]){
                temp = vetor[j];
                vetor[j] = vetor[j+1];
                vetor[j+1] = temp;
            }
        }
    }

    // Imprimir depois da ordenação
    printf("\n\nVetor depois da ordenacao:\n");
    for(i = 0; i < 100; i++){
        printf("%d ", vetor[i]);
    }

    return 0;
}
