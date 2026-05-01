/*Exercício 9 — Contar pares (ponteiro puro)
Contar quantos números pares existem no vetor
---------------------------------------
Crie uma função:
int contar_pares(int *v, int tam);
Ela deve:
percorrer com ponteiro (v++)
contar quantos valores são pares
retornar a quantidade
*/

#include <stdio.h>
#include <stdlib.h>

int contar_pares(int *v, int tam){
    int *fim = v + tam;
    int quant_pares = 0;
    while(v<fim){
        if(*v%2==0){
            quant_pares++;
        }
        v++;
    }
    return quant_pares;
}

int main(){
    int vetor[6]= {2, 5, 8, 11, 14, 3};
    int tam=6, pares;

    pares = contar_pares(vetor, tam);
    printf("\nQuantidade de numeros pares: %d\n", pares);

    return 0;
}