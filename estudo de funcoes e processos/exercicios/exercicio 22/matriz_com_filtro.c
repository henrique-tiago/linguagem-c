/*🔵 Exercício 22 — Matriz com Filtro
🎯 Objetivo
combinar:
✔ busca
✔ contagem
✔ substituição
📌 Enunciado
Crie um programa que:
🔹 1.
Substitua TODOS os números pares por 0
🔹 2.
Conte quantos foram substituídos
🔹 3.
Mostre:
Quantidade de numeros substituidos: X*/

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
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

int quantidade(int mat[][6]){
    int contador=0;
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            if(mat[i][j] % 2 == 0){
                contador++;
                mat[i][j] = 0;
            }
        }
    }
    return contador;
}

void resultado(int contador){
    printf("\nQuantidade de numeros substituidos: %d\n", contador);
}
int main(){
    srand(time(NULL));
    int matriz[6][6];
int quantidade_num_substituidos;

cria_matriz(matriz);
printf("\nImpressao da matriz: \n");
matriz_impressa(matriz);
quantidade_num_substituidos = quantidade(matriz);
printf("\nImpressao da matriz modificada: \n");
matriz_impressa(matriz);
resultado(quantidade_num_substituidos);
return 0;
}