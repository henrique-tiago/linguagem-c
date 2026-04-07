/*🧪 Exercício 12 — Comparar strings com strcmp
🎯 Objetivo
Aprender a:
comparar strings corretamente
entender retorno de função
trabalhar com decisão (if)
⚠️ Conceito CRÍTICO
Em C isso está errado:
if (a == b) ❌

👉 Isso compara endereços de memória, não o conteúdo

✔️ Forma correta
strcmp(a, b)
🧠 Como funciona o strcmp
int resultado = strcmp(a, b);
📊 Retornos possíveis
Resultado	Significado
0	strings iguais
< 0	a vem antes de b
> 0	a vem depois de b*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
    char texto1[100];
    char texto2[100];
    int i=0, j=0;

    printf("\nDigite o primeiro texto: ");
    fgets(texto1, sizeof(texto1), stdin);
    texto1[strcspn(texto1, "\n")]='\0';

    printf("\nDigite o segundo texto: ");
    fgets(texto2, sizeof(texto2), stdin);
    texto2[strcspn(texto2, "\n")]= '\0';

    while (texto1[i]!='\0'){
        texto1[i]= (char) tolower(texto1[i]);
        i++;
    }
    printf("\nTexto um: %s", texto1);

    while (texto2[j]!='\0'){
        texto2[j]=(char) tolower(texto2[j]);
        j++;
    }
   printf("\nTexto dois: %s", texto2);
    
    

    if(strcmp(texto1, texto2)==0){
        printf("\nAs strings do texto um: %s \ne do texto dois: %s sao iguais.\n", texto1, texto2);
    }
    else if(strcmp(texto1, texto2) < 0){
        printf("\nO texto um: %s \n vem antes do texto dois: %s\n", texto1, texto2);
    }else{
        printf("\nO texto um: %s\n vem depois do texto dois: %s\n", texto1, texto2);
    }
    return 0;
}