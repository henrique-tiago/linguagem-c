/*📘 Exercício Final — Consolidação de Struct + Funções
🎯 Cenário (mais próximo de sistema real)

Você vai trabalhar com controle de alunos.

🔧 Estrutura

Crie uma struct:

typedef struct{
    char nome[50];
    float nota1;
    float nota2;
    float media;
} Aluno;
📌 Requisitos
1. Criar vetor com 5 alunos (pré-preenchido)
2. Criar funções:
✔ calcular_media
recebe um aluno
calcula:
media = (nota1 + nota2) / 2
✔ calcular_todas_medias
percorre o vetor
chama a função acima
✔ listar_alunos

Mostra:

nome
notas
média
situação:
Aprovado (media >= 7)
Reprovado (media < 7)
✔ buscar_aluno
busca pelo nome
retorna índice ou -1
✔ mostrar_aluno
mostra dados de um aluno específico
✔ melhor_aluno
mostra o aluno com maior média*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct{
    char nome_aluno[75];
    float nota_um;
    float nota_dois;
    float media_aluno;
}Aluno;

void cadastrar_aluno(Aluno classe[], int tam){
    for(int i=0; i<tam; i++){
        printf("\nDigite o nome do aluno %d: ", i+1);
        fgets(classe[i].nome_aluno, sizeof(classe[i].nome_aluno), stdin);
        classe[i].nome_aluno[strcspn(classe[i].nome_aluno, "\n")] = '\0';

        do{
        printf("\nDigite a primeira nota do aluno %s: ", classe[i].nome_aluno);
        scanf("%f", &classe[i].nota_um);
        if(classe[i].nota_um<0 || classe[i].nota_um>10){
            printf("\nNota invalida. Tente novamente\n");
        }
    }while(classe[i].nota_um<0 || classe[i].nota_um>10);   

        do{
        printf("\nDigite a segunda nota do aluno %s: ", classe[i].nome_aluno);
        scanf("%f", &classe[i].nota_dois);
        if(classe[i].nota_dois<0 || classe[i].nota_dois>10){
            printf("\nNota invalida. Tente novamente\n");
        }
        }while(classe[i].nota_dois<0 || classe[i].nota_dois>10);
        fgetchar();

        classe[i].media_aluno = (classe[i].nota_um + classe[i].nota_dois) / 2;
    }
}

int  procura_aluno(Aluno classe[], char buscar_aluno[], int tam){
    for(int i=0; i<tam; i++){
    if(strcmp(buscar_aluno, classe[i].nome_aluno)==0){
        return i;
        }
    }
    return -1;
}

void resultado_busca(Aluno classe[], int i){
    if(i==-1){
        printf("\nAluno nao encontrado.");
    }else{
        printf("\nNome do aluno: %s", classe[i].nome_aluno);
        printf("\nPrimeira nota: %.2f", classe[i].nota_um);
        printf("\nSegunda nota: %.2f", classe[i].nota_dois);
        printf("\nMedia do aluno: %.2f", classe[i].media_aluno);
        printf("\nSituacao do aluno: ");
        if(classe[i].media_aluno >= 7){
            printf("Aprovado\n");
        }else{
            printf("Reprovado\n");
        }
    }
}

void calcular_todas_media(Aluno classe[], int tam){
    for(int i=0; i<tam; i++){
        classe[i].media_aluno = (classe[i].nota_um + classe[i].nota_dois) / 2;
    }
}

void listar_alunos(Aluno classe[], int tam){
    for(int i=0; i<tam; i++){
        printf("\nAluno numero: %d", i+1);
        printf("\nNome do aluno: %s", classe[i].nome_aluno);
        printf("\nPrimeira nota: %.2f", classe[i].nota_um);
        printf("\nSegunda nota: %.2f", classe[i].nota_dois);
        printf("\nMedia do aluno: %.2f", classe[i].media_aluno);
        printf("\nSituacao do aluno: ");
        if(classe[i].media_aluno >= 7){
            printf("Aprovado\n");
        }else{
            printf("Reprovado\n");
        }
        printf("-----******--------******-------\n");
    }
}

int aluno_nota_dez(Aluno classe[], int tam){
    float nota = classe[0].media_aluno;
    int indice = 0;
    for(int i=1; i<tam; i++){
      if(classe[i].media_aluno>nota){
        nota=classe[i].media_aluno;
        indice = i;
      }  
    }
    return indice;
}

void melhor_aluno(Aluno classe[], int indice){
    printf("\nO melhor aluno da classe: %s", classe[indice].nome_aluno);
    printf("\nA media do melhor Aluno: %.2f\n", classe[indice].media_aluno);
}


int main(){

    #define max 30
    int quantidade, escolha, melhor_media_aluno, index;
    Aluno alunos[max];
    char busca_nome[75];
    

   
    do{
         printf("\nDigite a quantidade de alunos que deseja cadastrar (max. %d alunos): ", max);
        scanf("%d", &quantidade);
        fgetchar();
        if(quantidade > max || quantidade <= 0){
        printf("Quantidade invalida\n");
        }
    }while(quantidade > max || quantidade <= 0);


    do{
        printf("\nMENU PRINCIPAL:");
        printf("\nDigite 1 para cadastrar alunos: ");
        printf("\nDigite 2 para  listar alunos: ");
        printf("\nDigite 3 para buscar aluno: ");
        printf("\nDigite 4 para mostrar melhor aluno: ");
        printf("\nDigite 5 para sair: ");
        scanf("%d", &escolha);
        fgetchar();

        switch (escolha)
        {
        case 1:
        {
            cadastrar_aluno(alunos, quantidade);
            calcular_todas_media(alunos, quantidade);
            break;
        }
        case 2:
        {
            listar_alunos(alunos, quantidade);
            break;   
        }
        case 3:
        {
            printf("\nDigite um nome que deseja buscar: ");
            fgets(busca_nome, sizeof(busca_nome), stdin);
            busca_nome[strcspn(busca_nome, "\n")]='\0';

            index = procura_aluno(alunos, busca_nome, quantidade);
            resultado_busca(alunos, index);
            break;
        }
        case 4:
        {
            melhor_media_aluno = aluno_nota_dez(alunos, quantidade);
            melhor_aluno(alunos, melhor_media_aluno);
            break;
        }
        case 5:
        {
            printf("\nFim do programa. Obrigado.\n");
            break;
        }
        default:
        {
            printf("\nOpcao invalida. Tente novamente.\n");
        }
    }        
    }while (escolha!=5);  

    return 0;
}


