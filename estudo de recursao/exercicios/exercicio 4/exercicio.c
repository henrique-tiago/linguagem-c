/*Exercício 4: Como descobrir o maior elemento de um vetor com recursão?
*/

#include <stdio.h>
#include <stdlib.h>

int valor_maior(int v[], int inicio, int fim, int maior){
   
    if(inicio==fim){
        return maior; 
    }else{
        if(v[inicio] > maior){
            maior = v[inicio];
        }
        return valor_maior(v, inicio+1, fim, maior);
}
}

int main(){
    int vet[6] = {1, 7, 2, 8, 4, 3};

    printf("\nO maior elemento do vetor: %d\n", valor_maior(vet, 0, 5, vet[0]));
    return 0;
}