/*🧪 Exercício 7 — Verificar Palíndromo
🎯 Objetivo

Você vai aprender a:

comparar caracteres em posições diferentes
usar dois índices (início e fim)
validar condições
✔️ Requisitos

Faça um programa que:

Leia uma string com fgets
Remova o \n
Verifique se a string é um palíndromo
Mostre:
É palíndromo

ou

Não é palíndromo
📌 Exemplos
ana → sim
arara → sim
casa → não*/

#include <stdio.h>
#include <string.h>

int main(){
    char palavra[100];
    int i=0, tamanho=0, inicio=0, fim, palindromo=1;

    printf("\nDigite uma palavra: ");
    fgets(palavra, sizeof(palavra), stdin);

    palavra[strcspn(palavra, "\n")]='\0';

    while(palavra[i] != '\0'){
        tamanho++;
        i++;
    }
    /*for(i=0; i<tamanho; i++){
        inverso[tamanho - 1 - i] = palavra[i];
    }
    inverso[tamanho] = '\0';*/
    fim=tamanho-1;
    while(inicio<fim){
        if(palavra[inicio]!=palavra[fim]){
            palindromo = 0;
            break;
        }
        inicio++;
        fim--;
    }
    if(palindromo){
        printf("\nA palavra %s eh um palindromo", palavra);
    }else{
        printf("\nA palavra %s nao eh um palindromo", palavra);
    }
    return 0;
}