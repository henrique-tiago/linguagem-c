#include <stdio.h>
#include <stdlib.h>
/*Exercício 24: Escreva um programa para ler as notas da primeira e da segunda
avaliação de um aluno. Calcule e imprima a média semestral. O programa deverá
aceitar apenas notas válidas no intervalo 0 a10. Cada nota deve ser validada
separadamente. Ao final, deve ser impressa a mensagem “novo calculo? (1-sim 2-nao)”,
solicitando ao usuário que informe um código (1 ou 2), indicando se ele deseja ou
não executar o programa novamente. Se for informado o código 1, deve ser repetida
a execução de todo o programa para permitir um novo cálculo, se for informado o
código 2 o programa deve ser encerrado.*/
int main()
{
    int opcao;
    float nota1, nota2, media_notas;
    do {
        printf("\n\tDigite a nota da primeira avaliacao: ");
        scanf("%f", &nota1);
        while(nota1>10 || nota1<0){
            printf("\n\tNota invalida. Tente novamente: ");
            scanf("%f", &nota1);
        }
        printf("\n\tDigite a nota da segunda avaliacao: ");
        scanf("%f", &nota2);
        while(nota2>10 || nota2<0){
            printf("\n\tNota invalida. Tente novamente: ");
            scanf("%f", &nota2);
        }
        media_notas = (nota1 + nota2) / 2;
        printf("\n\n\tA nota media do aluno: %.2f", media_notas);
        printf("\n\nDeseja rodar o programa novamente. Digite: 1 - sim ou 2 - nao: ");
        scanf("%d", &opcao);
        if(opcao == 1){
            printf("\nNova pesquisa selecionada.\n");
        }
        else if(opcao == 2){
            printf("\nO programa sera encerrado.\n");
        }
        else{
            printf("\nCodigo digitado incorreto. Programa finalizado.\n");
        }
    }while(opcao == 1);

    return 0;
}
