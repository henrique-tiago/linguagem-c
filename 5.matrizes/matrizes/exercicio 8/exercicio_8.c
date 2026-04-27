/*Exercício 8: Faça um programa que imprima na tela apenas os valores abaixo da diagonal
secundária de uma matriz 4 x 4.*/

#include <stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(NULL));
    int n, m, matriz[4][4];
    //Preenchimento da matriz
    for(n=0; n<4; n++){
        for(m=0; m<4; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    //impressao da matriz
    printf("\n\tImpressao da matriz: \n");
    for(n=0; n<4; n++){
        for(m=0; m<4; m++){
            printf("%3d ", matriz[n][m]);
        }
        printf("\n");
    }
    //impressao dos elementos abaixo da diagonal secundaria
    printf("\n\tImpressao dos elementos abaixo da diagonal secundaria: \n");
    for(n=0; n<4; n++){
        for(m=0; m<4; m++){
            if(m+n>3){
                printf("%3d ", matriz[n][m]);
            }
        }
        printf("\n");
    }

    return 0;
}