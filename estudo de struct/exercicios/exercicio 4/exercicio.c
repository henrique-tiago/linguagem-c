/*📘 Exercício 4 — Pequena evolução lógica
Agora não vamos complicar muito — só adicionar raciocínio.
🔧 Requisitos
Usando vetor de produtos:
Cadastrar 3 produtos
Mostrar todos
Mostrar qual produto tem o maior preço
🎯 Objetivo
Você vai treinar:
Comparação (if)
Percorrer vetor buscando um valor
Pensar além de só armazenar dados
💡 Dica
Crie uma variável:
int indice_maior = 0;
E compare:
if(produtos[i].preco_produto > produtos[indice_maior].preco_produto)*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quantidade_produto;
}Produto;

int main(){
    Produto produtos[3];
    int i, indice_maior=0;

    for(i=0; i<3; i++){
        printf("\nDigite o nome do produto %d: ", i+1);
        fgets(produtos[i].nome_produto, sizeof(produtos[i].nome_produto), stdin);
        produtos[i].nome_produto[strcspn(produtos[i].nome_produto, "\n")]='\0';
        printf("\nDigite o preco do produto %d: ", i+1);
        scanf("%f", &produtos[i].preco_produto);
        printf("\nDigite a quantidade do produto %d: ", i+1);
        scanf("%d", &produtos[i].quantidade_produto);  
        fgetchar();
        if(produtos[i].preco_produto > produtos[indice_maior].preco_produto){
            indice_maior = i;
        }  
    }

    printf("\nLista inserida:");
    for(i=0; i<3; i++){
        printf("\nO nome do produto %d: %s", i+1, produtos[i].nome_produto);
        printf("\nO preco do produto %d: %.2f", i+1, produtos[i].preco_produto);
        printf("\nA quantidade do produto %d: %d\n", i+1, produtos[i].quantidade_produto);
    }
    printf("\nO nome do produto de maior preco: %s\n", produtos[indice_maior].nome_produto);

    return 0;
}
