//Ponteiro como parametro para uma função ou procedimento
#include <stdio.h>
#include <stdlib.h>

void imprimir(int *idade){
    printf("\nIdade 1: %d", *idade);
    *idade = 10;
    printf("\nidade 2: %d", *idade);
}
int main(){

    int idade = 40;

    imprimir(&idade);
    printf("\nIdade no main: %d", idade);
    return 0;
}

/*AULA: PONTEIROS COMO PARÂMETRO (PASSAGEM POR REFERÊNCIA)

1. OBJETIVO

Permitir que uma função altere diretamente o valor de uma variável criada no main.

2. FUNÇÃO

void imprimir(int *idade){
printf("\nIdade 1: %d", *idade);
*idade = 10;
printf("\nIdade 2: %d", *idade);
}

Explicação:

int *idade
→ a função recebe um ponteiro (endereço)

*idade
→ acessa o valor da variável original

*idade = 10
→ altera diretamente a variável fora da função

3. MAIN

int idade = 40;

imprimir(&idade);

printf("\nIdade no main: %d", idade);

Explicação:

&idade
→ envia o endereço da variável para a função

A função recebe esse endereço e consegue modificar o valor original

4. PASSO A PASSO DA EXECUÇÃO

Estado inicial:
idade = 40

Chamada da função:
imprimir(&idade)

Dentro da função:

Passo 1:
*idade → 40
Saída:
Idade 1: 40

Passo 2:
*idade = 10

Passo 3:
*idade → 10
Saída:
Idade 2: 10

Retorno ao main:

idade agora vale 10

Saída final:
Idade no main: 10

5. VISUALIZAÇÃO

main:
idade = 40
endereço: 0x100

função recebe:
idade (ponteiro) = 0x100

Representação:

[0x100] → 40

Depois da alteração:

[0x100] → 10

6. DIFERENÇA IMPORTANTE

SEM ponteiro (cópia):
void func(int idade)

→ a função recebe uma cópia
→ alterações não afetam o original

COM ponteiro (referência):
void func(int *idade)

→ a função acessa o original
→ alterações afetam diretamente o main

7. REGRA PRÁTICA

Se você precisa que a função ALTERE o valor original:
→ use ponteiro

Se só precisa LER:
→ pode usar valor normal

8. ERROS COMUNS

* Esquecer de usar * dentro da função
* Esquecer de usar & na chamada
* Confundir valor com endereço

9. RESUMO

& → envia endereço

* → acessa/modifica valor

Esse é o conceito base para:

* funções avançadas
* manipulação de arrays
* structs
* alocação dinâmica

FIM DA AULA
*/