#include <stdio.h>

int fatorial(int n){
    if(n == 1){
        return 1;
    }else{
        return n * fatorial(n-1);
    }
}

int main(){

    int resultado, numero_n;

    printf("\nDigite o numero que queira calcular o fatorial: ");
    scanf("%d", &numero_n);
    resultado = fatorial(numero_n);

    printf("\nO resultado do fatorial de %d: %d\n", numero_n, resultado);

    return 0;
}