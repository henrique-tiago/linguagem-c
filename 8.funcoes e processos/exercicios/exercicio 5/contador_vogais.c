/*🟠 Exercício 5 — Contador de Vogais
🎯 Objetivo
Trabalhar string + lógica
Usar condições (if)
Criar função útil de verdade
📌 Enunciado

Crie uma função que:

recebe uma string
retorna a quantidade de vogais nela
📌 Considerar:
vogais: a e i o u
considerar maiúsculas também (A E I O U)
📌 No main:
ler a string
remover \n
chamar a função
imprimir quantidade de vogais
⚠️ Regras
❌ não usar biblioteca pronta
✔ usar while
✔ usar if*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int quantidade_vogais(char str[]){
    int j = 0, cont = 0;

    while (str[j] != '\0'){
        char c = tolower(str[j]);

        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
            cont++;
        }

        j++;
    }

    return cont;
}
int main(){
    char texto[100];

    printf("\nDigite o texto: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")]='\0';
    printf("\nA quantidade de vogais no texto: %d\n", quantidade_vogais(texto));    
    return 0;
}