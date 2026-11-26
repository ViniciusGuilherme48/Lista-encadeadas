#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Tarefa
{
    int id;
    char descricao[100];
    int concluida;
    struct Tarefa *proximo;
} Tarefa;

void cadastrarTarefa(Tarefa **inicio, int *proximoId)
{
    Tarefa *nova = (Tarefa *)malloc(sizeof(Tarefa));
    if (nova == NULL)
    {
        printf("Erro ao alocar memoria!\n");
        return;
    }

    nova->id = *proximoId;
    (*proximoId)++;

    printf("Descricao da tarefa: ");
    scanf(" %99[^\n]", nova->descricao);
    nova->concluida = 0;
    nova->proximo = NULL;

    if (*inicio == NULL)
    {
        *inicio = nova;
    }
    else
    {
        Tarefa *atual = *inicio;
        while (atual->proximo != NULL)
        {
            atual = atual->proximo;
        }
        atual->proximo = nova;
    }

    printf("Tarefa cadastrada com ID %d!\n", nova->id);
}

void listarTarefas(Tarefa *inicio)
{
    if (inicio == NULL)
    {
        printf("Nenhuma tarefa cadastrada.\n");
        return;
    }

    Tarefa *atual = inicio;
    printf("\n--- Lista de Tarefas ---\n");
    while (atual != NULL)
    {
        printf("ID: %d | [%s] %s\n", atual->id, atual->concluida ? "X" : " ", atual->descricao);
        atual = atual->proximo;
    }
    printf("------------------------\n");
}

void localizarTarefa(Tarefa *inicio)
{
    int idBusca;
    printf("Digite o ID da tarefa: ");
    scanf("%d", &idBusca);

    Tarefa *atual = inicio;
    while (atual != NULL)
    {
        if (atual->id == idBusca)
        {
            printf("Encontrada -> ID: %d | Status: %s | Descricao: %s\n",
                   atual->id,
                   atual->concluida ? "Concluida" : "Pendente",
                   atual->descricao);
            return;
        }
        atual = atual->proximo;
    }
    printf("Tarefa nao encontrada.\n");
}

void concluirTarefa(Tarefa *inicio)
{
    int idConcluir;
    printf("Digite o ID da tarefa para marcar como concluida: ");
    scanf("%d", &idConcluir);

    Tarefa *atual = inicio;
    while (atual != NULL)
    {
        if (atual->id == idConcluir)
        {
            atual->concluida = 1;
            printf("Tarefa %d marcada como concluida!\n", atual->id);
            return;
        }
        atual = atual->proximo;
    }
    printf("Tarefa nao encontrada.\n");
}

void removerTarefa(Tarefa **inicio)
{
    if (*inicio == NULL)
    {
        printf("Lista de tarefas vazia!\n");
        return;
    }

    int idRemover;
    printf("Digite o ID da tarefa para remover: ");
    scanf("%d", &idRemover);

    Tarefa *atual = *inicio;
    Tarefa *anterior = NULL;

    while (atual != NULL && atual->id != idRemover)
    {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL)
    {
        printf("Tarefa nao encontrada.\n");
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
    printf("Tarefa removida com sucesso!\n");
}

void liberarMemoria(Tarefa **inicio)
{
    Tarefa *atual = *inicio;
    Tarefa *temp;

    while (atual != NULL)
    {
        temp = atual->proximo;
        free(atual);
        atual = temp;
    }
    *inicio = NULL;
    printf("Memoria liberada!\n");
}

int main()
{
    Tarefa *listaTarefas = NULL;
    int proximoId = 1;
    int opcao;

    do
    {
        printf("\n1 - Cadastrar tarefa\n");
        printf("2 - Listar tarefas\n");
        printf("3 - Localizar tarefa por ID\n");
        printf("4 - Marcar tarefa como concluida\n");
        printf("5 - Remover tarefa\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                cadastrarTarefa(&listaTarefas, &proximoId);
                break;
            case 2:
                listarTarefas(listaTarefas);
                break;
            case 3:
                localizarTarefa(listaTarefas);
                break;
            case 4:
                concluirTarefa(listaTarefas);
                break;
            case 5:
                removerTarefa(&listaTarefas);
                break;
            case 0:
                liberarMemoria(&listaTarefas);
                printf("Encerrando programa...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}
