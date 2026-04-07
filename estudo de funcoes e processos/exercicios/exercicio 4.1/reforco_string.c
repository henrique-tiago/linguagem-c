/*🟡 Exercício 4.1 — Reforço de String
🎯 Objetivo
Fixar o básico antes de avançar
📌 Enunciado
Crie um programa que:
lê uma string com fgets
percorre ela com while
imprime cada caractere em uma linha
💡 Exemplo de saída
Entrada:
Oi
Saída:
O
i*/

#include <stdio.h>
#include <string.h>
int main(){
    char texto[100];
    int i=0;
    printf("\nDigite o texto: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")]='\0';
    while (texto[i]!='0'){
        printf("%c\n", texto[i]);
        i++;
    }    
    return 0;
}