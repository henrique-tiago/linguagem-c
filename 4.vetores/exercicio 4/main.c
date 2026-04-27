#include <stdio.h>
#include <stdlib.h>
/*Exercício 4: Uma pequena loja de artesanato possui apenas um vendedor e
comercializa 10 tipos de objetos diferentes. O vendedor recebe um salário
de R$1100,00 acrescido de 5% do valor total de suas vendas. O valor unitário
dos objetos deve ser informado e armazenado em um vetor; a quantidade vendida
de cada objeto deve ficar em outro vetor, mas na mesma posição. Crie um
programa que receba os preços e as quantidades vendidas, armazenando-os em
seus respectivos vetores. Depois, determine e mostre:
a) A quantidade vendida, valor unitário e valor total de cada objeto.
Ao final, deverão ser mostrados o valor total das vendas e o valor da
comissão que será paga ao vendedor.
b) O valor do objeto mais vendido e sua posição no vetor (em caso de
empates mostre todos os empatados).*/

int main()
{
    int quantidade_vetor[10], pos_mais_vendido, i,mais_vendido;
    float salario = 1100,salario_total, preco_vetor[10], porcet_venda = 5.0, vendas_vetor[10], total_vendas=0, comissao;
    for(i=0; i<10; i++){
        printf("\n\tDigite o valor unitario do %d produto: ", (i+1));
        scanf("%f", &preco_vetor[i]);
        printf("\n\tDigite a quantidade de unidades vendidas do %d produto: ", (i+1));
        scanf("%d", &quantidade_vetor[i]);
        vendas_vetor[i] = preco_vetor[i] * quantidade_vetor[i];
    }
    for(i=0; i<10; i++){
        printf("\nA quantidade de unidades vendidas do %d produto: %d ", (i+1), quantidade_vetor[i]);
        printf("\nO valor unitario do %d produto: R$ %.2f ", (i+1), preco_vetor[i]);
        printf("\nO total de vendas do %d produto: R$ %.2f ", (i+1), vendas_vetor[i]);
        total_vendas += vendas_vetor[i];
        if(i == 0)
            mais_vendido = quantidade_vetor[0];
        else if(quantidade_vetor[i] > mais_vendido)
            mais_vendido = quantidade_vetor[i];
    }
    comissao = total_vendas * (porcet_venda/100);
    salario_total = salario + comissao;
    printf("\nO valor total de vendas: R$ %.2f", total_vendas);
    printf("\nO valor total de comissao devido ao funcionario: R$ %.2f", comissao);
    printf("\nO salario total do funcionario, salario + comissao: R$ %.2f", salario_total);
    printf("\nA maior quantidade vendida: %d", mais_vendido);
    for(i=0; i<10; i++){
        if(quantidade_vetor[i] == mais_vendido){
            printf("\nA posicao do item mais vendido: %d", i);
        }
    }

    return 0;
}
