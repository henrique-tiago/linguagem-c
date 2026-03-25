#include <stdio.h>

int main(){
    int matriz[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int soma= 0, i;

    printf("\n\tElementos e a soma da diagonal principal: \n\t");
     for(i=0; i<3; i++){
        printf("%d ", matriz[i][i] );
        soma += matriz[i][i];
     }
     printf("=> soma = %d\n", soma);
    return 0;
}