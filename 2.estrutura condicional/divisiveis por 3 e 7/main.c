#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i;
    for(i=3; i<=30; i++){

        if(i % 3 == 0 && i % 7 == 0){
        printf("\n\t%d divisivel por 3 e por 7", i);
        }
        else if(i % 3 == 0){
        printf("\n\t%d divisivel por 3", i);
        }
        else if(i % 7 == 0){
        printf("\n\t%d divisivel por 7", i);
        }
    }

    return 0;
}
