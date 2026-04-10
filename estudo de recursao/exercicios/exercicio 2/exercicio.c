/*Exercício 2: Como calcular o somatório de 1 até n com recursão? N é um valor inteiro informado
pelo usuário.
*/

#include <stdio.h>
#include <stdlib.h>

int soma_numeros(int num){
    if(num == 0){
        return 0;
    }else{
        return num + soma_numeros(num -1);
    }
}

int main(){
    int numero_usuario;

    printf("\nDigite um numero maior que zero que deseja conhecer a soma total: ");
    scanf("%d", &numero_usuario);

    printf("\n a soma dos numeros de 1 a %d: %d\n", numero_usuario, soma_numeros(numero_usuario));


    return 0;
}