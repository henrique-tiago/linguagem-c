/*🔵 Exercício 24 — Soma das Diagonais
🎯 Objetivo
trabalhar posições específicas da matriz
entender padrão de índices
reforçar lógica com matriz quadrada
📌 Enunciado
Dada uma matriz 6x6, crie:
🔹 1. Uma função que calcule:
✔ Soma da diagonal principal
[0][0], [1][1], [2][2], ...
✔ Soma da diagonal secundária
[0][5], [1][4], [2][3], ...
💡 Dica (ESSENCIAL)
🔸 Diagonal principal:
mat[i][i]
🔸 Diagonal secundária:
mat[i][5 - i]
👉 (porque matriz é 6x6)
🔹 2. Mostrar:
Soma diagonal principal: X
Soma diagonal secundaria: Y*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cria_matriz(int mat[][6]){
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void matriz_impressa(int mat[][6]){
    printf("\nImpressao da matriz: \n");
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

int calcula_diag_principal(int mat[][6]){
    int soma_principal = 0;
    for(int i=0; i<6; i++){
        soma_principal+= mat[i][i];
    }
    return soma_principal;
}

int calcula_diag_secundaria(int mat[][6]){
    int soma_secundaria=0;
    for(int i=0; i<6; i++){
        soma_secundaria += mat[i][5-i];
    }
    return soma_secundaria;
}

void resultado(int principal, int secundaria){
    printf("\nSoma diagonal principal: %d\nSoma diagonal secundaria: %d\n", principal, secundaria);
}

int main(){
    srand((unsigned int) time(NULL));
    int matriz[6][6];
    int diagonal_principal, diagonal_secundaria;

    cria_matriz(matriz);
    matriz_impressa(matriz);
    diagonal_principal = calcula_diag_principal(matriz);
    diagonal_secundaria = calcula_diag_secundaria(matriz);
    resultado(diagonal_principal, diagonal_secundaria);  

    return 0;
}