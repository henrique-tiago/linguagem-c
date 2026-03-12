#include <stdio.h>
#include <stdlib.h>
/*Problema "crescente" (adaptado de URI 1113)
Leia uma quantidade indeterminada de duplas de valores inteiros X e Y. Escreva para cada X e Y uma
mensagem que indique se estes valores foram digitados em ordem crescente ou decrescente. O
programa deve finalizar quando forem digitados dois valores iguais. */

int main()
{
    int x, y;
    printf("\t***Problema Crescente***\n\n");
    printf("\tInsira o primeiro valor: ");
    scanf("%d", &x);
    printf("\tInsira o segundo valor: ");
    scanf("%d", &y);

    while(x != y){
        if (x <y){
            printf("\n\tOs numeros %d e %d estao na ordem crescente.", x, y);
        }
        else{
            printf("\n\tOs numeros %d e %d estao na ordem decrescente.", x, y);
        }

        printf("\n\n\tInsira o primeiro valor: ");
        scanf("%d", &x);
        printf("\n\n\tInsira o segundo valor: ");
        scanf("%d", &y);
    }

    return 0;
}
