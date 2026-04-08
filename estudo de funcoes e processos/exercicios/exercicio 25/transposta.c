/*🔵 Exercício 25 — Transposta

👉 Esse é o próximo salto:

transformar estrutura da matriz
🔥 Lembrete da regra
transposta[j][i] = original[i][j];*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define TAM1 5
#define TAM2 10

void cria_matriz(int mat[][TAM1]){
    for(int i=0; i<10; i++){
        for(int j=0; j<TAM1; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void matriz_impressa(int mat[][TAM1]){
    printf("\nImpressao da matriz: \n");
    for(int i=0; i<10; i++){
        for(int j=0; j<TAM1; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

 void criar_transposta(int matriz[][TAM1], int reversa[][TAM2]){
    for(int i=0; i<10; i++){
        for(int j=0; j<TAM1; j++){
            reversa[j][i] = matriz[i][j]; 
        }
    }
 }
 void matriz_transposta(int mat[][TAM2]){
    printf("\nImpressao da transposta: \n");
    for(int i=0; i<5; i++){
        for(int j=0; j<TAM2; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main(){
    srand((unsigned int) time(NULL));
    int matriz[10][5];
    int transposta[5][10];
    cria_matriz(matriz);
    matriz_impressa(matriz);
    criar_transposta(matriz, transposta);
    matriz_transposta(transposta);
    
    return 0;
}