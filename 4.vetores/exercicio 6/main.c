#include <stdio.h>

int main()
{
    int opcao, i;
    float vetor[10];

    // Leitura do vetor (uma única vez)
    for(i=0; i<10; i++){
        printf("\n\tDigite o %d numero: ", i+1);
        scanf("%f", &vetor[i]);
    }

    do{
        printf("\n\nDigite a opcao desejada:");
        printf("\n0 -> Finalizar");
        printf("\n1 -> Imprimir normal");
        printf("\n2 -> Imprimir invertido: ");
        scanf("%d", &opcao);

        if(opcao == 1){
            for(i=0; i<10; i++){
                printf("%.2f ", vetor[i]);
            }
        }
        else if(opcao == 2){
            for(i=9; i>=0; i--){
                printf("%.2f ", vetor[i]);
            }
        }
        else if(opcao != 0){
            printf("\nOpcao invalida. Digite 0, 1 ou 2.\n");
        }

    }while(opcao != 0);

    return 0;
}
