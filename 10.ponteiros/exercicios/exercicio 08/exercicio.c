/*Exercício 8 — Encontrar maior valor (ponteiro puro)
Encontrar o maior valor de um vetor usando ponteiro
---------------------------------------
Crie uma função:
int maior(int *v, int tam)
Ela deve:
NÃO usar índice (i)
percorrer com ponteiro (v++)
retornar o maior valor
📌 No main:
vetor: {3, 9, 2, 15, 7}
imprimir o maior valor*/

#include <stdio.h>
#include <stdlib.h>

int maior(int *v, int tam){
    int *fim = v + tam;
    int maior = *v;
    while(v<fim){
        if(*v>maior){
            maior=*v;
        }
        v++;
    }
    return maior;
}

int main(){
    int vetor[5] =  {3, 9, 2, 15, 7};
    int tam = 5;
    int maior_valor = maior(vetor, tam);
    printf("\nMaior valor: %d\n", maior_valor);

    return 0;
}