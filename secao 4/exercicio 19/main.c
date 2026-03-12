#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*Exercício 19: Uma rainha requisitou os serviços de um monge e disse-lhe que pagaria qualquer
preço. O monge, necessitando de alimentos, indagou à rainha sobre o pagamento, se poderia ser
feito com grãos de trigo dispostos em um tabuleiro de xadrez (que possui 64 casas), de tal forma
que o primeiro quadro deveria conter apenas um grão e os quadros subsequentes, o dobro do quadro
anterior. Crie um programa para calcular o total de grãos de trigo que o monge recebeu.*/



int main()
{
    unsigned long long total = 0;
    unsigned long long graos = 1;
    int i;

    for(i = 0; i < 64; i++){
        total += graos;
        graos *= 2;
    }

    printf("\n\tTotal de graos: %llu\n", total);

    return 0;
}
