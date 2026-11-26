#include <stdio.h>
#include <stdlib.h>

typedef struct No
{
    int dado;
    struct No *proximo;
} No;

void inserirFinal(No **inicio, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return;
    }
    novo->dado = valor;
    novo->proximo = NULL;

    if (*inicio == NULL)
    {
        *inicio = novo;
    }
    else
    {
        No *atual = *inicio;
        while (atual->proximo != NULL)
        {
            atual = atual->proximo;
        }
        atual->proximo = novo;
    }
}

void exibirLista(No *inicio)
{
    No *atual = inicio;
    printf("Lista: ");
    while (atual != NULL)
    {
        printf("%d -> ", atual->dado);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

int main()
{
    No *lista = NULL;
    int qtd, valor, i;

    printf("Quantos elementos deseja inserir no final? ");
    scanf("%d", &qtd);

    for (i = 0; i < qtd; i++)
    {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &valor);
        inserirFinal(&lista, valor);
        exibirLista(lista);
    }

    printf("\nComparacao:\n");
    printf("A insercao no final percorre a lista inteira usando um laco while ate achar o ultimo no (onde proximo == NULL).\n");
    printf("Ja a insercao no inicio nao percorre a lista, pois altera diretamente o ponteiro inicio.\n");

    return 0;
}
