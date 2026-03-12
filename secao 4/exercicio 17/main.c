#include <stdio.h>
#include <stdlib.h>
/*Exercício 17: Foi feita uma pesquisa entre os habitantes de uma região e foram coletados os dados
de idade, sexo (M/F) e salário de X pessoas (x deve ser informado pelo usuário). Faça um programa
que informe:
a) a média de salário do grupo;
b) a maior e a menor idade do grupo;
c) a quantidade de mulheres com salário até R$2000,00.*/

int main()
{
    int i, idade, quantidade, menor_idade, maior_idade, mulheres_salario = 0;
    char sexo;
    float soma_salario = 0, media_salario, salario_base;

    printf("\n\tDigite a quantidade de pessoas que deseja inserir: ");
    scanf("%d", &quantidade);


    for(i=0; i<quantidade; i++){
        printf("\n\tDigite a idade da pessoa: ");
        scanf("%d", &idade);
        printf("\n\tDigite o sexo (m/f): ");
        scanf(" %c", &sexo);
        printf("\n\tDigite o salario da pessoa: ");
        scanf("%f", &salario_base);
        soma_salario += salario_base;
        if(i==0){
            menor_idade = idade;
            maior_idade = idade;
        }
        if(idade < menor_idade){
            menor_idade = idade;
        }
        if(idade > maior_idade){
            maior_idade = idade;
        }
        if(sexo == 'f' && salario_base <= 2000.00){
            mulheres_salario++;
        }
    }
    if(quantidade>0){
        media_salario = soma_salario / quantidade;
        printf("\n\tA media de salario do grupo: %.2f", media_salario);
        printf("\n\tA maior idade: %d eh a menor idade: %d",maior_idade, menor_idade);
        printf("\n\tA quantidade de mulheres que recebem menos de R$ 2000,00: %d", mulheres_salario);
    }
    else{
        printf("\n\tNao foram inseridos dados de nenhum funcionario.");
    }


    return 0;
}
