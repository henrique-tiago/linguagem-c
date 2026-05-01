/* Exercício 12 — Inverter vetor (ponteiro puro)
Inverter os elementos do vetor usando ponteiros
---------------------------------------
Crie uma função:
void inverter(int *v, int tam);
Ela deve:
inverter o vetor sem criar outro vetor
usar ponteiros (não usar índice)*/

   #include <stdio.h>
   #include <stdlib.h>

   void inverter(int *v, int tam){
    int *inicio = v;
    int *fim = v + (tam-1);
    int troca;
    while(inicio<fim){
        troca = *inicio;
        *inicio = *fim;
        *fim = troca;
        inicio++;
        fim--;        
    }    
   }

   void imprimir(int *v, int tam){
    int *fim= v+(tam);
    while(v<fim){
        printf("%d ", *v);
        v++;
    }    
   }

   int main(){
    int vet[5]={1, 2, 3, 4, 5};
    int tam=5;
    printf("\nVetor inicial: \n");
    imprimir(vet, tam);

    printf("\nVetor apos a troca: \n");
    inverter(vet, tam);
    imprimir(vet,tam);

    return 0;
   }