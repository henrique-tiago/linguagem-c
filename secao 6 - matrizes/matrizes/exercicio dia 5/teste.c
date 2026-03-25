#include <stdio.h>

int main(){
    int tabuleiro[3][3]; /*= {
        {1, 1, 0},
        {1, 0, 1},
        {1, 0, 0}
    }*/

    int  i, j, lin, col, jogador = 0, vitoria=0, jogadas=0, jogada_valida=0;
    
    //preparando o tabuleiro do jogo.
    printf("\n\tTabuleiro do jogo da velha:\n");
    for(i=0; i<3; i++){
        printf("\t");
        for(j=0; j<3; j++){
            tabuleiro[i][j] = -1;
            if(tabuleiro[i][j]== -1){
                printf(" - ");
            }
        }
        printf("\n");
    }
do{
    //preparando o jogador
    printf("\n\tJogador %d, sua vez: ", jogador);
    do{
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
            jogada_valida = 1;
            jogadas++;
        }
    }while(jogada_valida==0);
        jogada_valida = 0;
        //condicao de vitoria
            for(i=0; i<3 && vitoria==0; i++){
                if(tabuleiro[i][0]==tabuleiro[i][1] && tabuleiro[i][1]==tabuleiro[i][2] && tabuleiro[i][2]!= -1){
                    printf("\n\tVitoria do jogador %d na linha %d\n", tabuleiro[i][0], i+1);
                    vitoria = 1;
                }
            }
            for(j=0; j<3 && vitoria==0; j++){
                if(tabuleiro[0][j]==tabuleiro[1][j] && tabuleiro[1][j]==tabuleiro[2][j] && tabuleiro[2][j]!= -1){
                    printf("\n\tVitoria do jogador %d na coluna %d\n", tabuleiro[0][j], j+1);
                    vitoria = 1;
                }
            }
            if(vitoria==0 && tabuleiro[0][0]==tabuleiro[1][1] && tabuleiro[1][1]==tabuleiro[2][2] && tabuleiro[2][2] != -1){
                printf("\n\tVitoria do jogador %d na diagonal principal\n", tabuleiro[0][0]);
                vitoria = 1;
            }
            if(vitoria==0 && tabuleiro[0][2]==tabuleiro[1][1]&&tabuleiro[1][1]==tabuleiro[2][0]&&tabuleiro[2][0]!=-1){
                printf("\n\tVitoria do jogador %d na diagonal secundaria\n", tabuleiro[0][2]);
                vitoria = 1;
            }
            //impressao do tabuleiro 
        printf("\n\tImpressao do tabuleiro :\n");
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
         } while(jogadas <9 && vitoria == 0);    
        if(vitoria==0){
            printf("\n\tNinguem ganhou!");
    }
      
    return 0;
}