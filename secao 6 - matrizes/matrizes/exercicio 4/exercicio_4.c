/*Exercício 4: Faça um programa que imprima a diagonal principal de uma matriz 5 x 5.*/

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(NULL));

    int matriz[5][5], n, m;
    //preenchimento da matriz
    for(n=0; n<5; n++){
        for(m=0; m<5; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    //impressao da matriz
    printf("\n\tImpressao da matriz: \n");
    for(n=0; n<5; n++){
        printf("\t   ");
        for(m=0; m<5; m++){
            printf("%3d ", matriz[n][m]);
        }
        printf("\n");
    }
    //impressao da diagonal da matriz
    printf("\n\timpressao da diagonal principal da matriz:\n\t   ");
    for(n=0; n<5; n++){
        printf("%3d ", matriz[n][n]);
    }
    return 0;
}