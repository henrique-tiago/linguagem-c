/*
========================================================
EXEMPLO 3 - STRUCT COM PONTEIRO
========================================================
*/

#include <stdio.h>
#include <string.h>

// Definição com typedef
typedef struct {
    char nome[50];
    int idade;
} Pessoa;

int main() {

    Pessoa p1;

    // Ponteiro para struct
    Pessoa *ptr = &p1;

    // Atribuição usando ponteiro
    strcpy(ptr->nome, "Fernanda");
    ptr->idade = 28;

    // Exibição usando ponteiro
    printf("Nome: %s\n", ptr->nome);
    printf("Idade: %d\n", ptr->idade);

    return 0;
}