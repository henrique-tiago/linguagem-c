#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    int i;
    printf("==================================================\n\n");
    for(i=0; i<=256;i++){
        printf("%c", i);
    }
    printf("\n\n");
    return 0;
}
