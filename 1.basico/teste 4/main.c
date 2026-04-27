#include <stdio.h>
#include <stdlib.h>

int main()
{
    char sexo;
    int idade;
    printf("\n\tDigite a sua idade: ");
    scanf("%d", &idade);
    printf("\n\tDigite (m) se Homem ou (f) se mulher: ");
    scanf(" %c", &sexo);

    printf("A idade: %d anos./n", idade);
    printf("O sexo: %c", sexo);

    return 0;
}
