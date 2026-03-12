#include <stdio.h>
#include <stdlib.h>
/*Problema "validacao_de_nota" (adaptado de URI 1117)
Faça um programa que leia as notas referentes às duas avaliações de um aluno. Calcule e imprima a
média semestral. Faça com que o algoritmo só aceite notas válidas (uma nota válida deve pertencer ao
intervalo [0,10]). Cada nota deve ser validada separadamente.*/

int main()
{   float nota1, nota2, media;

    printf("\n\n\tBoletim de Notas\n");
    printf("\n\tDigite a primeira nota: ");
    scanf("%f", &nota1);
    while(nota1 < 0 || nota1 > 10){
        printf("\n\tValor da nota invalida.\n\t Digite novamente: ");
        scanf("%f", &nota1);
    }
    printf("\n\tDigite a segunda nota: ");
    scanf("%f", &nota2);
    while(nota2 < 0 || nota2 > 10){
        printf("\n\tValor da nota invalida.\n\t Digite novamente: ");
        scanf("%f", &nota2);
    }

    media = (nota1 + nota2) / 2;
    printf("\n\tA media de notas do aluno: %.2f\n\n", media);
    return 0;
}
