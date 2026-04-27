/*🧪 Exercício 13 — Concatenar strings (strcat)
🎯 Objetivo
Aprender a:
juntar duas strings
entender como funciona o final '\0'
usar strcat corretamente
⚠️ Conceito CRÍTICO
strcat(destino, origem);
👉 Isso faz:
adiciona origem no final de destino
📌 Exemplo
char a[50] = "Tiago";
char b[] = " Henrique";
strcat(a, b);
Resultado:
Tiago Henrique
⚠️ MUITO IMPORTANTE
👉 O vetor destino precisa ter espaço suficiente
char a[10] = "Tiago";
❌ Isso pode dar erro se não couber tudo
✔️ Requisitos do exercício
Faça um programa que:
Leia duas strings (texto1 e texto2)
Remova o \n das duas
Use strcat para juntar as duas
Mostre o resultado
📌 Exemplo
Entrada:
Tiago
Henrique
Saída:
TiagoHenrique
💡 Dica (IMPORTANTE)
Se quiser espaço entre elas:
strcat(texto1, " ");
strcat(texto1, texto2);*/

#include <stdio.h>
#include <string.h>

int main(){
    char texto1[100];
    char texto2[100];

    printf("\nDigite o primeiro texto: ");
    fgets(texto1, sizeof(texto1), stdin);
    texto1[strcspn(texto1, "\n")]='\0';

    printf("\nDigite o segundo texto: ");
    fgets(texto2, sizeof(texto2), stdin);
    texto2[strcspn(texto2, "\n")]='\0';

    strcat(texto1, " ");
    strcat(texto1, texto2);

    printf("\nTexto concatenado: %s\n", texto1);

    printf("\nO endereco de texto1[0] %p\n", &texto1[0]);
    printf("\nO endereco de texto1[1] %p\n", &texto1[1]);
    printf("\nO endereco de texto1[2] %p\n", &texto1[2]);
    return 0;
}