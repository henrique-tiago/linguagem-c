#include <stdio.h>
#include <stdlib.h>
//Exercício 3: Faça um programa que some os números ímpares de 1 a 1000 e imprima a resposta.
//Restrição: → O bloco de repetição deve executar no máximo 500 vezes.
int main()
{
    int i, soma = 0;
    for(i = 1; i < 1000; i += 2){
        soma += i;
    }
    printf("\n\tA soma total dos numeros impares: %d", soma);
    return 0;
}
