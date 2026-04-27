#include <stdio.h>
#include <stdlib.h>

/*
MATRIZ:
Uma matriz é um conjunto de dados organizado em forma de tabela,
com linhas e colunas (estrutura bidimensional).

Exemplo:
[linha][coluna]

É como uma planilha do Excel:
- Primeiro índice = linha
- Segundo índice = coluna
*/

int main()
{
    /*
    Declaração da matriz:
    int matriz[5][3];

    Significa:
    - 5 linhas
    - 3 colunas
    - Total de 15 posições (5 x 3)
    */

    int matriz[5][3], n, m;

    /*
    Preenchendo a matriz:
    - O primeiro for percorre as linhas
    - O segundo for percorre as colunas
    */
    for(n = 0; n < 5; n++){
        for(m = 0; m < 3; m++){
            printf("\n\tDigite o valor da posicao [%d][%d]: ", n+1, m+1);
            scanf("%d", &matriz[n][m]);
        }
    }

    /*
    Exibindo os valores da matriz.
    Aqui percorremos novamente todas as posições.
    */
    printf("\n\nValores digitados:\n");
    for(n = 0; n < 5; n++){
        for(m = 0; m < 3; m++){
            printf("[%d][%d] = %d\t", n+1, m+1, matriz[n][m]);
        }
        printf("\n");
    }

    return 0;
}

/*
FORMAS DE DECLARAR MATRIZES:

1) Apenas declarar (sem valores):
int matriz[5][3];

2) Inicializar com zero:
int matriz[3][3] = {0};

3) Inicializar com valores:
int matriz[2][4] = {
    {1, 2, 3, 4},
    {5, 6, 7, 8}
};

OBSERVAÇÕES IMPORTANTES:
- Os índices sempre começam em 0.
- matriz[0][0] = primeira linha, primeira coluna.
- Para percorrer matrizes, usamos loops aninhados (for dentro de for).
*/
