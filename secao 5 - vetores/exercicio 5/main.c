#include <stdio.h>
#include <stdlib.h>
/*Exercício 5: Faça um programa que receba a temperatura média de cada
mês do ano, armazenandoas em um vetor. Ao final, mostre a maior e a
menor temperatura do ano e em que mês ocorreram (mostrar o mês por extenso:
janeiro, fevereiro …). Desconsidere empates.*/
int main()
{
    int i, mes_maior, mes_menor;
    float temp_meses[12], maior_temp, menor_temp;

    for(i=0; i<12; i++){
        printf("\n\tInsira a temperatura do %d mes: ", i+1);
        scanf("%f", &temp_meses[i]);
    }

    for(i=0; i<12; i++){
        if(i==0){
            maior_temp = temp_meses[i];
            mes_maior = i;
            menor_temp = temp_meses[i];
            mes_menor = i;
        }else{
            if(temp_meses[i] > maior_temp){
                maior_temp = temp_meses[i];
                mes_maior = i;
            }
            if(temp_meses[i] < menor_temp){
                menor_temp = temp_meses[i];
                mes_menor = i;
            }
        }

    }
    // Mostrar maior temperatura
    printf("\n\nMaior temperatura: %.2f no mes ", maior_temp);
    switch(mes_maior){
        case 0: printf("Janeiro"); break;
        case 1: printf("Fevereiro"); break;
        case 2: printf("Marco"); break;
        case 3: printf("Abril"); break;
        case 4: printf("Maio"); break;
        case 5: printf("Junho"); break;
        case 6: printf("Julho"); break;
        case 7: printf("Agosto"); break;
        case 8: printf("Setembro"); break;
        case 9: printf("Outubro"); break;
        case 10: printf("Novembro"); break;
        case 11: printf("Dezembro"); break;
    }

    // Mostrar menor temperatura
    printf("\nMenor temperatura: %.2f no mes ", menor_temp);
    switch(mes_menor){
        case 0: printf("Janeiro"); break;
        case 1: printf("Fevereiro"); break;
        case 2: printf("Marco"); break;
        case 3: printf("Abril"); break;
        case 4: printf("Maio"); break;
        case 5: printf("Junho"); break;
        case 6: printf("Julho"); break;
        case 7: printf("Agosto"); break;
        case 8: printf("Setembro"); break;
        case 9: printf("Outubro"); break;
        case 10: printf("Novembro"); break;
        case 11: printf("Dezembro"); break;
    }


    return 0;
}
