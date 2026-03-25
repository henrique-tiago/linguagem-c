
#include <stdio.h>

int main(){
    int tabuleiro[3][3], i, j, lin, col, jogador = 0;

    //preparando o tabuleiro do jogo.
    printf("\n\tTabuleiro do jogo da velha:\n");
    for(i=0; i<3; i++){
        printf("\t");
        for(j=0; j<3; j++){
            tabuleiro[i][j] = -1;
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }
    //preparando o jogador
    printf("\n\tEscolha uma linha e uma coluna: ");
    scanf("%d%d", &lin, &col);
        if(lin>2 || lin<0 || col>2 || col<0){
            printf("\n\tPosicao invalida.");
        }
        else if(tabuleiro[lin][col] != -1){
            printf("\n\tPosicao ocupada.");
        }
        else{
            tabuleiro[lin][col] = jogador;
            jogador = 1 - jogador;
        }
        //impressao do tabuleiro com a jogada
        printf("\n\tImpressao do tabuleiro\n");
        for(i=0; i<3; i++){
            printf("\t");
            for(j=0; j<3; j++){
                if(tabuleiro[i][j] == -1)
                    printf(" - ");
                else
                    printf(" %d ", tabuleiro[i][j]);
            }
            printf("\n");
        }      
    return 0;
}