/*🟡 Exercício 4 — Tamanho de String (Manual)
🎯 Objetivo
Entender como string funciona internamente
Trabalhar com char[]
Dominar o '\0'
📌 Enunciado
Crie uma função que:
receba uma string (char str[])
retorne o tamanho dela
📌 No main:
ler uma string do usuário
chamar a função
imprimir o tamanho
⚠️ Regras
❌ NÃO usar strlen
✔ usar while
✔ parar no '\0'*/

#include <stdio.h>
#include <string.h>

int tamanho(char texto[]){
    int i = 0;

    while(texto[i] != '\0'){
        i++;
    }

    return i;
}

int main(){
    char frase[100];
    int tam;

    printf("\nDigite o texto: ");
    fgets(frase, sizeof(frase), stdin);

    // remove o ENTER do fgets
    frase[strcspn(frase, "\n")] = '\0';

    tam = tamanho(frase);

    printf("\nO tamanho da string: %d\n", tam);

    return 0;
}