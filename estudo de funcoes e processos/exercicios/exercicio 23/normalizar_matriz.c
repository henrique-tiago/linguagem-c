/*🔵 Exercício 23 — Normalizar Matriz
🎯 Objetivo
trabalhar com divisão
usar float
transformar dados proporcionalmente
📌 Enunciado
Crie um programa que:
🔹 1.
Encontre o maior valor da matriz
🔹 2.
Crie uma nova matriz onde:
novo_valor = valor_original / maior_valor
🔹 3.
Mostrar a nova matriz com:
%.2f
💡 Exemplo
Original: 50
Maior: 100
Novo: 0.50*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void crie_matriz(int mat[][7]){
    for(int i=0; i<5; i++){
        for(int j=0; j<7; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void impressao_inteira(int mat[][7]){
    printf("\nImpressao da matriz: \n");
        for(int i=0; i<5; i++){
            for(int j=0; j<7; j++){
                printf("%3d ", mat[i][j]);
            }
            printf("\n");
    }
}

int busca_maior(int mat[][7]){
    int maior_elemento = mat[0][0];
    for(int i=0; i<5; i++){
        for(int j=0; j<7; j++){
            if(mat[i][j] > maior_elemento){
                maior_elemento = mat[i][j];
            }
        }
    }
    return maior_elemento;
}

void alterar_valor(int mat[][7], float mat_a[][7], int maior_valor){
    for(int i=0; i<5; i++){
        for(int j=0; j<7; j++){
            mat_a[i][j] = (float) mat[i][j] /  maior_valor;
        }
    }
}

void real_imprimir(float mat[][7]){
    printf("\nImpressao da nova matriz \n");
    for(int i=0; i<5; i++){
        for(int j=0; j<7; j++){
            printf("%.2f  ", mat[i][j]);
        }
        printf("\n");
    }

}
int main(){
    srand((unsigned int) time(NULL));
    int matriz_inteira[5][7];
    float matriz_real[5][7];
    int maior_valor;

    crie_matriz(matriz_inteira);
    impressao_inteira(matriz_inteira);
    maior_valor = busca_maior(matriz_inteira);
    printf("\nMaior valor da matriz: %d\n", maior_valor);
    alterar_valor(matriz_inteira, matriz_real, maior_valor);
    real_imprimir(matriz_real);

    return 0;
}