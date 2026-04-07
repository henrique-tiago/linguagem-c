/*🧪 Exercício 1 (base absoluta — strings em C)
Crie um programa que:
✔️ Requisitos:
Declare uma string já inicializada com seu nome
Imprima:
a string completa
o primeiro caractere
o último caractere*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char nome[50] = "Tiago Henrique";
    int i = 0;

    printf("Nome completo: %s\n", nome);

    // Primeiro caractere
    printf("Primeira letra: %c\n", nome[0]);

    // Encontrar o final da string
    while(nome[i] != '\0'){
        i++;
    }

    // Último caractere
    printf("Ultima letra: %c\n", nome[i - 1]);

    return 0;
}