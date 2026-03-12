#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Cria uma variável para armazenar um único caractere
    char sexo;

    // Solicita a entrada do usuário
    printf("\n\tDigite m para Masculino ou f para Feminino: ");

    // fgetc(stdin) lê um caractere do teclado
    // Lê o primeiro caractere disponível no buffer
    sexo = fgetc(stdin);

    // Exibe o caractere lido
    printf("\n\tSexo: %c", sexo);

    return 0;
}

/*
=========================================================
ENTRADA DE CARACTERES EM C
(getchar, getc, fgetc e o problema do ENTER)

1) stdin
---------------------------------------------------------
stdin é a ENTRADA PADRÃO do programa.
Por padrão, ela representa o teclado.

Toda função que lê dados do teclado, na verdade,
lê dados do stream stdin.

Exemplos:
- scanf(...)        -> lê de stdin
- getchar()         -> lê de stdin
- getc(stdin)       -> lê de stdin
- fgetc(stdin)      -> lê de stdin

---------------------------------------------------------

2) getchar()
---------------------------------------------------------
- Lê UM único caractere do teclado.
- Não recebe parâmetros.
- Sempre lê de stdin.

Sintaxe:
    char c;
    c = getchar();

Observação:
- Também lê o ENTER ('\n').
- Se usado após scanf(), pode capturar o '\n' que sobrou
  no buffer de entrada.

---------------------------------------------------------

3) getc()
---------------------------------------------------------
- Lê UM caractere de um stream (fluxo de dados).
- Pode ler do teclado ou de arquivos.
- Pode ser implementada como macro.

Sintaxe:
    char c;
    c = getc(stdin);

Uso comum:
- Quando o programa precisa ler de diferentes fontes
  (teclado ou arquivo).

---------------------------------------------------------

4) fgetc()
---------------------------------------------------------
- Lê UM caractere de um stream.
- Sempre é uma função (padronizada pela ANSI C).
- Comportamento garantido em qualquer compilador.

Sintaxe:
    char c;
    c = fgetc(stdin);

Uso recomendado:
- Programas profissionais
- Códigos portáveis
- Leitura segura de caracteres

---------------------------------------------------------

5) Problema do ENTER ('\n')
---------------------------------------------------------
Quando o usuário pressiona ENTER, o caractere '\n'
fica armazenado no buffer de entrada.

Exemplo:
    scanf("%d", &x);

Após isso, o ENTER ainda está no buffer.
Se usarmos getchar(), getc() ou fgetc() em seguida,
o '\n' pode ser lido automaticamente, causando erro.

---------------------------------------------------------

6) Como evitar o problema
---------------------------------------------------------

a) Limpar o buffer de entrada:
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

b) Usar fgets() para ler texto e caracteres:
    char buffer[10];
    fgets(buffer, sizeof(buffer), stdin);
    char c = buffer[0];

---------------------------------------------------------

7) Resumo final
---------------------------------------------------------
- getchar()  -> simples, apenas teclado
- getc()     -> stream genérico (pode ser macro)
- fgetc()    -> stream genérico, função segura e padrão

Recomendação:
Para código confiável e profissional, prefira fgetc().
=========================================================
*/

