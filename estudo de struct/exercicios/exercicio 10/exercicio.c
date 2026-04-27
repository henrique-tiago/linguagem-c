/*📘 Exercício 10 — Primeiro passo com funções
Vamos fazer simples e direto.
🔧 Requisitos
Você deve criar:
1. Função para mostrar produtos
void listarProdutos(Produto produtos[], int tamanho);
2. Função para buscar produto
int buscarProduto(Produto produtos[], int tamanho, char nome[]);
👉 Retorna o índice ou -1
3. No main:
vetor já preenchido
chamar listar
buscar um produto
mostrar resultado
🎯 Objetivo
Você vai aprender:
Passar vetor de struct para função
Retornar valor
Organizar código
💡 Dica importante
produtos[i].nome

Funciona normalmente dentro da função.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quant_produto;
}Produto;

void listar_produto(Produto item[], int tam){
    printf("\nProdutos da Lista: ");
    for(int i=0; i<tam; i++){
        printf("\nNome do produto %d: %s", i+1, item[i].nome_produto);
        printf("\nPreco do produto %d: %.2f", i+1, item[i].preco_produto);
        printf("\nQuantidade do produto %d: %d\n", i+1, item[i].quant_produto);
    }
}

int buscar_produto(Produto item[], int tam, char nome_item[]){
    for(int i=0; i<tam; i++){
        if(strcmp(nome_item, item[i].nome_produto)==0){
            return i;
        }
    }
    return -1;
}

void produto_escolhido(Produto item[], int indice){
    if(indice==-1){
        printf("\nProduto nao encontrado.\n");
    }else{   
        printf("\nProduto encontrado: ");         
        printf("\nNome do produto: %s", item[indice].nome_produto);
        printf("\nPreco do produto: %.2f", item[indice].preco_produto);
        printf("\nQuantidade do produto: %d\n", item[indice].quant_produto);
        }    
}

int main(){
    int indice, tamanho=5, j;
    char busca[50];
    Produto produtos[5] = {
        {"laranja", 4.55, 23},
        {"pera", 8.55, 12},
        {"uva", 6.32, 24},
        {"maca", 7.23, 33},
        {"banana", 3.78, 12},
    };

    listar_produto(produtos, tamanho);

    printf("\nDigite o nome do item que deseja buscar: ");
    fgets(busca, sizeof(busca), stdin);
    busca[strcspn(busca, "\n")]='\0';

   for(j = 0; busca[j] != '\0'; j++){
    busca[j] = tolower(busca[j]);
    }

    indice = buscar_produto(produtos, tamanho, busca);

    produto_escolhido(produtos, indice);

    return 0;
}