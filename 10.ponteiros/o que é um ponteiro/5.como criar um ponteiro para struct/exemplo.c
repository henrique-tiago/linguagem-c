// AULA: PONTEIRO PARA STRUCT EM C
//
// Objetivo:
// Entender:
// 1) Acesso com ponto (.) vs seta (->)
// 2) Passagem por valor vs por referência
// 3) Como preencher e imprimir struct corretamente

#include <stdio.h>
#include <stdlib.h>

// Definição da struct
typedef struct{
int dia, mes, ano;
} Data;

// ==========================
// PASSAGEM POR VALOR (CÓPIA)
// ==========================
//
// Aqui é criada uma CÓPIA da struct.
// Alterações dentro da função NÃO afetam o original.
void imprimir_data(Data tempo){
printf("\n%d/%d/%d\n", tempo.dia, tempo.mes, tempo.ano);
}

// ==========================
// PASSAGEM POR REFERÊNCIA
// ==========================
//
// Aqui recebemos um ponteiro.
// Usamos "->" para acessar os campos.
//
// tempo->dia  equivale a  (*tempo).dia
void imprimir_data_ponteiro(Data *tempo){
printf("\n%d/%d/%d\n", tempo->dia, tempo->mes, tempo->ano);
}

// ==========================
// RETORNANDO STRUCT
// ==========================
//
// Aqui criamos uma struct e retornamos uma cópia dela.
Data preencher_data(){
Data tempo;


tempo.dia = 26;
tempo.mes = 8;
tempo.ano = 1985;

return tempo;


}

// ==========================
// ALTERANDO VIA PONTEIRO
// ==========================
//
// Aqui modificamos diretamente a struct original.
// Isso é mais eficiente e comum em sistemas reais.
void preencher_data_ponteiro(Data *tempo){
tempo->dia = 7;
tempo->mes = 2;
tempo->ano = 2016;
}

int main(){

Data date;

// Forma 1: preenchendo via retorno (cópia)
// date = preencher_data();

// Forma 2: preenchendo via ponteiro (referência)
preencher_data_ponteiro(&date);

printf("\nImprimir da forma normal:\n");
imprimir_data(date);

printf("\nImprimir usando ponteiro:\n");
imprimir_data_ponteiro(&date);

return 0;
}

# /*

# RESUMO (ESSENCIAL)

Struct normal:
date.dia

Struct via ponteiro:
date_ptr->dia

Equivalência:
(*date_ptr).dia == date_ptr->dia

========================
PASSAGEM DE DADOS
=================

Data tempo
→ cópia (não altera original)

Data *tempo
→ referência (altera original)

========================
REGRA PRÁTICA
=============

Quer apenas LER?
→ pode usar struct normal

Quer MODIFICAR ou evitar cópia?
→ use ponteiro

========================
DICA PROFISSIONAL
=================

Sempre que trabalhar com:

* structs grandes
* listas
* sistemas reais

Use ponteiros para evitar cópias desnecessárias.

========================
ERROS COMUNS
============

❌ esquecer o & na chamada:
preencher_data_ponteiro(date);

✔ correto:
preencher_data_ponteiro(&date);

❌ usar . com ponteiro:
tempo.dia

✔ correto:
tempo->dia

*/


