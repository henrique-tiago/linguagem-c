#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    //Exercício 3: Escreva um programa em C que leia um número e informe
    //se ele é divisível por 2, por 3 ou por 5.

    int numero_x;
    printf("\n\n\tDigite um numero numero qualquer:  ");
    scanf("%d", &numero_x);

    if (numero_x % 2 == 0){
        printf("\n\tO numero %d é divisivel por 2", numero_x);
    }
    else{
        printf("\n\tO numero %d nao é divisivel por 2", numero_x);
    }

    if (numero_x % 3 == 0){
        printf("\n\tO numero %d é divisivel por 3", numero_x);
    }
    else{
        printf("\n\tO numero %d nao é divisivel por 3", numero_x);
    }

    if (numero_x % 5 == 0){
        printf("\n\tO numero %d é divisivel por 5", numero_x);
    }
    else{
        printf("\n\tO numero %d nao é divisivel por 5", numero_x);
    }

    return 0;
}
