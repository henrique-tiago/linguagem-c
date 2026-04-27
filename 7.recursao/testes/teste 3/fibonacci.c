#include <stdio.h>
#include <stdlib.h>

int fibonacci(int valor){
    if(valor==0){
        return 0;
    }
    else if(valor==1){
        return 1;
    }else{
        return fibonacci(valor-1) + fibonacci(valor-2);
    }
}

int main(){
    int valor;
    do{
    printf("\nDigite um  valor maior ou igual zero que queira descobrir a sequencia de fibonacci: ");
    scanf("%d", &valor);
    }while(valor<=0);


    printf("\nO valor de fibonacci para o numero %d: %d\n", valor, fibonacci(valor));
}