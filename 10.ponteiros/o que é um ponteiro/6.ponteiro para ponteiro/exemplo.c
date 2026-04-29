// AULA: PONTEIRO PARA PONTEIRO (double pointer)
//
// Objetivo:
// Entender níveis de indireção:
// A   → valor direto
// B   → ponteiro para A
// C   → ponteiro para ponteiro (aponta para B)
//
// Ou seja:
// C → B → A

#include <stdio.h>
#include <stdlib.h>

int main(){


int A = 75;   // variável normal
int *B;       // ponteiro para int
int **C;      // ponteiro para ponteiro de int

B = &A;       // B aponta para A
C = &B;       // C aponta para B


// =========================
// NÍVEL 0 (VARIÁVEL NORMAL)
// =========================
printf("\nEndereco de A: %p\tConteudo de A: %d", &A, A);


// =========================
// NÍVEL 1 (PONTEIRO)
// =========================
//
// &B → onde o ponteiro está
// B  → endereço de A
// *B → valor de A
printf("\nEndereco de B: %p\tConteudo de B (endereco de A): %p\tValor apontado por B: %d",
       &B, B, *B);


// =========================
// NÍVEL 2 (PONTEIRO DUPLO)
// =========================
//
// &C  → onde o ponteiro C está
// C   → endereço de B
// *C  → conteúdo de B (ou seja, endereço de A)
// **C → valor final (valor de A)
printf("\nEndereco de C: %p\tConteudo de C (endereco de B): %p\tValor apontado por C: %d",
       &C, C, **C);


return 0;


}

# /*

# VISUALIZAÇÃO NA MEMÓRIA

Supondo:

A está em 0x100
B está em 0x200
C está em 0x300

Temos:

[0x100] → 75        (A)
[0x200] → 0x100     (B aponta para A)
[0x300] → 0x200     (C aponta para B)

========================
CADEIA DE ACESSO
================

A      → 75
B      → 0x100
*C     → 0x100
**C    → 75

========================
REGRA DE OURO
=============

Cada * remove um nível:

C    → ponteiro para ponteiro
*C   → ponteiro
**C  → valor final

========================
ONDE ISSO É USADO
=================

* Alocação dinâmica de matrizes (int **mat)
* Funções que precisam alterar ponteiros
* Estruturas complexas (listas, árvores)
* Manipulação avançada de memória

========================
ERROS COMUNS
============

❌ esquecer níveis de *
❌ usar *C achando que é valor final
❌ confundir endereço com valor

Sempre pergunte:
"Quantos níveis eu preciso descer?"

*/
