/*📘 Exercício 6 — Pequena evolução (cálculo)
Agora vamos adicionar processamento numérico.
🔧 Requisitos
Cadastrar 3 produtos
Mostrar todos
Calcular e mostrar:
💰 Valor total em estoque de cada produto
preco * quantidade
💰 Valor total geral do estoque*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quant_produto;
}Produto;

int main(){
    int i;
    float valor_estoque=0, valor_total=0;
    Produto produtos[3];

    for(i=0; i<3; i++){
        printf("\nDigite o nome do produto %d: ", i+1);
        fgets(produtos[i].nome_produto, sizeof(produtos[i].nome_produto), stdin);
        produtos[i].nome_produto[strcspn(produtos[i].nome_produto, "\n")]='\0';
        printf("\nDigite o preco do produto %d: ", i+1);
        scanf("%f", &produtos[i].preco_produto);
        printf("\nDigite a quantidade do produto %d: ", i+1);
        scanf("%d", &produtos[i].quant_produto);
        fgetchar();
    }

    printf("\nLista dos produtos cadastrados: ");

    for(i=0; i<3; i++){
        printf("\nNome do produto %d: %s", i+1, produtos[i].nome_produto);
        printf("\nPreco do produto %d: %.2f", i+1, produtos[i].preco_produto);
        printf("\nQuantidade do produto %d: %d", i+1, produtos[i].quant_produto);
        valor_estoque = produtos[i].preco_produto * produtos[i].quant_produto;
        valor_total += valor_estoque;
    }

    printf("\nValor total do estoque: %.2f\n", valor_total);

    return 0;
}
