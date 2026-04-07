/*🟡 Exercício 4.2 — Função de Tamanho de String
🎯 Objetivo
Transformar o que você fez em função
Reutilizar lógica
📌 Enunciado
Crie uma função que:
recebe uma string (char str[])
retorna o tamanho dela
📌 No main:
ler a string
remover \n
chamar a função
imprimir o tamanho*/

#include <stdio.h>
#include <string.h>

int tamanho(char texto[]){
    int i=0;
    while (texto[i]!='\0'){
        i++;
    }
    return i;
}

int main(){
    char texto[100];
    int /*i=0,*/ tam;
    printf("\nDigite o texto: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")]='\0';
    tam=tamanho(texto);
    /*while (texto[i]!='\0'){
        printf("%c\n", texto[i]);
        i++;
    }    */
    printf("\nO tamanho da string: %d\n", tam);
    return 0;
}