#include <stdio.h>
#include <stdlib.h>

int main() {
    int num_doc, cod_cli;
    int total;
    float valor_doc, valor_desejado;
    char data_emissao[15];
    char data_vencimento[15];
    FILE *arqRec;

    printf("Recebimentos abaixo de um valor\n");
    printf("Digite o valor desejado: R$ ");
    scanf("%f", &valor_desejado);

    arqRec = fopen("Recebimentos.txt", "r");

    if (arqRec == NULL) {
        printf("\nErro ao abrir o arquivo");
        return 1;
    }

    total = 0;

    printf("\nRecebimentos encontrados\n");

    while (fscanf(arqRec, "%d, %f, %14[^,], %14[^,], %d\n",
           &num_doc, &valor_doc,
            data_emissao, data_vencimento,
            &cod_cli) == 5) {
        if (valor_doc < valor_desejado) {
            printf("Numero do documento: %d\n", num_doc);
            printf("Valor: R$ %.2f\n", valor_doc);
            printf("Data de emissao: %s\n", data_emissao);
            printf("Data de vencimento: %s\n", data_vencimento);
            printf("Codigo do cliente: %d\n", cod_cli);

            total++;
        }
    }

    fclose(arqRec);

    if (total == 0) {
        printf("\nNenhum recebimento encontrado abaixo desse valor");
    }

    printf("\nTotal de recebimentos encontrados: %d\n", total);

    return 0;
}