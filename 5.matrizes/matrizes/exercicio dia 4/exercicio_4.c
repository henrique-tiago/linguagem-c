/*Diagonal secundária*/

#include <stdio.h>

int main(){
    int matriz[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int i, j, soma = 0, ordem_matriz = 3;
    printf("\n\tImpressao da matriz: \n");
    for(i=0; i<3; i++){
        printf("\t");
        for(j=0; j<3; j++){
            printf("%3d ", matriz[i][j]);
        }
        printf("\n");
    }
    printf("\n\t Impressao da diagonal secundaria e a soma dos elementos da mesma: \n\t");
    for(i=0; i<3; i++){
        printf("%3d ", matriz[i][ordem_matriz -1 - i]);
        soma += matriz[i][ordem_matriz -1 - i];
    }
    printf("=> Soma = %d", soma);
    return 0;
}
