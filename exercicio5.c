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

void exibirLista(No *inicio)
{
    No *atual = inicio;
    printf("Lista atualizada: ");
    while (atual != NULL)
    {
        printf("%d -> ", atual->dado);
        atual = atual->proximo;
    }
    printf("NULL\n");
}

void removerInicio(No **inicio)
{
    if (*inicio == NULL)
    {
        printf("A lista esta vazia!\n");
        return;
    }
    No *temp = *inicio;
    *inicio = (*inicio)->proximo;
    free(temp);
}

void removerFinal(No **inicio)
{
    if (*inicio == NULL)
    {
        printf("A lista esta vazia!\n");
        return;
    }

    if ((*inicio)->proximo == NULL)
    {
        free(*inicio);
        *inicio = NULL;
        return;
    }

    No *atual = *inicio;
    No *anterior = NULL;

    while (atual->proximo != NULL)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    anterior->proximo = NULL;
    free(atual);
}

void removerValor(No **inicio, int valor)
{
    if (*inicio == NULL)
    {
        printf("A lista esta vazia!\n");
        return;
    }

    No *atual = *inicio;
    No *anterior = NULL;

    if (atual->dado == valor)
    {
        *inicio = atual->proximo;
        free(atual);
        return;
    }

    while (atual != NULL && atual->dado != valor)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        printf("Valor %d nao encontrado na lista.\n", valor);
        return;
    }

    anterior->proximo = atual->proximo;
    free(atual);
}

int main()
{
    No *lista = NULL;

    inserirFinal(&lista, 10);
    inserirFinal(&lista, 20);
    inserirFinal(&lista, 30);
    inserirFinal(&lista, 40);
    inserirFinal(&lista, 50);

    exibirLista(lista);

    printf("\nRemovendo do inicio...\n");
    removerInicio(&lista);
    exibirLista(lista);

    printf("\nRemovendo do final...\n");
    removerFinal(&lista);
    exibirLista(lista);

    printf("\nRemovendo o valor 30...\n");
    removerValor(&lista, 30);
    exibirLista(lista);

    return 0;
}
