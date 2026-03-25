/*Exercício 10: Faça um programa para jogar o jogo da velha com seu amigo. Ao final, imprima o
resultado do jogo e pergunte se deseja jogar novamente.*/
#include <stdio.h>

int main(){
    int jogo_velha[3][3];
    int i, j, linha, coluna;
    int jogador, jogadas, jogar_novamente;
    int ganhou;

    do{
        // 1. Inicializa o tabuleiro
        for(i=0; i<3; i++){
            for(j=0; j<3; j++){
                jogo_velha[i][j] = -1; // vazio
            }
        }

        jogador = 0;
        jogadas = 0;
        ganhou = 0;

        // 2. Loop do jogo
        while(jogadas < 9 && !ganhou){

            // imprime tabuleiro
            printf("\nTabuleiro:\n");
            for(i=0; i<3; i++){
                for(j=0; j<3; j++){
                    if(jogo_velha[i][j] == -1)
                        printf("- ");
                    else
                        printf("%d ", jogo_velha[i][j]);
                }
                printf("\n");
            }

            // entrada
            printf("\nJogador %d - Digite linha e coluna (0 a 2): ", jogador);
            scanf("%d %d", &linha, &coluna);

            // validação
            if(linha < 0 || linha > 2 || coluna < 0 || coluna > 2){
                printf("Posicao invalida!\n");
                continue;
            }

            if(jogo_velha[linha][coluna] != -1){
                printf("Posicao ja ocupada!\n");
                continue;
            }

            // marca jogada
            jogo_velha[linha][coluna] = jogador;
            jogadas++;

            // 3. Verifica vitória

            // linhas e colunas
            for(i=0; i<3; i++){
                if(jogo_velha[i][0] == jogador &&
                   jogo_velha[i][1] == jogador &&
                   jogo_velha[i][2] == jogador)
                    ganhou = 1;

                if(jogo_velha[0][i] == jogador &&
                   jogo_velha[1][i] == jogador &&
                   jogo_velha[2][i] == jogador)
                    ganhou = 1;
            }

            // diagonais
            if(jogo_velha[0][0] == jogador &&
               jogo_velha[1][1] == jogador &&
               jogo_velha[2][2] == jogador)
                ganhou = 1;

            if(jogo_velha[0][2] == jogador &&
               jogo_velha[1][1] == jogador &&
               jogo_velha[2][0] == jogador)
                ganhou = 1;

            // troca jogador
            jogador = 1 - jogador;
        }

        // resultado
        printf("\nResultado final:\n");
        for(i=0; i<3; i++){
            for(j=0; j<3; j++){
                if(jogo_velha[i][j] == -1)
                    printf("- ");
                else
                    printf("%d ", jogo_velha[i][j]);
            }
            printf("\n");
        }

        if(ganhou)
            printf("\nJogador %d venceu!\n", 1 - jogador);
        else
            printf("\nEmpate!\n");

        printf("\nDeseja jogar novamente? (1 = sim / 0 = nao): ");
        scanf("%d", &jogar_novamente);

    }while(jogar_novamente == 1);

    return 0;
}