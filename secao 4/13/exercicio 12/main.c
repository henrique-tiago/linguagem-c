#include <stdio.h>
#include <stdlib.h>
/*Exercício 13: Faça um programa que calcule a média de salários de uma empresa, pedindo ao
usuário a quantidade de funcionários e o salário de cada funcionário. Ao final, o programa deve
imprimir a média dos salários informados, o salário mais alto e o salário mais baixo.*/

int main()
{
    int funcionarios_quant, i;
    float salario, media_salario, salario_soma=0, max_salario=0, min_salario=0;

    printf("\n\tDigite a quantidade de funcionarios que deseja consultar: ");
    scanf("%d", &funcionarios_quant);

    for(i=1; i<funcionarios_quant; i++){
        printf("\n\tInsira o salario do funcionario:" );
        scanf("%f", &salario);
        salario_soma += salario;
        if(salario > max_salario){
            max_salario = salario;
        }
        else if(salario< min_salario){
            min_salario = salario;
        }
    }
    media_salario = salario_soma /funcionarios_quant;
    printf("\n\tA media dos salarios: %.2f", media_salario);
    printf("\n\tO salario mais alto: max_salario");
    printf("\n\tO salario mais naixo: max_salario");
    return 0;
}
