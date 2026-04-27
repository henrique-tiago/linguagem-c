/*Exercício 2: Crie um programa que preencha uma matriz 5×10 com números inteiros. Em seguida
faça:
a) some cada uma das linhas armazenando o resultado em um vetor;
b) some cada uma das colunas armazenando o resultado em um vetor;
c) Imprima a matriz e os dois vetores identificando qual é a soma das linhas e qual é a soma das
colunas.
*/

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(NULL));
    int matriz[5][10], soma_linha[5], soma_coluna[10], m, n, soma_l, soma_c;
    
    for(n=0; n<5; n++){
        for(m=0; m<10; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    //soma das linhas
    for(n=0; n<5; n++){
        soma_l = 0;
        for(m=0; m<10; m++){
            soma_l += matriz[n][m];
        }
        soma_linha[n] = soma_l;
    }
    //soma das colunas
    for(m=0; m<10; m++){
        soma_c=0;
        for(n=0; n<5; n++){
            soma_c += matriz[n][m];
        }
        soma_coluna[m] = soma_c;
    }

    printf("\n\tImpressao da matriz:\n");
    for(n=0; n<5; n++){
         printf("\t    ");
        for(m=0; m<10; m++){
            printf("%d ", matriz[n][m]);
        }
        printf("\n");
    }
    printf("\n\tImpressao do vetor da soma das linhas:\n");
     printf("\t    ");
    for(n=0; n<5; n++){
        printf("%d ", soma_linha[n]);
    }
    printf("\n\tImpressao do vetor da soma das colunas: \n");
    printf("\t    ");
    for(m=0; m<10; m++){
        printf("%d ", soma_coluna[m]);
    }

    return 0;
}