#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Contato
{
    char nome[50];
    char telefone[20];
    struct Contato *proximo;
} Contato;

void cadastrarContato(Contato **inicio)
{
    Contato *novo = (Contato *)malloc(sizeof(Contato));
    if (novo == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return;
    }

    printf("Nome: ");
    scanf(" %49[^\n]", novo->nome);
    printf("Telefone: ");
    scanf(" %19[^\n]", novo->telefone);

    novo->proximo = *inicio;
    *inicio = novo;
    printf("Contato cadastrado com sucesso!\n");
}

void buscarContato(Contato *inicio)
{
    char nomeBusca[50];
    printf("Digite o nome para buscar: ");
    scanf(" %49[^\n]", nomeBusca);

    Contato *atual = inicio;
    while (atual != NULL)
    {
        if (strcmp(atual->nome, nomeBusca) == 0)
        {
            printf("Contato encontrado -> Nome: %s | Telefone: %s\n", atual->nome, atual->telefone);
            return;
        }
        atual = atual->proximo;
    }
    printf("Contato nao encontrado.\n");
}

void removerContato(Contato **inicio)
{
    if (*inicio == NULL)
    {
        printf("Agenda vazia!\n");
        return;
    }

    char nomeRemover[50];
    printf("Digite o nome do contato para remover: ");
    scanf(" %49[^\n]", nomeRemover);

    Contato *atual = *inicio;
    Contato *anterior = NULL;

    while (atual != NULL && strcmp(atual->nome, nomeRemover) != 0)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        printf("Contato nao encontrado.\n");
        return;
    }

    if (anterior == NULL)
    {
        *inicio = atual->proximo;
    }
    else
    {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    printf("Contato removido com sucesso!\n");
}

void listarContatos(Contato *inicio)
{
    if (inicio == NULL)
    {
        printf("Nenhum contato cadastrado.\n");
        return;
    }

    Contato *atual = inicio;
    printf("\n--- Lista de Contatos ---\n");
    while (atual != NULL)
    {
        printf("Nome: %s | Telefone: %s\n", atual->nome, atual->telefone);
        atual = atual->proximo;
    }
    printf("-------------------------\n");
}

int main()
{
    Contato *agenda = NULL;
    int opcao;

    do
    {
        printf("\n1 - Cadastrar contato\n");
        printf("2 - Buscar contato\n");
        printf("3 - Remover contato\n");
        printf("4 - Listar todos os contatos\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                cadastrarContato(&agenda);
                break;
            case 2:
                buscarContato(agenda);
                break;
            case 3:
                removerContato(&agenda);
                break;
            case 4:
                listarContatos(agenda);
                break;
            case 0:
                printf("Encerrando agenda...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}
