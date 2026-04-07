/*🟢 Exercício 3 — Verificador de Paridade (Função com Retorno)
🎯 Objetivo
Trabalhar função com return
Separar lógica (função) de decisão (main)
Praticar if
📌 Enunciado
Crie uma função que:
receba um número inteiro
retorne:
1 → se for par
0 → se for ímpar
📌 No main:
ler um número
chamar a função
imprimir:
Numero PAR
ou
Numero IMPAR
⚠️ Regras
❌ Não pode usar printf dentro da função
✔ A função só calcula e retorna
✔ O main decide o que mostrar
✔ Usar if no main*/

#include <stdio.h>

int paridade(int z){
    int resultado = z % 2;
    if(resultado==0){
        return 1;
    }else{
        return 0;
    }
}

int main(){
    int  x;
    printf("\nDigite um numero que queira saber se eh par ou impar:");
    scanf("%d", &x);
    if(paridade(x)==1){
        printf("\nO numero %d eh par.\n", x);
    }else{
        printf("\nO numero %d eh impar.\n", x);
    }
    return 0;
}