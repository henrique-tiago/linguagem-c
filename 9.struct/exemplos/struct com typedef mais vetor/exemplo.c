/*
========================================================
EXEMPLO 2 - STRUCT COM TYPEDEF + VETOR
========================================================
*/

#include <stdio.h>
#include <string.h>

// Definição com typedef
typedef struct {
    char nome[50];
    int idade;
    float nota;
} Aluno;

int main() {

    // Vetor de structs
    Aluno alunos[3];

    // Atribuindo valores
    strcpy(alunos[0].nome, "Ana");
    alunos[0].idade = 20;
    alunos[0].nota = 8.5;

    strcpy(alunos[1].nome, "Carlos");
    alunos[1].idade = 22;
    alunos[1].nota = 7.0;

    strcpy(alunos[2].nome, "Maria");
    alunos[2].idade = 19;
    alunos[2].nota = 9.2;

    // Exibindo os dados
    for(int i = 0; i < 3; i++) {
        printf("Aluno %d:\n", i + 1);
        printf("Nome: %s\n", alunos[i].nome);
        printf("Idade: %d\n", alunos[i].idade);
        printf("Nota: %.1f\n\n", alunos[i].nota);
    }

    return 0;
}