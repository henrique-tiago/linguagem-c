#include <stdio.h>
#include <stdlib.h>
//Exercício 6: Faça um programa que imprima na tela todos os múltiplos de 7 entre 1 e 9999.
int main()
{
    int i;

    for(i=7;i<=9999; i+=7){
        if(i % 7 == 0){
            printf("\n%d eh um multiplo de 7", i);
        }

    }
    return 0;
}
