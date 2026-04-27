#include <stdio.h>
#include <stdlib.h>
//Exercício 9: Faça um programa para ler um número inteiro n e dizer se ele é primo ou não.
int main()
{
    int i, valor, contador = 0;
    printf("\n\tDigite o valor que queira consultar: ");
    scanf("%d", &valor);
    if(valor > 1){
        for(i=1; i<=valor; i++){
            if(valor % i ==0){
                contador++;
            }
        }
        if(contador == 2){
        printf("\n\t%d eh um numero primo.", valor);
    }
    }
    else{
        printf("\n\t%d nao eh um  numero primo", valor);
    }


return 0;
}
