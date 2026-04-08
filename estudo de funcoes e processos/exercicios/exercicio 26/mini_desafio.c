/*🟣 Mini Desafio Final — Análise Completa de Matriz
🎯 Objetivo

Você vai usar praticamente TUDO que aprendeu:

✔ percorrer matriz
✔ busca
✔ contagem
✔ maior valor
✔ média
✔ modificação
✔ funções organizadas
📌 Enunciado
Dada uma matriz 6x6, seu programa deve:
🔹 1. Gerar e mostrar a matriz
🔹 2. Encontrar:
✔ maior valor
✔ menor valor
✔ média dos valores
🔹 3. Contar:
✔ quantos números são pares
✔ quantos são ímpares
🔹 4. Criar uma nova matriz onde:
✔ números maiores que a média → substituídos por 1
✔ números menores ou iguais → substituídos por 0
👉 (isso é um tipo de “filtro lógico”)
🔹 5. Mostrar:
Matriz original
Maior valor: X
Menor valor: Y
Média: Z.ZZ
Pares: X
Ímpares: Y
Nova matriz (0 e 1)*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void crie_matriz(int mat[][6]){
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void mostre_matriz(int mat[][6]){
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }
}

int maior_valor(int mat[][6]){
    int atual_maior = mat[0][0];
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            if(mat[i][j] > atual_maior){
                atual_maior = mat[i][j];
            }
        }
    }
    return atual_maior;
}

int menor_valor(int mat[][6]){
    int atual_menor = mat[0][0];
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            if(mat[i][j] <  atual_menor){
                atual_menor = mat[i][j];
            }
        }
    }
    return atual_menor;
}

int soma_dos_elementos(int mat[][6]){
    int soma = 0;
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            soma += mat[i][j];
        }
    }
    return soma;
}

void par_impar(int mat[][6], int *par, int *impar){
    *par = 0;
    *impar = 0;
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            if(mat[i][j] % 2 == 0){
                *par += 1;
            }else{
                *impar+=1;
            }
        }
    }
}

void acima_abaixo_media(int mat[][6], int mat1[][6], float media){
    for(int i=0; i<6; i++){
        for(int j=0; j<6; j++){
            if(mat[i][j] > media){
                mat1[i][j] = 1;
            }else{
                mat1[i][j] = 0;
            }
        }
    }
}

void resultado(int maior_valor, int menor_valor, float media, int pares, int impares){
    printf("\nMaior valor: %d", maior_valor);
    printf("\nMenor valor: %d", menor_valor);
    printf("\nValor medio: %.2f", media);
    printf("\nQuantidade de pares: %d", pares);
    printf("\nQuantidade de impares: %d", impares);
}

int main(){
    srand((unsigned int) time(NULL));
    int matriz0[6][6];
    int matriz1[6][6];
    int valor_maior, valor_menor, somatorio, quant_pares, quant_impares;
    float media_valores;

    crie_matriz(matriz0);
    mostre_matriz(matriz0);
    valor_maior = maior_valor(matriz0);
    valor_menor = menor_valor(matriz0);
    somatorio = soma_dos_elementos(matriz0);
    media_valores = (float) somatorio / 36;
    par_impar(matriz0, &quant_pares, &quant_impares);
    acima_abaixo_media(matriz0, matriz1, media_valores);
    resultado(valor_maior, valor_menor, media_valores, quant_pares, quant_impares);

    printf("\nImpressao da matriz binaria: \n");
    mostre_matriz(matriz1);

    return 0;
}