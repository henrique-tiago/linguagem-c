/*Exercício 6: Faça um programa para calcular a transposta de uma matriz 5 x 4. Imprima as duas
matrizes na tela.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(NULL));
    int m, n, matriz[5][4], transposta[4][5];
    //Preenchimento da matriz
    for(n=0; n<5; n++){
        for(m=0; m<4; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    //preenchimento da matriz transposta
    for(n=0; n<5; n++){
        for(m=0; m<4; m++){
            transposta[m][n] = matriz[n][m];
        }
    }
    //impressao da matriz
    printf("\n\tImpressao da Matriz: \n");
    for(n=0; n<5; n++){
        printf("\t   ");
        for(m=0; m<4; m++){
            printf("%3d ", matriz[n][m]);
        }
        printf("\n");
    }
    //impressao da transposta
    printf("\n\tImpressao da Transposta: \n");
    for(n=0; n<4; n++){
        printf("\t   ");
        for(m=0; m<5; m++){
            printf("%3d ", transposta[n][m]);
        }
        printf("\n");
    }


    return 0;
}