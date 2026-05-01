/*Exercício 13 — Buscar valor no vetor
Verificar se um valor existe no vetor
---------------------------------------
Crie uma função:
int buscar(int *v, int tam, int valor);
Ela deve:
percorrer com ponteiro
retornar:
1 se encontrar
0 se não encontrar*/

#include <stdio.h>
#include <stdlib.h>

int buscar(int *v, int tam, int referencia){
    int *fim = v + tam;
    while(v<fim){
        if(*v==referencia){
            return 1;
        }
        v++;
    }
    return 0;
}

void resultado(int referencia){
    if(referencia){
        printf("\nNumero encontrado.\n");
    }else{
        printf("\nNumero nao encontrado.\n");
    }
}

int main(){
    int vet[5] = {10, 20, 30, 40, 50};
    int tam = 5, referencia, valor;

    printf("\nDigite o numero que deseja buscar: ");
        if(scanf("%d", &referencia) != 1){
        printf("\nEntrada invalida.\n");
        return 1;
    }
    valor = buscar(vet, tam, referencia);
    resultado(valor);

    return 0;
}