#include <stdio.h>
#include <stdlib.h>
//Exercício 7: Leia um valor inteiro N e apresente o quadrado de cada valor par de 1 até N.
int main()
{   int n, i, quadrado;

    printf("\n\tDigite um valor inteiro: ");
    scanf("%d", &n);
    if(n > 0){
        for(i=2; i<=n;i+=2){
            if(i % 2 == 0){
                quadrado = i * i;
                printf("\n\tO quadrado de %d: %d", i, quadrado);
            }

        }
    }
    else{
        printf("\n\tValor invalido");
    }
    return 0;
}
