#include <stdio.h>   // Biblioteca para entrada e saída (printf)
#include <stdlib.h>  // Biblioteca padrão (não é usada aqui, mas é comum em exemplos)

int main()
{
    // Criando Variaveis e lendo numeros inteiros do teclado com a funcao scanf
    int idade;
    printf("\tDigite a sua idade: ");
    scanf("%d", &idade);

    printf("\n\t Idade: %d\n", idade);
    // ==============================
    // OPERAÇÕES MATEMÁTICAS EM C
    // ==============================

    // %d é o especificador de formato para números inteiros (int)
    // Aqui estamos somando diretamente dois valores
    printf("\n\t %d", 40 + 5);

    // É possível mostrar mais de um valor no mesmo printf
    // Cada %d corresponde a um valor passado depois da string
    printf("\n\t %d e %d", 40, 50);

    // Soma: os dois primeiros %d mostram os números
    // o terceiro %d mostra o resultado da operação
    printf("\n\t %d + %d = %d", 20, 2, 20 + 2);

    // Subtração
    printf("\n\t %d - %d = %d", 20, 2, 20 - 2);

    // Multiplicação
    printf("\n\t %d * %d = %d", 20, 2, 20 * 2);

    // Divisão entre inteiros
    // ATENÇÃO: como 20 e 2 são inteiros, o resultado também será inteiro
    printf("\n\t %d / %d = %d", 20, 2, 20 / 2);

   // ATENÇÂO: Em C, divisão entre inteiros gera resultado inteiro:
   printf("\n\t %d", 5 / 2); // resultado: 2 (não 2.5)




    // return 0 indica que o programa terminou corretamente
    return 0;
}

