/*🟠 Exercício 16 — Maior e Menor Valor
🎯 Objetivo
Trabalhar comparação mais completa
Encontrar:
✔ maior
✔ menor
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe a matriz
retorna:
maior valor
menor valor
👉 (usar ponteiros)*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cria_matriz(int mat[][5]){
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            mat[i][j]= 10 + rand() % 90;
        }
    }
}

void imprime_matriz(int mat[][5]){
    printf("\nImpressao da matriz 4x5: \n");
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

void maior_menor(int mat[][5], int *menor, int *maior){
    *menor = mat[0][0];
    *maior = mat[0][0];

    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            if(mat[i][j] < *menor){
                *menor = mat[i][j];
            }
            if(mat[i][j] > *maior){
                *maior = mat[i][j];
            }
        }
    }
}

void imprime_resultado(int menor, int maior){
        printf("\nO menor valor encontrado na matriz: %d", menor);
        printf("\nO maior valor encontrado na matriz: %d", maior);
}


int main(){
    srand((unsigned int) time(NULL));
    int matriz[4][5];
    int menor_numero;
    int maior_numero;

    cria_matriz(matriz);
    imprime_matriz(matriz);
    maior_menor(matriz, &menor_numero, &maior_numero);
    imprime_resultado(menor_numero, maior_numero);

    return 0;
}