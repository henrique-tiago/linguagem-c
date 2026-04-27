#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    //Exercício 5: Crie um programa que permita ao usuário escolher
    //entre fazer a conversão cambial de Real para Dólar ou de Dólar
    //para Real. Utilize como taxa de câmbio $1 igual a R$5.30.

    float dolar, real, taxa = 5.30;
    int opcao;
    setlocale(LC_ALL, "");


    printf("\n\n\tDigite 1 se deseja converter de real para dolar\n\tou 2 se deseja converter de dolar para real: ");
    scanf("%d", &opcao);
    switch(opcao){
    case 1:
        printf("\n\n\tDigite a quantidade de reais que deseja converter para dolares: ");
        scanf("%f", &real);
        dolar = real / taxa;
        printf("\n\tO valor de %.2f Reais equivalem a %.2f Dolares\n\n", real, dolar);
        break;
    case 2:
        printf("\n\n\tDigite a quantidade de dolares que deseja converter para reais: ");
        scanf("%f", &dolar);
        real = dolar *taxa;
        printf("\n\tO valor de %.2f Dolares equivalem a %.2f Reais\n\n", dolar, real);
        break;
    default:
        printf("\n\tOpção Invalida\n\n");
        break;

    }

    return 0;
}
