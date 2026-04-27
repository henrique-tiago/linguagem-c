/*
========================================================
EXEMPLO 1 - STRUCT BÁSICA (PESSOA)
========================================================
*/

#include <stdio.h>
#include <string.h>

// Definição da struct
struct Pessoa {
    char nome[50];
    int idade;
    float altura;
};

int main() {

    // Declaração da variável
    struct Pessoa p1;

    // Atribuição de valores
    strcpy(p1.nome, "Tiago");
    p1.idade = 25;
    p1.altura = 1.75;

    // Exibição dos dados
    printf("Nome: %s\n", p1.nome);
    printf("Idade: %d\n", p1.idade);
    printf("Altura: %.2f\n", p1.altura);

    return 0;
}