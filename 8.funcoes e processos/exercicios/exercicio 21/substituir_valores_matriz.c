/*🔵 Exercício 21 — Substituir Valores na Matriz
🎯 Objetivo
modificar dados da matriz
trabalhar leitura + escrita
aplicar condição com alteração
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe a matriz
recebe um número X
recebe um número Y
substitui TODOS os X por Y*/

#include <stdio.h>
#include <stdlib.h>

void mostra_matriz(int mat[][4]){
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

void troca_numero(int mat[][4], int numero_alvo, int numero_substituto){
    for(int i=0; i<3; i++){
        for(int j=0; j<4; j++){
            if(mat[i][j]==numero_alvo){
                mat[i][j] = numero_substituto;
            }
        }
    }
}

int main(){
    int matriz[3][4] = {
        {0, 2, 5, 7},
        {1, 4, 6, 8},
        {3, 5, 7, 9}
    };
    int alvo, troca;

    printf("\nimpressao da matriz: \n");
    mostra_matriz(matriz);
    printf("\nEscolha qual numero deseja substituir: ");
    scanf("%d", &alvo);
    printf("\nEscolha o numero que queira colocar no lugar: ");
    scanf("%d", &troca);
    troca_numero(matriz, alvo, troca);
    printf("\nMatriz modificada:  troca %d por %d\n", alvo, troca);
    mostra_matriz(matriz);

    return 0;
}