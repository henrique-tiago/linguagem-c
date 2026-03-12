#include <stdio.h>
#include <stdlib.h>

int main()
{
    int cod_cargo, percent_aumento;

    printf("\n\tExercicio Cargo/ Aumento\n");
    printf("\n\n\tDigite o codigo do funcionario: ");
    scanf("%d", &cod_cargo);

    switch(cod_cargo){
        case 1:
            printf("\n\tO Servente recebera 40 porcento de aumento.\n");
            break;
        case 2:
            printf("\n\tO pedreiro recebera 35 porcento de aumento\n");
            break;
        case 3:
            printf("\n\rO mestre de obras recebera 20 porcento de aumento\n");
            break;
        case 4:
            printf("\n\tO tecnico de seguranca recebera 10 porcento de aumento\n");
            break;
        default:
            printf("\n\tCodigo do funcionario invalido!\n");
            break;
    }

    return 0;

}
