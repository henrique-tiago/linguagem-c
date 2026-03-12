#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    //Exercício 1: Escreva um programa em C que leia três valores e
    //apresente qual é o maior e qual é o menor.
    int num_a, num_b, num_c;
    printf("\n\n\tInsira os valores de A, B e C: ");
    scanf("%d%d%d", &num_a, &num_b, &num_c);
    //maior numero
    printf("\n\n\tMaior Numero:");

    if(num_a > num_b && num_a > num_c){
        printf("\n\tO numero A = %d é o maior\n", num_a);
    }
    else if(num_b > num_c){
        printf("\n\tO numero B = %d é o maior\n", num_b);
    }
    else{
        printf("\n\tO numero C = %d é o maior\n", num_c);
    }
    //menor numero
    printf("\n\n\tMenor Numero:");
    if(num_a < num_b && num_a < num_c){
        printf("\n\tO numero A = %d é o menor numero\n", num_a);
    }
    else if(num_b < num_c){
        printf("\n\tO numero B = %d é o menor numero\n", num_b);
    }
    else{
        printf("\n\tO numero C = %d é o menor numero\n", num_c);
    }

    return 0;
}
