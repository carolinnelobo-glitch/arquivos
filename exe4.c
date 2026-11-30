#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arqCli, *arqRec;
    FILE *tempCli, *tempRec;

    int cod_cli, cod_encontrado;
    int num_doc, cod_rec;
    int encontrou;
    float valor_doc;
    char nome[50], endereco[100], fone[20];
    char data_emissao[15], data_vencimento[15];

    arqCli = fopen("Clientes.txt", "r");
    tempCli = fopen("TempCli.txt", "w");

    if (arqCli == NULL || tempCli == NULL) {
        printf("Erro ao abrir os arquivos de clientes");
        return 1;
    }

    printf("Digite o codigo do cliente que deseja excluir: ");
    scanf("%d", &cod_cli);

    encontrou = 0;

    while (fscanf(arqCli, "%d, %s, %s, %s",
        &cod_encontrado, nome, endereco, fone) == 4) {
        if (cod_encontrado == cod_cli) {
            encontrou = 1;
        }
        else {
            fprintf(tempCli, "%d, %s, %s, %s\n",
                cod_encontrado, nome, endereco, fone);
        }
    }

    fclose(arqCli);
    fclose(tempCli);

    if (encontrou == 0) {
        printf("\nCliente nao encontrado\n");
        remove("TempCli.txt");
        return 0;
    }

    remove("Clientes.txt");
    rename("TempCli.txt", "Clientes.txt");

    arqRec = fopen("Recebimentos.txt", "r");
    tempRec = fopen("TempRec.txt", "w");

    if (arqRec == NULL || tempRec == NULL) {
        printf("Erro ao abrir os arquivos de recebimentos");
        return 1;
    }

    while (fscanf(arqRec, "%d, %f, %14s, %14s, %d",
        &num_doc, &valor_doc, data_emissao,
        data_vencimento, &cod_rec) == 5) {
            if (cod_rec != cod_cli) {
                fprintf(tempRec, "%d, %.2f, %s, %s, %d\n",
                    num_doc, valor_doc, data_emissao,
                    data_vencimento, cod_rec);
            }
        }
    }

    fclose(arqRec);
    fclose(tempRec);

    remove("Recebimentos.txt");
    rename("TempRec.txt", "Recebimentos.txt");

    printf("\nCliente excluido com sucesso");
    printf("\nTodos os seus recebimentos tambem foram excluidos");

    return 0;
}