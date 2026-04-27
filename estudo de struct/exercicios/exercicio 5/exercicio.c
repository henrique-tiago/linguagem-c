/*📘 Exercício 5 — Pequena evolução (filtro lógico)

Agora vamos dar mais um passo, ainda controlado.

🔧 Requisitos
Cadastrar 3 produtos (igual você já fez)
Mostrar todos os produtos
Mostrar apenas os produtos com quantidade maior que 10*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quant_produto;
}Produto;

int main(){
    int i, encontrado=0;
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
    printf("\nLista de produtos cadastrados:");
    for(i=0; i<3; i++){
        printf("\nNome do produto %d: %s", i+1, produtos[i].nome_produto);
        printf("\nPreco do produto %d: %.2f", i+1, produtos[i].preco_produto);
        printf("\nQuantidade do produto %d: %d\n", i+1, produtos[i].quant_produto);
    }

    printf("\nprodutos com a quantidade acima de dez unidades: ");
    
    for(i=0; i<3; i++){
        if(produtos[i].quant_produto > 10){
            printf("\n%s", produtos[i].nome_produto);
            encontrado=1;
        }
    }
    if(!encontrado){
        printf("\nNenhum produto com a quantidade acima de dez unidades.");
    }
    printf("\n");
    return 0;
}


