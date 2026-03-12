#include <stdio.h>
#include <stdlib.h>

#include <stdio.h>

int main()
{
    // Cria uma variável do tipo char para armazenar um único caractere
    char sexo;

    // Solicita que o usuário digite uma letra
    printf("\n\tDigite f para feminino ou m para masculino: ");

    // getchar() lê UM caractere do teclado
    // Ele lê o primeiro caractere disponível no buffer
    sexo = getchar();

    // Exibe o caractere digitado
    printf("\n\tSexo: %c\n", sexo);

    // Exibe o valor ASCII do caractere armazenado em sexo
    // %d mostra o valor numérico correspondente à tabela ASCII
    printf("\n\tLetra digitada em sexo em numero ASCII: %d\n", sexo);

    // Mostra o caractere correspondente ao código ASCII 110
    // 110 na tabela ASCII corresponde à letra 'n'
    printf("\n\tLetra N: %c\n", 110);

    return 0;
}

