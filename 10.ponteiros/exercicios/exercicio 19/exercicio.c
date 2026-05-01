/*Exercício 19 — (agora é o desafio real)
Objetivo
Retornar dois resultados diferentes:
soma total
quantidade de pares
Enunciado
void soma_e_pares(int *v, int tam, int *soma, int *pares);*/

   #include <stdio.h>
   #include <stdlib.h>

   void soma_e_pares(int *v, int tam, int *soma, int *pares){
    int *fim=v+tam;
    *soma=0;
    *pares=0;
    while(v<fim){
        *soma+=*v;
        if((*v%2)==0){
            (*pares)++;
        }        
        v++;
    }
   }

   void imprimir(int soma, int pares){
    printf("\nSoma dos elementos do vetor: %d", soma);
    printf("\nTotal de valores pares no vetor: %d", pares);
   }

   int main(){
    int vetor[9] = {1, 4, 7, 12, 10, 3, 2, 5, 6};
    int tam=9;
    int soma;
    int pares;

    soma_e_pares(vetor, tam,&soma, &pares);
    imprimir(soma, pares);

    return 0;
   }