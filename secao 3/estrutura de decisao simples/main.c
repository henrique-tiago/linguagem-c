#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");

    if(-5 < 0){
        printf("\tvalor negativo\n");
    }
    return 0;
}
