/*Exercício 3: Dadas duas matrizes A e B 3 x 3, faça um programa para calcular a soma das matrizes
e salvar em uma matriz C. Imprima as três matrizes.
*/

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(NULL));
    int matriz_A[3][3], matriz_B[3][3], matriz_C[3][3], n, m;

    //Inserindo dados nas matrizes:
    for(n=0; n<3; n++){
        for(m=0; m<3; m++){
            matriz_A[n][m] = rand() % 100;
            matriz_B[n][m] = rand() % 100;
            matriz_C[n][m] = matriz_A[n][m] + matriz_B[n][m];
        }
    }
    //impressao da matrizes A
    printf("\n\tImpressao da matriz A:\n");
    for(n=0; n<3; n++){
        printf("\t   ");
        for(m=0; m<3; m++){
            printf("%3d ", matriz_A[n][m]);
        }
        printf("\n");
    }
     //impressao da matrizes B
    printf("\n\tImpressao da matriz B:\n");
    for(n=0; n<3; n++){
        printf("\t   ");
        for(m=0; m<3; m++){
            printf("%3d ", matriz_B[n][m]);
        }
        printf("\n");
    }
     //impressao da matrizes C
    printf("\n\tImpressao da matriz C:\n");
    for(n=0; n<3; n++){
        printf("\t   ");
        for(m=0; m<3; m++){
            printf("%3d ", matriz_C[n][m]);
        }
        printf("\n");
    }


    return 0;
}