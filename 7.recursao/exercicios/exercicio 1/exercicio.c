/*Como implementar a função potência recursiva que retorne o valor de x elevado n?*/


#include <stdio.h>
#include <stdlib.h>

int  potenciacao(int b, int p){
    if(p==0){
        return 1;
    }else{
        return b * potenciacao(b, p-1);
    }
}


int main(){

    int base, potencia;

    printf("\nDigite a base e a potencia que deseja calcular: ");
    scanf("%d%d", &base, &potencia);
    potenciacao(base, potencia);

    printf("\n) numero %d elevado %d: %d\n", base, potencia, potenciacao(base, potencia));
    return 0;
}