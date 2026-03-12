#include <stdio.h>
#include <stdlib.h>
// Ler do teclado sexo, idade, peso e altura do usuario.

int main()
{
    int idade;
    float peso, altura;
    char sexo;

    printf("\n\tDigite a sua idade, peso e a sua altura: ");
    scanf("%d%f%f", &idade,&peso,&altura);
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    printf("\n\tDigite m se for Homem ou f se for Mulher: ");
    sexo = fgetc(stdin);

    printf("\n\tIdade digitada: %d\n\tPeso digitado: %f\n\tAltura digitada: %f", idade, peso, altura);
    printf("\n\tO sexo digitado foi: %c", sexo);

    printf("\n\tInt: %d\n", sizeof(int));
    printf("\n\tChar: %d\n", sizeof(char));
    printf("\n\tFloat: %d\n", sizeof(float));

    return 0;
}
