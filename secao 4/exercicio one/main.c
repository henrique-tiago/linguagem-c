#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num_x, maior_valor, menor_valor, quantidade_num = 0, pares = 0, impares = 0, soma = 0;
    float media;

    printf("\n\tDigite um numero: ");
    scanf("%d", &num_x);
    maior_valor = num_x;
    menor_valor = num_x;
    while(num_x != 0){
        soma += num_x;
        quantidade_num++;
        if(num_x > maior_valor){
            maior_valor = num_x;
        }
        if(num_x< menor_valor){
            menor_valor = num_x;
        }
        if(num_x % 2 == 0){
            pares++;
        }
        else{
            impares++;
        }
        printf("\n\tDigite um numero: ");
        scanf("%d", &num_x);

    }
    if(quantidade_num == 0){
        printf("\n\tNenhum valor valido digitado.");
    }
    else{
    media = soma / (float)quantidade_num;
    printf("\n\n\tO valor medio dos numeros digitados: %.2f", media);
    printf("\n\tO maior numero: %d", maior_valor);
    printf("\n\tO menor numero: %d", menor_valor);
    printf("\n\tA quantidade de numeros pares: %d", pares);
    printf("\n\tA quantidade de numeros impares: %d", impares);
    }

    return 0;
}
