/*Exercício 4 — Troca de valores (swap)
Trocar valores de duas variáveis usando ponteiros
---------------------------------------
Crie um programa que:
Tenha uma função:
void trocar(int *a, int *b)
A função deve trocar os valores entre a e b
No main:
x = 10
y = 20
imprimir antes
chamar a função
imprimir depois
*/

#include <stdio.h>
#include <stdlib.h>

void trocar(int *a, int *b){
    int temp= *a;
    *a=*b;
    *b=temp;     
}

int main(){
    int x=10; 
    int y=20;

    printf("\nAntes da troca:\n x: %d | y: %d", x, y);
    trocar(&x, &y);
    printf("\nDepois da troca:\n x: %d | y: %d", x, y);
    return 0;
}