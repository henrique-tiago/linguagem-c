#include <stdio.h>
#include <stdlib.h>
/*Exercício 20: Chico tem 1,50 metro e cresce 2 centímetros por ano, enquanto Zé tem 1,10 metro e
cresce 3 centímetros por ano. Construa um programa que calcule e imprima quantos anos serão
necessários para que Zé seja maior que Chico.*/

int main()
{   int chico = 150, ze = 110, anos = 0;

    while(chico >+ ze){
        chico += 2;
        ze += 3;
        anos += 1;
    }
    printf("\n\tSao necessarios %d anos para que Ze seja maior que chico", anos);
    return 0;
}
