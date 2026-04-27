#include <stdio.h>
#include <stdlib.h>
/*Exercício 2: Escreva um programa que repita a leitura de uma senha até que ela seja válida. Para
cada leitura de senha incorreta informada, escrever a mensagem “Senha Invalida”. Quando a senha
for informada corretamente deve ser impressa a mensagem “Acesso Permitido” e o programa deve
ser encerrado. Considere que a senha correta é o valor 123456.*/

int main(){

    int senha = 123456, tentativa;

    printf("\nDigite a senha com seis digitos: ");
    scanf("%d", &tentativa);

    while(tentativa != senha){
        printf("\nSenha invalida! Digite novamente: ");
    scanf("%d", &tentativa);
    }

    printf("\n\tSenha valida! Acesso permitido.\n\n");

    return 0;
}
