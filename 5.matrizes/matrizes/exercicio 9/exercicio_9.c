/*Exercício 9: Dada uma matriz 4 x 4 faça um programa que diga se ela é um quadrado mágico ou
não.*/

#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(NULL));
    int n, m, matriz[4][4], lin_n,col_m, diag_principal=0, dia_secundaria=0, vet_lin[4], vet_col[4];
     //Preenchimento da matriz
    for(n=0; n<4; n++){
        for(m=0; m<4; m++){
            matriz[n][m] = rand() % 100;
        }
    }
    //impressao da matriz e calculo das linhas:
    printf("\n\tImpressao da matriz: \n");
    for(n=0; n<4; n++){
        lin_n = 0;
        for(m=0; m<4; m++){
            printf("%3d ", matriz[n][m]);
            lin_n += matriz[n][m];
        }
        printf("\n");
        vet_lin[n] = lin_n;
    }//calculo das colunas:
    for(m=0; m<4; m++){
        col_m = 0;
        for(n=0; n<4; n++){
            col_m += matriz[n][m];
        }
        vet_col[m] = col_m;
    }
    //calculo da diagonal principal
for(n = 0; n < 4; n++){
    diag_principal += matriz[n][n];
}

//calculo da diagonal secundaria
for(n = 0; n < 4; n++){
    dia_secundaria += matriz[n][3 - n];
}
int ehMagico = 1;
int referencia = vet_lin[0];

//verifica linhas
for(n = 0; n < 4; n++){
    if(vet_lin[n] != referencia){
        ehMagico = 0;
    }
}

//verifica colunas
for(m = 0; m < 4; m++){
    if(vet_col[m] != referencia){
        ehMagico = 0;
    }
}

//verifica diagonais
if(diag_principal != referencia || dia_secundaria != referencia){
    ehMagico = 0;
}
printf("\nSoma referencia: %d\n", referencia);
printf("Diagonal principal: %d\n", diag_principal);
printf("Diagonal secundaria: %d\n", dia_secundaria);

if(ehMagico){
    printf("\nEh um quadrado magico!\n");
}else{
    printf("\nNao eh um quadrado magico.\n");
}


    //
    return 0;
}