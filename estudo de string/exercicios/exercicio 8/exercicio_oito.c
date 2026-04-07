/*🧪 Exercício 8 — Remover espaços da string
🎯 Objetivo

Você vai aprender a:

modificar a própria string
reorganizar caracteres
trabalhar com dois índices (leitura/escrita)
✔️ Requisitos

Faça um programa que:

Leia uma string com fgets
Remova o \n
Remova todos os espaços da string
Mostre o resultado
📌 Exemplo

Entrada:

Tiago Henrique

Saída:

TiagoHenrique*/

#include <stdio.h>
#include <string.h>

int main(){
    char texto[100];
    int i=0, j=0;

    printf("\nDigite o texto que queira editar: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")]='\0';

    while(texto[i] != '\0'){
        if(texto[i]!= ' '){
            texto[j]=texto[i];
            j++;
        }
        i++;
    }
    texto[j]='\0';
    printf("\nO texto editado: %s\n", texto);
    return 0;
}