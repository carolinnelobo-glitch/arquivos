#include <stdio.h>
#include <stdlib.h>

int main() {
    int cod_cli, num_doc;
    char nome[50], endereco[100], fone[20];
    char resp;

    FILE *arqCli;

    arqCli = fopen("Clientes.txt", "a");

    if (arqCli == NULL) {
        printf("Erro ao abrir o arquivo");
        return 1;
    }

    do {
        printf("\nCadastro de Clientes\n");

        printf("Codigo do cliente:\n");
        scanf("%d", &cod_cli);

        printf("Nome:\n");
        scanf(" %c", nome);

        printf("Endereco:\n");
        scanf(" %c", endereco);

        printf("Telefone:\n");
        scanf(" %d", fone);

        fprintf(arqCli, "%d, %s, %s, %s\n",
                cod_cli, nome, endereco, fone);

        printf("\nDeseja cadastrar outro cliente? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 'n');

    fclose(arqCli);

    printf("\nCadastro realizado com sucesso");

    return 0;
}
