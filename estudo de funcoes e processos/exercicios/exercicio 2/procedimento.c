/*🟢 Exercício 2 — Procedimento
Crie:
📌 Um procedimento que:
recebe um número inteiro
calcula o dobro
imprime o resultado
⚠️ Regras
usar void
NÃO usar return
cálculo dentro da função*/

#include <stdio.h>

void dobro(int x){
    int resultado = x * 2;
    printf("\nO dobro do numero %d eh %d\n", x, resultado);
}

int main(){
    int y;

    printf("\nDigite o valor que queira calcular: ");
    scanf("%d", &y);
    dobro(y);
    return 0;

}