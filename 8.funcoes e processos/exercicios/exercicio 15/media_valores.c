/*🟠 Exercício 15 — Média dos Valores da Matriz
🎯 Objetivo
Introduzir acumulador + divisão
Trabalhar com float
Reforçar função com retorno
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe a matriz
retorna a média de todos os valores
💡 Dica importante

Você precisa de:

int soma = 0;
int total_elementos = 4 * 5;*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cria_matriz(int mat[][3]){
    for(int lin=0; lin<4; lin++){
        for(int col=0; col<3; col++){
            mat[lin][col] = 9 + rand() % 90;
        }
    }
}

void imprime_matriz(int mat[][3]){
    printf("\nImpressao da matriz gerada: \n");
    for(int lin=0; lin<4; lin++){
        for(int col=0; col<3; col++){
            printf("%2d ", mat[lin][col]);
        }
        printf("\n");
    }
}

float med_matriz(int mat[][3]){
    int contador=0;
    int soma_valores=0;
    float media_valores;
    for(int lin=0; lin<4; lin++){
        for(int col=0; col<3; col++){
            soma_valores += mat[lin][col];
            contador++;
        }
    }
    media_valores = (float) soma_valores /  contador;
    return media_valores;
}

void mostra_resultado(float media){
    printf("\nA media da soma dos valores da matriz gerada: %.2f\n", media );
}


int main(){

    srand((unsigned int) time(NULL));
    int matriz[4][3];
    float media_matriz;

    cria_matriz(matriz);
    imprime_matriz(matriz);
    media_matriz = med_matriz(matriz);

    mostra_resultado(media_matriz);


    return 0;
}