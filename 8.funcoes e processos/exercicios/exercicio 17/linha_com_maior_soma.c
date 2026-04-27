/*🟠 Exercício 17 — Linha com Maior Soma
🎯 Objetivo
Trabalhar matriz + acumulação
Comparar resultados entre linhas
Pensamento de algoritmo (nível acima)
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe a matriz 4x5
calcula a soma de cada linha
retorna o índice da linha que tem a maior soma
💡 Dica importante
Você vai precisar de:
int maior_soma = 0;
int indice_linha = 0;*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void crie_uma_matriz(int mat[][5]){
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void imprime_matriz(int mat[][5]){
    printf("\nImpressao da matriz: \n");
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

int maior_soma_linha(int mat[][5]){
    int soma_linha=0;
    int maior_soma = -1;
    int indice_linha = 0;
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
        soma_linha += mat[i][j];
        }
        if(soma_linha > maior_soma){
            maior_soma = soma_linha;
            indice_linha = i;
        }
        soma_linha = 0;
    }
    return indice_linha;
}

void imprime_resultado(int maior_somatorio){
    printf("\nA linha com maior soma: %d\n", maior_somatorio);
}


int main(){
    srand(time(NULL));
    int matriz[4][5];
    int maior_soma;

    crie_uma_matriz(matriz);
    imprime_matriz(matriz);
    maior_soma = maior_soma_linha(matriz);
    imprime_resultado(maior_soma);

    return 0;    
}