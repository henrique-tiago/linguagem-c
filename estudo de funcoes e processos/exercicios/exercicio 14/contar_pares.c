/*🟠 Exercício 14 — Contar Pares na Matriz
🎯 Objetivo
Misturar:
✔ matriz
✔ função
✔ lógica (par/impar)
📌 Enunciado

Crie:

🔹 1. Uma função que:
recebe a matriz
retorna a quantidade de números pares
🔹 2. Um procedimento que:
recebe a quantidade
imprime:
Quantidade de numeros pares: X*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void gerar_matriz(int mat[][5]){
    for(int n=0; n<4; n++){
        for(int m=0; m<5; m++){
            mat[n][m] = 10 + rand() % 90;
        }
    }
}

void impressao_matriz(int mat[][5]){
    printf("\nImpressao da matriz\n");

    for(int n=0; n<4; n++){
        for(int m=0; m<5; m++){
            printf("%2d ", mat[n][m]);
        }
        printf("\n");
    }
}

int quantidade_pares(int mat[][5]){
    int contador_pares=0;
    for(int n=0; n<4; n++){
        for(int m=0; m<5; m++){
            if(mat[n][m] % 2== 0){
                contador_pares++;
            }
        }
    }
    return contador_pares;
}

void imprimir_resultado(int pares){
    printf("\nO numero de pares da matriz: %d\n", pares);
}

int main(){
    srand((unsigned int) time(NULL));
    int matriz[4][5];
    int pares_matriz;
    gerar_matriz(matriz);
    impressao_matriz(matriz);
    pares_matriz = quantidade_pares(matriz);
    imprimir_resultado(pares_matriz);

    return 0;
}