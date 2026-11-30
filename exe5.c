#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arqCli, *tempCli;

    int cod_cli, cod_encontrado;
    char nome[50], endereco[100], fone[20];
    char resp;
    int encontrou;

    printf("Digite o codigo do cliente que deseja alterar: ");
    scanf("%d", &cod_cli);

    arqCli = fopen("Clientes.txt", "r");

    if (arqCli == NULL) {
        printf("\nErro ao abrir o arquivo");
        return 1;
    }

    tempCli = fopen("TempCli.txt", "w");

    if (tempCli == NULL) {
        printf("\nErro ao criar arquivo temporario");
        fclose(arqCli);
        return 1;
    }

    encontrou = 0;

    while (fscanf(arqCli, "%d, %s, %s, %s",
        &cod_encontrado, nome, endereco, fone) == 4) {
        
            if (cod_encontrado == cod_cli) {
            encontrou = 1;

            printf("\nDados atuais do cliente\n");
            printf("Codigo: %d\n", cod_encontrado);
            printf("Nome: %s\n", nome);
            printf("Endereco: %s\n", endereco);
            printf("Telefone: %s\n", fone);

            printf("\nInforme os novos dados\n");

            printf("Novo nome: ");
            scanf(" %s", nome);

            printf("Novo endereco: ");
            scanf(" %s", endereco);

            printf("Novo telefone: ");
            scanf(" %s", fone);
        }

        fprintf(tempCli, "%d, %s, %s, %s\n",
            cod_encontrado, nome, endereco, fone);
    }

    fclose(arqCli);
    fclose(tempCli);

    if (encontrou == 1) {
        remove("Clientes.txt");
        rename("TempCli.txt", "Clientes.txt");

        printf("\nCadastro alterado com sucesso");
    }
    else {
        remove("TempCli.txt");

        printf("\nCliente nao encontrado");
    }

    return 0;
}