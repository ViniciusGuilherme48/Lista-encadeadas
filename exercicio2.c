#include <stdio.h>
#include <stdlib.h>

typedef struct No
{
    int dado;
    struct No *proximo;
} No;

void inserirInicio(No **inicio, int valor)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return;
    }
    novo->dado = valor;
    novo->proximo = *inicio;
    *inicio = novo;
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

    printf("Quantos elementos deseja inserir no inicio? ");
    scanf("%d", &qtd);

    for (i = 0; i < qtd; i++)
    {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &valor);
        inserirInicio(&lista, valor);
        exibirLista(lista);
    }

    return 0;
}
