/*🔵 Exercício 20 — Contar Quantas Vezes Aparece
🎯
em vez de parar no primeiro
contar quantas vezes aparece*/

#include <stdio.h>
#include <stdlib.h>

void mostrar_matriz(int mat[][5]){
    printf("\nMatriz:\n ");
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            printf("%1d ", mat[i][j]);
        }
        printf("\n");
    }
}
int perguntar_numero(){
    int numero;
    printf("\nDigite um numero de 0 a 10: ");
    scanf("%d", &numero);
    return numero;
}

int repeticoes(int mat[][5], int numero_procurado){
    int contador=0;
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(mat[i][j]==numero_procurado){
                contador++;
            }
        }
    }
    return contador;
}

void resultado_pesquisa(int numero_escolhido, int numero_repeticoes){
    printf("\nO numero %d aparece %d vezes\n", numero_escolhido, numero_repeticoes);
}


int main(){

    int matriz[5][5] = {
        {1, 3, 3, 5, 6},
        {2, 9, 4, 3, 7},
        {5, 2, 6, 8, 9},
        {4, 2, 1, 7, 9},
        {0, 5, 0, 1, 7}
    };
    int recebe_numero, resultado;

    recebe_numero = perguntar_numero();
    mostrar_matriz(matriz);
    resultado = repeticoes(matriz, recebe_numero);
    resultado_pesquisa(recebe_numero, resultado);


    return 0;
}