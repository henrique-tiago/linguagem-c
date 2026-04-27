#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    // Operadores relacionais - 1 para verdadeiro e 0 para falso
    /* menor que <; maior que >; menor ou igual que <=; maior ou
    igual que >=; igual == (= =); diferente != (! =) */

    printf("\\n\n\tOPERADORES RELACIONAIS EM C\n\n");
    printf("\t 10 < 15 --> %d\n", 10 < 15);
    printf("\t 10 > 15 --> %d\n", 10 > 15);
    printf("\t 10 <= 15 --> %d\n", 10 <= 15);
    printf("\t 10 >= 15 --> %d\n", 10 >= 15);
    printf("\t 10 == 15 --> %d\n", 10 == 15);
    printf("\t 10 == 10 --> %d\n", 10 == 10);
    printf("\t 10 != 15 --> %d\n", 10 != 15);
    printf("\t 10 != 10 --> %d\n", 10 != 10);
    printf("\n----------------------------------------");

    return 0;
}
