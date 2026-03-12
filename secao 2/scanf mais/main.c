#include <stdio.h>
#include <stdlib.h>

int main()
{
   int idade;
   float peso, altura, imc;
   printf("\n\tDigite a sua idade, o seu peso e a sua altura: ");
   scanf("%d%f%f",&idade,&peso,&altura);
   printf("\n\tIdade: %d\n\tPeso: %f\n\tAltura: %f\n", idade, peso, altura);
   imc = peso / (altura * altura);
   printf("\n\tO seu indice de massa corporal: %f", imc);
    return 0;
}
