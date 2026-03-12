#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, soma = 0;
    for(i = 201; i<500; i+=2){
        soma += i;
    }
    printf("\n\tA soma de todos os numeros impares: %d", soma);
    return 0;
}
