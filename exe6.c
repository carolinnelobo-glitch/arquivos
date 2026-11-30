
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arqRec, *tempRec;

    int num_doc, cod_cli;
    int num_encontrado, cod_encontrado;
    float valor_doc;
    char data_emissao[15], data_vencimento[15];
    int encontrou;

    printf("Digite o numero do documento:\n");
    scanf("%d", &num_doc);

    printf("Digite o codigo do cliente: ");
    scanf("%d", &cod_cli);

    arqRec = fopen("Recebimentos.txt", "r");

    if (arqRec == NULL) {
        printf("\nErro ao abrir o arquivo!");
        return 1;
    }

    tempRec = fopen("TempRec.txt", "w");

    if (tempRec == NULL) {
        printf("\nErro ao criar arquivo temporario!");
        fclose(arqRec);
        return 1;
    }

    encontrou = 0;

    while (fscanf(arqRec, "%d %s %s %s\n",
                  &num_encontrado, &valor_doc,
                  data_emissao, data_vencimento,
                  &cod_encontrado) == 5)
    {
        if (num_encontrado == num_doc &&
            cod_encontrado == cod_cli)
        {
            encontrou = 1;

            printf("\nDados atuais de recebimento\n");
            printf("Numero do documento: %d\n", num_encontrado);
            printf("Valor: %.2f\n", valor_doc);
            printf("Data de emissao: %s\n", data_emissao);
            printf("Data de vencimento: %s\n", data_vencimento);
            printf("Codigo do cliente: %d\n", cod_encontrado);

            printf("\nInforme os novos dados\n");

            printf("Novo valor: ");
            scanf("%f", &valor_doc);

            printf("Nova data de emissao: ");
            scanf(" %[^\n]", data_emissao);

            printf("Nova data de vencimento: ");
            scanf(" %[^\n]", data_vencimento);
        }

        fprintf(tempRec, \n",
                num_encontrado, valor_doc,
                data_emissao, data_vencimento,
                cod_encontrado);
    }

    fclose(arqRec);
    fclose(tempRec);

    if (encontrou == 1) {
        remove("Recebimentos.txt");
        rename("TempRec.txt", "Recebimentos.txt");

        printf("\nRecebimento alterado com sucesso!");
    } else {
        remove("TempRec.txt");
        printf("\nRecebimento nao encontrado!");
    }

    return 0;
}
