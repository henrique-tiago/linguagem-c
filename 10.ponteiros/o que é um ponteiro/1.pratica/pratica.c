#include <stdio.h>
#include <stdlib.h>

int main(){

    int idade = 30;
    char sexo = 'f';
    
    int *ptr_i = &idade;
    char *ptr_s = &sexo;
    printf("\nA idade: %d", idade);
    printf("\nO sexo: %c\n", sexo);

    printf("\nO endereco da variavel idade: %p o valor: %d", &idade, idade);
    printf("\nO endereco da variavel sexo: %p o valor: %c", &sexo, sexo);
    printf("\nO endereco do ponteiro idade:  %p o valor armazenado: %p o valor apontado: %d", &ptr_i, ptr_i, *ptr_i);
    printf("\nO endereco do ponteiro sexo:  %p o valor armazenado: %p o valor apontado: %c", &ptr_s, ptr_s, *ptr_s);
    
    return 0;
}