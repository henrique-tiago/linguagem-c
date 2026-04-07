/*🟢 Exercício 1 — Função básica (fundação)
🎯 Objetivo
Fixar:
criação de função
passagem de parâmetros
uso de return
📌 Enunciado
Crie uma função que:
receba dois números inteiros
retorne a soma deles
Depois, no main:
leia dois números do usuário
chame a função
imprima o resultado*/

#include <stdio.h>

int soma(int a, int b){
    soma = a + b;
    return soma;
}

int main(){
    int x=2, y=9, total;

    total = soma(x, y);
    printf("\nO resultado da soma de %d + %d eh igual %d\n", x, y, total);

    return 0;
}