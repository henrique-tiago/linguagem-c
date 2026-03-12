#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero = 10;
    int i, contador;

    while(1)
    {
        contador = 0;

        for(i = 1; i <= 10; i++)
        {
            if(numero % i == 0)
            {
                contador++;
            }
        }

        if(contador == 10)
        {
            break;
        }

        numero += 10; // otimização
    }

    printf("\n\tO menor numero divisivel por todos de 1 a 10 eh: %d", numero);

    return 0;
}
