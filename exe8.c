#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arqCli, *arqRec;

    int cod_cli, cod_encontrado;
    int num_doc, encontrou, total;
    float valor_doc;
    char nome[50];
    char endereco[100];
    char fone[20];
    char data_emissao[15];
    char data_vencimento[15];

    printf("Recebimentos por cliente\n");
    printf("Digite o codigo do cliente: ");
    scanf("%d", &cod_cli);

    arqCli = fopen("Clientes.txt", "r");

    if (arqCli == NULL) {
        printf("\nErro ao abrir o arquivo de clientes");
        return 1;
    }

    encontrou = 0;

    while (fscanf(arqCli, "%d, %49[^,], %99[^,], %19[^\n]\n",
            &cod_encontrado, nome,
            endereco, fone) == 4) {
        if (cod_encontrado == cod_cli) {
            encontrou = 1;
            break;
        }
    }

    fclose(arqCli);

    if (encontrou == 0) {
        printf("\nCliente nao encontrado");
        return 0;
    }

    printf("\nCliente: %s\n", nome);
    printf("Codigo: %d\n", cod_cli);

    arqRec = fopen("Recebimentos.txt", "r");

    if (arqRec == NULL) {
        printf("\nErro ao abrir o arquivo de recebimentos");
        return 1;
    }

    total = 0;

    printf("\nRecebimentos do cliente\n");

    while (fscanf(arqRec, "%d, %f, %14[^,], %14[^,], %d\n",
            &num_doc, &valor_doc,
            data_emissao, data_vencimento,
            &cod_encontrado) == 5) {
        if (cod_encontrado == cod_cli) {
            printf("Numero do documento: %d\n", num_doc);
            printf("Valor: R$ %.2f\n", valor_doc);
            printf("Data de emissao: %s\n", data_emissao);
            printf("Data de vencimento: %s\n", data_vencimento);
            printf("Codigo do cliente: %d\n", cod_encontrado);
            printf("Nome do cliente: %s\n", nome);

            total++;
        }
    }

    fclose(arqRec);

    if (total == 0) {
        printf("\nEste cliente nao possui recebimentos cadastrados");
    }

    printf("\nTotal de recebimentos: %d\n", total);

    return 0;
}