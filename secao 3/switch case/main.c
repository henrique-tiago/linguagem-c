#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    printf("\n\n\tESTRUTURA DE SELEÇÃO SWITCH CASE:\n");
    int codigo;
    printf("\n\tDigite o codigo correspondente a estação do ano: ");
    scanf("%d", &codigo);

    switch(codigo){
case 1:
    printf("\n\tVerão!\n");
    break;
case 2:
    printf("\n\tOutono!\n");
    break;
case 3:
    printf("\n\tInverno!\n");
    break;
case 4:
    printf("\n\tPrimavera!\n");
    break;
default:
    printf("\n\tOpção invalida.\n");
    break;
    }

    return 0;
}
