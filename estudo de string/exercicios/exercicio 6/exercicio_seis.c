/*🧪 Exercício 6 — Inverter uma string (sem função pronta)
🎯 Objetivo

Você vai aprender a:

acessar posições da string
trabalhar com índices do início e do fim
manipular dados dentro do vetor
✔️ Requisitos

Faça um programa que:

Leia uma string com fgets
Remova o \n
Inverta a string sem usar funções prontas
Mostre o resultado
📌 Exemplo

Entrada:

Tiago

Saída:

ogaiT
⚠️ Regras
❌ Não pode usar strrev
❌ Não pode usar funções prontas de inversão
✔️ Deve usar lógica com índices*/

#include <stdio.h>
#include <string.h>

int main(){
    char texto[20]; 
    char inverso[20];
    int  i=0, tamanho=0;

    printf("\nDigite um texto: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")] = '\0';

    while (texto[i] != '\0'){
        tamanho++;
        i++;
    }

    for(i=0; i<(tamanho); i++){
    inverso[i] = texto[tamanho-1-i];
    }
    inverso[tamanho] = '\0';

    printf("\nO texto digitado: %s", texto);
    printf("\nO texto invertido: %s\n", inverso);  
    return 0;
}