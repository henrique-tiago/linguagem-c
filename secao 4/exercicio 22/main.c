#include <stdio.h>
#include <stdlib.h>
/*Exercício 22: Você deve fazer um programa que apresente a sequência conforme o exemplo abaixo.
I=1 J=7
I=1 J=6
I=1 J=5
I=3 J=9
I=3 J=8
I=3 J=7
I=5 J=11
I=5 J=10
I=5 J=9
…
I=9 J=15
I=9 J=14
I=9 J=13*/
int main()
{
    int i, j1=5, j2=4, j3=3;
    for(i=1; i<10; i+=2){
        j1 += 2;
        j2 += 2;
        j3 += 2;

        printf("\nI=%d J=%d", i, j1);
        printf("\nI=%d J=%d", i, j2);
        printf("\nI=%d J=%d", i, j3);
    }
    return 0;
}
