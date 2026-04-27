/*📘 Exercício 11 — Mini Sistema de Produtos (nível real)

Você vai montar um menu interativo, usando tudo que já aprendeu.

🔧 Requisitos

Você deve ter:

✔ Funções obrigatórias
listar_produtos
buscar_produto
atualizar_produto
remover_produto
🧱 Estrutura do sistema
🔹 Menu (loop com while)
1 - Listar produtos
2 - Buscar produto
3 - Atualizar produto
4 - Remover produto
0 - Sair
🎯 Comportamento esperado
✔ Opção 1

→ mostra todos os produtos

✔ Opção 2

→ pede nome
→ usa buscar_produto
→ mostra resultado

✔ Opção 3

→ pede nome
→ se encontrar:

alterar preço
alterar quantidade
✔ Opção 4

→ pede nome
→ se encontrar:

marcar como removido
strcpy(produtos[i].nome_produto, "REMOVIDO");
produtos[i].preco_produto = 0;
produtos[i].quant_produto = 0;
⚠️ Regras importantes
Usar while para repetir o menu
Usar switch
Reaproveitar suas funções
Continuar usando tolower na busca*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quant_estoque;
}Produto;

void listar_produto(Produto produtos[], int tam){
    printf("\nLista dos produtos: ");
    for(int i=0; i<tam; i++){
        printf("\nNome do produto %d: %s", i+1, produtos[i].nome_produto);
        printf("\nPreco do produto %d: %.2f", i+1, produtos[i].preco_produto);
        printf("\nQuantidade do produto %d no estoque: %d\n", i+1, produtos[i].quant_estoque);
    }
}

int buscar_produto(Produto produtos[], int tam, char busca_produto[50]){
    printf("\nDigite o nome para fazer a busca na lista de produtos: ");
    fgets(busca_produto, sizeof(busca_produto), stdin);
    busca_produto[strcspn(busca_produto, "\n")]='\0';

    for(int j = 0; busca_produto[j] != '\0'; j++){
    busca_produto[j] = tolower(busca_produto[j]);
    }
    for(int i=0; i<tam; i++){
        if(strcmp(busca_produto, produtos[i].nome_produto)==0){
            return i;
        }
    }
    return -1;
}

void mostrar_produto(Produto produto[], int indice, int tam){
    if(indice==-1 || indice >= tam){
        printf("\nProduto nao encontrado!\n");
    }else{
        printf("\nNome do produto: %s", produto[indice].nome_produto);
        printf("\nPreco do produto: %.2f", produto[indice].preco_produto);
        printf("\nQuantidade do produto no estoque: %d\n", produto[indice].quant_estoque);
    }
}

void atualizar_produto(Produto produtos[], int indice){
    printf("\nDigite o novo preco do produto: ");
    scanf("%f", &produtos[indice].preco_produto);
    printf("\nDigite a quantidade do produto no estoque: ");
    scanf("%d", &produtos[indice].quant_estoque);
}

void remover_produto(Produto produtos[], int indice){
    strcpy(produtos[indice].nome_produto, "REMOVIDO");
    produtos[indice].preco_produto = 0;
    produtos[indice].quant_estoque = 0;
}

int main(){
    char busca[50];
    int opcao, tam=5, posicao;
    Produto produtos[5] = {
        {"laranja", 3.76, 12},
        {"pera", 7.54, 16},
        {"uva", 6.32, 13},
        {"limao", 1.98, 23},
        {"acerola", 5.32, 7}
    };

    do{
        printf("\nMENU");
        printf("\n1- Listar Produtos");
        printf("\n2 - Buscar Produto");
        printf("\n3 - Atualizar Produto");
        printf("\n4 - Remover Produto");
        printf("\n0 - Sair\n");
        scanf("%d", &opcao);
        fgetchar();

        switch (opcao){
        case 1:{
            listar_produto(produtos, tam);
            break;
        }
        
        case 2:{
            posicao = buscar_produto(produtos, tam, busca);
            mostrar_produto(produtos, posicao, tam);
            break;
        }

        case 3:{
            posicao = buscar_produto(produtos, tam, busca);
            mostrar_produto(produtos, posicao, tam);
                if(posicao!=-1 && posicao < tam){
                atualizar_produto(produtos, posicao);
                mostrar_produto(produtos, posicao, tam);
                }
            break;
        }

        case 4:{
            posicao = buscar_produto(produtos, tam, busca);
            mostrar_produto(produtos, posicao, tam);
                if(posicao!=-1 && posicao < tam){
                remover_produto(produtos, posicao);
                }
            break;
             }
        }
        

    }while (opcao!=0 && opcao<=4);
    

    return 0;
}