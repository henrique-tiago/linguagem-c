/*🟠 Exercício 13 — Posição do Maior Valor
🎯 Objetivo
Evoluir o exercício anterior
Trabalhar com linha e coluna
Pensar além do valor
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe a matriz
encontra o maior valor
retorna:
a linha
a coluna
⚠️ IMPORTANTE

👉 Função em C retorna um valor só

Então você tem 2 opções:

usar ponteiros (mais avançado)
ou passar variáveis por referência (recomendado aqui)*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void gerar_matriz(int mat[][4]){   
    for(int n=0; n<3; n++){
        for(int m=0; m<4; m++){
            mat[n][m] = 10+rand() % 90;
        }
    }
}

void imprimir_matriz(int mat[][4]){
    printf("Impressao da matriz: \n");
    for(int n=0; n<3; n++){
        for(int m=0; m<4; m++){
            printf("%d ", mat[n][m]);
        }
        printf("\n");
    }
    printf("\n");
}

void posicao_valor_maior(int mat[][4], int *lin, int *col){
    int maior_num= mat[0][0];
    *lin =0; 
    *col = 0;
    for(int n=0; n<3; n++){
        for(int m=0; m<4; m++){
            if(mat[n][m] > maior_num){
                maior_num = mat[n][m];
                *lin = n;
                *col = m;
            }
        }
    } 
}

void imprimir_posicao(int mat[][4], int lin, int col){
   printf("\nMaior valor %d encontrado em [%d][%d]\n", mat[lin][col], lin, col);

}

int main(){
    srand((unsigned int) time(NULL));
    int matriz[3][4];
    int lin, col;
    gerar_matriz(matriz);
    imprimir_matriz(matriz);
    posicao_valor_maior(matriz, &lin, &col);
    imprimir_posicao(matriz,  lin,  col);

    return 0;
}