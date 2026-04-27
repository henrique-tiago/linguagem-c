#include <stdio.h>
#include <stdlib.h>
//#include <locale.h>

int main()
{
    //Exercício 6: O IMC (Índice de Massa Corporal), pode ser calculado dividindo-se o
    //peso da pessoa (em kg) pela altura (h em metros) elevada ao quadrado (IMC= m/h²).
    //Escreva um programa que leia o peso e a altura de uma pessoa, calcule e mostre o
    //IMC e a faixa em que o indivíduo se enquadra de cordo com a tabela:
    float peso, altura, imc;

    //setlocale(LC_ALL, "");
    printf("\n\n\tCALCULO DO IMC:\n");

    printf("\tInsira o peso em Kg: ");
    scanf("%f", &peso);

    printf("\tInsira a altura em metros: ");
    scanf("%f", &altura);

    imc = peso/(altura * altura);
    printf("\n\tO indice de massa corporal: %.2f", imc);

    if (imc < 18.5){
        printf("\n\tPessoa abaixo do peso");
    }
    else if (imc < 25){
        printf("\n\tPessoa com o peso normal");
    }
    else if (imc < 30){
        printf("\n\tPessoa com o sobre peso");
    }
    else if (imc < 35){
        printf("\n\tPessoa com obesidade grau um");
    }
    else if (imc < 40){
        printf("\n\tPessoa com obesidade grau dois");
    }
    else{
        printf("\n\tPessoa com obesidade grau tres");
    }
    return 0;
}
