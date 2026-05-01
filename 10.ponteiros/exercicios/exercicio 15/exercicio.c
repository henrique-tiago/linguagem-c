/*Exercício 15 — Contar ocorrências
---------------------------------------
Crie uma função:
int contar_ocorrencias(int *v, int tam, int valor);
Ela deve:
percorrer com ponteiro (v++)
contar quantas vezes valor aparece
retornar a quantidade*/

#include <stdio.h>
#include <stdlib.h>

int contar_ocorrencias(int *v, int tam, int valor){
    int *fim = v + tam;
    int cont = 0;
    if(tam==0){
        return 0;
    }
    while(v<fim){
        if(*v==valor){
            cont++;
        }
        v++;
    }
    return cont;
}

void imprimir(int valor){
    if(valor == 0){
        printf("\nNumero nao encontrado!\n");
    }else{
        printf("\nNumero se repete %d vez(es)\n", valor);
    }
}

int main(){
    int vet[15] = {10, 20, 10, 30, 10, 20, 50, 30, 40, 20, 60, 80, 50, 80, 40};
    int tam =15;
    int contagem, valor;

    printf("\nDigite o valor que deseja buscar: ");
    if(scanf("%d", &valor)!=1){
        printf("\nNumero invalido.");
        return 1;
    }

    contagem=contar_ocorrencias(vet, tam, valor);
    imprimir(contagem);

    return 0;
}