/*🧪 Exercício 4 — Contar caracteres (sem strlen)
🎯 Objetivo
Você vai:
percorrer uma string manualmente
entender profundamente o '\0'
simular o funcionamento do strlen
✔️ Requisitos
Faça um programa que:
Leia uma string com fgets
Remova o \n
Conte quantos caracteres existem na string sem usar strlen
Mostre o resultado
📌 Exemplo
Entrada:
Tiago
Saída esperada:
Quantidade de caracteres: 5*/

#include <stdio.h>
#include <string.h>

int main(){
    char texto[100];
    int contador=0, i=0;

    printf("\nDigite um texto: ");
    fgets(texto, 100, stdin);
    texto[strcspn(texto, "\n")] = '\0';

    while (texto[i] != '\0'){
        contador++;
        i++;
    }
    printf("\nO texto digitado: %s", texto);
    printf("\nO numero de caracteres do texto: %d\n", contador);    
    return 0;
}