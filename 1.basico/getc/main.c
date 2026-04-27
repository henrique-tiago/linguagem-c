#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Cria uma variável para armazenar um único caractere
    char sexo;

    // Solicita a entrada do usuário
    printf("\n\tDigite f para Feminino ou m para Masculino: ");

    // getc(stdin) lê um caractere do teclado
    // Ele lê o primeiro caractere disponível no buffer
    sexo = getc(stdin);

    // Exibe o caractere lido
    printf("\n\tSexo: %c", sexo);

    // getc serve para:
    // - Ler um caractere de um fluxo de entrada
    // - Pode ser usado tanto com teclado quanto com arquivos
    // - Retorna o valor ASCII do caractere lido

    // getc é utilizada nos seguintes casos:
    // - Leitura caractere por caractere
    // - Processamento de arquivos texto
    // - Quando se quer controle fino da entrada
    // - Estudos de baixo nível em C

    return 0;
}

