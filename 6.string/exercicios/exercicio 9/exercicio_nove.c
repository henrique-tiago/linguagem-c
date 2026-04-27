/*🧪 Exercício 9 — Usando strlen
🎯 Objetivo

Comparar:

sua lógica manual
função pronta (strlen)
✔️ Requisitos

Faça um programa que:

Leia uma string com fgets
Remova o \n
Calcule o tamanho de duas formas:
manual (como você já fez)
usando strlen
Mostre os dois resultados
📌 Saída esperada
Tamanho manual: X
Tamanho com strlen: X*/

#include <stdio.h>
#include <string.h>

int main(){

    char texto[100];
    int i=0, tamanho;

    printf("\nDigite o texto: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")]='\0';

    while (texto[i]!='\0'){
        i++;
    }
    tamanho = strlen(texto);

    printf("\nQuantidade de caracteres do texto(manual): %d", i);
    printf("\nQuantidade de caracteres do texto(strlen): %d\n", tamanho);   
    return 0;
}