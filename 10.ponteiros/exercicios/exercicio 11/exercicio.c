/* Exercício 11 — Média do vetor (com ponteiro)
Calcular média dos valores
---------------------------------------
Crie uma função:
float media(int *v, int tam);
Ela deve:
usar ponteiro (v++)
calcular a soma
retornar a média*/

#include <stdio.h>
#include <stdlib.h>

float media(int *v, int tam){
    if(tam==0){
        return 0;
    }else{
    int *fim=v+tam;
    int soma=0;
    float media_g;

    while (v<fim){
        soma +=*v;
        v++;
    }
    media_g=(float) soma / tam;
    return media_g;
    } 
}

int main(){
    int vet[4] = {10, 20, 30, 40};
    float media_total;
    int tam=4;

    media_total=media(vet, tam);

    printf("\nMedia dos valores do vetor: %.2f\n", media_total);
}