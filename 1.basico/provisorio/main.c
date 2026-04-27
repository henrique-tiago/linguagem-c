#include <stdio.h>
#include <string.h>

int main(){

    char nome[30];

    printf("\n\tDigite o seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = '\0';
    //scanf("%s", nome);

    printf("\n\t\"Bem-vindo a disciplina de Algoritmos e Logica de programacao II, %s.", nome);

    return 0;
}
