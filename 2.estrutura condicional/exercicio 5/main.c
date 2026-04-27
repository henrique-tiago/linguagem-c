#include <stdio.h>
#include <stdlib.h>
/*Exercício 5: Faça um programa que leia as notas referentes às duas avaliações de um aluno. Calcule
e imprima a média semestral. Faça com que o programa só aceite notas válidas (uma nota válida
deve pertencer ao intervalo de 0 a 10). Cada nota deve ser validada separadamente.*/
int main()
{
    float nota1, nota2, media_semestral;

    do{
        printf("\n\tDigite a nota da primeira avaliacao: ");
        scanf("%f", &nota1);
    }while(nota1 < 0 || nota1 > 10);

    do{
        printf("\n\tDigite a nota da segunda avaliacao: ");
        scanf("%f", &nota2);
    }while(nota2 < 0 || nota2 > 10);

    media_semestral = (nota1 + nota2) / 2;
    printf("\n\tA media de notas do aluno: %.2f", media_semestral);
    return 0;
}
