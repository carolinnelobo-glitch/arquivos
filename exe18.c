
#include <stdio.h>

struct Produto {
    int codigo;
    char descricao[100];
    float preco;
};

int main() {
    FILE *arquivo, *temporario;
    struct Produto p;

    arquivo = fopen("PRODUTOS.txt", "r");

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo");
        return 1;
    }

    temporario = fopen("TEMP.txt", "w");

    if (temporario == NULL) {
        printf("Erro ao criar arquivo temporario!");
        fclose(arquivo);
        return 1;
    }

    while (fscanf(arquivo, "%d %s; %f", &p.codigo, p.descricao, &p.preco) == 3) {

        p.preco = p.preco * 1.15;

        fprintf(temporario, "%d %s; %.2f\n",
                p.codigo, p.descricao, p.preco);
    }

    fclose(arquivo);
    fclose(temporario);

    remove("PRODUTOS.txt");
    rename("TEMP.txt", "PRODUTOS.txt");

    printf("Precos atualizados com sucesso!");

    return 0;
}
