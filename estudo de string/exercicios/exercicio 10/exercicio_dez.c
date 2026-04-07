/*🧪 Exercício ideal pra você (continuidade direta)
Exercício 10 — Substituir caracteres
🎯 Problema
Faça um programa que:
Leia uma string
Leia um caractere para substituir
Leia o novo caractere
Substitua todas as ocorrências
Mostre o resultado
📌 Exemplo
banana
a
x
Saída:
bxnxnx*/

#include <stdio.h>
#include <string.h>

int main(){

    char texto[100];
    int i=0;
    printf("\nDigite o texto que queira editar: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")]='\0';
    while (texto[i]!='\0'){
        if(texto[i]=='a'){
            texto[i]='@';
        }
        i++;
    }
    printf("\nO texto modificado: %s\n", texto);
    
    return 0;
}