/*🟡 Exercício 6 — Separando Função e Procedimento
🎯 Objetivo
Fixar definitivamente:
função → retorna valor
procedimento → apenas executa (void)
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe um número inteiro
retorna o triplo desse número
🔹 2. Um procedimento que:
recebe o resultado
imprime:
O triplo é: X
📌 No main:
ler um número
chamar a função
passar o resultado para o procedimento
⚠️ Regras
❌ não imprimir dentro da função
❌ não calcular dentro do procedimento
✔ cada um faz só sua responsabilidade*/

#include <stdio.h>
int triplo_num(int x){
    int resultado;
    resultado = x * 3;
    return resultado;
}

void imprimir(int x, int y){
    printf("\nO valor do triplo de %d: %d\n", x, y);
}

int main(){

    int num, triplo;

    printf("\nDigite um numero qualquer: ");
    scanf("%d", &num);
    triplo = triplo_num(num);
    imprimir(num, triplo);

    return 0;

}