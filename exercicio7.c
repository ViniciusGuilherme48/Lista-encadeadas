#include <stdio.h>
#include <stdlib.h>

typedef struct No
{
    int dado;
    struct No *proximo;
} No;

void inserirOrdenado(No **inicio, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return;
    }
    novo->dado = valor;
    novo->proximo = NULL;

    if (*inicio == NULL || valor < (*inicio)->dado)
    {
        novo->proximo = *inicio;
        *inicio = novo;
    }
    else
    {
        No *atual = *inicio;
        while (atual->proximo != NULL && atual->proximo->dado < valor)
        {
            atual = atual->proximo;
        }
        novo->proximo = atual->proximo;
        atual->proximo = novo;
    }
}

void exibirLista(No *inicio)
{
    No *atual = inicio;
    printf("Lista ordenada: ");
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

    printf("Quantos numeros deseja inserir? ");
    scanf("%d", &qtd);

    for (i = 0; i < qtd; i++)
    {
        printf("Digite o numero %d: ", i + 1);
        scanf("%d", &valor);
        inserirOrdenado(&lista, valor);
        exibirLista(lista);
    }

    return 0;
}
