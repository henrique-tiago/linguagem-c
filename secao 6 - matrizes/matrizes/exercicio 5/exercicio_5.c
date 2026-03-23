/*Exercício 5: Faça um programa que imprima a diagonal secundária de uma matriz 7 x 7.*/
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(NULL));
    int m, n, matriz[7][7], ordem_matriz = 7;

    //preenchimento da matriz
    for(n=0; n<7; n++){
        for(m=0; m<7; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    //impressao da matriz
    printf("\n\tImpressao da matriz: \n");
    for(n=0; n<7; n++){
        printf("\t   ");
        for(m=0; m<7; m++){
            printf("%3d ", matriz[n][m]);
        }
        printf("\n");
    }
    //impressao da diagonal secundaria da matriz
    printf("\n\tImpressao da diagonal secundaria da matriz: \n\t   ");
    for(n=0; n<7; n++){
        for(m=0; m<7; m++){
            if(n+m == ordem_matriz-1){
                printf("%3d ", matriz[n][m]);
            }
        }
    }
    return 0;
}