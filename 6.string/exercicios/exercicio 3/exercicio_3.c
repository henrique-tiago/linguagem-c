/*🧪 Exercício 3 — Entrada mista (clássico de prova)
🎯 Objetivo
Dominar de vez:
scanf + fgets juntos
limpeza de buffer
remoção de \n
leitura correta de dados mistos
✔️ Requisitos
Faça um programa que:
Declare:
int idade;
char nome[50];
char endereco[100];
Leia:
idade → usando scanf
nome → usando fgets
endereço → usando fgets
Imprima:
Nome: ...
Idade: ...
Endereço: ...*/

#include <stdio.h>
#include <string.h>

int main(){
    int idade;
    char nome[50];
    char endereco[100];

    printf("\nDigite a sua idade: ");
    scanf("%d", &idade);
    getchar();
    
    printf("\nDigite o  seu nome: ");
    fgets(nome, 50, stdin);
    nome[strcspn(nome, "\n")] = '\0';

    printf("\nDigite o seu endereco: ");
    fgets(endereco, 100, stdin);
    endereco[strcspn(endereco, "\n")] = '\0';

    printf("\nA idade inserida: %d", idade);
    printf("\nO nome digitado: %s", nome);
    printf("\nO endereco digitado: %s\n", endereco);

    return 0;
}