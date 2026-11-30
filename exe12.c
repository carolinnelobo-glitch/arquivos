
#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *arqEstilista, *arqRoupa, *arqEstacao;

    arqEstilista = fopen("Estilista.txt", "w");
    arqRoupa = fopen("Roupa.txt", "w");
    arqEstacao = fopen("Estacao.txt", "w");

    if (arqEstilista == NULL ||
        arqRoupa == NULL ||
        arqEstacao == NULL)
    {
        printf("Erro ao criar os arquivos!");
        return 1;
    }

    fclose(arqEstilista);
    fclose(arqRoupa);
    fclose(arqEstacao);

    printf("Arquivos criados com sucesso!");

    return 0;
}
