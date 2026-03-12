#include <stdio.h>
#include <stdlib.h>

int main()
{
    //Faca um programa que leia numeros inteiros qté que seja informado o valor 0. Apresente a
    //media dos valores, o maior, o menor valor e a quantidade de numeros pares e impares.
    int valores, maior, menor, pares=0, impares=0, soma=0;
    float quantidade_valores = 0, media;

    printf("\n\n\tDigite um numero inteiro: ");
    scanf("%d", &valores);
    if(valores > 0){
        maior = valores;
        menor = valores;
        quantidade_valores++;
        soma += valores;
        if(valores % 2 == 0){
            pares++;
        }
        else{
            impares++;
        }

        }
    while(valores != 0){
        if(valores > maior){
            maior = valores;
        }
        if(valores < menor){
            menor = valores;
        }
        quantidade_valores++;
        soma += valores;
        if(valores % 2 == 0){
            pares++;
        }
        else{
            impares++;
        }
        printf("\n\n\tDigite um numero inteiro: ");
        scanf("%d", &valores);
    }
    media = soma / quantidade_valores;
    printf("\n\n\tA media dos valores digitados: %.2f", media);
    printf("\n\n\tO maior valor digitado: %d", maior);
    printf("\n\n\tO menor valor digitado: %d", menor);
    printf("\n\n\tA quantidade de numeros pares: %d", pares);
    printf("\n\n\tA quantidade de numeros impares: %d", impares);
        return 0;
}