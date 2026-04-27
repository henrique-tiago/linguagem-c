#include <stdio.h>

void imprimirR(int v[], int inicio, int fim){
    if(inicio<fim){
        printf("%d ", v[inicio]);

        imprimirR(v, inicio+1, fim);
    }

}

int main(){
    int vet[5] = {3, 6, 8, 2, 0};
    int i=0, f=5;
    imprimirR(vet, i, f);

    return 0;
}