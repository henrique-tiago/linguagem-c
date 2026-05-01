/*Exercício 14 — Retornar posição (índice)
Encontrar onde está o valor no vetor
---------------------------------------
Crie uma função:
int buscar_posicao(int *v, int tam, int valor);
Ela deve:
percorrer com ponteiro (v++)
retornar:
posição (índice) se encontrar
-1 se não encontrar*/

#include <stdio.h>
#include <stdlib.h>

int buscar_posicao(int *v, int tam, int valor){
    int *fim = v + tam;
    int pos = 0;

    while(v<fim){
        if(valor==*v){
            return pos;
        }
        pos++;
        v++;
    }
    return -1;    
}

void resultado(int pos){
    if(pos == -1){
        printf("\nNumero nao encontrado\n");
    } else {
        printf("\nNumero encontrado na posicao %d.\n", pos + 1);
    }
}

int main(){
    int vet[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 99};
    int tam=10, buscar, valor;

    printf("\nDigite o numero que deseja buscar: ");
    if(scanf("%d", &valor) != 1){
        printf("\nNumero invalido!");
        return 1;
    }

    buscar = buscar_posicao(vet, tam,valor);
    resultado(buscar);

    return 0;
}