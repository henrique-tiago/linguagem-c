#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    int num_x;

    printf("\n\tDigite um numero inteiro qualquer: ");
    scanf("%d", &num_x);

    if(num_x < 0){
        printf("\tNúmero Negativo!\n");
    }
    else if(num_x == 0){
        printf("\tNúmero 0\n");
    }
    else{
        printf("\tNúmero Positivo!\n");
    }

    /* Estrutura if em C:
    if (condicao1) {
        código
    }
    else if (condicao2) {
        código
    }
    else {
        código final
    }

    return 0;
}

