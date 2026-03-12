#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    printf("\n\tDigite um valor entre 1 e 99: ");
    scanf("%d", &x);
    while(x < 1 || x > 99){
        printf("\n\tO valor %d eh invalido! Tente novamente: ", x);
        scanf("%d",&x);
    }
    printf("\n\tO numero %d eh valido", x);
    return 0;
}
