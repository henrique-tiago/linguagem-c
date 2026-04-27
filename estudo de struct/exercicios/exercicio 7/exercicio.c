/*📘 Exercício 7 — Evolução lógica (busca)
Agora vamos para algo muito usado:
🔧 Requisitos
Cadastrar 3 produtos
Pedir ao usuário um nome de produto
Buscar no vetor
Se encontrar:
mostrar todos os dados
Se não encontrar:
mostrar: "Produto não encontrado"
🎯 Objetivo
Você vai treinar:
Comparação de strings (strcmp)
Busca em vetor
Controle de “encontrado ou não”
💡 Dica
if(strcmp(nome_digitado, produtos[i].nome_produto) == 0)*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quant_produto;
}Produto;

int main(){
    int i, encontrado=0;
    char buscar_produto[50];
    Produto produtos[3]={
        {"acucar", 25.67, 12},
        {"arroz", 32.54, 14},
        {"leite", 5.59, 17}
    };
    
    printf("\nDigite o nome do produto que deseja buscar: ");
    fgets(buscar_produto, sizeof(buscar_produto), stdin);
    buscar_produto[strcspn(buscar_produto, "\n")]='\0';
    for(int j = 0; buscar_produto[j] != '\0'; j++){
    buscar_produto[j] = tolower(buscar_produto[j]);
    }

    for(i=0; i<3; i++){
        if(strcmp(buscar_produto, produtos[i].nome_produto)==0){
            printf("\nNome do produto: %s", produtos[i].nome_produto);
            printf("\nPreco produto: %.2f", produtos[i].preco_produto);
            printf("\nQuantidade do produto: %d\n", produtos[i].quant_produto);
            encontrado=1; 
            break;
        }
    }
    if(encontrado==0){
        printf("\nProduto nao encontrado!\n");
    }
    return 0;
}
