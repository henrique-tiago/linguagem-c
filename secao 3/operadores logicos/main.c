#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "");
    int a, a1=2, b1=3, a2=4, b2=5, c1=2, d1=3, c2=4, d2=5;

    printf("\n\n\tOPERADORES LÓGICOS NA LINGUAGEM C\n");
    printf("\n\tOperador logico de negação (!)\n");

    printf("\tDigite um número qualquer e o compare com 0: ");
    scanf("%d", &a);

    if(!(a>0)){
       printf("\n\tVoce digitou um numero negativo ou igual a 0. resultado invertido pela negação\n");
    }
    else{
        printf("\n\tVoce digitou um numero positivo. resultado invertido pela negação");
    }



    printf("\n\n\t OPERADOR LOGICO DE CONJUNÇÃO(&& - And)\n:");
    printf("\tSendo a1 = 2, b1 = 3, a2 = 4 e b2 = 5:\n");
    printf("\n\tPrimeiro caso: a1<b1 e a2<b2:");
    if(a1 < b1 && a2 < b2){
        printf("\n\tVerdadeiro. Na conjuncao, para ser verdadeiro todas as condições devem ser verdadeiras");
    }
    else{
        printf("\n\tFalso");
    }
    printf("\n\n\tSegundo caso: a1>b1 e a2<b2:");
    if(a1 > b1 && a2 < b2){
        printf("\n\tVerdadeiro");
    }
    else{
        printf("\n\tFalso");
    }

    printf("\n\n\t OPERADOR LOGICO DE Disjunção(|| - Or)\n:");
    printf("\tSendo c1 = 2, d1 = 3, c2 = 4 e d2 = 5:\n");
    printf("\n\tPrimeiro caso: c1<d1 e c2>d2:");
    if(c1 < d1 || c2 > d2){
        printf("\n\tVerdadeiro. Na disjuncao, para ser verdadeiro apenas uma ou mais condições devem ser verdadeira");
    }
    else{
        printf("\n\tFalso");
    }
    printf("\n\n\tSegundo caso: c1>d1 e c2>d2:");
    if(c1 > d1 || c2 > d2){
        printf("\n\tVerdadeiro");
    }
    else{
        printf("\n\tFalso. Na disjunção, para ser falso, todas as condiçoes devem ser falsas.");
    }



    return 0;
}
