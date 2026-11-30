
#include <stdio.h>

struct Produto {
    int codigo;
    char descricao[100];
    float preco;
};

int main() {
    FILE *arquivo, *temporario;
    struct Produto p;
    int codigo, encontrado = 0;

    printf("Digite o codigo do produto a excluir: ");
    scanf("%d", &codigo);

    arquivo = fopen("PRODUTOS.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo");
        return 1;
    }

    temporario = fopen("TEMP.txt", "w");

    if (temporario == NULL) {
        printf("Erro ao criar arquivo temporario");
        fclose(arquivo);
        return 1;
    }

    while (fscanf(arquivo, "%d %99[^;]; %f", &p.codigo, p.descricao, &p.preco) == 3) {
        if (p.codigo != codigo) {
            fprintf(temporario, "%d %s; %.2f\n", p.codigo, p.descricao, p.preco);

        } else {
            encontrado = 1;
        }
    }

    fclose(arquivo);
    fclose(temporario);

    remove("PRODUTOS.txt");
    rename("TEMP.txt", "PRODUTOS.txt");

    if (encontrado == 1) {
        printf("Produto excluido com sucesso");
    } else {
        printf("Produto nao encontrado");
    }

    return 0;
}
