#include <stdio.h>
#include <stdlib.h>

int main()
{
    int mes;
    printf("\n\tMeses do Ano\n");
    printf("\tDigite o mes que deseja pesquisar: ");
    scanf("%d", &mes);

    switch(mes){
    case 1:
    printf("\n\tMes de Janeiro\n");
    break;
    case 2:
    printf("\n\tMes de Fevereiro\n");
    break;
    case 3:
    printf("\n\tMes de Março\n");
    break;
    case 4:
    printf("\n\tMes de Abril\n");
    break;
    case 5:
    printf("\n\tMes de Maio\n");
    break;
    case 6:
    printf("\n\tMes de Junho\n");
    break;
    case 7:
    printf("\n\tMes de Julho\n");
    break;
    case 8:
    printf("\n\tMes de Agosto\n");
    break;
    case 9:
    printf("\n\tMes de Setembro\n");
    break;
    case 10:
    printf("\n\tMes de Outubro\n");
    break;
    case 11:
    printf("\n\tMes de Novembro\n");
    break;
    case 12:
    printf("\n\tMes de Dezembro\n");
    break;
    default:
    printf("\n\tMes invalido!\n");


    }

    return 0;
}
