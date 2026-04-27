/*🟡 Exercício 7 — Soma de Dois Números (Função + Procedimento)
🎯 Objetivo
Reforçar o mesmo conceito com leve variação
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe dois números inteiros
retorna a soma
🔹 2. Um procedimento que:
recebe os dois números e o resultado
imprime:
A soma de X + Y é Z
📌 No main:
ler dois números
chamar a função
chamar o procedimento
⚠️ Regras
❌ função não imprime
❌ procedimento não calcula
✔ manter separação*/


#include <stdio.h>

int soma_num(int num_a, int num_b){
    int soma;
    soma = num_a + num_b;
    return soma;
}

void imprimir_soma(int num_a, int num_b, int resultado){
    printf("\nO resultado da soma de %d + %d: %d\n", num_a, num_b, resultado);
}

int main(){
    int num1, num2, resultado;

    printf("\nDigite o primero numero: ");
    scanf("%d", &num1);
    printf("\nDigite o segundo numero: ");
    scanf("%d", &num2);
    resultado = soma_num(num1, num2);

    imprimir_soma(num1, num2, resultado);

    return 0;
}