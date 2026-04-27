/*🟡 Exercício 8 — Função com Decisão + Procedimento
🎯 Objetivo
Misturar função com if
Continuar separação função/procedimento
📌 Enunciado
Crie:
🔹 1. Uma função que:
recebe um número
retorna:
1 se for positivo
0 se for zero ou negativo
🔹 2. Um procedimento que:
recebe o número e o resultado da função
imprime:
Numero positivo
ou
Numero nao positivo
📌 No main
ler número
chamar função
chamar procedimento
⚠️ Regras
❌ função não imprime
❌ procedimento não calcula
✔ usar if*/

#include <stdio.h>

int par_impar(int num_x){
    int operacao;
    operacao = num_x % 2;
    if(operacao==0){
        return 1;
    }else{
        return 0;
    }
}

void imprimir_par_impar(int resultado, int num){
    if(resultado==1){
        printf("\nO numero %d: Par\n", num);
    }
    else if(resultado==0){
        printf("\nO numero %d: Impar\n", num);
    }
}

int main(){
    int num, resultado;

    printf("\nDigite um numero para saber se par ou impar: ");
    scanf("%d", &num);
    resultado = par_impar(num);
    imprimir_par_impar(resultado, num);
      
    return 0;
}