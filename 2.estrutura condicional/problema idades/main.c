#include <stdio.h>
#include <stdlib.h>

int main()
{
    int contador = 0;
    float media, idade, soma_idades;

    printf("\n\n\tDigite as idades: ");
    scanf("%f", &idade);
    if(idade < 0){
        printf("\n\n\tImpossivel calcular!\n");
    }
    while(idade > 0){
        soma_idades += idade;
        contador++;
        printf("\n\n\tDigite as idades: ");
        scanf("%f", &idade);
    }
    if(idade > 0){
    media = soma_idades / contador;
    printf("\n\tA media das idades: %.2f\n", media);
    }

    return 0;
}
