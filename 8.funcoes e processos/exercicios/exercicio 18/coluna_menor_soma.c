/*🟠 Exercício 18 — Coluna com Menor Soma
Agora inverte:
encontrar coluna com menor soma*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void cria_matriz(int mat[][5]){
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            mat[i][j] = 10 + rand() % 90;
        }
    }
}

void jogar_na_tela(int mat[][5]){
    printf("\nImpressao da matriz criada:\n");
    for(int i=0; i<4; i++){
        for(int j=0; j<5; j++){
            printf("%3d", mat[i][j]);
        }
        printf("\n");
    }
}

int coluna_menor_soma(int mat[][5]){
    int indice_coluna=0;
    int soma_coluna=0;
    int menor_valor;
    for(int j=0; j<5; j++){
        for(int i=0; i<4; i++){
            soma_coluna += mat[i][j];
        }
        if(j==0){
            menor_valor = soma_coluna;
        }
        else if(soma_coluna < menor_valor){
            menor_valor = soma_coluna; 
            indice_coluna = j;      
        }
        soma_coluna = 0;
    }
    return indice_coluna;
}

void resultado_impresso(int indice_coluna){
    printf("\nIndice da coluna da menor soma: %d\n", indice_coluna);
}
int main(){
    srand(time(NULL));
    int matriz[4][5];
    int resultado;

    cria_matriz(matriz);
    jogar_na_tela(matriz);
    resultado = coluna_menor_soma(matriz);
    resultado_impresso(resultado);

    return 0;
}