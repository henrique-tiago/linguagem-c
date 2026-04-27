#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main()
{
    setlocale(LC_ALL, "");
    //Exercício 2: Escreva um programa em C que lê 5 números inteiros, um por vez. Conte quantos
    //destes valores são negativos e quantos são positivos. Ao final, imprima na tela a
    //quantidade de números negativos e positivos.

    int positivos = 0, negativos = 0, x;

    printf("\n\tDigite o primeiro numero inteiro != 0: ");
    scanf("%d", &x);
    if(x > 0){
        positivos++;
    }
    else{
        negativos++;
    }

    printf("\n\tDigite o segundo numero inteiro != 0: ");
    scanf("%d", &x);
    if(x > 0){
        positivos++;
    }
    else{
        negativos++;
    }

    printf("\n\tDigite o terceiro numero inteiro != 0: ");
    scanf("%d", &x);
    if(x > 0){
        positivos++;
    }
    else{
        negativos++;
    }

    printf("\n\tDigite o quarto numero inteiro != 0: ");
    scanf("%d", &x);
    if(x > 0){
        positivos++;
    }
    else{
        negativos++;
    }

    printf("\n\tDigite o quinto numero inteiro != 0: ");
    scanf("%d", &x);
    if(x > 0){
        positivos++;
    }
    else{
        negativos++;
    }

    printf("\n\n\tForam inseridos %d numeros positivos", positivos);
    printf("\n\tForam inseridos %d numeros negativos", negativos);



    return 0;
}
