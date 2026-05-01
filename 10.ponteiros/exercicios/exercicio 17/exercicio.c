/* Exercício 17 — Comparar dois vetores
Verificar se dois vetores são iguais
---------------------------------------
Crie uma função:
int comparar(int *v1, int *v2, int tam);
Ela deve:
percorrer os dois vetores ao mesmo tempo
retornar:
1 se forem iguais
0 se forem diferentes*/

#include <stdio.h>
#include <stdlib.h>

int comparar(int *v1, int *v2, int tam){
    int *fim=v1 + tam;

    while(v1<fim){
        if(*v1!=*v2){
            return 0;
        }
        v1++;
        v2++;
    }
    return 1;
}

void resultado(int valor){
    if(valor){
        printf("\nVetores sao iguais.\n");
    }else{
        printf("\nVetores sao diferentes.\n");
    }
}

int main(){
    int vet_a[5] = {1, 2, 3, 4, 5};
    int vet_b[5] = {1, 2, 3, 4, 5};
    int tam = 5, valor;

    valor=comparar(vet_a, vet_b, tam);
    resultado(valor);
    
    return 0;
}
