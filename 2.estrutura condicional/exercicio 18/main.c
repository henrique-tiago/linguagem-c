#include <stdio.h>
#include <stdlib.h>
/*Exercício 18: Escreva um programa para ler as coordenadas (X,Y) de uma quantidade
indeterminada de pontos no sistema cartesiano. Para cada ponto escrever o quadrante a que ele
pertence. O algoritmo será encerrado quando pelo menos uma das coordenadas for NULA (nesta
situação sem escrever mensagem alguma).
Exemplo de entrada:
2 2
3 -2
-8 -1
-7 1
0 2
Exemplo de saída:
primeiro quadrante
quarto quadrante
terceiro quadrante
segundo quadrante*/

int main()
{
    int x, y;
    do{
        printf("\n\n\tDigite o valor do eixo X: ");
        scanf("%d", &x);
        printf("\tDigite o valor do eixo y: ");
        scanf("%d", &y);
        if(x == 0 || y == 0){
            break;
        }

        if(x > 0 && y > 0){
            printf("\tPrimeiro quadrante");
        }
        else if(x < 0 && y > 0){
            printf("\tSegundo quadrante");
        }
        else if(x < 0 && y < 0){
            printf("\tTerceiro quadrante");
        }
        else if(x > 0 && y < 0){
            printf("\tQuarto quadrante");
        }
    }while(1);
}
