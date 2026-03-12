#include <stdio.h>
#include <stdlib.h>

int main()
{   int y;

    do{
        printf("\n\tDigite um valor entre 1 e 99: ");
        scanf("%d", &y);
    }while(y < 1 || y > 99);

    printf("\n\tO numero digitado %d eh valido\n\n", y);
    return 0;
}
/*
| Característica              | `while`                                | `do while`                                 |
| --------------------------- | -------------------------------------- | ------------------------------------------ |
| Testa a condição            | Antes do bloco                         | Depois do bloco                            |
| Executa pelo menos uma vez? | Não necessariamente                    | Sim                                        |
| Nome                        | Pré-teste                              | Pós-teste                                  |
| Uso típico                  | Quando não se sabe se precisa executar | Quando precisa executar pelo menos uma vez |

*/
