#include <stdio.h>

typedef struct No
{
    int dado;
    struct No *proximo;
} No;

int main()
{
    printf("Exercicio 1 - Estrutura de um No\n\n");
    printf("1. Funcao do campo dado:\n");
    printf("Armazena a informacao ou valor util guardado dentro daquele no da lista.\n\n");
    printf("2. Funcao do ponteiro proximo:\n");
    printf("Guarda o endereco de memoria do proximo no da lista, fazendo o encadeamento entre os elementos (ou aponta para NULL se for o ultimo).\n\n");
    printf("3. Por que o ponteiro possui o tipo struct No *:\n");
    printf("Porque ele precisa apontar para outra estrutura do mesmo tipo (No), permitindo ligar um no ao outro na memoria (estrutura autorreferenciada).\n");

    return 0;
}
