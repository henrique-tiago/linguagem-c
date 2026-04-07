/*🧪 Exercício 11 — Copiar string com strcpy
🎯 Objetivo
Aprender a:
copiar strings corretamente
entender diferença entre atribuição e cópia
usar strcpy com consciência
⚠️ Conceito CRÍTICO (antes do exercício)
Em C isso NÃO funciona:
char a[50] = "Oi";
char b[50];
b = a; ❌
👉 Arrays não podem ser atribuídos diretamente.
✔️ Forma correta:
strcpy(b, a);
👉 copia o conteúdo de a para b

✔️ Requisitos do exercício
Faça um programa que:
Leia uma string (texto1) com fgets
Copie para outra string (texto2) usando strcpy
Modifique texto1 (por exemplo: troque uma letra)
Mostre as duas strings
📌 Exemplo esperado
Original: Tiago
Copia: Tiago

(Depois da alteração)
Original: Xiago
Copia: Tiago*/

#include <stdio.h>
#include <string.h>

int main(){
    char texto1[100];
    char texto2[100];

    printf("\nDigite o texto: ");
    fgets(texto1, sizeof(texto1), stdin);
    texto1[strcspn(texto1, "\n")]='\0';

    strcpy(texto2, texto1);

    printf("\nO texto original: %s", texto1);
    printf("\nA copia do texto original: %s", texto2);

    texto1[0]= '&';

    printf("\nO texto original foi modificado: %s", texto1);
    printf("\nA copia permanece a mesma: %s\n", texto2);
    return 0;
}

