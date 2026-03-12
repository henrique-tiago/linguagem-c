#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Escreva um programa que receba cinco numeros inteiros e apresente o maior e o menor:
    int nx, maior_num, menor_num, i;
    printf("\n\tExercicio Maior e Menor numero -->\n");
    for(i=0; i<5; i++){
        printf("\n\tDigite o valor do %d numero: ", (i +1));
        scanf("%d", &nx);
        if(i==0){
            maior_num = nx;
            menor_num = nx;
        }
        else if(nx > maior_num){
            maior_num = nx;
        }
        else if(nx< menor_num){
            menor_num = nx;
        }
    }

    printf("\n\n\tO maior numero digitado foi %d, e o menor numero digitado foi %d", maior_num, menor_num);
    printf("\n\n----------------------------------------------------------------");
    return 0;
}
