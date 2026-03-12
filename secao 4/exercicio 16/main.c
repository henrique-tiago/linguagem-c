#include <stdio.h>
#include <stdlib.h>
//Exercício 16: Faça um programa que peça números ao usuário. Quando o usuário digitar o número
//0 (zero) o programa deve imprimir na tela quantos números positivos e negativos foram digitados.
int main(){
    int numero, positivos = 0, negativos = 0;

    do{
        printf("\n\tDigite um numero inteiro: ");
        scanf("%d", &numero);
        if(numero == 0){
            break;
        }
        else if(numero > 0){
            positivos++;
        }
        else{
            negativos++;
        }
    }while(numero != 0);

    printf("\n\tForam digitados %d numeros positivos", positivos);
    printf("\n\tForam digitados %d numeros negativos", negativos);

    return 0;
}
