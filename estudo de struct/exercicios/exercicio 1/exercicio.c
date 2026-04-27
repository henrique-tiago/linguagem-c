/*📘 Exercício 1 — Cadastro simples (nível básico)
Crie um programa que:
Defina uma struct chamada Produto com:
nome (string)
preço (float)
quantidade (int)
No main:
Declare uma variável do tipo Produto
Leia os dados do usuário
Exiba os dados cadastrados
⚠️ Regras
Use scanf e fgets corretamente
Trate o \n da string
Nada de ponteiros
Código organizado
💡 Exemplo de entrada
Nome: Arroz
Preço: 25.50
Quantidade: 10
💡 Saída esperada
Produto: Arroz
Preço: 25.50
Quantidade: 10*/

#include <stdio.h>
#include <string.h>
typedef struct{
        char item[50];
        float preco;
        int quantidade;
    }Produto;
int main(){
    Produto produto;

    printf("\nDigite o nome do item:");
    fgets(produto.item, sizeof(produto.item), stdin);
    produto.item[strcspn(produto.item, "\n")] = '\0';
    printf("\nDigite o preco do produto: ");
    scanf("%f", &produto.preco);
    printf("\nDigite a quantidade do produto: ");
    scanf(" %d", &produto.quantidade);

    printf("\nNome do produto: %s", produto.item);
    printf("\nPreco do produto: %.2f", produto.preco);
    printf("\nQuantidade do produto: %d\n", produto.quantidade);
    
    return 0;
}