/*📘 Exercício 2 — Mesmo problema, com pequena evolução

Você vai repetir o Exercício 1, mas com uma mudança importante:

🔧 Requisitos

Criar 2 produtos (não vetor ainda):

Produto p1, p2;
Ler os dados dos dois produtos
Mostrar os dois produtos
🎯 Objetivo pedagógico

Aqui você treina:

Repetição da estrutura
Fixação de acesso (p1.nome, p2.nome)
Entrada de dados múltiplos
Organização mental antes de usar vetor

👉 Ainda sem loop, sem vetor — totalmente controlado.

⚠️ Atenção

Você vai perceber um “incômodo” de repetir código.
Isso é intencional.

👉 No próximo exercício, vamos resolver isso com vetor.

💡 Exemplo esperado (resumido)
Produto 1:
Nome: ...
Preço: ...

Produto 2:
Nome: ...
Preço: ...*/

#include <stdio.h>
#include <string.h>

typedef struct{
    char item[50];
    float preco;
    int quant;
}Produto;

int main(){
    Produto item1, item2;

    printf("\nDigite o nome do primeiro item: ");
    fgets(item1.item, sizeof(item1.item), stdin);
    item1.item[strcspn(item1.item, "\n")]='\0';
    printf("\nDigite o preco do produto: ");
    scanf("%f", &item1.preco);
    printf("\nDigite a quantidade do produto: ");
    scanf("%d", &item1.quant);
    fgetchar();

    printf("\nDigite o nome do segundo produto: ");
    fgets(item2.item, sizeof(item2.item), stdin);
    item2.item[strcspn(item2.item, "\n")]='\0';
    printf("\nDigite o preco do item: ");
    scanf("%f", &item2.preco);
    printf("\nDigite a quantidade do produto: ");
    scanf("%d", &item2.quant);

    printf("\nNome do primeiro produto: %s", item1.item);
    printf("\nPreco do produto: %.2f", item1.preco);
    printf("\nQuantidade do produto: %d\n", item1.quant);

    printf("\nNome do segundo produto: %s", item2.item);
    printf("\nPreco do item: %.2f", item2.preco);
    printf("\nQuantidade do produto: %d\n", item2.quant);

    
    return 0;
}