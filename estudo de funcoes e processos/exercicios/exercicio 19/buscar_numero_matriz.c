/*🔵 Exercício 19 — Buscar um Número na Matriz
🎯 Objetivo
Trabalhar busca (muito importante)
Usar condição + retorno
Pensar como algoritmo real
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe a matriz
recebe um número digitado pelo usuário
retorna:
1 → se encontrou
0 → se NÃO encontrou
💡 Dica
if(mat[i][j] == numero)
🔹 2. Procedimento
Numero encontrado
ou
Numero nao encontrado
🔥 DESAFIO EXTRA (recomendado)
Se encontrar:
👉 mostrar a posição [linha][coluna]*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cria_matriz(int mat[][5]){
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void mostrar_matriz(int mat[][5]){
    printf("\nMostrar matriz criada: \n");
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%3d", mat[i][j]);
        }
        printf("\n");
    }
}

int busca_valor(int mat[][5],int numero_escolhido, int *lin, int *col){
    *lin = 0;
    *col = 0;
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(mat[i][j] == numero_escolhido){
                *lin = i;
                *col = j; 
                return 1;
            }           
            }           
    }
    return 0;
}
void resposta_impressa(int resultado_busca, int numero_procurado, int linha, int coluna){
    if(resultado_busca == 1){
        printf("\nO numero %d foi localizado em: [%d][%d]\n", numero_procurado, linha, coluna);
    }else{
        printf("\nNumero %d nao localizado:\n", numero_procurado);
    }
}
int main(){
    srand(time(NULL));
    int matriz[5][5];
    int valor_escolhido, resultado;
    int linha, coluna;
    //printf("\nEscolha um numero para pesquisar na matriz: ");
    //scanf("%d", &valor_escolhido);
    cria_matriz(matriz);
    mostrar_matriz(matriz);
    printf("\nEscolha um numero para pesquisar na matriz: ");
    scanf("%d", &valor_escolhido);
    resultado = busca_valor(matriz, valor_escolhido, &linha, &coluna);
    resposta_impressa(resultado, valor_escolhido, linha, coluna);

    return 0;
}