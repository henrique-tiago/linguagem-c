/*🧪 Exercício 5 — Contar vogais
🎯 Objetivo
Você vai:
percorrer a string
identificar caracteres específicos
trabalhar com condições (if)
lidar com maiúsculas e minúsculas
✔️ Requisitos
Faça um programa que:
Leia uma string com fgets
Remova o \n
Conte quantas vogais existem
Mostre o resultado
📌 Vogais consideradas
a e i o u
A E I O U
📌 Exemplo
Entrada:
Tiago Henrique
Saída:
Quantidade de vogais: 7
⚠️ Regras
❌ Não pode usar funções prontas tipo strchr
✔️ Use if
✔️ Percorra com while ou for*/

#include <stdio.h>
#include <string.h>

int main(){
    char texto[20];
    int vogais=0, consoantes=0, i=0;

    printf("\nDigite uma pequena frase que queira contar o numero de vogais e consoantes: \n");
    fgets(texto, sizeof(texto), stdin);
    texto[strcspn(texto, "\n")] = '\0';
    
    while (texto[i] != '\0'){
        if(texto[i]==' ' || texto[i]== '.' || texto[i]==','){

        }
        else if(texto[i]=='a' || texto[i]=='e' || texto[i]=='i' || texto[i]=='o' || texto[i]=='u' || texto[i]=='A' || texto[i]=='E' || texto[i]=='I' || texto[i]=='O' || texto[i]=='U'){
            vogais++;
        }
        else{
            consoantes++;
        }
        i++;
    }
    printf("\nO numero de vogais do texto: %d", vogais);
    printf("\nO numero de consoantes do texto: %d\n", consoantes);
    
    return 0;
}