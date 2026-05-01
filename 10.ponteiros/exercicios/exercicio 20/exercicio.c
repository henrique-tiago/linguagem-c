/*Próximo passo (Exercício 20 — último dessa sequência).
Objetivo:
Verificar se um vetor está ordenado crescente
---------------------------------------
Crie:
int esta_ordenado(int *v, int tam);
Regra
retorna 1 se estiver ordenado crescente
retorna 0 se não estiver
Exemplo
{1, 2, 3, 4} → 1  
{1, 3, 2, 4} → 0  */

#include <stdio.h>
#include <stdlib.h>

int esta_ordenado(int *v, int tam){
    if(tam==0){
        return -1;
    }
    int *fim=v+(tam-1);
    while(v<fim){
        if(*v>*(v+1)){
            return 0;
        }
        v++;
    }
    return 1;    
}

void imprimir(int resultado){
    if(resultado){
        printf("\nVetor em ordem crescente.\n");
    }
    else if(resultado==0){
        printf("\nVetor nao estah em ordem crescente.\n");
    }else{
        printf("\nVetor vazio.\n");
    }
}

int main(){
    int vetor[5] = {1, 2, 3, 4, 5};
    int tam=5;
    int resultado;

    resultado=esta_ordenado(vetor, tam);
    imprimir(resultado);

    return 0;
}
