#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    int numero_inserido;
    setlocale(LC_ALL, "");
    //Exercício 4: Leia um número e informe se ele é divisível por 2, por 3 e por 6.
    printf("\n\n\tDigite um numero: ");
    scanf("%d", &numero_inserido);

    if ((numero_inserido % 2 ==0) && (numero_inserido % 3 == 0) && (numero_inserido % 6 == 0)){
        printf("\n\n\tO numero %d é divisivel por 2, 3 e 6 ao mesmo tempo.", numero_inserido);
    }
    else{
        printf("\n\n\tO numero %d não é divisivel por 2, 3 e 6 ao mesmo tempo.", numero_inserido);
    }

    return 0;
}
