/*🟡 Exercício 9 — Somar Linha da Matriz (Função + Procedimento)
🎯 Objetivo
Introduzir matriz sem dificuldade alta
Usar função + procedimento
Trabalhar índices
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe uma matriz 3x3
recebe o número da linha
retorna a soma dessa linha
🔹 2. Um procedimento que:
recebe a linha e o resultado
imprime:
A soma da linha X eh Y
📌 No main:
criar uma matriz 3x3 (valores fixos, pode ser manual)
pedir ao usuário qual linha quer somar
chamar a função
chamar o procedimento
⚠️ Regras
❌ não calcular no procedimento
❌ não imprimir na função
✔ usar for*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void imprimir_matriz(int mat[][3]){
    for(int y=0; y<3; y++){
        for(int z=0; z<3; z++){
            printf("%3d ", mat[y][z]);
        }
        printf("\n");
    }
}

void somar_lin(int mat[][3]){
    int soma=0;
    for(int y=0; y<3; y++){
        for(int z=0; z<3; z++){
            soma += mat[y][z];
        }
        printf("Soma da linha %d: %d\n", y, soma);
        soma=0;
    }
}

int main(){
    srand((unsigned int) time(NULL));
    int matriz[3][3];
    int i, j;

    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            matriz[i][j] = rand() % 100;
        }
    }
    
    imprimir_matriz(matriz);
    somar_lin(matriz);
    return 0;
}
