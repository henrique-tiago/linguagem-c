/*📘 Exercício 8 — Atualização de dados (nível sistema)

Agora vamos simular algo muito real:

🔧 Requisitos
Usar vetor já preenchido (igual você fez)
Buscar um produto pelo nome
Se encontrar:
permitir alterar:
preço
quantidade
Mostrar os dados atualizados
Se não encontrar:
mostrar "Produto não encontrado"
🎯 Objetivo

Você vai treinar:

Reutilização da lógica de busca
Modificação de dados dentro do vetor
Pensamento de CRUD (Create, Read, Update, Delete)
💡 Dica

Depois de encontrar:

produtos[i].preco_produto = novo_preco;
produtos[i].quant_produto = nova_quantidade;*/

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
    int i, j, encontrado=0, escolha;
    char busca[50];
    Produto produtos[3] = {
        {"banana", 4.56, 30},
        {"limao", 2.89, 23},
        {"abacate", 5.67, 15}
    };

    printf("\nDigite o nome do produto que deseja pesquisar: ");
    fgets(busca, sizeof(busca), stdin);
    busca[strcspn(busca, "\n")]='\0';
    for(j = 0; busca[j] != '\0'; j++){
    busca[j] = tolower(busca[j]);
    }

    for(i=0; i<3; i++){
        if(strcmp(busca,produtos[i].nome_produto)==0){
            encontrado=1;
            printf("\nProduto %s encontrado", busca);
            printf("\nDeseja fazer alteracao no preco e quantidade do produto: 1-sim / 2-nao => ");
            scanf("%d", &escolha);
            fgetchar();
            if(escolha==1){
                printf("\nDigite o novo preco do produto: ");
                scanf("%f", &produtos[i].preco_produto);
                printf("\nDigite a quantidade do produto: ");
                scanf("%d", &produtos[i].quant_produto);
                printf("\nAlteracao no cadastro do produto: ");
                printf("\nNome do produto: %s", produtos[i].nome_produto);
                printf("\nAlteracao do preco do produto: %.2f", produtos[i].preco_produto);
                printf("\nNova quantidade do produto: %d\n", produtos[i].quant_produto);
            }else{
                printf("\nNenhuma alteracao realizada\n");
            }
            break;
        }
    }
        if(!encontrado){
            printf("\nProduto %s nao encontrado\n", busca);
        }
    

    return 0;
}
