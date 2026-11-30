
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arqCli, *arqRec;

    int cod_cli, num_doc;
    char nome[50], endereco[100], fone[20];
    float valor_doc;
    char data_emissao[15], data_vencimento[15];
    char resp;

    arqCli = fopen("Clientes.txt", "w");

    if (arqCli == NULL) {
        printf("Erro ao criar arquivo de Clientes!");
        return 1;
    }

    do {
        printf("\nCadastro de Clientes\n");

        printf("Codigo do cliente:\n");
        scanf("%d", &cod_cli);

        printf("Nome: ");
        scanf(" %c", nome);

        printf("Endereco: ");
        scanf(" %c", endereco);

        printf("Telefone: ");
        scanf(" %s", fone);

        fprintf(arqCli, "%d, %s, %s, %s\n",
                cod_cli, nome, endereco, fone);

        printf("\nDeseja cadastrar outro cliente? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 's');

    fclose(arqCli);

    arqRec = fopen("Recebimentos.txt", "w");

    if (arqRec == NULL){
        printf("Erro ao criar arquivo de Recebimentos");
        return 1;
    }

    do {
        printf("\nCadastro de Recebimentos\n");

        printf("Numero do documento:\n");
        scanf("%d", &num_doc);

        printf("Valor do documento:\n");
        scanf("%f", &valor_doc);

        printf("Data de emissao:\n");
        scanf(" %[^\n]", data_emissao);

        printf("Data de vencimento:\n");
        scanf(" %[^\n]", data_vencimento);

        printf("Codigo do cliente:\n");
        scanf("%d", &cod_cli);

        fprintf(arqRec, "%d, %.2f, %s, %s, %d\n",
            num_doc, valor_doc, data_emissao,
            data_vencimento, cod_cli);

        printf("\nDeseja cadastrar outro recebimento? (s/n): ");
        scanf(" %c", &resp);

    } while (resp == 's' || resp == 'n');

    fclose(arqRec);

    printf("\nArquivos criados com sucesso\n");

    return 0;
}
