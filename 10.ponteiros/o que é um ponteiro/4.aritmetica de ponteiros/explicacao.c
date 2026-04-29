// AULA: ARITMÉTICA DE PONTEIROS EM C
//
// Objetivo:
// Entender a diferença entre:
//   *v + i        (valor do primeiro elemento + i)
//   *(v + i)      (valor do elemento na posição i)
//
// Isso é uma das pegadinhas mais comuns em ponteiros.

#include <stdio.h>
#include <stdlib.h>

// ❌ FORMA INCORRETA (lógica equivocada)
//
// Aqui você NÃO está percorrendo o vetor.
// Está apenas pegando o primeiro valor (*v) e somando i.
//
// Ou seja:
// *v = v[0]
// então:
// *v + i → v[0] + i
//
// Resultado:
// 10 11 12 13 14 ...
void imprimir(int *v, int tam){
for(int i = 0; i < tam; i++){
printf("%d ", *v + i);
}
printf("\n");
}

// ✅ FORMA CORRETA (aritmética de ponteiros)
//
// Aqui sim você percorre o vetor corretamente.
//
// v + i  → avança i posições na memória
// *(v+i) → pega o valor naquela posição
//
// Isso é equivalente a:
// v[i]
void imprimir_corretamente(int *v, int tam){
for(int i = 0; i < tam; i++){
printf("%d ", *(v + i));
// equivalente:
// printf("%d ", v[i]);
}
printf("\n");
}

int main(){


int t = 9;

int vet[9] = {10, 20, 30, 40, 50, 60, 70, 80, 90};

printf("Forma incorreta:\n");
imprimir(vet, t);

printf("\nForma correta:\n");
imprimir_corretamente(vet, t);

return 0;

}

# /*

# RESUMO (GUARDE ISSO)

*v
→ valor do primeiro elemento

*v + i
→ soma i ao PRIMEIRO valor

v + i
→ avança i posições no vetor (endereço)

*(v + i)
→ acessa o valor na posição i

v[i]
→ mesma coisa que *(v + i)

========================
DICA PROFISSIONAL
=================

Use:

v[i]

em 99% dos casos (mais legível)

Use:

*(v + i)

quando quiser demonstrar domínio de ponteiros
ou trabalhar diretamente com memória.

========================
ERRO CLÁSSICO
=============

Confundir:

*v + i     ❌
*(v + i)   ✅

Isso muda COMPLETAMENTE o resultado.
*/
