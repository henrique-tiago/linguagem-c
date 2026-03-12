#include <stdio.h>   // Biblioteca padrão de entrada e saída (printf, scanf, etc.)
#include <stdlib.h>  // Biblioteca padrão com funções utilitárias (exit, malloc, etc.)

int main() {

    // Comentário de UMA linha:
    // Tudo o que vem após // é ignorado pelo compilador.

    /*
        Comentário de VÁRIAS linhas:
        Usado para explicações maiores,
        documentação ou para desativar
        blocos de código temporariamente.
    */

    // Imprime "Olá mundo!" e pula uma linha antes e depois
    // \n = quebra de linha (newline)
    printf("\nOla mundo!\n");

    // \t = tabulação (equivale à tecla TAB)
    // Usado para dar espaçamento à esquerda do texto
    printf("\tOla mundo!\n");

    // \" permite imprimir aspas DUPLAS dentro do texto
    // Sem isso, o compilador confundiria com o fim da string
    printf("\"Ola mundo!\"\n");

    // \' permite imprimir aspas SIMPLES dentro do texto
    printf("\'Ola mundo!\'\n");

    // return 0 indica que o programa terminou corretamente
    return 0;
}

