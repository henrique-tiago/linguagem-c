/*🧪 Exercício 2 — scanf vs fgets (ESSENCIAL)
Esse aqui é um dos pontos que mais causa erro em C.
🎯 Objetivo
Entender na prática:
diferença entre scanf e fgets
comportamento com espaços
problema clássico de entrada
✔️ Requisitos
Faça um programa que:
Declare duas strings:
char nome1[50];
char nome2[50];
Leia:
nome1 usando scanf
nome2 usando fgets
Imprima as duas strings*/

#include <stdio.h>
#include <string.h>

int main(){

    char nome1[50];
    char nome2[50];

    printf("\nDigite o primeiro nome: ");
    scanf("%49[^\n]", nome1);
    getchar();
    printf("\nDigite o segundo nome: ");
    fgets(nome2, 50, stdin);

    // remove o ENTER do fgets
    nome2[strcspn(nome2, "\n")] = '\0';

    printf("\nO primeiro nome digitado: %s", nome1);
    printf("\nO segundo nome digitado: %s\n", nome2);

    return 0;
}