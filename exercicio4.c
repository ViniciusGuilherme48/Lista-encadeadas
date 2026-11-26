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

No* buscarValor(No *inicio, int valor, int *posicao)
{
    No *atual = inicio;
    int pos = 1;

    while (atual != NULL)
    {
        if (atual->dado == valor)
        {
            *posicao = pos;
            return atual;
        }
        atual = atual->proximo;
        pos++;
    }

    *posicao = -1;
    return NULL;
}

int main()
{
    No *lista = NULL;
    int valorBusca, pos;

    inserirFinal(&lista, 10);
    inserirFinal(&lista, 25);
    inserirFinal(&lista, 40);
    inserirFinal(&lista, 55);

    printf("Lista criada: 10 -> 25 -> 40 -> 55 -> NULL\n");
    printf("Digite um valor para buscar: ");
    scanf("%d", &valorBusca);

    No *resultado = buscarValor(lista, valorBusca, &pos);

    if (resultado != NULL)
    {
        printf("Valor encontrado! Endereco: %p | Posicao na lista: %d\n", (void *)resultado, pos);
    }
    else
    {
        printf("Valor nao encontrado na lista (NULL).\n");
    }

    return 0;
}
