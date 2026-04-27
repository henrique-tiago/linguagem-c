#include <stdio.h>
#include <stdlib.h>
/*Exercício 12: Para uma turma de 45 alunos, construa um programa que determine:
a) A idade média dos alunos com menos de 1,70m de altura;
b) A altura média dos alunos com mais de 20 anos.*/

int main()
{
    int i, idade;
    float altura, media_idade, media_altura, contador_idade=0, contador_altura=0,soma_idade=0, soma_altura=0;
    for(i=0; i<=44; i++){
        printf("\n\tDigite a altura e a idade do aluno: ");
        scanf("%f%d", &altura, &idade);
        if(altura<1.70){
            soma_idade += idade;
            contador_idade++;
        }
        if(idade>20){
            soma_altura +=altura;
            contador_altura++;
        }
        }
    media_idade = soma_idade / (float)contador_idade;
    media_altura = soma_altura / (float)contador_altura;
    printf("\n\tA media de idade dos alunos menores de 1.70m %.2f", media_idade);
    printf("\n\tA media de altura dos alunos maiores de 20 anos %.2f", media_altura);

    return 0;
}
