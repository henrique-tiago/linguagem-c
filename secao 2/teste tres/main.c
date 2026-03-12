#include <stdio.h>
#include <stdlib.h>

// calculo da area de um retangulo!

int main()
{
    float largura, base, area;
    printf("\n\tCalculo da Area de um retangulo:\n");
    printf("\nInsira o da altura (em metros): ");
    scanf("%f", &largura);
    printf("Insira o valor da base (em metros): ");
    scanf("%f", &base);

    area = base * largura;
    printf("A area do retangulo: %f metros quadrados.", area);
    return 0;
}
