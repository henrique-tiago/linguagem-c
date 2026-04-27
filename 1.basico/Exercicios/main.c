#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"");
    //Exercício 3: Trocar os valores de duas variáveis sem usar uma variável auxiliar.

    int a=7, b=2, c;
    printf("\n\n\tDigite o valor de a: ");
    scanf("%d", &a);
    printf("\n\tDigite o valor de b: ");
    scanf("%d", &b);

    a = a + b;
    b = a - b;
    a = a - b;

    printf("\n\tA: %d", a);
    printf("\n\tB: %d", b);

    return 0;

}
