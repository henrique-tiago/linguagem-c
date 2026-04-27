/*📘 Exercício 3 — Agora sim: vetor (entrada controlada)

Agora você vai resolver o problema da repetição.

🔧 Requisitos
Criar:
Produto produtos[2];
Usar for para:
Ler os dados dos 2 produtos
Mostrar os dados dos 2 produtos
🎯 Objetivo pedagógico

Você vai perceber:

Como vetor elimina repetição
Como acessar:
produtos[i].item
Como usar loop com struct
⚠️ Atenção (muito importante)

Dentro do for, você vai precisar lidar com:

fgets + scanf
limpar buffer corretamente

👉 Aqui mora o erro mais comum dessa fase.

💡 Dica estrutural
for(int i = 0; i < 2; i++){
    printf("Produto %d\n", i+1);
}*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome_produto[50];
    float preco_produto;
    int quantidade_produto;
}Produto;

int main(){
    Produto item[2];
    int i;
    for(i=0; i<2; i++){
        printf("\nDigite o nome do  produto %d: ", i+1);
        fgets(item[i].nome_produto, sizeof(item[i].nome_produto), stdin);
        item[i].nome_produto[strcspn(item[i].nome_produto, "\n")]='\0';
        printf("\nDigite o preco do produto %d: ", i+1);
        scanf("%f", &item[i].preco_produto);
        printf("\nDigite a quantidade do produto %d: ", i+1);
        scanf("%d", &item[i].quantidade_produto);
        fgetchar();
    }

    for(i=0; i<2; i++){
        printf("\nO nome do produto %d: %s", i+1, item[i].nome_produto);
        printf("\nO preco do produto %d: %.2f", i+1, item[i].preco_produto);
        printf("\nA quantidade do produto %d: %d\n", i+1, item[i].quantidade_produto);
    }

    return 0;
}
