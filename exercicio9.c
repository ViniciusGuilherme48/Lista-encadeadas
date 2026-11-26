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

void unirListas(No **lista1, No *lista2)
{
    if (*lista1 == NULL)
    {
        *lista1 = lista2;
        return;
    }

    No *atual = *lista1;
    while (atual->proximo != NULL)
    {
        atual = atual->proximo;
    }
    atual->proximo = lista2;
}

void exibirLista(No *inicio)
{
    No *atual = inicio;
    while (atual != NULL)
    {
        printf("%d -> ", atual->dado);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

int main()
{
    No *lista1 = NULL;
    No *lista2 = NULL;

    inserirFinal(&lista1, 10);
    inserirFinal(&lista1, 20);
    inserirFinal(&lista1, 30);

    inserirFinal(&lista2, 40);
    inserirFinal(&lista2, 50);
    inserirFinal(&lista2, 60);

    printf("Lista 1: ");
    exibirLista(lista1);

    printf("Lista 2: ");
    exibirLista(lista2);

    unirListas(&lista1, lista2);

    printf("Lista Unida: ");
    exibirLista(lista1);

    return 0;
}
