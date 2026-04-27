/*Exercício 1: Faça um programa que calcule e imprima a soma de todos os elementos de uma matriz
5 x 7*/

#include <stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    int m, n, matriz[5][7], soma=0;
    srand(time(NULL));

    for(n=0; n<5; n++){
        for(m=0; m<7; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    
    for(n=0; n<5; n++){
        printf("     ");
        for(m=0; m<7; m++){
            printf("%d ", matriz[n][m]);
            soma += matriz[n][m];
        }
        printf("\n");
    }
    printf("\n\tA soma dos elementos da matriz: %d", soma);


    
    return 0;
}