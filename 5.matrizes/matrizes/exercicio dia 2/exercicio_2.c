#include <stdio.h>

int main(){
    int matriz[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int i, j, soma;
    printf("\n\tSoma das Colunas\n");
    for(j=0; j<3; j++){
        soma = 0;
        printf("\t  ");
        for(i=0; i<3; i++){
            printf("%d ", matriz[i][j]);
            soma += matriz[i][j];
        }
        printf(" => Soma = %d\n", soma);
    }
    return 0;
}