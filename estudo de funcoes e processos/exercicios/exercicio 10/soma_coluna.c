/*🟡 Exercício 11 — Somar Coluna da Matriz
🎯 Objetivo
Reforçar matriz + lógica, mudando o eixo (linha → coluna)
📌 Enunciado
Crie um programa que:
🔹 1. Faça um procedimento que:
recebe a matriz
calcula a soma de cada coluna
imprime o resultado
📌 Exemplo de saída:
Soma da coluna 0: 120
Soma da coluna 1: 95
Soma da coluna 2: 140*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void gerar_matriz(int mat[][4]){
    for(int m=0; m<5; m++){
        for(int n=0; n<4; n++){
            mat[m][n] = 10 + rand() % 90;
        }
    }
}

void imprimir_matriz(int mat[][4]){
    for(int m=0; m<5; m++){
        for(int n=0; n<4; n++){
            printf("%d ", mat[m][n]);

        }
        printf("\n");
    }
}

void somar_colunas(int mat[][4]){
    int soma_colunas=0;
    for(int n=0; n<4; n++){
        for(int m=0; m<5; m++){
            soma_colunas += mat[m][n];
        }
        printf("A soma dos valores da coluna %d: %d\n", n, soma_colunas);
        soma_colunas=0;
    }
}


int main(){
    srand(time(NULL));
    int matriz[5][4];

    gerar_matriz(matriz);
    printf("Impressao da matriz:\n ");
    imprimir_matriz(matriz);
    printf("\n");
    somar_colunas(matriz);

    return 0;
}