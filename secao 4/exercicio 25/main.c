#include <stdio.h>
#include <stdlib.h>
//Exercício 25: Como garantir que o usuário vai digitar um número?
int main()
{
    int valor, retorno;
    char letra;
    do{
        printf("\n\tDigite um numero inteiro: ");
        retorno = scanf("%d", &valor);
        printf("\n\tRetorno do scanf: %d", retorno);
        printf("\n\tO valor digitado: %d", valor);

        do{
            letra = getchar();
        }while(letra!= '\n');

    }while(retorno == 0);


    return 0;
}
