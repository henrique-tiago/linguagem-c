#include <stdio.h>
#include <math.h>

int main()
{
    int dia;
    long long valor_dia;
    long long saldo = 0;
    float total_reais;

    for(dia = 0; dia < 30; dia++)
    {
        valor_dia = pow(2, dia); // 2^dia
        saldo += valor_dia;
    }

    total_reais = saldo / 100.0;

    printf("\nTotal apos 30 dias: R$ %.2f\n", total_reais);

    return 0;
}
