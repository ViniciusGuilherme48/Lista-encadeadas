#include <stdio.h>

int main()
{
    printf("DESAFIO EXTRA - TIPOS DE LISTAS ENCADEADAS\n\n");

    printf("1. LISTA SIMPLESMENTE ENCADEADA\n");
    printf("- Diferenca: Cada no possui apenas um ponteiro apontando para o proximo no, e o ultimo aponta para NULL.\n");
    printf("- Vantagens: Gasta menos memoria por no e tem implementacao mais simples.\n");
    printf("- Desvantagens: So permite percorrer em um unico sentido (do inicio para o fim).\n");
    printf("- Onde usar: Filas simples, pilhas e listas pequenas onde nao precisa voltar para tras.\n\n");

    printf("2. LISTA DUPLAMENTE ENCADEADA\n");
    printf("- Diferenca: Cada no possui dois ponteiros: um para o proximo no e outro para o no anterior.\n");
    printf("- Vantagens: Permite navegar para frente e para tras facilmente, e facilita remocoes no meio.\n");
    printf("- Desvantagens: Consome mais memoria por causa do ponteiro extra e exige atualizar mais ponteiros ao inserir/remover.\n");
    printf("- Onde usar: Historico de navegador (voltar/avancar), playlists de musica e editores de texto (desfazer/refazer).\n\n");

    printf("3. LISTA CIRCULAR\n");
    printf("- Diferenca: O ultimo no nao aponta para NULL, mas sim de volta para o primeiro no da lista.\n");
    printf("- Vantagens: Permite percorrer a lista continuamente em ciclo a partir de qualquer ponto.\n");
    printf("- Desvantagens: Cuidado maior para nao cair em loop infinito ao percorrer a lista.\n");
    printf("- Onde usar: Escalonamento de processos (Round-Robin), jogos em turnos e filas ciclicas.\n");

    return 0;
}
