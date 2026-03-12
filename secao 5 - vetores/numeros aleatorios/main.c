/*
PROGRAMA: Uso da função rand() para gerar números aleatórios

BIBLIOTECAS
stdio.h   -> permite usar printf() para exibir dados na tela
stdlib.h  -> contém a função rand(), que gera números aleatórios

OBJETIVO
Preencher um vetor com 45 números aleatórios e mostrar:
- o índice (posição)
- o valor armazenado

---------------------------------------------------------
COMO FUNCIONA O rand()

rand() gera um número inteiro pseudoaleatório.

Pseudoaleatório significa:
- Os números parecem aleatórios
- Mas seguem uma sequência definida internamente

Faixa padrão:
0 até RAND_MAX
(RAND_MAX geralmente é 32767, mas depende do compilador)

Exemplo:
vet[i] = rand();

Cada chamada gera um novo número.

---------------------------------------------------------
PASSO A PASSO DO PROGRAMA

1) Declarações
int vet[45]; -> vetor com 45 posições (índices 0 a 44)
int i;       -> variável de controle do loop

2) Primeiro for
for(i=0; i<45; i++){
    vet[i] = rand();
}

Função:
- Percorre todas as posições do vetor
- Em cada posição, armazena um número aleatório

3) Segundo for
for(i=0; i<45; i++){
    printf("\n\t%d -> %d\n", i, vet[i]);
}

Função:
- Mostra o índice (posição)
- Mostra o valor armazenado no vetor

Saída exemplo:
0 -> 18023
1 -> 245
2 -> 32760
...

---------------------------------------------------------
OBSERVAÇÃO IMPORTANTE

Se você executar o programa várias vezes,
os números serão SEMPRE os mesmos.

Por quê?
Porque o rand() usa uma semente padrão.

Para gerar números diferentes a cada execução, use:

#include <time.h>
srand(time(NULL));

Exemplo no main:

#include <time.h>

int main(){
    srand(time(NULL)); // muda a sequência de números
    ...
}

---------------------------------------------------------
RESUMO PARA MEMORIZAÇÃO

rand()        -> gera número pseudoaleatório
srand()       -> define a semente
time(NULL)    -> usa o tempo atual como semente
vet[i]        -> armazena o número
for           -> percorre o vetor

---------------------------------------------------------
DICA DE ESTUDO

Para limitar a faixa de valores:

rand() % 100   -> números de 0 a 99
rand() % 10    -> números de 0 a 9
*/
