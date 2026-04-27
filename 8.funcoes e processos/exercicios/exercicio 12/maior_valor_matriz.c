/*🟡 Exercício 12 — Maior Valor da Matriz (Função + Procedimento)
🎯 Objetivo
Trabalhar função com matriz
Introduzir comparação
Reforçar separação:
função → calcula
procedimento → imprime
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe uma matriz 5x4
retorna o maior valor dentro dela
🔹 2. Um procedimento que:
recebe o maior valor
imprime:
Maior valor da matriz: X
📌 No main:
gerar a matriz (como você já fez)
imprimir a matriz
chamar a função
chamar o procedimento
⚠️ Regras
❌ não usar variável global
❌ não imprimir dentro da função
✔ usar for
✔ usar comparação (if)*/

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
            printf("%2d ", mat[m][n]);
        }
        printf("\n");
    }
}

int maior_valor(int mat[][4]){
    int maior = mat[0][0];
    for(int m=0; m<5; m++){
        for(int n=0; n<4; n++){
            if(mat[m][n]>maior){
                maior = mat[m][n];
            }
        }
    }
    return maior;
}

void imprimir_maior_valor(int maior_valor){
    printf("\nO maior valor encontrado na matriz: %d", maior_valor);
}

int main(){
    srand(time(NULL));
    int matriz[5][4];
    int valor; 

    gerar_matriz(matriz);
    printf("Impressao da matriz: \n");
    imprimir_matriz(matriz);
    valor = maior_valor(matriz);
    imprimir_maior_valor(valor);
    



    return 0;
}