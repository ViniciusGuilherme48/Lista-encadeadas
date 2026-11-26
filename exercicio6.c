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

void calcularEstatisticas(No *inicio)
{
    if (inicio == NULL)
    {
        printf("A lista esta vazia!\n");
        return;
    }

    int qtd = 0;
    int maior = inicio->dado;
    int menor = inicio->dado;
    int soma = 0;
    No *atual = inicio;

    while (atual != NULL)
    {
        qtd++;
        if (atual->dado > maior)
        {
            maior = atual->dado;
        }
        if (atual->dado < menor)
        {
            menor = atual->dado;
        }
        soma += atual->dado;
        atual = atual->proximo;
    }

    float media = (float)soma / qtd;

    printf("Quantidade de elementos: %d\n", qtd);
    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Soma dos elementos: %d\n", soma);
    printf("Media dos elementos: %.2f\n", media);
}

int main()
{
    No *lista = NULL;

    inserirFinal(&lista, 15);
    inserirFinal(&lista, 8);
    inserirFinal(&lista, 42);
    inserirFinal(&lista, 23);
    inserirFinal(&lista, 4);

    calcularEstatisticas(lista);

    return 0;
}
